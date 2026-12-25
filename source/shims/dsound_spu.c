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

#define DSBCAPS_PRIMARYBUFFER 0x00000001u
#define DSBLOCK_FROMWRITECURSOR 0x00000001u
#define DSBLOCK_ENTIREBUFFER    0x00000002u
#define DSBPLAY_LOOPING         0x00000001u

#define DS_RATE             48000
#define DS_MAX_BUFS         512u
#define DS_DEFAULT_POPS_BYTES 0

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
    int64_t  fresh;
} DsBuf;

typedef struct {
    int      in_use;
    int      refs;
    uint32_t data_guest;
    uint32_t bytes;
} DsSharedData;

static DsBuf        g_bufs[DS_MAX_BUFS];
static DsSharedData g_drefs[DS_MAX_BUFS];
static uint32_t     g_xdr_pcm_bytes = 0u;
static uint32_t     g_waits = 0u;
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
    if (g_mix_mtx_ready) sysMutexLock(g_mix_mtx, 0);
}

static void ds_unlock(void) {
    if (g_mix_mtx_ready) sysMutexUnlock(g_mix_mtx);
}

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

static DsBuf* ds_buf_from_arg0(Ctx* c) {
    uint32_t obj = DS_ARG(c, 0);
    if (!obj) return NULL;
    uint32_t tok = LD32(obj + 8u);
    uint32_t idx = tok & 0x0FFFu;
    uint32_t gen = tok >> 12;
    if (idx >= DS_MAX_BUFS) return NULL;
    DsBuf* b = &g_bufs[idx];
    if (!b->in_use || b->gen != gen) return NULL;
    return b;
}

static uint32_t ds_frame_bytes(const DsBuf* b) {
    uint32_t fb = b->channels * (b->bits / 8u);
    return fb ? fb : 2u;
}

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

    static float acc[AUDIO_BLOCK_SAMPLES * 2];
    sys_event_t ev;

    while (!__atomic_load_n(&g_mixer_stop, __ATOMIC_ACQUIRE)) {
        s32 ev_rc = sysEventQueueReceive(evq, &ev, 50000);
        if (__atomic_load_n(&g_mixer_stop, __ATOMIC_ACQUIRE)) break;
        if (ev_rc != 0) continue;

        u64 cur_read = cfg.readIndex ? *(volatile u64*)(uintptr_t)cfg.readIndex : 0ull;
        u32 ridx = (u32)(cur_read % nblocks);
        u32 ahead = (write_idx + nblocks - ridx) % nblocks;
        if (ahead == 0u || ahead >= nblocks - 1u) {
            write_idx = (ridx + 2u) % nblocks;
        }

        for (u32 step_blk = 0u; step_blk < 2u; step_blk++) {
            ahead = (write_idx + nblocks - ridx) % nblocks;
            if (ahead >= 3u) break;

            memset(acc, 0, sizeof(acc));
            ds_lock();
            for (uint32_t i = 0u; i < DS_MAX_BUFS; i++) {
                DsBuf* b = &g_bufs[i];
                if (!b->in_use || !b->playing || !b->data_guest || !b->bytes) continue;

                uint32_t fb = ds_frame_bytes(b);
                uint32_t frames = b->bytes / fb;
                if (!frames) continue;

                const uint8_t* base = (const uint8_t*)RC_P(b->data_guest);
                uint64_t step_fp   = ((uint64_t)b->freq << 32) / (uint64_t)DS_RATE;
                uint64_t frames_fp = (uint64_t)frames << 32;

                int dry_this_block = 0;
                for (int s = 0; s < AUDIO_BLOCK_SAMPLES && b->playing; s++) {
                    if (b->stream && b->fresh <= 0) {
                        dry_this_block = 1;
                    } else {
                        uint32_t f = (uint32_t)(b->pos_fp >> 32);
                        if (f >= frames) f = frames - 1u;
                        const uint8_t* p = base + f * fb;

                        float l, r;
                        if (b->bits == 16u) {
                            int16_t s0 = (int16_t)((uint16_t)p[0] | ((uint16_t)p[1] << 8));
                            l = (float)s0 / 32768.0f;
                            if (b->channels == 2u) {
                                int16_t s1 = (int16_t)((uint16_t)p[2] | ((uint16_t)p[3] << 8));
                                r = (float)s1 / 32768.0f;
                            } else {
                                r = l;
                            }
                        } else {
                            l = ((float)p[0] - 128.0f) / 128.0f;
                            r = (b->channels == 2u) ? (((float)p[1] - 128.0f) / 128.0f) : l;
                        }

                        acc[2 * s]     += l * b->gl;
                        acc[2 * s + 1] += r * b->gr;
                    }

                    uint32_t before = (uint32_t)(b->pos_fp >> 32);
                    b->pos_fp += step_fp;
                    if (b->stream && b->fresh > 0) {
                        uint32_t after = (uint32_t)(b->pos_fp >> 32);
                        if (after > before) {
                            b->fresh -= (int64_t)(after - before) * (int64_t)fb;
                            if (b->fresh < 0) b->fresh = 0;
                        }
                    }
                    if (b->pos_fp >= frames_fp) {
                        if (b->looping) {
                            b->pos_fp -= frames_fp;
                            if (b->pos_fp >= frames_fp) b->pos_fp = 0ull;
                        } else {
                            b->playing = 0;
                            b->pos_fp = 0ull;
                        }
                    }
                }
                if (dry_this_block) {
                    if (!(g_waits++ & 2047u)) {
                        rc_log("[DSOUND-SPU] stream ran dry (%u times)\n", g_waits);
                    }
                }
            }
            ds_unlock();

            float* dst = (float*)(uintptr_t)cfg.audioDataStart + (size_t)write_idx * (size_t)(AUDIO_BLOCK_SAMPLES * 2);
            for (int s = 0; s < AUDIO_BLOCK_SAMPLES * 2; s++) {
                float v = acc[s];
                if (v > 1.0f) v = 1.0f;
                else if (v < -1.0f) v = -1.0f;
                dst[s] = v;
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
    if (!obj) { c->eax = 0u; return; }
    ds_lock();
    uint32_t rc = LD32(obj + 4u) + 1u;
    ST32(obj + 4u, rc);
    ds_unlock();
    c->eax = rc;
}

static void com_Release_simple(Ctx* c) {
    uint32_t obj = DS_ARG(c, 0);
    if (!obj) { c->eax = 0u; return; }
    ds_lock();
    uint32_t rc = LD32(obj + 4u);
    if (rc > 0u) rc--;
    ST32(obj + 4u, rc);
    ds_unlock();
    c->eax = rc;
}

static void com_QuerySelf(Ctx* c) {
    uint32_t obj = DS_ARG(c, 0);
    uint32_t out = DS_ARG(c, 2);
    if (out) ST32(out, obj);
    if (obj) {
        ds_lock();
        ST32(obj + 4u, LD32(obj + 4u) + 1u);
        ds_unlock();
    }
    c->eax = obj ? DS_OK : DSERR_INVALIDPARAM;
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
        if (obj) { rc = LD32(obj + 4u) + 1u; ST32(obj + 4u, rc); }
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
    rc = --b->ref;
    ST32(b->obj + 4u, rc);
    if (rc == 0u) {
        b->playing = 0;
        b->looping = 0;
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
        free_obj = b->obj;
        free_3d = b->obj3d;
        b->obj = 0u;
        b->obj3d = 0u;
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
    uint32_t pos_frames = (uint32_t)(b->pos_fp >> 32);
    ds_unlock();

    if (fl & DSBLOCK_ENTIREBUFFER) {
        off = 0u;
        n = bytes;
    }
    if (fl & DSBLOCK_FROMWRITECURSOR) {
        off = (pos_frames * fb + 1024u) % bytes;
    }
    if (n > bytes) n = bytes;
    off %= bytes;

    uint32_t first = (off + n <= bytes) ? n : (bytes - off);
    if (p1p) ST32(p1p, data_guest + off);
    if (n1p) ST32(n1p, first);
    if (p2p) ST32(p2p, (first < n) ? data_guest : 0u);
    if (n2p) ST32(n2p, n - first);
    c->eax = DS_OK;
}

static void b_Unlock(Ctx* c) {
    DsBuf* b = ds_buf_from_arg0(c);
    if (!b) { c->eax = DS_OK; return; }
    uint32_t n1 = DS_ARG(c, 2);
    uint32_t n2 = DS_ARG(c, 4);

    ds_lock();
    if (b->playing && b->looping && !b->stream) {
        b->stream = 1;
        if (g_stream_logs < 8u) {
            g_stream_logs++;
            rc_log("[DSOUND-SPU] detected streaming buffer (%u bytes)\n", b->bytes);
        }
    }
    b->fresh += (int64_t)n1 + (int64_t)n2;
    if (b->fresh > (int64_t)b->bytes) b->fresh = (int64_t)b->bytes;
    ds_unlock();
    c->eax = DS_OK;
}

static void b_Play(Ctx* c) {
    DsBuf* b = ds_buf_from_arg0(c);
    if (!b) { c->eax = DSERR_INVALIDCALL; return; }
    uint32_t flags = DS_ARG(c, 3);
    ds_lock();
    b->looping = (flags & DSBPLAY_LOOPING) ? 1 : 0;
    b->playing = 1;
    ds_unlock();
    c->eax = DS_OK;
}

static void b_Stop(Ctx* c) {
    DsBuf* b = ds_buf_from_arg0(c);
    if (b) {
        ds_lock();
        b->playing = 0;
        ds_unlock();
    }
    c->eax = DS_OK;
}

static void b_GetStatus(Ctx* c) {
    DsBuf* b = ds_buf_from_arg0(c);
    uint32_t out = DS_ARG(c, 1);
    uint32_t st = 0u;
    if (b) {
        ds_lock();
        st = b->playing ? (b->looping ? 5u : 1u) : 0u;
        ds_unlock();
    }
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
        if (pplay) ST32(pplay, 0u);
        if (pwrite) ST32(pwrite, 0u);
        c->eax = DS_OK;
        return;
    }
    uint32_t fb = ds_frame_bytes(b);
    uint32_t p = (uint32_t)(b->pos_fp >> 32) * fb;
    if (b->bytes) p %= b->bytes;
    uint32_t w = b->bytes ? ((p + 512u * fb) % b->bytes) : 0u;
    ds_unlock();
    if (pplay) ST32(pplay, p);
    if (pwrite) ST32(pwrite, w);
    c->eax = DS_OK;
}

static void b_SetCurrentPosition(Ctx* c) {
    uint32_t pos_bytes = DS_ARG(c, 1);
    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    if (b) {
        uint32_t fb = ds_frame_bytes(b);
        b->pos_fp = ((uint64_t)(pos_bytes / fb)) << 32;
        b->fresh = (int64_t)b->bytes;
    }
    ds_unlock();
    c->eax = DS_OK;
}

static void b_SetVolume(Ctx* c) {
    DsBuf* b = ds_buf_from_arg0(c);
    if (b) {
        ds_lock();
        b->vol = (int32_t)DS_ARG(c, 1);
        ds_update_gains(b);
        ds_unlock();
    }
    c->eax = DS_OK;
}

static void b_GetVolume(Ctx* c) {
    uint32_t out = DS_ARG(c, 1);
    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    uint32_t val = b ? (uint32_t)b->vol : 0u;
    ds_unlock();
    if (out) ST32(out, val);
    c->eax = DS_OK;
}

static void b_SetPan(Ctx* c) {
    DsBuf* b = ds_buf_from_arg0(c);
    if (b) {
        ds_lock();
        b->pan = (int32_t)DS_ARG(c, 1);
        ds_update_gains(b);
        ds_unlock();
    }
    c->eax = DS_OK;
}

static void b_GetPan(Ctx* c) {
    uint32_t out = DS_ARG(c, 1);
    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    uint32_t val = b ? (uint32_t)b->pan : 0u;
    ds_unlock();
    if (out) ST32(out, val);
    c->eax = DS_OK;
}

static void b_SetFrequency(Ctx* c) {
    DsBuf* b = ds_buf_from_arg0(c);
    if (b) {
        uint32_t f = DS_ARG(c, 1);
        ds_lock();
        b->freq = f ? f : b->base_freq;
        ds_unlock();
    }
    c->eax = DS_OK;
}

static void b_GetFrequency(Ctx* c) {
    uint32_t out = DS_ARG(c, 1);
    ds_lock();
    DsBuf* b = ds_buf_from_arg0(c);
    uint32_t val = b ? b->freq : 22050u;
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
    uint32_t bytes = b ? b->bytes : 0u;
    ds_unlock();
    if (caps) {
        ST32(caps + 4u, 0x000000E0u);
        ST32(caps + 8u, bytes);
    }
    c->eax = DS_OK;
}

static void b_SetFormat(Ctx* c) {
    DsBuf* b = ds_buf_from_arg0(c);
    uint32_t wfx = DS_ARG(c, 1);
    if (b && wfx) {
        uint16_t ch = LD16(wfx + 2u);
        uint32_t sr = LD32(wfx + 4u);
        uint16_t bits = LD16(wfx + 14u);
        ds_lock();
        if (ch == 1u || ch == 2u) b->channels = ch;
        if (sr >= 4000u && sr <= 96000u) b->base_freq = b->freq = sr;
        if (bits == 8u || bits == 16u) b->bits = bits;
        ds_unlock();
    }
    c->eax = DS_OK;
}

static void b_GetObjectInPath(Ctx* c) {
    uint32_t pp = DS_ARG(c, 4);
    if (pp) ST32(pp, 0u);
    c->eax = DSERR_NOTIMPL;
}

/* ---- IDirectSound3DListener / IDirectSound3DBuffer / IDirectSoundNotify ---- */
static uint32_t new_3d_obj(uint32_t vt, const uint32_t init[16]) {
    uint32_t o = ds_com_new(vt, 16u + 64u);
    for (uint32_t i = 0u; i < 16u; i++) {
        ST32(o + 16u + i * 4u, init[i]);
    }
    return o;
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
    uint32_t iid  = riid ? LD32(riid) : 0u;
    DsBuf* b = ds_buf_from_arg0(c);
    uint32_t out_obj = 0u;

    if (iid == 0x6825a449u || iid == 0x279afa85u || iid == 0x00000000u) {
        out_obj = DS_ARG(c, 0);
        if (b) {
            ds_lock();
            b->ref++;
            ST32(b->obj + 4u, b->ref);
            ds_unlock();
        }
    } else if (iid == 0x279afa84u) { /* IDirectSound3DListener */
        if (!g_listener_obj) {
            uint32_t init[16] = {
                64u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u,
                bits_of(1.0f), 0u, bits_of(1.0f), 0u,
                bits_of(1.0f), bits_of(1.0f), bits_of(1.0f)
            };
            g_listener_obj = new_3d_obj(g_vt_listener, init);
        } else {
            ds_lock();
            ST32(g_listener_obj + 4u, LD32(g_listener_obj + 4u) + 1u);
            ds_unlock();
        }
        out_obj = g_listener_obj;
    } else if (iid == 0x279afa86u) { /* IDirectSound3DBuffer */
        if (b && !b->obj3d) {
            uint32_t init[16] = {
                64u, 0u, 0u, 0u, 0u, 0u, 0u, 360u, 360u,
                0u, 0u, bits_of(1.0f), 0u,
                bits_of(1.0f), bits_of(1e9f), 0u
            };
            b->obj3d = new_3d_obj(g_vt_3dbuf, init);
        } else if (b && b->obj3d) {
            ds_lock();
            ST32(b->obj3d + 4u, LD32(b->obj3d + 4u) + 1u);
            ds_unlock();
        }
        out_obj = b ? b->obj3d : 0u;
    } else if (iid == 0xb0210783u) { /* IDirectSoundNotify */
        out_obj = ds_com_new(g_vt_notify, 16u);
    }

    if (!out_obj) {
        rc_log("[DSOUND-SPU] IDirectSoundBuffer8::QueryInterface unknown IID %08x\n", iid);
        if (ppv) ST32(ppv, 0u);
        c->eax = DSERR_NOINTERFACE;
        return;
    }
    if (ppv) ST32(ppv, out_obj);
    c->eax = DS_OK;
}

/* ---- Buffer Pool Allocation ---- */
static uint32_t ds_alloc_buf_obj(uint32_t data_guest, int dref_slot, uint32_t bytes,
                                 uint32_t freq, uint32_t ch, uint32_t bits) {
    ds_lock();
    int chosen = -1;
    for (uint32_t i = 0u; i < DS_MAX_BUFS; i++) {
        if (!g_bufs[i].in_use) { chosen = (int)i; break; }
    }
    if (chosen < 0) {
        for (uint32_t i = 0u; i < DS_MAX_BUFS; i++) {
            if (g_bufs[i].ref == 0u && !g_bufs[i].playing) {
                chosen = (int)i;
                break;
            }
        }
    }
    if (chosen < 0) {
        ds_unlock();
        rc_log("[DSOUND-SPU] ERROR: DS_MAX_BUFS (%u) exhausted!\n", DS_MAX_BUFS);
        return 0u;
    }

    DsBuf* b = &g_bufs[chosen];
    uint32_t old_obj = b->obj;
    uint32_t old_3d  = b->obj3d;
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
    ds_unlock();

    if (old_obj) win32_arena_free(old_obj);
    if (old_3d)  win32_arena_free(old_3d);

    uint32_t obj = ds_com_new(g_vt_buf, 16u);
    if (!obj) {
        ds_lock();
        if (dref_slot >= 0 && (uint32_t)dref_slot < DS_MAX_BUFS && g_drefs[dref_slot].refs > 0) {
            g_drefs[dref_slot].refs--;
        }
        b->in_use = 0;
        b->ref = 0u;
        b->dref_slot = -1;
        b->data_guest = 0u;
        b->bytes = 0u;
        ds_unlock();
        return 0u;
    }
    ST32(obj + 8u, (gen << 12) | (uint32_t)chosen);

    ds_lock();
    b->obj = obj;
    ds_unlock();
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
    if (slot >= 0 && g_xdr_pcm_bytes > DS_XDR_SOFT_WARN) {
        static int warned = 0;
        if (!warned) {
            warned = 1;
            rc_log("[DSOUND-SPU] WARNING: Guest PCM allocation reached %u KB\n",
                   g_xdr_pcm_bytes >> 10);
        }
    }
    ds_unlock();
    return slot;
}

/* ---- IDirectSound8 ---- */
static void ds_CreateSoundBuffer(Ctx* c) {
    uint32_t desc  = DS_ARG(c, 1);
    uint32_t ppbuf = DS_ARG(c, 2);
    if (!desc || !ppbuf) {
        c->eax = DSERR_INVALIDPARAM;
        return;
    }

    uint32_t flags = LD32(desc + 4u);
    uint32_t bytes = LD32(desc + 8u);
    uint32_t wfx   = LD32(desc + 16u);

    uint32_t ch = 2u, freq = 22050u, bits = 16u;
    if (wfx) {
        ch   = LD16(wfx + 2u);
        freq = LD32(wfx + 4u);
        bits = LD16(wfx + 14u);
    }

    uint32_t data_guest = 0u;
    int dref_slot = -1;
    if (flags & DSBCAPS_PRIMARYBUFFER) {
        bytes = 4096u;
    } else {
        uint32_t alloc_sz = bytes ? bytes : 16u;
        data_guest = win32_arena_calloc(1u, alloc_sz);
        if (!data_guest) {
            ST32(ppbuf, 0u);
            c->eax = DSERR_OUTOFMEMORY;
            return;
        }
        dref_slot = ds_alloc_dref_slot(data_guest, alloc_sz);
    }

    uint32_t obj = ds_alloc_buf_obj(data_guest, dref_slot, bytes, freq, ch, bits);
    if (!obj) {
        if (data_guest) {
            ds_lock();
            if (dref_slot >= 0) {
                g_drefs[dref_slot].in_use = 0;
                if (g_xdr_pcm_bytes >= g_drefs[dref_slot].bytes) {
                    g_xdr_pcm_bytes -= g_drefs[dref_slot].bytes;
                }
            }
            ds_unlock();
            win32_arena_free(data_guest);
        }
        ST32(ppbuf, 0u);
        c->eax = DSERR_OUTOFMEMORY;
        return;
    }

    ST32(ppbuf, obj);
    c->eax = DS_OK;
}

static void ds_DuplicateSoundBuffer(Ctx* c) {
    uint32_t src_obj = DS_ARG(c, 1);
    uint32_t ppdup   = DS_ARG(c, 2);
    if (!src_obj || !ppdup) { c->eax = DSERR_INVALIDPARAM; return; }

    uint32_t tok = LD32(src_obj + 8u);
    uint32_t idx = tok & 0x0FFFu;
    uint32_t gen = tok >> 12;

    ds_lock();
    if (idx >= DS_MAX_BUFS || !g_bufs[idx].in_use || g_bufs[idx].gen != gen) {
        ds_unlock();
        ST32(ppdup, 0u);
        c->eax = DSERR_INVALIDPARAM;
        return;
    }

    DsBuf* src = &g_bufs[idx];
    uint32_t data_guest = src->data_guest;
    int      dref_slot  = src->dref_slot;
    uint32_t bytes      = src->bytes;
    uint32_t base_freq  = src->base_freq;
    uint32_t channels   = src->channels;
    uint32_t bits       = src->bits;
    ds_unlock();

    uint32_t dup = ds_alloc_buf_obj(data_guest, dref_slot, bytes,
                                    base_freq, channels, bits);
    if (!dup) {
        ST32(ppdup, 0u);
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

static void ds_ensure_vtables_and_mixer(void) {
    if (!g_mix_mtx_ready) {
        sys_mutex_attr_t attr;
        sysMutexAttrInitialize(attr);
        if (sysMutexCreate(&g_mix_mtx, &attr) == 0) {
            g_mix_mtx_ready = 1;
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
            com_QuerySelf, com_AddRef, com_Release_simple, ds_CreateSoundBuffer,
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
            com_QuerySelf, com_AddRef, com_Release_simple, ds3d_GetAll,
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
            com_QuerySelf, com_AddRef, com_Release_simple, ds3d_GetAll,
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
            com_QuerySelf, com_AddRef, com_Release_simple, ds_ok
        };
        static const int kNotPops[4] = { 12, 4, 4, 12 };
        g_vt_notify = ds_vtable_build("IDirectSoundNotify", kNotNames, kNotFns, kNotPops, 4u);
    }

    if (!g_mixer_started) {
        g_mixer_started = 1;
        __atomic_store_n(&g_mixer_stop, 0, __ATOMIC_RELEASE);
        sys_ppu_thread_t tid = 0;
        s32 rc = sysThreadCreate(&tid, ds_mixer_thread, NULL, 1000, 65536u, THREAD_JOINABLE, "usm_dsound_mix");
        if (rc == 0) {
            g_mixer_tid = tid;
        } else {
            g_mixer_started = 0;
            rc_log("[DSOUND-SPU] sysThreadCreate failed: 0x%08x\n", (uint32_t)rc);
        }
    }
}

static void sh_DirectSoundCreate8(Ctx* c) {
    uint32_t ppds = DS_ARG(c, 1);
    ds_ensure_vtables_and_mixer();
    uint32_t obj = ds_com_new(g_vt_ds, 16u);
    if (ppds) ST32(ppds, obj);
    rc_log("[DSOUND-SPU] DirectSoundCreate8 -> 0x%08x\n", obj);
    c->eax = obj ? DS_OK : DSERR_OUTOFMEMORY;
}

void dsound_spu_register_shims(void) {
    win32_shim_register("DSOUND.dll", "DirectSoundCreate8", sh_DirectSoundCreate8, 12);
    win32_shim_register("DSOUND.dll", "DirectSoundCreate",  sh_DirectSoundCreate8, 12);
    win32_shim_register("dsound.dll", "DirectSoundCreate8", sh_DirectSoundCreate8, 12);
    win32_shim_register("dsound.dll", "DirectSoundCreate",  sh_DirectSoundCreate8, 12);
}

void dsound_spu_shutdown(void) {
    if (g_mixer_started) {
        __atomic_store_n(&g_mixer_stop, 1, __ATOMIC_RELEASE);
        u64 retval = 0ull;
        sysThreadJoin(g_mixer_tid, &retval);
        g_mixer_tid = 0;
        g_mixer_started = 0;
    }
    if (g_mix_mtx_ready) {
        g_mix_mtx_ready = 0;
        sysMutexDestroy(g_mix_mtx);
    }
}

void dsound_spu_get_stats(UsmAudioStats* out) {
    if (!out) return;
    memset(out, 0, sizeof(*out));
    out->mixer_active  = g_mixer_started;
    out->xdr_pcm_bytes = g_xdr_pcm_bytes;
    out->dry_underruns = g_waits;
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
