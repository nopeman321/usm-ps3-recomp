/* DirectSound 8 -> PS3 libaudio (<audio/audio.h>) shim layer
 * for statically recompiled USM.exe on Cell PPU (PPC64 Big-Endian).
 *
 * Design invariants (real PS3 hardware compatible):
 *   - All guest COM objects and PCM buffers live inside g_mem_base (32-bit addresses).
 *   - DsBuf structs stay strictly on the host heap/pool; guest object [+8] holds
 *     a packed 32-bit pool token ((generation << 12) | slot), never a 64-bit host pointer.
 *   - Every Little-Endian guest struct (DSBUFFERDESC, WAVEFORMATEX, DSBCAPS, DSCAPS,
 *     DS3DLISTENER, DS3DBUFFER, GUID) is read/written via LD16/LD32/ST16/ST32.
 *   - 16-bit PCM samples in guest RAM are decoded Little-Endian byte-by-byte before
 *     mixing into PSL1GHT's 48 kHz stereo float32 ring buffer (Big-Endian PPU floats).
 */

#include <audio/audio.h>
#if defined(__ALTIVEC__)
#include <altivec.h>
#undef vector
#undef pixel
#undef bool
#endif
#include <sys/event_queue.h>
#include <sys/mutex.h>
#include <sys/thread.h>

#include <math.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

#include "recomp/rt.h"
#include "telemetry.h"

typedef void (*usm_shim_fn)(Ctx* c);
extern uint32_t win32_perm_alloc(uint32_t size);
extern uint32_t win32_arena_alloc(uint32_t size);
extern uint32_t win32_arena_calloc(uint32_t count, uint32_t size);
extern void     win32_arena_free(uint32_t guest_ptr);
extern uint32_t win32_shim_register(const char* dll, const char* name, usm_shim_fn fn, int pops);
extern uint32_t win32_shim_new(const char* name, usm_shim_fn fn, int pops);

void dsound_spu_shutdown(void);

#define DS_ARG(c, i)        LD32((c)->esp + 4u * (uint32_t)(i))

#define DS_OK               0x00000000u
#define DSERR_INVALIDCALL   0x88780032u
#define DSERR_OUTOFMEMORY   0x8007000Eu
#define DSERR_INVALIDPARAM  0x80070057u
#define DSERR_NOINTERFACE   0x80004002u
#define DSERR_NOTIMPL       0x80004001u
#define DSERR_GENERIC       0x80004005u
#define DSERR_BADFORMAT     0x88780064u

#define DSBCAPS_PRIMARYBUFFER 0x00000001u
#define DSBLOCK_FROMWRITECURSOR 0x00000001u
#define DSBLOCK_ENTIREBUFFER    0x00000002u
#define DSBPLAY_LOOPING         0x00000001u

#define DS_RATE             48000
#define DS_MAX_BUFS         512u
#define DS_DEFAULT_POPS_BYTES 0
#define DS_FREQ_MIN         100u
#define DS_FREQ_MAX         200000u

/* DirectSound's software mixer keeps the write cursor ahead of the play cursor
 * as a safety margin. Both IDirectSoundBuffer8::GetCurrentPosition and
 * Lock(DSBLOCK_FROMWRITECURSOR) must report the same cursor, so derive it from
 * this single constant (in frames) and convert to bytes with the buffer's
 * frame size (channels * bytes/sample). 512 frames (~10.7 ms at 48 kHz) is the
 * distance the shim historically reported for the write cursor. */
#define DS_WRITE_AHEAD_FRAMES 512u

/* Full 16-byte IIDs (Data4 bytes, stored verbatim after Data1/2/3). */
static const uint8_t kIidD4Unknown[8]   = { 0xC0,0x00,0x00,0x00,0x00,0x00,0x00,0x46 };
static const uint8_t kIidD4DS[8]        = { 0xA5,0x21,0x00,0x20,0xAF,0x0B,0xE5,0x60 };
static const uint8_t kIidD4DS8[8]       = { 0x9E,0xF6,0x7F,0xA9,0x9D,0xE5,0x09,0x66 };
static const uint8_t kIidD4Buf8[8]      = { 0x92,0x0F,0x50,0xE3,0x6A,0xB3,0xAB,0x1E };
static const uint8_t kIidD4Notify[8]    = { 0xAF,0x08,0x00,0xA0,0xC9,0x25,0xCD,0x16 };

/* Real PS3 XDR guard: log if active secondary PCM exceeds 16 MB soft mark */
#define DS_XDR_SOFT_WARN    (16u * 1024u * 1024u)

typedef struct {
    int      in_use;
    uint32_t gen;
    uint32_t ref;
    int      dref_slot;
    uint32_t data_guest;
    uint32_t bytes;
    uint32_t freq;
    uint32_t base_freq;
    uint32_t channels;
    uint32_t bits;
    uint64_t pos_fp;
    int      playing;
    int      looping;
    float    gl;
    float    gr;
    int32_t  vol;
    int32_t  pan;
    uint32_t obj;
    uint32_t obj3d;
    int      stream;
    int      is_primary;
    int64_t  fresh;
} DsBuf;

typedef struct {
    int      in_use;
    int      refs;
    uint32_t data_guest;
    uint32_t bytes;
} DsSharedData;

static DsBuf        g_bufs[DS_MAX_BUFS];
/* One bit per in-use g_bufs[] slot (always updated under ds_lock) so the mixer
 * can skip empty slots in 8 word tests instead of scanning all 512 structs. */
static uint64_t     g_buf_mask[DS_MAX_BUFS / 64u];
static DsSharedData g_drefs[DS_MAX_BUFS];
static uint32_t     g_xdr_pcm_bytes = 0u;
static uint32_t     g_waits = 0u;
static uint32_t     g_libaudio_late = 0u;
static uint32_t     g_master_vol_bits = 0x3F800000u; /* 1.0f */
static uint32_t     g_vol_log_cnt = 0u;
static uint32_t     g_stream_logs = 0u;
static uint64_t     g_blocks_mixed = 0ull;
static uint32_t     g_init_errors = 0u;

static sys_mutex_t       g_mix_mtx;
static int               g_mix_mtx_ready = 0;
static int               g_mixer_started = 0;
static sys_ppu_thread_t  g_mixer_tid     = 0;
static volatile int      g_mixer_stop    = 0;
static sys_event_queue_t g_mixer_evq     = 0;
static sys_ipc_key_t     g_mixer_key     = 0;

static uint32_t     g_vt_ds = 0u;
static uint32_t     g_vt_buf = 0u;
static uint32_t     g_vt_listener = 0u;
static uint32_t     g_vt_3dbuf = 0u;
static uint32_t     g_vt_notify = 0u;
static uint32_t     g_listener_obj = 0u;

static void ds_lock(void) {
    if (__atomic_load_n(&g_mix_mtx_ready, __ATOMIC_ACQUIRE)) sysMutexLock(g_mix_mtx, 0);
}

static void ds_unlock(void) {
    if (__atomic_load_n(&g_mix_mtx_ready, __ATOMIC_ACQUIRE)) sysMutexUnlock(g_mix_mtx);
}

static void ds_mask_set(uint32_t idx)   { g_buf_mask[idx >> 6] |=  (1ull << (idx & 63u)); }
static void ds_mask_clear(uint32_t idx) { g_buf_mask[idx >> 6] &= ~(1ull << (idx & 63u)); }

static uint32_t bits_of(float f) {
    uint32_t u = 0u;
    memcpy(&u, &f, 4);
    return u;
}

static uint32_t ds_com_new(uint32_t vt, uint32_t bytes) {
    uint32_t obj = win32_arena_calloc(1u, bytes < 16u ? 16u : bytes);
    if (!obj) obj = win32_perm_alloc(bytes < 16u ? 16u : bytes);
    if (!obj) return 0u;
    ST32(obj + 0u, vt);
    ST32(obj + 4u, 1u);
    return obj;
}

static uint32_t ds_vtable_build(const char* prefix, const char* const* names,
                                const usm_shim_fn* fns, const int* pops, uint32_t count) {
    uint32_t vt = win32_perm_alloc(count * 4u);
    if (!vt) return 0u;
    char full[128];
    for (uint32_t i = 0u; i < count; i++) {
        size_t p = 0u;
        while (prefix[p] && p < 48u) { full[p] = prefix[p]; p++; }
        full[p++] = ':'; full[p++] = ':';
        size_t n = 0u;
        while (names[i][n] && p + n + 1u < sizeof(full)) { full[p + n] = names[i][n]; n++; }
        full[p + n] = '\0';
        ST32(vt + i * 4u, win32_shim_new(full, fns[i], pops[i]));
    }
    return vt;
}

/* Resolve a guest buffer object to its host pool slot.
 * Caller MUST hold ds_lock: slots can be released/reused by another thread
 * (e.g. win32_worker) between lookup and use otherwise. */
static DsBuf* ds_buf_from_obj(uint32_t obj) {
    if (!obj || !usm_guest_ptr_valid(obj, 12u)) return NULL;
    uint32_t tok = LD32(obj + 8u);
    uint32_t idx = tok & 0x0FFFu;
    uint32_t gen = tok >> 12;
    if (idx >= DS_MAX_BUFS) return NULL;
    DsBuf* b = &g_bufs[idx];
    if (!b->in_use || b->gen != gen) return NULL;
    return b;
}

static DsBuf* ds_buf_from_arg0(Ctx* c) {
    return ds_buf_from_obj(DS_ARG(c, 0));
}

static uint32_t ds_frame_bytes(const DsBuf* b) {
    uint32_t fb = b->channels * (b->bits / 8u);
    return fb ? fb : 2u;
}

/* Play/write cursors, in whole frames. */
static uint32_t ds_play_frame(const DsBuf* b, uint32_t frames) {
    if (!frames) return 0u;
    return (uint32_t)(b->pos_fp >> 32) % frames;
}

static uint32_t ds_write_frame(const DsBuf* b, uint32_t frames) {
    if (!frames) return 0u;
    return (ds_play_frame(b, frames) + DS_WRITE_AHEAD_FRAMES) % frames;
}

/* Compare a guest little-endian GUID with a known IID. */
static int ds_iid_eq(uint32_t p, uint32_t d1, uint16_t d2, uint16_t d3, const uint8_t d4[8]) {
    if (!p || !usm_guest_ptr_valid(p, 16u)) return 0;
    if (LD32(p) != d1 || LD16(p + 4u) != d2 || LD16(p + 6u) != d3) return 0;
    for (uint32_t i = 0u; i < 8u; i++) {
        if (LD8(p + 8u + i) != d4[i]) return 0;
    }
    return 1;
}
static int ds_iid_iunknown(uint32_t p)  { return ds_iid_eq(p, 0x00000000u, 0x0000u, 0x0000u, kIidD4Unknown); }
static int ds_iid_ds(uint32_t p)       { return ds_iid_eq(p, 0x279AFA83u, 0x4981u, 0x11CEu, kIidD4DS); }
static int ds_iid_ds8(uint32_t p)      { return ds_iid_eq(p, 0xC50A7E93u, 0xF395u, 0x4834u, kIidD4DS8); }
static int ds_iid_buf(uint32_t p)      { return ds_iid_eq(p, 0x279AFA85u, 0x4981u, 0x11CEu, kIidD4DS); }
static int ds_iid_buf8(uint32_t p)     { return ds_iid_eq(p, 0x6825A449u, 0x7524u, 0x4D82u, kIidD4Buf8); }
static int ds_iid_listener(uint32_t p) { return ds_iid_eq(p, 0x279AFA84u, 0x4981u, 0x11CEu, kIidD4DS); }
static int ds_iid_3dbuffer(uint32_t p) { return ds_iid_eq(p, 0x279AFA86u, 0x4981u, 0x11CEu, kIidD4DS); }
static int ds_iid_notify(uint32_t p)   { return ds_iid_eq(p, 0xB0210783u, 0x89CDu, 0x11D0u, kIidD4Notify); }

static void ds_update_gains(DsBuf* b) {
    float v = (b->vol <= -10000) ? 0.0f : powf(10.0f, (float)b->vol / 2000.0f);
    float l = (b->pan > 0) ? powf(10.0f, (float)(-b->pan) / 2000.0f) : 1.0f;
    float r = (b->pan < 0) ? powf(10.0f, (float)(b->pan) / 2000.0f) : 1.0f;
    b->gl = v * l;
    b->gr = v * r;
}

/* ---- PS3 <audio/audio.h> 48 kHz Stereo Float32 Ring Mixer ---- */
static void ds_mixer_thread(void* unused) {
    (void)unused;
    sys_ppu_thread_t my_tid = 0;
    sysThreadGetId(&my_tid);
    telemetry_thread_register(my_tid, 0u, "dsound_mix", 0u);

    if (audioInit() != 0) {
        g_init_errors++;
        rc_log("[DSOUND-SPU] audioInit failed; running silent cursor fallback\n");
        /* Leave the mixer marked inactive and end the LV2 thread correctly
         * (a plain return from a joinable thread entry is not a clean exit). */
        __atomic_store_n(&g_mixer_started, 0, __ATOMIC_RELEASE);
        telemetry_thread_unregister(my_tid);
        sysThreadExit(0);
    }

    audioPortParam param;
    memset(&param, 0, sizeof(param));
    param.numChannels = AUDIO_PORT_2CH;
    param.numBlocks   = AUDIO_BLOCK_8;
    param.attrib      = AUDIO_PORT_INITLEVEL;
    param.level       = 1.0f;

    u32 port = 0u;
    if (audioPortOpen(&param, &port) != 0) {
        g_init_errors++;
        rc_log("[DSOUND-SPU] audioPortOpen failed\n");
        audioQuit();
        /* Leave the mixer marked inactive and end the LV2 thread correctly
         * (a plain return from a joinable thread entry is not a clean exit). */
        __atomic_store_n(&g_mixer_started, 0, __ATOMIC_RELEASE);
        telemetry_thread_unregister(my_tid);
        sysThreadExit(0);
    }

    audioPortConfig cfg;
    memset(&cfg, 0, sizeof(cfg));
    if (audioGetPortConfig(port, &cfg) != 0 || !cfg.audioDataStart || !cfg.numBlocks) {
        g_init_errors++;
        rc_log("[DSOUND-SPU] audioGetPortConfig failed\n");
        audioPortClose(port);
        audioQuit();
        /* Leave the mixer marked inactive and end the LV2 thread correctly
         * (a plain return from a joinable thread entry is not a clean exit). */
        __atomic_store_n(&g_mixer_started, 0, __ATOMIC_RELEASE);
        telemetry_thread_unregister(my_tid);
        sysThreadExit(0);
    }

    sys_event_queue_t evq = 0;
    sys_ipc_key_t key = 0;
    if (audioCreateNotifyEventQueue(&evq, &key) != 0) {
        g_init_errors++;
        rc_log("[DSOUND-SPU] audioCreateNotifyEventQueue failed\n");
        audioPortClose(port);
        audioQuit();
        /* Leave the mixer marked inactive and end the LV2 thread correctly
         * (a plain return from a joinable thread entry is not a clean exit). */
        __atomic_store_n(&g_mixer_started, 0, __ATOMIC_RELEASE);
        telemetry_thread_unregister(my_tid);
        sysThreadExit(0);
    }
    audioSetNotifyEventQueue(key);
    g_mixer_evq = evq;
    g_mixer_key = key;
    sysEventQueueDrain(evq);

    memset((void*)(uintptr_t)cfg.audioDataStart, 0, cfg.portSize);
    if (audioPortStart(port) != 0) {
        g_init_errors++;
        rc_log("[DSOUND-SPU] audioPortStart failed\n");
        audioRemoveNotifyEventQueue(key);
        sysEventQueueDestroy(evq, 0);
        audioPortClose(port);
        audioQuit();
        /* Leave the mixer marked inactive and end the LV2 thread correctly
         * (a plain return from a joinable thread entry is not a clean exit). */
        __atomic_store_n(&g_mixer_started, 0, __ATOMIC_RELEASE);
        telemetry_thread_unregister(my_tid);
        sysThreadExit(0);
    }

    rc_log("[DSOUND-SPU] Mixer active: 48000 Hz stereo f32, blocks=%llu, start=0x%08x\n",
           (unsigned long long)cfg.numBlocks, cfg.audioDataStart);

    const u32 nblocks = (u32)cfg.numBlocks;
    u64 init_read = cfg.readIndex ? *(volatile u64*)(uintptr_t)cfg.readIndex : 0ull;
    u32 write_idx = (u32)((init_read + 2ull) % nblocks);

    static float acc[AUDIO_BLOCK_SAMPLES * 2] __attribute__((aligned(16)));
    sys_event_t ev;
    uint32_t mix_win_blocks = 0u;
    uint32_t mix_win_logs   = 0u;
    float    mix_win_peak   = 0.0f;
    uint32_t mix_win_voices = 0u;
    float    mix_win_sumgl  = 0.0f;

    while (!__atomic_load_n(&g_mixer_stop, __ATOMIC_ACQUIRE)) {
        s32 ev_rc = sysEventQueueReceive(evq, &ev, 50000);
        if (__atomic_load_n(&g_mixer_stop, __ATOMIC_ACQUIRE)) break;
        if (ev_rc != 0) continue;

        u64 cur_read = cfg.readIndex ? *(volatile u64*)(uintptr_t)cfg.readIndex : 0ull;
        u32 ridx = (u32)(cur_read % nblocks);
        u32 ahead = (write_idx + nblocks - ridx) % nblocks;
        if (ahead == 0u || ahead >= nblocks - 1u) {
            if (__atomic_load_n(&g_blocks_mixed, __ATOMIC_RELAXED) > 0ull) {
                __atomic_fetch_add(&g_libaudio_late, 1u, __ATOMIC_RELAXED);
            }
            write_idx = (ridx + 2u) % nblocks;
        }

        for (u32 step_blk = 0u; step_blk < 2u; step_blk++) {
            ahead = (write_idx + nblocks - ridx) % nblocks;
            if (ahead >= 3u) break;

            memset(acc, 0, sizeof(acc));
            uint32_t log_waits = 0u;
            uint32_t blk_voices = 0u;
            float    blk_sumgl  = 0.0f;
            ds_lock();
            for (uint32_t word = 0u; word < (DS_MAX_BUFS / 64u); word++) {
                uint64_t bits = g_buf_mask[word];
                while (bits != 0ull) {
                    uint32_t i = word * 64u + (uint32_t)__builtin_ctzll(bits);
                    bits &= bits - 1ull;
                    DsBuf* b = &g_bufs[i];
                    if (!b->in_use || !b->playing || !b->data_guest || !b->bytes) continue;

                    const uint32_t fb = ds_frame_bytes(b);
                    const uint32_t frames = b->bytes / fb;
                    if (!frames) continue;

                    const uint8_t* const base = (const uint8_t*)RC_P(b->data_guest);
                    const uint64_t step_fp   = ((uint64_t)b->freq << 32) / (uint64_t)DS_RATE;
                    const uint64_t frames_fp = (uint64_t)frames << 32;
                    const uint32_t vbits     = b->bits;
                    const uint32_t vch       = b->channels;
                    const float gl           = b->gl;
                    const float gr           = b->gr;
                    blk_voices++;
                    blk_sumgl += (gl > gr) ? gl : gr;
                    const int looping        = b->looping;
                    const int streaming      = b->stream;
                    int playing              = b->playing;
                    uint64_t pos             = b->pos_fp;
                    int64_t fresh            = b->fresh;

                    int dry_this_block = 0;
                    for (int s = 0; s < AUDIO_BLOCK_SAMPLES && playing; s++) {
                        if (streaming && fresh <= 0) {
                            dry_this_block = 1;
                        } else {
                            uint32_t f = (uint32_t)(pos >> 32);
                            if (f >= frames) f = frames - 1u;
                            const uint8_t* p = base + (size_t)f * fb;

                            float l, r;
                            if (vbits == 16u) {
                                int16_t s0 = (int16_t)((uint16_t)p[0] | ((uint16_t)p[1] << 8));
                                l = (float)s0 / 32768.0f;
                                if (vch == 2u) {
                                    int16_t s1 = (int16_t)((uint16_t)p[2] | ((uint16_t)p[3] << 8));
                                    r = (float)s1 / 32768.0f;
                                } else {
                                    r = l;
                                }
                            } else {
                                l = ((float)p[0] - 128.0f) / 128.0f;
                                r = (vch == 2u) ? (((float)p[1] - 128.0f) / 128.0f) : l;
                            }

                            acc[2 * s]     += l * gl;
                            acc[2 * s + 1] += r * gr;
                        }

                        /* Credit accounting is in bytes and runs for every playing
                         * voice (also during the first lap before `stream` is set),
                         * so pre-Play credits cannot stay frozen in the mixer. */
                        uint32_t before = (uint32_t)(pos >> 32);
                        pos += step_fp;
                        if (fresh > 0) {
                            uint32_t after = (uint32_t)(pos >> 32);
                            if (after > before) {
                                fresh -= (int64_t)(after - before) * (int64_t)fb;
                                if (fresh < 0) fresh = 0;
                            }
                        }
                        if (pos >= frames_fp) {
                            if (looping) {
                                pos -= frames_fp;
                                if (pos >= frames_fp) pos = 0ull;
                            } else {
                                playing = 0;
                                pos = 0ull;
                                fresh = 0;   /* natural end: drop pending credit */
                            }
                        }
                    }
                    b->pos_fp  = pos;
                    b->playing = playing;
                    b->fresh   = fresh;
                    if (dry_this_block) {
                        g_waits++;
                        if (((g_waits - 1u) & 2047u) == 0u) log_waits = g_waits;
                    }
                }
            }
            ds_unlock();
            if (log_waits) rc_log("[DSOUND-SPU] stream ran dry (%u times)\n", log_waits);

            float* dst = (float*)(uintptr_t)cfg.audioDataStart + (size_t)write_idx * (size_t)(AUDIO_BLOCK_SAMPLES * 2);
            uint32_t mg_bits = __atomic_load_n(&g_master_vol_bits, __ATOMIC_RELAXED);
            float mg = 1.0f;
            memcpy(&mg, &mg_bits, 4);
#if defined(__ALTIVEC__)
            if ((((uintptr_t)dst) & 15u) == 0u) {
                const __vector float v_lo = { -1.0f, -1.0f, -1.0f, -1.0f };
                const __vector float v_hi = {  1.0f,  1.0f,  1.0f,  1.0f };
                const __vector float v_mg = vec_splats(mg);
                for (int s = 0; s < AUDIO_BLOCK_SAMPLES * 2; s += 4) {
                    __vector float v = vec_ld(0, &acc[s]);
                    v = vec_madd(v, v_mg, (const __vector float){ 0.0f, 0.0f, 0.0f, 0.0f });
                    v = vec_min(vec_max(v, v_lo), v_hi);
                    vec_st(v, 0, &dst[s]);
                }
            } else
#endif
            {
                for (int s = 0; s < AUDIO_BLOCK_SAMPLES * 2; s++) {
                    float v = acc[s] * mg;
                    if (v > 1.0f) v = 1.0f;
                    else if (v < -1.0f) v = -1.0f;
                    dst[s] = v;
                }
            }
            if (mix_win_logs < 20u) {
                for (int s = 0; s < AUDIO_BLOCK_SAMPLES * 2; s++) {
                    float av = fabsf(acc[s] * mg);
                    if (av > mix_win_peak) mix_win_peak = av;
                }
                if (blk_voices > mix_win_voices) mix_win_voices = blk_voices;
                if (blk_sumgl  > mix_win_sumgl)  mix_win_sumgl  = blk_sumgl;
                mix_win_blocks++;
                if (mix_win_blocks >= 375u) {
                    mix_win_logs++;
                    rc_log("[DSOUND-SPU] mix t=%us peak=%.3f voices=%u sum_gl=%.3f\n",
                           mix_win_logs * 2u, (double)mix_win_peak, mix_win_voices, (double)mix_win_sumgl);
                    mix_win_blocks = 0u;
                    mix_win_peak   = 0.0f;
                    mix_win_voices = 0u;
                    mix_win_sumgl  = 0.0f;
                }
            }
            __asm__ volatile("lwsync" ::: "memory");
            write_idx = (write_idx + 1u) % nblocks;
            __atomic_fetch_add(&g_blocks_mixed, 1ull, __ATOMIC_RELAXED);
        }
    }
    audioPortStop(port);
    audioRemoveNotifyEventQueue(key);
    sysEventQueueDestroy(evq, 0);
    g_mixer_evq = 0;
    g_mixer_key = 0;
    audioPortClose(port);
    audioQuit();
    telemetry_thread_unregister(my_tid);
    sysThreadExit(0);
}

/* ---- Generic IUnknown helpers ---- */
static void com_AddRef(Ctx* c) {
    uint32_t obj = DS_ARG(c, 0);
    if (!obj || !usm_guest_ptr_valid(obj, 12u)) { c->eax = 0u; return; }
    ds_lock();
    uint32_t rc = LD32(obj + 4u) + 1u;
    ST32(obj + 4u, rc);
    ds_unlock();
    c->eax = rc;
}

static void ds_qi_fail(Ctx* c, uint32_t ppv) {
    if (ppv) ST32(ppv, 0u);
    c->eax = DSERR_NOINTERFACE;
}

/* Release for plain arena COM objects without back-references (IDirectSoundNotify). */
static void ds_obj_Release(Ctx* c) {
    uint32_t obj = DS_ARG(c, 0);
    if (!obj || !usm_guest_ptr_valid(obj, 12u)) { c->eax = 0u; return; }
    uint32_t free_it = 0u;
    ds_lock();
    uint32_t rc = LD32(obj + 4u);
    if (rc > 0u) rc--;
    ST32(obj + 4u, rc);
    if (rc == 0u) free_it = obj;
    ds_unlock();
    if (free_it) win32_arena_free(free_it);
    c->eax = rc;
}

/* IDirectSound8 root object: full IID validation and real destruction. */
static void ds_root_QueryInterface(Ctx* c) {
    uint32_t obj = DS_ARG(c, 0);
    uint32_t riid = DS_ARG(c, 1);
    uint32_t ppv = DS_ARG(c, 2);
    if (!obj || !usm_guest_ptr_valid(obj, 12u) || LD32(obj) != g_vt_ds) {
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    if (!ppv || !usm_guest_ptr_valid(ppv, 4u)) {
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    if (!riid) {
        ST32(ppv, 0u);
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    if (ds_iid_iunknown(riid) || ds_iid_ds8(riid) || ds_iid_ds(riid)) {
        ds_lock();
        uint32_t rc = LD32(obj + 4u) + 1u;
        ST32(obj + 4u, rc);
        ds_unlock();
        ST32(ppv, obj);
        c->eax = DS_OK;
        return;
    }
    ds_qi_fail(c, ppv);
}

static void ds_root_Release(Ctx* c) {
    uint32_t obj = DS_ARG(c, 0);
    if (!obj || !usm_guest_ptr_valid(obj, 12u) || LD32(obj) != g_vt_ds) {
        c->eax = 0u;
        return;
    }
    uint32_t free_it = 0u;
    ds_lock();
    uint32_t rc = LD32(obj + 4u);
    if (rc > 0u) rc--;
    ST32(obj + 4u, rc);
    if (rc == 0u) free_it = obj;
    ds_unlock();
    if (free_it) win32_arena_free(free_it);
    c->eax = rc;
}

static void ds_ok(Ctx* c) {
    c->eax = DS_OK;
}

/* ---- IDirectSoundBuffer8 ---- */
static void b_AddRef(Ctx* c) {
    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    uint32_t rc = 0u;
    if (b) {
        rc = ++b->ref;
        ST32(b->obj + 4u, rc);
    } else {
        uint32_t obj = DS_ARG(c, 0);
        if (obj && usm_guest_ptr_valid(obj, 8u)) { rc = LD32(obj + 4u) + 1u; ST32(obj + 4u, rc); }
    }
    ds_unlock();
    c->eax = rc;
}

static void b_Release(Ctx* c) {
    uint32_t obj = DS_ARG(c, 0);
    if (!obj) { c->eax = 0u; return; }

    uint32_t free_data = 0u;
    uint32_t free_bytes = 0u;
    uint32_t free_obj = 0u;
    uint32_t free_3d = 0u;
    uint32_t rc = 0u;

    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    if (!b || !b->ref) {
        ds_unlock();
        c->eax = 0u;
        return;
    }
    uint32_t idx = (uint32_t)(b - g_bufs);
    rc = --b->ref;
    ST32(b->obj + 4u, rc);
    if (rc == 0u) {
        b->playing = 0;
        b->looping = 0;
        b->fresh = 0;
        if (b->dref_slot >= 0 && (uint32_t)b->dref_slot < DS_MAX_BUFS) {
            DsSharedData* d = &g_drefs[b->dref_slot];
            if (d->in_use && d->refs > 0) {
                d->refs--;
                if (d->refs == 0) {
                    free_data = d->data_guest;
                    free_bytes = d->bytes;
                    d->in_use = 0;
                    d->data_guest = 0u;
                    d->bytes = 0u;
                    if (g_xdr_pcm_bytes >= free_bytes) g_xdr_pcm_bytes -= free_bytes;
                }
            }
        }
        b->dref_slot = -1;
        b->data_guest = 0u;
        b->bytes = 0u;
        /* Drop the buffer's reference on its IDirectSound3DBuffer.  A guest
         * still holding the 3D interface owns its own reference, so free the
         * object only when its own refcount reaches zero (ds3d_Release). */
        if (b->obj3d) {
            uint32_t o3 = b->obj3d;
            b->obj3d = 0u;
            uint32_t c3 = LD32(o3 + 4u);
            if (c3 > 0u) c3--;
            ST32(o3 + 4u, c3);
            if (c3 == 0u) free_3d = o3;
        }
        free_obj = b->obj;
        b->obj = 0u;
        if (b->is_primary) {
            __atomic_store_n(&g_master_vol_bits, 0x3F800000u, __ATOMIC_RELAXED);
            b->is_primary = 0;
        }
        ds_mask_clear(idx);
        b->in_use = 0;
    }
    ds_unlock();

    if (free_data) win32_arena_free(free_data);
    if (free_obj)  win32_arena_free(free_obj);
    if (free_3d)   win32_arena_free(free_3d);
    c->eax = rc;
}

static void b_Lock(Ctx* c) {
    uint32_t off = DS_ARG(c, 1);
    uint32_t n   = DS_ARG(c, 2);
    uint32_t p1p = DS_ARG(c, 3);
    uint32_t n1p = DS_ARG(c, 4);
    uint32_t p2p = DS_ARG(c, 5);
    uint32_t n2p = DS_ARG(c, 6);
    uint32_t fl  = DS_ARG(c, 7);

    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    if (!b || !b->data_guest || !b->bytes) {
        ds_unlock();
        c->eax = DSERR_INVALIDCALL;
        return;
    }
    uint32_t data_guest = b->data_guest;
    uint32_t bytes      = b->bytes;
    uint32_t fb         = ds_frame_bytes(b);
    uint32_t frames     = bytes / fb;
    if (!frames) {
        ds_unlock();
        c->eax = DSERR_INVALIDCALL;
        return;
    }

    if (fl & DSBLOCK_ENTIREBUFFER) {
        off = 0u;
        n = bytes;
    }
    if (fl & DSBLOCK_FROMWRITECURSOR) {
        /* Same cursor GetCurrentPosition reports (play + 512 frames), so a
         * client refilling around the reported write cursor writes exactly
         * the region the mixer has not played yet. */
        off = ds_write_frame(b, frames) * fb;
    }
    if (n > bytes) n = bytes;
    off %= bytes;

    uint32_t first = (off + n <= bytes) ? n : (bytes - off);
    if (p1p) ST32(p1p, data_guest + off);
    if (n1p) ST32(n1p, first);
    if (p2p) ST32(p2p, (first < n) ? data_guest : 0u);
    if (n2p) ST32(n2p, n - first);
    ds_unlock();
    c->eax = DS_OK;
}

/* Raise the credit to at least the circular distance from the play cursor to
 * the end of a region the client just unlocked.  This keeps the dry-run gate
 * at the real write frontier (no stale replay) without starving a restarted
 * stream whose first unlock lies beyond the 512-frame safety margin. */
static void ds_credit_region(DsBuf* b, uint32_t p_off, uint32_t ptr, uint32_t n, uint32_t* best) {
    if (!n || !ptr) return;
    uint32_t dg = b->data_guest, bytes = b->bytes;
    if (ptr < dg || ptr - dg >= bytes) return;
    uint32_t off = ptr - dg;
    uint32_t end = (n >= bytes - off) ? bytes : off + n;
    uint32_t dist = (uint32_t)(((uint64_t)end + (uint64_t)bytes - (uint64_t)p_off) % (uint64_t)bytes);
    if (dist == 0u) dist = (n >= bytes) ? bytes : 0u; /* ends on the play cursor */
    if (dist > *best) *best = dist;
}

static void b_Unlock(Ctx* c) {
    uint32_t p1 = DS_ARG(c, 1);
    uint32_t n1 = DS_ARG(c, 2);
    uint32_t p2 = DS_ARG(c, 3);
    uint32_t n2 = DS_ARG(c, 4);
    int log_stream = 0;
    uint32_t log_bytes = 0u;

    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    if (!b || !b->data_guest || !b->bytes) {
        ds_unlock();
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    if (b->playing && b->looping && !b->stream) {
        b->stream = 1;
        if (g_stream_logs < 8u) {
            g_stream_logs++;
            log_stream = 1;
            log_bytes = b->bytes;
        }
    }
    b->fresh += (int64_t)n1 + (int64_t)n2;
    if (b->fresh > (int64_t)b->bytes) b->fresh = (int64_t)b->bytes;
    uint32_t fb = ds_frame_bytes(b);
    uint32_t frames = b->bytes / fb;
    if (frames) {
        uint32_t p_off = ds_play_frame(b, frames) * fb;
        uint32_t best = 0u;
        ds_credit_region(b, p_off, p1, n1, &best);
        ds_credit_region(b, p_off, p2, n2, &best);
        if ((int64_t)best > b->fresh) b->fresh = (int64_t)best;
    }
    if (b->fresh < 0) b->fresh = 0;
    ds_unlock();
    if (log_stream) rc_log("[DSOUND-SPU] detected streaming buffer (%u bytes)\n", log_bytes);
    c->eax = DS_OK;
}

static void b_Play(Ctx* c) {
    uint32_t flags = DS_ARG(c, 3);
    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    if (!b) {
        ds_unlock();
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    /* Credit is deliberately NOT reset here: b_Stop and the natural end of a
     * non-looping buffer already drop stale credit, so whatever b->fresh holds
     * at this point is (a) the initial pre-fill written before the first Play
     * or (b) data written while stopped, e.g. Stop -> Lock(whole buffer) ->
     * Unlock -> Play for a looping track.  Play must not grant or discard it,
     * and the mixer decrements it for every playing voice from the first
     * sample on, so pre-Play writes cannot stay frozen at a full buffer. */
    b->looping = (flags & DSBPLAY_LOOPING) ? 1 : 0;
    b->playing = 1;
    static uint32_t s_play_logs = 0u;
    int log_p = 0;
    uint32_t lp_slot = 0u, lp_bytes = 0u;
    int32_t lp_vol = 0;
    int lp_loop = 0, lp_str = 0;
    float lp_gl = 0.0f;
    if (b->bytes >= 65536u && s_play_logs < 12u) {
        s_play_logs++;
        log_p    = 1;
        lp_slot  = (uint32_t)(b - g_bufs);
        lp_bytes = b->bytes;
        lp_vol   = b->vol;
        lp_gl    = b->gl;
        lp_loop  = b->looping;
        lp_str   = b->stream;
    }
    ds_unlock();
    if (log_p) {
        rc_log("[DSOUND-SPU] Play slot=%u bytes=%u vol=%d gl=%.3f loop=%d str=%d\n",
               lp_slot, lp_bytes, lp_vol, (double)lp_gl, lp_loop, lp_str);
    }
    c->eax = DS_OK;
}

static void b_Stop(Ctx* c) {
    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    if (!b) {
        ds_unlock();
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    if (b->playing) {
        /* Stopping a playing voice discards its pending credit so a later Play
         * cannot replay stale PCM.  Stop on an already-stopped buffer is a
         * no-op (DirectSound contract): keep credit for data written while
         * stopped so Stop -> write -> Play still plays it. */
        b->playing = 0;
        b->fresh = 0;
    }
    ds_unlock();
    c->eax = DS_OK;
}

static void b_GetStatus(Ctx* c) {
    uint32_t out = DS_ARG(c, 1);
    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    if (!b) {
        ds_unlock();
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    uint32_t st = b->playing ? (b->looping ? 5u : 1u) : 0u;
    ds_unlock();
    if (out) ST32(out, st);
    c->eax = DS_OK;
}

static void b_GetCurrentPosition(Ctx* c) {
    uint32_t pplay = DS_ARG(c, 1);
    uint32_t pwrite = DS_ARG(c, 2);
    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    if (!b) {
        ds_unlock();
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    uint32_t fb = ds_frame_bytes(b);
    uint32_t frames = b->bytes / fb;
    uint32_t p = frames ? ds_play_frame(b, frames) * fb : 0u;
    uint32_t w = frames ? ds_write_frame(b, frames) * fb : 0u;
    ds_unlock();
    if (pplay) ST32(pplay, p);
    if (pwrite) ST32(pwrite, w);
    c->eax = DS_OK;
}

static void b_SetCurrentPosition(Ctx* c) {
    uint32_t pos_bytes = DS_ARG(c, 1);
    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    if (!b) {
        ds_unlock();
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    uint32_t fb = ds_frame_bytes(b);
    uint32_t frames = b->bytes / fb;
    if (!frames) {
        ds_unlock();
        c->eax = DSERR_INVALIDCALL;
        return;
    }
    /* A seek invalidates the pending-credit window: if the whole ring was
     * valid it stays valid from any position; otherwise only seek forward
     * within the valid window keeps the remaining tail, anything else starts
     * uncredited until the next Unlock.  (Old code granted a full buffer.) */
    uint32_t old_f = ds_play_frame(b, frames);
    uint32_t new_f = (pos_bytes / fb) % frames;
    uint32_t d     = (new_f + frames - old_f) % frames;
    if (b->fresh >= (int64_t)b->bytes) {
        b->fresh = (int64_t)b->bytes;
    } else {
        int64_t rem = b->fresh - (int64_t)d * (int64_t)fb;
        b->fresh = rem > 0 ? rem : 0;
    }
    b->pos_fp = ((uint64_t)new_f) << 32;
    ds_unlock();
    c->eax = DS_OK;
}

static void b_SetVolume(Ctx* c) {
    int32_t vol = (int32_t)DS_ARG(c, 1);
    if (vol > 0) vol = 0;            /* DSBVOLUME_MAX */
    if (vol < -10000) vol = -10000;  /* DSBVOLUME_MIN */
    int log_it = 0;
    int log_primary = 0, log_playing = 0, log_stream = 0;
    uint32_t log_bytes = 0u;
    float log_gain = 1.0f;
    int32_t old_vol = 0;
    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    if (b) {
        old_vol = b->vol;
        b->vol = vol;
        ds_update_gains(b);
        if (b->is_primary) {
            float mg = (vol <= -10000) ? 0.0f : powf(10.0f, (float)vol / 2000.0f);
            __atomic_store_n(&g_master_vol_bits, bits_of(mg), __ATOMIC_RELAXED);
            log_gain = mg;
        } else {
            log_gain = b->gl;
        }
        if (old_vol != vol && (b->is_primary || b->bytes >= 65536u) && g_vol_log_cnt < 24u) {
            g_vol_log_cnt++;
            log_it = 1;
            log_primary = b->is_primary;
            log_playing = b->playing;
            log_stream  = b->stream;
            log_bytes   = b->bytes;
        }
    }
    ds_unlock();
    if (log_it) {
        rc_log("[DSOUND-SPU] SetVolume %d->%d (gain=%.3f prim=%d play=%d str=%d bytes=%u)\n",
               old_vol, vol, (double)log_gain, log_primary, log_playing, log_stream, log_bytes);
    }
    c->eax = b ? DS_OK : DSERR_INVALIDPARAM;
}

static void b_GetVolume(Ctx* c) {
    uint32_t out = DS_ARG(c, 1);
    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    if (!b) {
        ds_unlock();
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    uint32_t val = (uint32_t)b->vol;
    ds_unlock();
    if (out) ST32(out, val);
    c->eax = DS_OK;
}

static void b_SetPan(Ctx* c) {
    int32_t pan = (int32_t)DS_ARG(c, 1);
    if (pan > 10000) pan = 10000;     /* DSBPAN_RIGHT */
    if (pan < -10000) pan = -10000;   /* DSBPAN_LEFT */
    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    if (b) {
        b->pan = pan;
        ds_update_gains(b);
    }
    ds_unlock();
    c->eax = b ? DS_OK : DSERR_INVALIDPARAM;
}

static void b_GetPan(Ctx* c) {
    uint32_t out = DS_ARG(c, 1);
    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    if (!b) {
        ds_unlock();
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    uint32_t val = (uint32_t)b->pan;
    ds_unlock();
    if (out) ST32(out, val);
    c->eax = DS_OK;
}

static void b_SetFrequency(Ctx* c) {
    uint32_t f = DS_ARG(c, 1);
    if (f != 0u && (f < DS_FREQ_MIN || f > DS_FREQ_MAX)) {
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    if (b) {
        b->freq = f ? f : b->base_freq;
    }
    ds_unlock();
    c->eax = b ? DS_OK : DSERR_INVALIDPARAM;
}

static void b_GetFrequency(Ctx* c) {
    uint32_t out = DS_ARG(c, 1);
    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    if (!b) {
        ds_unlock();
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    uint32_t val = b->freq;
    ds_unlock();
    if (out) ST32(out, val);
    c->eax = DS_OK;
}

static void b_GetFormat(Ctx* c) {
    uint32_t wfx = DS_ARG(c, 1);
    uint32_t sz  = DS_ARG(c, 2);
    uint32_t wrp = DS_ARG(c, 3);

    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    if (!b) {
        ds_unlock();
        c->eax = DSERR_INVALIDCALL;
        return;
    }
    uint16_t ch   = (uint16_t)b->channels;
    uint16_t bits = (uint16_t)b->bits;
    uint16_t ba   = (uint16_t)ds_frame_bytes(b);
    uint32_t sr   = b->base_freq;
    ds_unlock();

    uint32_t avg  = sr * (uint32_t)ba;

    if (wfx && sz > 0u) {
        uint8_t raw[18];
        raw[0]  = 1u; raw[1]  = 0u; /* WAVE_FORMAT_PCM */
        raw[2]  = (uint8_t)(ch & 0xFFu);        raw[3]  = (uint8_t)(ch >> 8);
        raw[4]  = (uint8_t)(sr & 0xFFu);        raw[5]  = (uint8_t)((sr >> 8) & 0xFFu);
        raw[6]  = (uint8_t)((sr >> 16) & 0xFFu); raw[7] = (uint8_t)((sr >> 24) & 0xFFu);
        raw[8]  = (uint8_t)(avg & 0xFFu);       raw[9]  = (uint8_t)((avg >> 8) & 0xFFu);
        raw[10] = (uint8_t)((avg >> 16) & 0xFFu); raw[11] = (uint8_t)((avg >> 24) & 0xFFu);
        raw[12] = (uint8_t)(ba & 0xFFu);        raw[13] = (uint8_t)(ba >> 8);
        raw[14] = (uint8_t)(bits & 0xFFu);      raw[15] = (uint8_t)(bits >> 8);
        raw[16] = 0u; raw[17] = 0u;
        uint32_t cp = sz < 18u ? sz : 18u;
        memcpy((void*)RC_P(wfx), raw, cp);
    }
    if (wrp) ST32(wrp, 18u);
    c->eax = DS_OK;
}

static void b_GetCaps(Ctx* c) {
    uint32_t caps = DS_ARG(c, 1);
    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    if (!b || !caps) {
        ds_unlock();
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    uint32_t bytes = b->bytes;
    ds_unlock();
    ST32(caps + 4u, 0x000000E0u);
    ST32(caps + 8u, bytes);
    c->eax = DS_OK;
}

static void b_SetFormat(Ctx* c) {
    uint32_t wfx = DS_ARG(c, 1);
    if (!wfx || !usm_guest_ptr_valid(wfx, 16u)) {
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    uint16_t fmt  = LD16(wfx + 0u);
    uint16_t ch   = LD16(wfx + 2u);
    uint32_t sr   = LD32(wfx + 4u);
    uint16_t bits = LD16(wfx + 14u);
    if (fmt != 1u || (ch != 1u && ch != 2u) || (bits != 8u && bits != 16u) ||
        sr < DS_FREQ_MIN || sr > DS_FREQ_MAX) {
        c->eax = DSERR_BADFORMAT;
        return;
    }
    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    if (b) {
        b->channels  = ch;
        b->base_freq = sr;
        b->freq      = sr;
        b->bits      = bits;
        ds_unlock();
        c->eax = DS_OK;
        return;
    }
    ds_unlock();
    c->eax = DSERR_INVALIDPARAM;
}

static void b_GetObjectInPath(Ctx* c) {
    uint32_t pp = DS_ARG(c, 4);
    if (pp) ST32(pp, 0u);
    c->eax = DSERR_NOTIMPL;
}

/* ---- IDirectSound3DListener / IDirectSound3DBuffer / IDirectSoundNotify ---- */
/* 16-byte IUnknown header + DS3D* 64-byte parameter block + 4-byte owner token
 * (buffer pool token for IDirectSound3DBuffer, 0 for the listener). */
static uint32_t new_3d_obj(uint32_t vt, const uint32_t init[16], uint32_t owner_tok) {
    uint32_t o = ds_com_new(vt, 16u + 64u + 8u);
    if (!o) return 0u;
    for (uint32_t i = 0u; i < 16u; i++) {
        ST32(o + 16u + i * 4u, init[i]);
    }
    ST32(o + 80u, owner_tok);
    return o;
}

/* QueryInterface for the 3D listener / 3D buffer objects: only IUnknown and
 * their own interface can be returned; anything else is E_NOINTERFACE. */
static void ds3d_QueryInterface(Ctx* c) {
    uint32_t obj = DS_ARG(c, 0);
    uint32_t riid = DS_ARG(c, 1);
    uint32_t ppv = DS_ARG(c, 2);
    if (!obj || !usm_guest_ptr_valid(obj, 12u)) {
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    if (!ppv || !usm_guest_ptr_valid(ppv, 4u)) {
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    uint32_t vt = LD32(obj);
    int ok = 0;
    if (riid && ds_iid_iunknown(riid)) ok = 1;
    else if (riid && vt == g_vt_listener && ds_iid_listener(riid)) ok = 1;
    else if (riid && vt == g_vt_3dbuf && ds_iid_3dbuffer(riid)) ok = 1;
    if (!ok) {
        ds_qi_fail(c, ppv);
        return;
    }
    com_AddRef(c);          /* increments refcount at +4 under ds_lock */
    if (ppv) ST32(ppv, obj);
    c->eax = DS_OK;
}

/* AddRef/Release share the refcount at +4.  Release frees the arena object at
 * zero and, for a 3D buffer interface, detaches it from its owning DsBuf. */
static void ds3d_Release(Ctx* c) {
    uint32_t obj = DS_ARG(c, 0);
    if (!obj || !usm_guest_ptr_valid(obj, 12u)) { c->eax = 0u; return; }
    uint32_t free_it = 0u;
    uint32_t rc = 0u;
    ds_lock();
    rc = LD32(obj + 4u);
    if (rc > 0u) rc--;
    ST32(obj + 4u, rc);
    if (rc == 0u) {
        free_it = obj;
        uint32_t vt = LD32(obj);
        if (vt == g_vt_listener) {
            if (g_listener_obj == obj) g_listener_obj = 0u;
        } else if (vt == g_vt_3dbuf) {
            uint32_t tok = LD32(obj + 80u);
            uint32_t idx = tok & 0x0FFFu;
            uint32_t gen = tok >> 12;
            if (idx < DS_MAX_BUFS && g_bufs[idx].in_use && g_bufs[idx].gen == gen &&
                g_bufs[idx].obj3d == obj) {
                g_bufs[idx].obj3d = 0u;
            }
        }
    }
    ds_unlock();
    if (free_it) win32_arena_free(free_it);
    c->eax = rc;
}

/* IDirectSoundNotify: the object exists so QI/AddRef/Release work, but position
 * notifications are not implemented (the mixer has no event-signalling path).
 * SetNotificationPositions therefore reports DSERR_NOTIMPL instead of claiming
 * success while never signalling the guest events. */
static void notify_QueryInterface(Ctx* c) {
    uint32_t obj = DS_ARG(c, 0);
    uint32_t riid = DS_ARG(c, 1);
    uint32_t ppv = DS_ARG(c, 2);
    if (!obj || !usm_guest_ptr_valid(obj, 12u) || LD32(obj) != g_vt_notify) {
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    if (!ppv || !usm_guest_ptr_valid(ppv, 4u)) {
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    if (riid && (ds_iid_iunknown(riid) || ds_iid_notify(riid))) {
        com_AddRef(c);
        if (ppv) ST32(ppv, obj);
        c->eax = DS_OK;
        return;
    }
    ds_qi_fail(c, ppv);
}

static void notify_SetNotificationPositions(Ctx* c) {
    uint32_t obj = DS_ARG(c, 0);
    if (!obj || !usm_guest_ptr_valid(obj, 12u) || LD32(obj) != g_vt_notify) {
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    c->eax = DSERR_NOTIMPL;
}

#define P3D_G(c) (DS_ARG((c), 0) + 16u)
#define DS_F32(name, off) \
    static void ds3d_Set##name(Ctx* c) { ST32(P3D_G(c) + (off), DS_ARG(c, 1)); c->eax = DS_OK; } \
    static void ds3d_Get##name(Ctx* c) { uint32_t p = DS_ARG(c, 1); if (p) ST32(p, LD32(P3D_G(c) + (off))); c->eax = DS_OK; }
#define DS_VEC(name, off) \
    static void ds3d_Set##name(Ctx* c) { \
        uint32_t p = P3D_G(c) + (off); \
        ST32(p + 0u, DS_ARG(c, 1)); ST32(p + 4u, DS_ARG(c, 2)); ST32(p + 8u, DS_ARG(c, 3)); \
        c->eax = DS_OK; \
    } \
    static void ds3d_Get##name(Ctx* c) { \
        uint32_t out = DS_ARG(c, 1); \
        if (out) memcpy((void*)RC_P(out), (const void*)RC_P(P3D_G(c) + (off)), 12u); \
        c->eax = DS_OK; \
    }

static void ds3d_SetAll(Ctx* c) {
    uint32_t src = DS_ARG(c, 1);
    if (src) memcpy((void*)RC_P(P3D_G(c) + 4u), (const void*)RC_P(src + 4u), 60u);
    c->eax = DS_OK;
}

static void ds3d_GetAll(Ctx* c) {
    uint32_t dst = DS_ARG(c, 1);
    if (dst) memcpy((void*)RC_P(dst), (const void*)RC_P(P3D_G(c)), 64u);
    c->eax = DS_OK;
}

DS_VEC(LPosition, 4u)
DS_VEC(LVelocity, 16u)
DS_F32(DistanceFactor, 52u)
DS_F32(RolloffFactor, 56u)
DS_F32(DopplerFactor, 60u)

static void ds3d_SetOrientation(Ctx* c) {
    uint32_t dst = P3D_G(c) + 28u;
    for (uint32_t i = 0u; i < 6u; i++) {
        ST32(dst + i * 4u, DS_ARG(c, 1u + i));
    }
    c->eax = DS_OK;
}

static void ds3d_GetOrientation(Ctx* c) {
    uint32_t pfront = DS_ARG(c, 1);
    uint32_t ptop   = DS_ARG(c, 2);
    if (pfront) memcpy((void*)RC_P(pfront), (const void*)RC_P(P3D_G(c) + 28u), 12u);
    if (ptop)   memcpy((void*)RC_P(ptop),   (const void*)RC_P(P3D_G(c) + 40u), 12u);
    c->eax = DS_OK;
}

DS_VEC(BPosition, 4u)
DS_VEC(BVelocity, 16u)
DS_VEC(ConeOrientation, 36u)
DS_F32(ConeOutsideVolume, 48u)
DS_F32(MinDistance, 52u)
DS_F32(MaxDistance, 56u)
DS_F32(Mode, 60u)

static void ds3d_SetConeAngles(Ctx* c) {
    ST32(P3D_G(c) + 28u, DS_ARG(c, 1));
    ST32(P3D_G(c) + 32u, DS_ARG(c, 2));
    c->eax = DS_OK;
}

static void ds3d_GetConeAngles(Ctx* c) {
    uint32_t p1 = DS_ARG(c, 1);
    uint32_t p2 = DS_ARG(c, 2);
    if (p1) ST32(p1, LD32(P3D_G(c) + 28u));
    if (p2) ST32(p2, LD32(P3D_G(c) + 32u));
    c->eax = DS_OK;
}

static void b_QueryInterface(Ctx* c) {
    uint32_t riid = DS_ARG(c, 1);
    uint32_t ppv  = DS_ARG(c, 2);
    uint32_t err  = DS_OK;
    uint32_t out_obj = 0u;
    uint32_t log_iid = 0u;
    int log_unknown = 0;

    if (!ppv || !usm_guest_ptr_valid(ppv, 4u)) {
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    if (!b) {
        ds_unlock();
        ST32(ppv, 0u);
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    if (!riid || !usm_guest_ptr_valid(riid, 16u)) {
        err = DSERR_INVALIDPARAM;
    } else if (ds_iid_iunknown(riid) || ds_iid_buf8(riid) || ds_iid_buf(riid)) {
        /* IUnknown / IDirectSoundBuffer8 / IDirectSoundBuffer -> same object */
        b->ref++;
        ST32(b->obj + 4u, b->ref);
        out_obj = b->obj;
    } else if (ds_iid_listener(riid)) { /* IDirectSound3DListener */
        if (!g_listener_obj) {
            uint32_t init[16] = {
                64u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u,
                bits_of(1.0f), 0u, bits_of(1.0f), 0u,
                bits_of(1.0f), bits_of(1.0f), bits_of(1.0f)
            };
            /* Sole process-wide listener; refcount 1 belongs to this caller
             * (no global strong reference - ds3d_Release frees at zero). */
            g_listener_obj = new_3d_obj(g_vt_listener, init, 0u);
        } else {
            ST32(g_listener_obj + 4u, LD32(g_listener_obj + 4u) + 1u);
        }
        out_obj = g_listener_obj;
        if (!out_obj) err = DSERR_OUTOFMEMORY;
    } else if (ds_iid_3dbuffer(riid)) { /* IDirectSound3DBuffer */
        if (!b->obj3d) {
            uint32_t init[16] = {
                64u, 0u, 0u, 0u, 0u, 0u, 0u, 360u, 360u,
                0u, 0u, bits_of(1.0f), 0u,
                bits_of(1.0f), bits_of(1e9f), 0u
            };
            /* Refcount 1 is the buffer's own reference (dropped in b_Release),
             * +1 for the interface pointer returned here. */
            uint32_t tok = LD32(DS_ARG(c, 0) + 8u);
            b->obj3d = new_3d_obj(g_vt_3dbuf, init, tok);
            if (b->obj3d) ST32(b->obj3d + 4u, 2u);
            else err = DSERR_OUTOFMEMORY;
        } else {
            ST32(b->obj3d + 4u, LD32(b->obj3d + 4u) + 1u);
        }
        out_obj = b->obj3d;
    } else if (ds_iid_notify(riid)) { /* IDirectSoundNotify */
        out_obj = ds_com_new(g_vt_notify, 16u);
        if (!out_obj) err = DSERR_OUTOFMEMORY;
    } else {
        err = DSERR_NOINTERFACE;
        log_iid = LD32(riid);
        log_unknown = 1;
    }
    ds_unlock();

    if (err != DS_OK || !out_obj) {
        if (ppv) ST32(ppv, 0u);
        if (log_unknown) {
            rc_log("[DSOUND-SPU] IDirectSoundBuffer8::QueryInterface unsupported IID %08x\n", log_iid);
        }
        c->eax = (err != DS_OK) ? err : DSERR_NOINTERFACE;
        return;
    }
    if (ppv) ST32(ppv, out_obj);
    c->eax = DS_OK;
}

/* ---- Buffer Pool Allocation ---- */
/* Release a pool slot that was never published to the guest (COM allocation
 * failed).  Caller holds ds_lock; the slot's own guest objects are untouched. */
static void ds_release_slot_locked(uint32_t idx) {
    DsBuf* b = &g_bufs[idx];
    if (!b->in_use) return;
    if (b->dref_slot >= 0 && (uint32_t)b->dref_slot < DS_MAX_BUFS) {
        DsSharedData* d = &g_drefs[b->dref_slot];
        if (d->in_use && d->refs > 0) d->refs--;
    }
    if (b->is_primary) {
        __atomic_store_n(&g_master_vol_bits, 0x3F800000u, __ATOMIC_RELAXED);
        b->is_primary = 0;
    }
    ds_mask_clear(idx);
    b->in_use = 0;
    b->ref = 0u;
    b->dref_slot = -1;
    b->data_guest = 0u;
    b->bytes = 0u;
    b->obj = 0u;
    b->obj3d = 0u;
    b->playing = 0;
    b->fresh = 0;
}

/* Reserve and initialise a pool slot, then create its guest COM object.
 * Caller MUST hold ds_lock; on failure nothing is left allocated. */
static uint32_t ds_buf_alloc_locked(uint32_t data_guest, int dref_slot, uint32_t bytes,
                                    uint32_t freq, uint32_t ch, uint32_t bits) {
    int chosen = -1;
    for (uint32_t i = 0u; i < DS_MAX_BUFS; i++) {
        if (!g_bufs[i].in_use) { chosen = (int)i; break; }
    }
    if (chosen < 0) return 0u;

    DsBuf* b = &g_bufs[chosen];
    uint32_t gen = (b->gen + 1u) & 0xFFFFFu;
    if (gen == 0u) gen = 1u;

    memset(b, 0, sizeof(*b));
    b->in_use     = 1;
    b->gen        = gen;
    b->ref        = 1u;
    b->dref_slot  = dref_slot;
    b->data_guest = data_guest;
    b->bytes      = bytes;
    b->freq       = freq ? freq : 22050u;
    b->base_freq  = b->freq;
    b->channels   = (ch == 1u || ch == 2u) ? ch : 1u;
    b->bits       = (bits == 8u) ? 8u : 16u;
    b->vol        = 0;
    b->pan        = 0;
    ds_update_gains(b);

    if (dref_slot >= 0 && (uint32_t)dref_slot < DS_MAX_BUFS) {
        g_drefs[dref_slot].refs++;
    }

    uint32_t obj = ds_com_new(g_vt_buf, 16u);
    if (!obj) {
        ds_release_slot_locked((uint32_t)chosen);
        return 0u;
    }
    ST32(obj + 8u, (gen << 12) | (uint32_t)chosen);
    b->obj = obj;
    ds_mask_set((uint32_t)chosen);
    return obj;
}

static int ds_alloc_dref_slot(uint32_t data_guest, uint32_t bytes) {
    ds_lock();
    int slot = -1;
    for (uint32_t i = 0u; i < DS_MAX_BUFS; i++) {
        if (!g_drefs[i].in_use) {
            g_drefs[i].in_use = 1;
            g_drefs[i].refs = 0;
            g_drefs[i].data_guest = data_guest;
            g_drefs[i].bytes = bytes;
            g_xdr_pcm_bytes += bytes;
            slot = (int)i;
            break;
        }
    }
    int log_warn = 0;
    uint32_t warn_kb = 0u;
    if (slot >= 0 && g_xdr_pcm_bytes > DS_XDR_SOFT_WARN) {
        static int warned = 0;
        if (!warned) {
            warned = 1;
            log_warn = 1;
            warn_kb = g_xdr_pcm_bytes >> 10;
        }
    }
    ds_unlock();
    if (log_warn) rc_log("[DSOUND-SPU] WARNING: Guest PCM allocation reached %u KB\n", warn_kb);
    return slot;
}

/* ---- IDirectSound8 ---- */
static void ds_CreateSoundBuffer(Ctx* c) {
    uint32_t desc  = DS_ARG(c, 1);
    uint32_t ppbuf = DS_ARG(c, 2);
    if (!desc || !ppbuf || !usm_guest_ptr_valid(desc, 20u) ||
        !usm_guest_ptr_valid(ppbuf, 4u)) {
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    ST32(ppbuf, 0u);

    uint32_t flags = LD32(desc + 4u);
    uint32_t bytes = LD32(desc + 8u);
    uint32_t wfx   = LD32(desc + 16u);
    int primary    = (flags & DSBCAPS_PRIMARYBUFFER) ? 1 : 0;

    uint32_t ch = 2u, freq = 22050u, bits = 16u;
    if (!primary) {
        /* Non-primary buffers need a complete, supported PCM format; do not
         * silently coerce garbage into mono/16-bit/22050 as the old code did. */
        if (!wfx || !usm_guest_ptr_valid(wfx, 16u) || bytes == 0u) {
            c->eax = DSERR_INVALIDPARAM;
            return;
        }
        uint16_t fmt = LD16(wfx + 0u);
        ch   = LD16(wfx + 2u);
        freq = LD32(wfx + 4u);
        bits = LD16(wfx + 14u);
        if (fmt != 1u || (ch != 1u && ch != 2u) || (bits != 8u && bits != 16u) ||
            freq < DS_FREQ_MIN || freq > DS_FREQ_MAX) {
            c->eax = DSERR_BADFORMAT;
            return;
        }
    } else {
        bytes = 4096u;
    }

    uint32_t data_guest = 0u;
    int dref_slot = -1;
    if (!primary) {
        data_guest = win32_arena_calloc(1u, bytes);
        if (!data_guest) {
            c->eax = DSERR_OUTOFMEMORY;
            return;
        }
        dref_slot = ds_alloc_dref_slot(data_guest, bytes);
        if (dref_slot < 0) {
            win32_arena_free(data_guest);
            c->eax = DSERR_OUTOFMEMORY;
            return;
        }
    }

    ds_lock();
    uint32_t obj = ds_buf_alloc_locked(data_guest, dref_slot, bytes, freq, ch, bits);
    if (obj && primary) {
        DsBuf* pb = ds_buf_from_obj(obj);
        if (pb) pb->is_primary = 1;
    }
    ds_unlock();
    if (!obj) {
        if (data_guest) {
            ds_lock();
            if (dref_slot >= 0) {
                DsSharedData* d = &g_drefs[dref_slot];
                if (d->in_use && d->refs == 0u) {
                    if (g_xdr_pcm_bytes >= d->bytes) g_xdr_pcm_bytes -= d->bytes;
                    d->in_use = 0;
                    d->data_guest = 0u;
                    d->bytes = 0u;
                }
            }
            ds_unlock();
            win32_arena_free(data_guest);
        }
        rc_log("[DSOUND-SPU] CreateSoundBuffer failed: buffer pool exhausted or out of memory\n");
        c->eax = DSERR_OUTOFMEMORY;
        return;
    }

    ST32(ppbuf, obj);
    c->eax = DS_OK;
}

static void ds_DuplicateSoundBuffer(Ctx* c) {
    uint32_t src_obj = DS_ARG(c, 1);
    uint32_t ppdup   = DS_ARG(c, 2);
    if (!src_obj || !ppdup || !usm_guest_ptr_valid(ppdup, 4u)) {
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    ST32(ppdup, 0u);

    ds_lock();
    DsBuf* src = ds_buf_from_obj(src_obj);
    if (!src || !src->ref || !src->data_guest) {
        ds_unlock();
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    int dref_slot = src->dref_slot;
    if (dref_slot < 0 || (uint32_t)dref_slot >= DS_MAX_BUFS || !g_drefs[dref_slot].in_use ||
        g_drefs[dref_slot].refs <= 0) {
        ds_unlock();
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    /* Same lock hold as the source lookup: ds_buf_alloc_locked() pins the
     * shared PCM (g_drefs[].refs++) and snapshots the format, so a concurrent
     * source Release cannot free the data in between. */
    uint32_t dup = ds_buf_alloc_locked(src->data_guest, dref_slot, src->bytes,
                                       src->base_freq, src->channels, src->bits);
    if (dup) {
        DsBuf* db = ds_buf_from_obj(dup);
        if (db) {
            db->vol  = src->vol;
            db->pan  = src->pan;
            db->freq = src->freq;
            ds_update_gains(db);
        }
    }
    ds_unlock();
    if (!dup) {
        c->eax = DSERR_OUTOFMEMORY;
        return;
    }
    ST32(ppdup, dup);
    c->eax = DS_OK;
}

static void ds_GetCaps(Ctx* c) {
    uint32_t caps = DS_ARG(c, 1);
    if (caps) ST32(caps + 4u, 0x00000F5Fu);
    c->eax = DS_OK;
}

static void ds_GetSpeakerConfig(Ctx* c) {
    uint32_t out = DS_ARG(c, 1);
    if (out) ST32(out, 4u); /* DSSPEAKER_STEREO */
    c->eax = DS_OK;
}

/* Returns 1 when DirectSound objects may be handed out (mutex + vtables ready).
 * A mutex-creation failure refuses DirectSound instead of silently running the
 * game thread and the mixer without synchronization. */
static int ds_ensure_vtables_and_mixer(void) {
    if (!__atomic_load_n(&g_mix_mtx_ready, __ATOMIC_ACQUIRE)) {
        sys_mutex_attr_t attr;
        sysMutexAttrInitialize(attr);
        if (sysMutexCreate(&g_mix_mtx, &attr) == 0) {
            __atomic_store_n(&g_mix_mtx_ready, 1, __ATOMIC_RELEASE);
        } else {
            rc_log("[DSOUND-SPU] ERROR: sysMutexCreate failed; DirectSound unavailable\n");
            return 0;
        }
    }

    if (!g_vt_ds) {
        static const char* const kDsNames[12] = {
            "QueryInterface", "AddRef", "Release", "CreateSoundBuffer",
            "GetCaps", "DuplicateSoundBuffer", "SetCooperativeLevel",
            "Compact", "GetSpeakerConfig", "SetSpeakerConfig",
            "Initialize", "VerifyCertification"
        };
        static const usm_shim_fn kDsFns[12] = {
            ds_root_QueryInterface, com_AddRef, ds_root_Release, ds_CreateSoundBuffer,
            ds_GetCaps, ds_DuplicateSoundBuffer, ds_ok,
            ds_ok, ds_GetSpeakerConfig, ds_ok,
            ds_ok, ds_ok
        };
        static const int kDsPops[12] = { 12, 4, 4, 16, 8, 12, 12, 4, 8, 8, 8, 8 };
        g_vt_ds = ds_vtable_build("IDirectSound8", kDsNames, kDsFns, kDsPops, 12u);

        static const char* const kBufNames[24] = {
            "QueryInterface", "AddRef", "Release", "GetCaps",
            "GetCurrentPosition", "GetFormat", "GetVolume", "GetPan",
            "GetFrequency", "GetStatus", "Initialize", "Lock",
            "Play", "SetCurrentPosition", "SetFormat", "SetVolume",
            "SetPan", "SetFrequency", "Stop", "Unlock",
            "Restore", "SetFX", "AcquireResources", "GetObjectInPath"
        };
        static const usm_shim_fn kBufFns[24] = {
            b_QueryInterface, b_AddRef, b_Release, b_GetCaps,
            b_GetCurrentPosition, b_GetFormat, b_GetVolume, b_GetPan,
            b_GetFrequency, b_GetStatus, ds_ok, b_Lock,
            b_Play, b_SetCurrentPosition, b_SetFormat, b_SetVolume,
            b_SetPan, b_SetFrequency, b_Stop, b_Unlock,
            ds_ok, ds_ok, ds_ok, b_GetObjectInPath
        };
        static const int kBufPops[24] = {
            12, 4, 4, 8,
            12, 16, 8, 8,
            8, 8, 12, 32,
            16, 8, 8, 8,
            8, 8, 4, 20,
            4, 16, 16, 20
        };
        g_vt_buf = ds_vtable_build("IDirectSoundBuffer8", kBufNames, kBufFns, kBufPops, 24u);

        static const char* const kListNames[18] = {
            "QueryInterface", "AddRef", "Release", "GetAllParameters",
            "GetDistanceFactor", "GetDopplerFactor", "GetOrientation", "GetPosition",
            "GetRolloffFactor", "GetVelocity", "SetAllParameters", "SetDistanceFactor",
            "SetDopplerFactor", "SetOrientation", "SetPosition", "SetRolloffFactor",
            "SetVelocity", "CommitDeferredSettings"
        };
        static const usm_shim_fn kListFns[18] = {
            ds3d_QueryInterface, com_AddRef, ds3d_Release, ds3d_GetAll,
            ds3d_GetDistanceFactor, ds3d_GetDopplerFactor, ds3d_GetOrientation, ds3d_GetLPosition,
            ds3d_GetRolloffFactor, ds3d_GetLVelocity, ds3d_SetAll, ds3d_SetDistanceFactor,
            ds3d_SetDopplerFactor, ds3d_SetOrientation, ds3d_SetLPosition, ds3d_SetRolloffFactor,
            ds3d_SetLVelocity, ds_ok
        };
        static const int kListPops[18] = {
            12, 4, 4, 8,
            8, 8, 12, 8,
            8, 8, 12, 12,
            12, 32, 20, 12,
            20, 4
        };
        g_vt_listener = ds_vtable_build("IDirectSound3DListener", kListNames, kListFns, kListPops, 18u);

        static const char* const k3dNames[21] = {
            "QueryInterface", "AddRef", "Release", "GetAllParameters",
            "GetConeAngles", "GetConeOrientation", "GetConeOutsideVolume", "GetMaxDistance",
            "GetMinDistance", "GetMode", "GetPosition", "GetVelocity",
            "SetAllParameters", "SetConeAngles", "SetConeOrientation", "SetConeOutsideVolume",
            "SetMaxDistance", "SetMinDistance", "SetMode", "SetPosition",
            "SetVelocity"
        };
        static const usm_shim_fn k3dFns[21] = {
            ds3d_QueryInterface, com_AddRef, ds3d_Release, ds3d_GetAll,
            ds3d_GetConeAngles, ds3d_GetConeOrientation, ds3d_GetConeOutsideVolume, ds3d_GetMaxDistance,
            ds3d_GetMinDistance, ds3d_GetMode, ds3d_GetBPosition, ds3d_GetBVelocity,
            ds3d_SetAll, ds3d_SetConeAngles, ds3d_SetConeOrientation, ds3d_SetConeOutsideVolume,
            ds3d_SetMaxDistance, ds3d_SetMinDistance, ds3d_SetMode, ds3d_SetBPosition,
            ds3d_SetBVelocity
        };
        static const int k3dPops[21] = {
            12, 4, 4, 8,
            12, 8, 8, 8,
            8, 8, 8, 8,
            12, 16, 20, 12,
            12, 12, 12, 20,
            20
        };
        g_vt_3dbuf = ds_vtable_build("IDirectSound3DBuffer", k3dNames, k3dFns, k3dPops, 21u);

        static const char* const kNotNames[4] = {
            "QueryInterface", "AddRef", "Release", "SetNotificationPositions"
        };
        static const usm_shim_fn kNotFns[4] = {
            notify_QueryInterface, com_AddRef, ds_obj_Release, notify_SetNotificationPositions
        };
        static const int kNotPops[4] = { 12, 4, 4, 12 };
        g_vt_notify = ds_vtable_build("IDirectSoundNotify", kNotNames, kNotFns, kNotPops, 4u);
    }
    if (!g_vt_ds || !g_vt_buf || !g_vt_listener || !g_vt_3dbuf || !g_vt_notify) {
        rc_log("[DSOUND-SPU] ERROR: vtable construction failed\n");
        return 0;
    }

    if (!__atomic_load_n(&g_mixer_started, __ATOMIC_ACQUIRE)) {
        __atomic_store_n(&g_mixer_started, 1, __ATOMIC_RELEASE);
        __atomic_store_n(&g_mixer_stop, 0, __ATOMIC_RELEASE);
        sys_ppu_thread_t tid = 0;
        s32 rc = sysThreadCreate(&tid, ds_mixer_thread, NULL, 1000, 65536u, THREAD_JOINABLE, "usm_dsound_mix");
        if (rc == 0) {
            g_mixer_tid = tid;
        } else {
            __atomic_store_n(&g_mixer_started, 0, __ATOMIC_RELEASE);
            rc_log("[DSOUND-SPU] sysThreadCreate failed: 0x%08x\n", (uint32_t)rc);
        }
    }
    return 1;
}

static void sh_DirectSoundCreate8(Ctx* c) {
    uint32_t ppds = DS_ARG(c, 1);
    if (!ppds || !usm_guest_ptr_valid(ppds, 4u)) {
        c->eax = DSERR_INVALIDPARAM;
        return;
    }
    ST32(ppds, 0u);
    if (!ds_ensure_vtables_and_mixer()) {
        c->eax = DSERR_GENERIC;
        return;
    }
    uint32_t obj = ds_com_new(g_vt_ds, 16u);
    if (!obj) {
        c->eax = DSERR_OUTOFMEMORY;
        return;
    }
    ST32(ppds, obj);
    rc_log("[DSOUND-SPU] DirectSoundCreate8 -> 0x%08x\n", obj);
    c->eax = DS_OK;
}

void dsound_spu_register_shims(void) {
    win32_shim_register("DSOUND.dll", "DirectSoundCreate8", sh_DirectSoundCreate8, 12);
    win32_shim_register("DSOUND.dll", "DirectSoundCreate",  sh_DirectSoundCreate8, 12);
    win32_shim_register("dsound.dll", "DirectSoundCreate8", sh_DirectSoundCreate8, 12);
    win32_shim_register("dsound.dll", "DirectSoundCreate",  sh_DirectSoundCreate8, 12);
}

void dsound_spu_shutdown(void) {
    if (__atomic_load_n(&g_mixer_started, __ATOMIC_ACQUIRE)) {
        __atomic_store_n(&g_mixer_stop, 1, __ATOMIC_RELEASE);
        u64 retval = 0ull;
        sysThreadJoin(g_mixer_tid, &retval);
        g_mixer_tid = 0;
        __atomic_store_n(&g_mixer_started, 0, __ATOMIC_RELEASE);
    }
    if (__atomic_load_n(&g_mix_mtx_ready, __ATOMIC_ACQUIRE)) {
        __atomic_store_n(&g_mix_mtx_ready, 0, __ATOMIC_RELEASE);
        sysMutexDestroy(g_mix_mtx);
    }
}

void dsound_spu_get_stats(UsmAudioStats* out) {
    if (!out) return;
    memset(out, 0, sizeof(*out));
    out->mixer_active  = __atomic_load_n(&g_mixer_started, __ATOMIC_ACQUIRE);
    out->xdr_pcm_bytes = g_xdr_pcm_bytes;
    out->dry_underruns = g_waits;
    out->libaudio_late = __atomic_load_n(&g_libaudio_late, __ATOMIC_RELAXED);
    out->blocks_mixed  = __atomic_load_n(&g_blocks_mixed, __ATOMIC_RELAXED);
    out->init_errors   = g_init_errors;

    ds_lock();
    for (uint32_t i = 0u; i < DS_MAX_BUFS; i++) {
        if (!g_bufs[i].in_use) continue;
        out->total_buffers++;
        if (g_bufs[i].playing) {
            out->playing_voices++;
            if (g_bufs[i].stream) out->streaming_voices++;
        }
    }
    ds_unlock();
}
