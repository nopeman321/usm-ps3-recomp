/* Hardware Telemetry, Flight Recorder & Watchdog Subsystem for PS3HEN
 *
 * Designed for real PS3HEN / GameOS hardware debugging where no ProDG/TTY debugger
 * is attached:
 *   - Immediate unbuffered LV2 log writes to /dev_hdd0/tmp/usm_boot.log
 *     (rotates previous run to /dev_hdd0/tmp/usm_boot.prev.log on boot and at 4 MiB).
 *   - Live diagnostic snapshot in /dev_hdd0/tmp/usm_diag.txt (updated periodically).
 *   - Crash / stall / trap snapshot in /dev_hdd0/tmp/usm_crash.txt.
 *   - Per-thread execution & synchronization wait tracking (detects deadlocks/stalls).
 *   - Flight recorder ring buffer (last 64 key events + last 48 log lines).
 *   - Unimplemented stub hit counter & missing-file deduplication tracker.
 *   - Optional non-blocking LAN UDP telemetry streamer (via telemetry.cfg: udp=1).
 *   - Safe guest pointer validation helper for shims (prevents silent LV2 DSI crashes).
 */
#pragma once

#include <stdarg.h>
#include <stdint.h>
#include <sys/thread.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Ctx Ctx;

/* Boot / runtime lifecycle phases */
typedef enum UsmBootPhase {
    USM_PHASE_BOOT_INIT = 0,
    USM_PHASE_ARENA_RESERVE,
    USM_PHASE_HANDLE_ICALL_INIT,
    USM_PHASE_VIDEO_QUERY,
    USM_PHASE_SELFTEST,
    USM_PHASE_PE_LOAD,
    USM_PHASE_WIN32_INIT,
    USM_PHASE_GUEST_ENTRY,
    USM_PHASE_D3D9_CREATE,
    USM_PHASE_RSX_INIT,
    USM_PHASE_FIRST_PRESENT,
    USM_PHASE_RUNNING,
    USM_PHASE_TRAP,
    USM_PHASE_STALL,
    USM_PHASE_SHUTDOWN
} UsmBootPhase;

/* Per-thread wait state for deadlock/hang attribution */
typedef enum UsmWaitKind {
    USM_WAIT_NONE = 0,
    USM_WAIT_CRITSEC,
    USM_WAIT_EVENT,
    USM_WAIT_MUTEX,
    USM_WAIT_SEMAPHORE,
    USM_WAIT_THREAD,
    USM_WAIT_MULTI,
    USM_WAIT_SLEEP,
    USM_WAIT_RSX_QUEUE,
    USM_WAIT_RSX_FLIP,
    USM_WAIT_FILE_IO
} UsmWaitKind;

/* Flight recorder event kinds */
typedef enum UsmTelemEventKind {
    USM_EV_PHASE = 0,
    USM_EV_SHIM_STUB,
    USM_EV_ICALL_MISS,
    USM_EV_FILE_OPEN,
    USM_EV_FILE_MISS,
    USM_EV_THREAD,
    USM_EV_RSX,
    USM_EV_AUDIO,
    USM_EV_TRAP,
    USM_EV_BAD_PTR,
    USM_EV_OOM
} UsmTelemEventKind;

/* Subsystem telemetry structs populated by respective shims */
typedef struct UsmHeapStats {
    uint32_t arena_total_bytes;
    uint32_t heap_total_bytes;
    uint32_t heap_used_bytes;
    uint32_t heap_peak_bytes;
    uint32_t perm_used_bytes;
    uint32_t perm_total_bytes;
    uint32_t alloc_count;
    uint32_t free_count;
    uint32_t oom_count;
} UsmHeapStats;

typedef struct UsmFsStats {
    uint32_t opens_ok;
    uint32_t opens_fail;
    uint32_t loose_hits;
    uint32_t find_calls;
    uint32_t read_calls;
    uint32_t write_calls;
    uint32_t read_errors;
    uint32_t write_errors;
    uint64_t bytes_read;
    uint64_t bytes_written;
} UsmFsStats;

typedef struct UsmAudioStats {
    int      mixer_active;
    uint32_t total_buffers;
    uint32_t playing_voices;
    uint32_t streaming_voices;
    uint32_t xdr_pcm_bytes;
    uint32_t dry_underruns;
    uint32_t libaudio_late;
    uint64_t blocks_mixed;
    uint32_t init_errors;
} UsmAudioStats;

typedef struct UsmNativePerf {
    float    tick_ms;
    float    build_ms;
    float    exec_ms;
    float    part_ms;
    float    anim_ms;
    float    ring_ms;
    uint32_t part_emitters;
    float    b_5218_ms;
    float    b_6750_ms;
    float    b_sort_ms;
    float    b_af0_ms;
    float    b_b50_1_ms;
    float    b_2b2_ms;
    float    b_b50_2_ms;
    float    b_ex0_ms;
    float    b_73e7_ms;
    float    ex_77d0_ms;
    uint32_t c_af0;
    uint32_t c_b50;
    uint32_t c_ex0;
} UsmNativePerf;

void native_perf_get_stats(UsmNativePerf* out);

typedef struct UsmInputStats {
    int      pad_inited;
    int      connected;
    int      active_port;
    uint32_t connected_mask;
    uint32_t poll_count;
    uint32_t empty_polls;
    int      overlay_captured;
    uint8_t  small_motor;
    uint8_t  large_motor;
    uint32_t combo_toggles;
} UsmInputStats;

typedef struct UsmRsxDiagStats {
    uint32_t queue_used_bytes;
    uint32_t queue_peak_bytes;
    uint32_t queue_flushes;
    uint32_t queue_stalls;
    uint32_t flip_waits;
    uint32_t flip_wait_us;
    uint32_t tex_evictions;
    uint32_t tex_alloc_fails;
    uint32_t staging_used_bytes;
    uint32_t staging_peak_bytes;
    uint32_t staging_ooms;
    uint32_t geo_ring_wraps;
    uint32_t fp_ring_wraps;
    uint32_t last_cmd_op;
    const char* rt_state;
    float    logic_ms;
    float    submit_ms;
    float    vconv_ms;
    float    skin_ms;
    float    q_wait_ms;
    float    rt_draw_ms;
    float    rt_skin_ms;
    float    rt_vconv_ms;
    uint32_t rt_skin_draws;
    float    present_ms;
    float    flip_wait_ms;
    uint32_t fp_s0_draws;
    uint32_t fp_s1_draws;
    uint32_t fp_full_draws;
} UsmRsxDiagStats;

typedef struct UsmTelemConfig {
    int      hud_enabled;
    int      udp_enabled;
    char     udp_ip[32];
    uint16_t udp_port;
    int      verbose_fs;
    int      verbose_stubs;
    int      home_guard;     /* 1 = ignore SYSUTIL_EXIT_GAME (Home/Quit con choque accidental) */
    int      rsx_diag_alpha_test_off; /* DIAGNOSTICO (E4), default 0: fuerza alpha test OFF en draws Mode 0 */
    int      rsx_diag_blend_off;      /* DIAGNOSTICO (E4), default 0: fuerza blend OFF (neutro ONE/ZERO) en draws Mode 0 */
    int      vsync_override;          /* -1 = runtime default, 0 = HSYNC/off, 1 = VSYNC/on */
    int      fps_cap_override;        /* -1 = runtime default, 0 = uncapped, 30/60/120 */
    int      fp_variants;             /* A/B flag (A1.1): 0 = force FULL, 1 = S0/S1/FULL/POST */
    int      native_dxt;              /* A/B flag (A1.2): 0 = SW decode, 1 = RSX native DXT */
    int      tile_zcull;              /* A/B flag (A3):   0 = linear, 1 = Tiled + ZCull */
    int      vp_skin;                 /* A/B flag (A3):   0 = PPU skin, 1 = usm_vp_skin.vpa */
    float    poly_offset_scale;       /* D3D9 DEPTHBIAS -> RSX units scale (default 2^24 = one D24 step) */
    int      fog_enabled;             /* DIAGNOSTICO: 1 = fog on (default), 0 = fog disabled */
    int      rsx_ps1_diag;            /* DIAGNOSTICO PS#1: 0=off, 1..8=canales, 9=col0, 10=t0, 11=t2, 12=t1, 13=t3, 14=col0*t0, 15=col0*t0*t2 */
} UsmTelemConfig;

/* Lifecycle & config */
void telemetry_init(void);
void telemetry_init_network_if_configured(void);
void telemetry_shutdown(void);
const UsmTelemConfig* telemetry_get_config(void);
int  telemetry_is_hud_enabled(void);
void telemetry_set_hud_enabled(int enabled);
void telemetry_toggle_hud(void);
int  telemetry_is_home_guard_enabled(void);
int  telemetry_rsx_diag_alpha_test_off(void);
int  telemetry_rsx_diag_blend_off(void);
int  telemetry_get_vsync_override(void);
int  telemetry_get_fps_cap_override(void);
int  telemetry_get_fp_variants(void);
int  telemetry_get_native_dxt(void);
int  telemetry_get_tile_zcull(void);
int  telemetry_get_vp_skin(void);
float telemetry_get_poly_offset_scale(void);
int  telemetry_get_fog_enabled(void);
int  telemetry_get_rsx_ps1_diag(void);

/* Logging (thread-safe, unbuffered LV2 write + ring buffer + optional UDP) */
uint64_t telemetry_elapsed_ms(void);
void telemetry_log_vprintf(const char* fmt, va_list ap);
void telemetry_log(const char* fmt, ...);

/* Phase & flight recorder */
void telemetry_set_phase(UsmBootPhase phase, const char* detail);
UsmBootPhase telemetry_get_phase(void);
const char* telemetry_phase_name(UsmBootPhase phase);
void telemetry_record_event(UsmTelemEventKind kind, uint32_t addr, uint32_t caller, const char* tag);

/* Per-thread tracking */
/* Lock-free per-thread call trace.  Each PPU thread owns one slot and writes
 * only its own cache line from the generated indirect-call path (main.c
 * usm_note_call); the watchdog reads all slots with atomic loads.  This
 * replaces the shared volatile g_usm_last_* / g_usm_icall_count stores that
 * every indirect call used to perform. */
typedef struct UsmThreadTrace {
    volatile uint32_t call_count;
    volatile uint32_t last_guest_fn;
    volatile uint32_t last_caller;
    const char* last_shim;
} UsmThreadTrace;

extern __thread UsmThreadTrace* g_usm_tls_trace;

void telemetry_thread_register(sys_ppu_thread_t ppu_tid, uint32_t win32_tid, const char* role, uint32_t entry_addr);
void telemetry_thread_unregister(sys_ppu_thread_t ppu_tid);
void telemetry_thread_set_call(uint32_t guest_fn, uint32_t caller, const char* shim_name);
/* Sum per-thread call counters (monotonic across thread exit) and return the
 * most recently active thread's guest function / caller. */
void telemetry_get_call_summary(uint32_t* out_icalls, uint32_t* out_last_fn, uint32_t* out_last_caller);
void telemetry_thread_enter_wait(UsmWaitKind kind, uint32_t target_addr, uint32_t handle, const char* label);
void telemetry_thread_leave_wait(void);

/* Stub & missing-file & unresolved-icall diagnostics */
void telemetry_record_stub_hit(const char* dll, const char* name, int pops, uint32_t caller);
void telemetry_record_icall_miss(uint32_t target, uint32_t caller);
void telemetry_record_fs_open(const char* win_path, const char* ps3_path, int ok, int is_loose, uint64_t size);
void telemetry_record_fs_io(int is_write, uint64_t bytes, int err);
void telemetry_record_fs_find(void);

/* Guest pointer validation helper for shims (safe against NULL / out-of-arena DSI) */
int  usm_guest_ptr_valid(uint32_t guest_addr, uint32_t size);
int  usm_check_guest_ptr(Ctx* c, uint32_t guest_addr, uint32_t size, const char* site);

/* Periodic monitor & snapshot dumps */
void telemetry_emit_heartbeat(uint32_t hb_idx, uint32_t icalls, uint32_t shims,
                              uint32_t last_guest_fn, uint32_t last_caller, const char* last_shim);
void telemetry_dump_snapshot(const char* path, const char* reason);
void telemetry_on_trap(Ctx* c, uint32_t at, const char* why);
void telemetry_on_stall(uint32_t stall_sec, uint32_t icalls, uint32_t shims,
                        uint32_t last_guest_fn, uint32_t last_caller, const char* last_shim);

/* Weakly implemented subsystem stat providers (overridden by shims) */
void win32_get_heap_stats(UsmHeapStats* out);
void dsound_spu_get_stats(UsmAudioStats* out);
void dinput_ds3_get_stats(UsmInputStats* out);
void d3d9_rsx_get_diag_stats(UsmRsxDiagStats* out);
void handle_table_get_stats(uint32_t* out_active, uint32_t* out_peak, uint32_t* out_alloc_fails);
void icall_get_stats(uint32_t* out_calls, uint32_t* out_hits, uint32_t* out_misses, uint32_t* out_unresolved);

#ifdef __cplusplus
}
#endif
