/* Hardware Telemetry, Flight Recorder & Watchdog Subsystem for PS3HEN */
#include "telemetry.h"

#include <ctype.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>

#include <ppu-lv2.h>
#include <sys/file.h>
#include <sys/mutex.h>
#include <sys/thread.h>
#include <sys/systime.h>

#ifdef USM_ENABLE_UDP_TELEMETRY
#include <arpa/inet.h>
#include <fcntl.h>
#include <net/net.h>
#include <net/netctl.h>
#include <netinet/in.h>
#include <sys/socket.h>
#include <sys/time.h>
#include <sysmodule/sysmodule.h>
#include <unistd.h>
extern int closesocket(int s);
#endif

#include "recomp/rt.h"
#include "shims/d3d9_rsx.h"

#define USM_LOG_PATH       "/dev_hdd0/tmp/usm_boot.log"
#define USM_LOG_PREV_PATH  "/dev_hdd0/tmp/usm_boot.prev.log"
#define USM_DIAG_PATH      "/dev_hdd0/tmp/usm_diag.txt"
#define USM_CRASH_PATH     "/dev_hdd0/tmp/usm_crash.txt"
#define USM_CFG_PATH_USR   "/dev_hdd0/game/USM000001/USRDIR/telemetry.cfg"
#define USM_CFG_PATH_TMP   "/dev_hdd0/tmp/usm_telemetry.cfg"

#define USM_LOG_ROTATE_BYTES (4u * 1024u * 1024u)
#define MAX_TELEM_THREADS    24u
#define MAX_TELEM_EVENTS     64u
#define MAX_TELEM_LINES      48u
#define MAX_STUB_RECORDS     128u
#define MAX_MISSING_FILES    64u
#define ONE_MIB_F            (1024.0 * 1024.0)

typedef struct TelemThreadSlot {
    int              in_use;
    sys_ppu_thread_t ppu_tid;
    uint32_t         win32_tid;
    char             role[24];
    uint32_t         entry_addr;
    UsmWaitKind      wait_kind;
    uint32_t         wait_target;
    uint32_t         wait_handle;
    char             wait_label[32];
    uint64_t         wait_since_tb;
    UsmThreadTrace   trace;
} TelemThreadSlot;

typedef struct TelemEvent {
    uint64_t          elapsed_ms;
    uint32_t          tid32;
    UsmTelemEventKind kind;
    uint32_t          addr;
    uint32_t          caller;
    char              tag[64];
} TelemEvent;

typedef struct StubRecord {
    int      in_use;
    char     dll[24];
    char     name[64];
    int      pops;
    uint32_t hits;
    uint32_t first_caller;
    uint32_t last_caller;
} StubRecord;

static sys_mutex_t g_telem_mtx;
static int         g_telem_mtx_ok = 0;
static int         g_telem_inited = 0;
static int         g_telem_closing = 0;
static uint64_t    g_telem_tb0    = 0ull;
static uint32_t    g_log_bytes    = 0u;
static s32         g_log_fd       = -1;

static volatile int          g_phase = (int)USM_PHASE_BOOT_INIT;
static char                  g_phase_detail[64] = "boot";
/* home_guard defaults OFF: PS/Home -> Quit (SYSUTIL_EXIT_GAME) must always be
 * able to return to the XMB. The opt-in guard only exists for diagnostic runs
 * that explicitly request it in telemetry.cfg (home_guard=1). */
static UsmTelemConfig        g_cfg = { 1, 0, "255.255.255.255", 9999u, 0, 0, 0, 0, 0, -1, -1, 1, 1, 0, 1, 16777216.0f, 1, 0 };

static TelemThreadSlot g_tthreads[MAX_TELEM_THREADS];
static __thread TelemThreadSlot* g_tls_telem_slot = NULL;
__thread UsmThreadTrace* g_usm_tls_trace = NULL;
static uint32_t        g_retired_calls = 0u;
static TelemEvent      g_events[MAX_TELEM_EVENTS];
static uint32_t        g_event_head = 0u;
static uint32_t        g_event_total = 0u;

static char            g_recent_lines[MAX_TELEM_LINES][160];
static uint32_t        g_line_head  = 0u;
static uint32_t        g_line_total = 0u;

static StubRecord      g_stubs[MAX_STUB_RECORDS];
static uint32_t        g_stub_distinct = 0u;
static uint32_t        g_stub_total_hits = 0u;

static char            g_missing_files[MAX_MISSING_FILES][96];
static uint32_t        g_missing_count = 0u;
static uint32_t        g_missing_overflow = 0u;
static UsmFsStats      g_fs_stats;

static uint32_t        g_last_miss_target = 0u;
static uint32_t        g_last_miss_caller = 0u;
static uint32_t        g_icall_miss_logged = 0u;

#ifdef USM_ENABLE_UDP_TELEMETRY
static int             g_udp_sock = -1;
static int             g_udp_ready = 0;
static int             g_net_mod_loaded = 0;
static int             g_net_inited = 0;
static struct sockaddr_in g_udp_dest;
#endif

static inline uint64_t read_tb(void) {
    uint64_t tb;
    __asm__ volatile("mftb %0" : "=r"(tb));
    return tb;
}

uint64_t telemetry_elapsed_ms(void) {
    if (g_telem_tb0 == 0ull) return 0ull;
    return (read_tb() - g_telem_tb0) / 79800ull;
}

static void tlock(void) {
    if (g_telem_mtx_ok) sysMutexLock(g_telem_mtx, 0);
}

static void tunlock(void) {
    if (g_telem_mtx_ok) sysMutexUnlock(g_telem_mtx);
}

static uint32_t current_tid32(void) {
    sys_ppu_thread_t tid = 0;
    sysThreadGetId(&tid);
    return (uint32_t)(tid & 0xFFFFFFFFu);
}

const char* telemetry_phase_name(UsmBootPhase phase) {
    switch (phase) {
        case USM_PHASE_BOOT_INIT:         return "BOOT_INIT";
        case USM_PHASE_ARENA_RESERVE:     return "ARENA_RESERVE";
        case USM_PHASE_HANDLE_ICALL_INIT: return "HANDLE_ICALL_INIT";
        case USM_PHASE_VIDEO_QUERY:       return "VIDEO_QUERY";
        case USM_PHASE_SELFTEST:          return "SELFTEST";
        case USM_PHASE_PE_LOAD:           return "PE_LOAD";
        case USM_PHASE_WIN32_INIT:        return "WIN32_INIT";
        case USM_PHASE_GUEST_ENTRY:       return "GUEST_ENTRY";
        case USM_PHASE_D3D9_CREATE:       return "D3D9_CREATE";
        case USM_PHASE_RSX_INIT:          return "RSX_INIT";
        case USM_PHASE_FIRST_PRESENT:     return "FIRST_PRESENT";
        case USM_PHASE_RUNNING:           return "RUNNING";
        case USM_PHASE_TRAP:              return "TRAP";
        case USM_PHASE_STALL:             return "STALL";
        case USM_PHASE_SHUTDOWN:          return "SHUTDOWN";
        default:                          return "UNKNOWN";
    }
}

static const char* wait_kind_name(UsmWaitKind k) {
    switch (k) {
        case USM_WAIT_NONE:      return "RUN";
        case USM_WAIT_CRITSEC:   return "CS";
        case USM_WAIT_EVENT:     return "EVT";
        case USM_WAIT_MUTEX:     return "MTX";
        case USM_WAIT_SEMAPHORE: return "SEM";
        case USM_WAIT_THREAD:    return "THR";
        case USM_WAIT_MULTI:     return "MULTI";
        case USM_WAIT_SLEEP:     return "SLEEP";
        case USM_WAIT_RSX_QUEUE: return "RSX_Q";
        case USM_WAIT_RSX_FLIP:  return "RSX_FLIP";
        case USM_WAIT_FILE_IO:   return "FILE_IO";
        default:                 return "WAIT";
    }
}

static const char* ev_kind_name(UsmTelemEventKind k) {
    switch (k) {
        case USM_EV_PHASE:      return "PHASE";
        case USM_EV_SHIM_STUB:  return "STUB";
        case USM_EV_ICALL_MISS: return "ICALL_MISS";
        case USM_EV_FILE_OPEN:  return "FS_OPEN";
        case USM_EV_FILE_MISS:  return "FS_MISS";
        case USM_EV_THREAD:     return "THREAD";
        case USM_EV_RSX:        return "RSX";
        case USM_EV_AUDIO:      return "AUDIO";
        case USM_EV_TRAP:       return "TRAP";
        case USM_EV_BAD_PTR:    return "BAD_PTR";
        case USM_EV_OOM:        return "OOM";
        default:                return "EV";
    }
}

static void lv2_write_fd_full(s32 fd, const char* data, size_t len) {
    if (fd < 0 || !data || len == 0u) return;
    size_t off = 0u;
    while (off < len) {
        u64 written = 0;
        if (sysLv2FsWrite(fd, data + off, (u64)(len - off), &written) != 0 || written == 0) {
            break;
        }
        off += (size_t)written;
    }
}

static void lv2_write_file_full(const char* path, const char* data, size_t len, int append) {
    if (!path || !data || len == 0u) return;
    s32 fd = -1;
    s32 flags = append ? (SYS_O_WRONLY | SYS_O_CREAT | SYS_O_APPEND)
                       : (SYS_O_WRONLY | SYS_O_CREAT | SYS_O_TRUNC);
    if (sysLv2FsOpen(path, flags, &fd, 0666, NULL, 0) != 0 || fd < 0) {
        return;
    }
    lv2_write_fd_full(fd, data, len);
    sysLv2FsClose(fd);
}

static void load_cfg_file(const char* path) {
    sysFSStat st;
    memset(&st, 0, sizeof(st));
    if (sysLv2FsStat(path, &st) != 0 || st.st_size <= 0 || st.st_size > 8192) {
        return;
    }
    s32 fd = -1;
    if (sysLv2FsOpen(path, SYS_O_RDONLY, &fd, 0, NULL, 0) != 0 || fd < 0) {
        return;
    }
    /* The game accepts configs up to 8192 bytes; parse the whole file rather
     * than silently ignoring keys past the first 1023 bytes. */
    char buf[8193];
    size_t to_read = (size_t)st.st_size;
    if (to_read >= sizeof(buf)) to_read = sizeof(buf) - 1u;
    u64 got = 0;
    if (sysLv2FsRead(fd, buf, (u64)to_read, &got) == 0 && got > 0) {
        buf[got] = '\0';
        char* p = buf;
        while (*p) {
            char* nl = strchr(p, '\n');
            if (nl) *nl = '\0';
            char* eq = strchr(p, '=');
            if (eq) {
                *eq = '\0';
                char* key = p;
                char* val = eq + 1;
                while (*key == ' ' || *key == '\t' || *key == '\r') key++;
                while (*val == ' ' || *val == '\t' || *val == '\r') val++;
                size_t vl = strlen(val);
                while (vl > 0 && (val[vl - 1] == '\r' || val[vl - 1] == ' ' || val[vl - 1] == '\t')) {
                    val[--vl] = '\0';
                }
                if (strcasecmp(key, "hud") == 0) {
                    g_cfg.hud_enabled = (atoi(val) != 0) ? 1 : 0;
                } else if (strcasecmp(key, "udp") == 0) {
                    g_cfg.udp_enabled = (atoi(val) != 0) ? 1 : 0;
                } else if (strcasecmp(key, "udp_ip") == 0 && val[0]) {
                    snprintf(g_cfg.udp_ip, sizeof(g_cfg.udp_ip), "%s", val);
                } else if (strcasecmp(key, "udp_port") == 0) {
                    int pt = atoi(val);
                    if (pt > 0 && pt <= 65535) g_cfg.udp_port = (uint16_t)pt;
                } else if (strcasecmp(key, "verbose_fs") == 0) {
                    g_cfg.verbose_fs = (atoi(val) != 0) ? 1 : 0;
                } else if (strcasecmp(key, "verbose_stubs") == 0) {
                    g_cfg.verbose_stubs = (atoi(val) != 0) ? 1 : 0;
                } else if (strcasecmp(key, "home_guard") == 0) {
                    g_cfg.home_guard = (atoi(val) != 0) ? 1 : 0;
                } else if (strcasecmp(key, "rsx_diag_alpha_test_off") == 0) {
                    /* Diagnostico E4 (solo shim con overrides RSX): default 0. */
                    g_cfg.rsx_diag_alpha_test_off = (atoi(val) != 0) ? 1 : 0;
                } else if (strcasecmp(key, "rsx_diag_blend_off") == 0) {
                    /* Diagnostico E4/S0 (solo shim con overrides RSX): default 0.
                     * 1=blend_off, 2=skip S0 bl=1 DXT3, 3=skip all S0 bl=1, 4=skip additive 5/2,
                     * 5=skip S2, 6=skip WATER, 7=skip S2+WATER, 8=skip S1, 9=skip FULL, 10=skip S0,
                     * 11=skip WATER st1=11 (PS#1), 12=skip WATER st1=10 (PS#8),
                     * 13=skip WATER st1=9 (PS#18/#24), 14=skip WATER st1=13 (PS#53/#54),
                     * 15=skip WATER st1=0 (other) */
                    int v = atoi(val);
                    g_cfg.rsx_diag_blend_off = (v >= 0 && v <= 15) ? v : 0;
                } else if (strcasecmp(key, "vsync") == 0) {
                    int v = atoi(val);
                    g_cfg.vsync_override = (v < 0) ? -1 : (v ? 1 : 0);
                } else if (strcasecmp(key, "fps_cap") == 0) {
                    int fc = atoi(val);
                    g_cfg.fps_cap_override = (fc < 0) ? -1 : fc;
                } else if (strcasecmp(key, "fp_variants") == 0) {
                    g_cfg.fp_variants = (atoi(val) != 0) ? 1 : 0;
                } else if (strcasecmp(key, "native_dxt") == 0) {
                    g_cfg.native_dxt = (atoi(val) != 0) ? 1 : 0;
                } else if (strcasecmp(key, "tile_zcull") == 0) {
                    g_cfg.tile_zcull = (atoi(val) != 0) ? 1 : 0;
                } else if (strcasecmp(key, "vp_skin") == 0) {
                    g_cfg.vp_skin = (atoi(val) != 0) ? 1 : 0;
                } else if (strcasecmp(key, "poly_offset_scale") == 0) {
                    float v = (float)atof(val);
                    g_cfg.poly_offset_scale = (v > 0.0f && v < 1e9f) ? v : 16777216.0f;
                } else if (strcasecmp(key, "fog_enabled") == 0) {
                    g_cfg.fog_enabled = (atoi(val) != 0) ? 1 : 0;
                } else if (strcasecmp(key, "rsx_ps1_diag") == 0) {
                    int v = atoi(val);
                    g_cfg.rsx_ps1_diag = (v >= 0 && v <= 15) ? v : 0;
                }
            }
            if (!nl) break;
            p = nl + 1;
        }
    }
    sysLv2FsClose(fd);
}

static void udp_send_str(const char* msg, size_t len) {
#ifdef USM_ENABLE_UDP_TELEMETRY
    if (!g_udp_ready || g_udp_sock < 0 || !msg || len == 0u) return;
    if (len > 1400u) len = 1400u;
#ifdef MSG_DONTWAIT
    int flags = MSG_DONTWAIT;
#else
    int flags = 0;
#endif
    (void)sendto(g_udp_sock, msg, len, flags,
                 (const struct sockaddr*)&g_udp_dest, sizeof(g_udp_dest));
#else
    (void)msg;
    (void)len;
#endif
}

static void rotate_boot_log_locked(void) {
    sysFSStat st;
    memset(&st, 0, sizeof(st));
    if (sysLv2FsStat(USM_LOG_PATH, &st) == 0 && st.st_size > 0) {
        sysLv2FsUnlink(USM_LOG_PREV_PATH);
        sysLv2FsRename(USM_LOG_PATH, USM_LOG_PREV_PATH);
    }
    g_log_bytes = 0u;
}

void telemetry_init(void) {
    if (g_telem_inited) return;
    g_telem_tb0 = read_tb();

    sys_mutex_attr_t attr;
    sysMutexAttrInitialize(attr);
    if (sysMutexCreate(&g_telem_mtx, &attr) == 0) {
        g_telem_mtx_ok = 1;
    }

    memset(g_tthreads, 0, sizeof(g_tthreads));
    memset(g_events, 0, sizeof(g_events));
    memset(g_recent_lines, 0, sizeof(g_recent_lines));
    memset(g_stubs, 0, sizeof(g_stubs));
    memset(g_missing_files, 0, sizeof(g_missing_files));
    memset(&g_fs_stats, 0, sizeof(g_fs_stats));

    load_cfg_file(USM_CFG_PATH_USR);
    load_cfg_file(USM_CFG_PATH_TMP);

    rotate_boot_log_locked();
    if (sysLv2FsOpen(USM_LOG_PATH, SYS_O_WRONLY | SYS_O_CREAT | SYS_O_TRUNC, &g_log_fd, 0666, NULL, 0) != 0) {
        g_log_fd = -1;
    }
    const char banner[] =
        "=== USM-PS3 Boot & HEN Hardware Telemetry Log (TITLE_ID=USM000001) ===\n";
    if (g_log_fd >= 0) {
        lv2_write_fd_full(g_log_fd, banner, sizeof(banner) - 1u);
    }
    g_log_bytes = (uint32_t)(sizeof(banner) - 1u);

    g_telem_inited = 1;
    telemetry_log("telem: initialized (hud=%d udp=%d target=%s:%u verbose_fs=%d fp_var=%d native_dxt=%d tile_zcull=%d vp_skin=%d)\n",
                  g_cfg.hud_enabled, g_cfg.udp_enabled, g_cfg.udp_ip,
                  (unsigned)g_cfg.udp_port, g_cfg.verbose_fs,
                  g_cfg.fp_variants, g_cfg.native_dxt, g_cfg.tile_zcull, g_cfg.vp_skin);
    if (g_cfg.rsx_diag_alpha_test_off || g_cfg.rsx_diag_blend_off) {
        /* Solo aparece cuando el shim diagnostico tiene overrides activos:
         * con flags a 0 el log de arranque es identico al de la baseline. */
        telemetry_log("rsx_diag: alpha_test_off=%d blend_off=%d (solo draws Mode 0; depth/cmask intactos)\n",
                      g_cfg.rsx_diag_alpha_test_off, g_cfg.rsx_diag_blend_off);
    }
}

void telemetry_init_network_if_configured(void) {
#ifdef USM_ENABLE_UDP_TELEMETRY
    if (!g_cfg.udp_enabled || g_udp_ready) return;

    if (sysModuleLoad(SYSMODULE_NET) == 0) {
        g_net_mod_loaded = 1;
    }
    if (netInitialize() < 0) {
        telemetry_log("telem: netInitialize() failed; UDP telemetry disabled\n");
        return;
    }
    g_net_inited = 1;

    int sock = socket(AF_INET, SOCK_DGRAM, 0);
    if (sock < 0) {
        telemetry_log("telem: UDP socket() failed\n");
        netDeinitialize();
        g_net_inited = 0;
        if (g_net_mod_loaded) {
            sysModuleUnload(SYSMODULE_NET);
            g_net_mod_loaded = 0;
        }
        return;
    }
#ifdef SO_SNDTIMEO
    {
        struct timeval tv;
        tv.tv_sec  = 0;
        tv.tv_usec = 50000;
        (void)setsockopt(sock, SOL_SOCKET, SO_SNDTIMEO, &tv, sizeof(tv));
    }
#endif
#ifdef SO_BROADCAST
    {
        int bcast = 1;
        (void)setsockopt(sock, SOL_SOCKET, SO_BROADCAST, &bcast, sizeof(bcast));
    }
#endif
#ifdef SO_NBIO
    {
        int nb = 1;
        (void)setsockopt(sock, SOL_SOCKET, SO_NBIO, &nb, sizeof(nb));
    }
#elif defined(O_NONBLOCK)
    {
        int fl = fcntl(sock, F_GETFL, 0);
        if (fl >= 0) (void)fcntl(sock, F_SETFL, fl | O_NONBLOCK);
    }
#endif

    memset(&g_udp_dest, 0, sizeof(g_udp_dest));
    g_udp_dest.sin_family = AF_INET;
    g_udp_dest.sin_port   = htons(g_cfg.udp_port);
    if (inet_aton(g_cfg.udp_ip, &g_udp_dest.sin_addr) == 0) {
        g_udp_dest.sin_addr.s_addr = htonl(INADDR_BROADCAST);
    }

    g_udp_sock  = sock;
    g_udp_ready = 1;
    telemetry_log("telem: UDP telemetry active -> %s:%u\n", g_cfg.udp_ip, (unsigned)g_cfg.udp_port);
#endif
}

void telemetry_shutdown(void) {
    /* Idempotent: only the first caller performs the teardown. */
    if (__atomic_exchange_n(&g_telem_closing, 1, __ATOMIC_ACQ_REL)) {
        return;
    }
    telemetry_set_phase(USM_PHASE_SHUTDOWN, "clean shutdown");
    telemetry_dump_snapshot(USM_DIAG_PATH, "SHUTDOWN");
    tlock();
    if (g_log_fd >= 0) {
        sysLv2FsFsync(g_log_fd);
        sysLv2FsClose(g_log_fd);
        g_log_fd = -1;
    }
#ifdef USM_ENABLE_UDP_TELEMETRY
    if (g_udp_sock >= 0) {
        closesocket(g_udp_sock);
        g_udp_sock = -1;
    }
    g_udp_ready = 0;
#endif
    tunlock();
#ifdef USM_ENABLE_UDP_TELEMETRY
    if (g_net_inited) {
        netDeinitialize();
        g_net_inited = 0;
    }
    if (g_net_mod_loaded) {
        sysModuleUnload(SYSMODULE_NET);
        g_net_mod_loaded = 0;
    }
#endif
    __atomic_store_n(&g_telem_closing, 2, __ATOMIC_RELEASE);
    /* Deliberately keep g_telem_mtx alive: other PPU threads may be blocked on
     * it or enter telemetry_log() while the process tears down.  Destroying the
     * LV2 mutex under a waiter is a use-after-free; the object dies with the
     * process.  telemetry_log_vprintf()/tlock() still reference it safely. */
}

const UsmTelemConfig* telemetry_get_config(void) { return &g_cfg; }
int  telemetry_is_hud_enabled(void) { return __atomic_load_n(&g_cfg.hud_enabled, __ATOMIC_RELAXED); }
void telemetry_set_hud_enabled(int enabled) { __atomic_store_n(&g_cfg.hud_enabled, enabled ? 1 : 0, __ATOMIC_RELAXED); }
void telemetry_toggle_hud(void) { __atomic_xor_fetch(&g_cfg.hud_enabled, 1, __ATOMIC_RELAXED); }
int  telemetry_is_home_guard_enabled(void) { return __atomic_load_n(&g_cfg.home_guard, __ATOMIC_ACQUIRE); }
int  telemetry_rsx_diag_alpha_test_off(void) { return __atomic_load_n(&g_cfg.rsx_diag_alpha_test_off, __ATOMIC_ACQUIRE); }
int  telemetry_rsx_diag_blend_off(void) { return __atomic_load_n(&g_cfg.rsx_diag_blend_off, __ATOMIC_ACQUIRE); }
int  telemetry_get_vsync_override(void) { return __atomic_load_n(&g_cfg.vsync_override, __ATOMIC_ACQUIRE); }
int  telemetry_get_fps_cap_override(void) { return __atomic_load_n(&g_cfg.fps_cap_override, __ATOMIC_ACQUIRE); }
int  telemetry_get_fp_variants(void) { return __atomic_load_n(&g_cfg.fp_variants, __ATOMIC_ACQUIRE); }
int  telemetry_get_native_dxt(void) { return __atomic_load_n(&g_cfg.native_dxt, __ATOMIC_ACQUIRE); }
int  telemetry_get_tile_zcull(void) { return __atomic_load_n(&g_cfg.tile_zcull, __ATOMIC_ACQUIRE); }
int  telemetry_get_vp_skin(void) { return __atomic_load_n(&g_cfg.vp_skin, __ATOMIC_ACQUIRE); }
float telemetry_get_poly_offset_scale(void) {
    float v = 0.0f;
    __atomic_load(&g_cfg.poly_offset_scale, &v, __ATOMIC_ACQUIRE);
    return v;
}
int  telemetry_get_fog_enabled(void) { return __atomic_load_n(&g_cfg.fog_enabled, __ATOMIC_ACQUIRE); }
int  telemetry_get_rsx_ps1_diag(void) { return __atomic_load_n(&g_cfg.rsx_ps1_diag, __ATOMIC_ACQUIRE); }

void telemetry_log_vprintf(const char* fmt, va_list ap) {
    if (!fmt || __atomic_load_n(&g_telem_closing, __ATOMIC_ACQUIRE) == 2) return;
    /* Heartbeat lines expand to ~600+ chars (61 conversions); 512 truncated
     * the tail (np=... and part of perf=) on every emit. */
    char msg[1024];
    char line[1152];
    int mlen = vsnprintf(msg, sizeof(msg), fmt, ap);
    if (mlen <= 0) return;

    uint64_t ms = telemetry_elapsed_ms();
    uint32_t tid = current_tid32();
    int llen = snprintf(line, sizeof(line), "[%7llu ms][%04x] %s",
                        (unsigned long long)ms, (unsigned)(tid & 0xFFFFu), msg);
    if (llen <= 0) return;
    if ((size_t)llen >= sizeof(line)) {
        llen = (int)(sizeof(line) - 1u);
    }

    tlock();
    if (g_log_bytes + (uint32_t)llen > USM_LOG_ROTATE_BYTES) {
        if (g_log_fd >= 0) {
            sysLv2FsClose(g_log_fd);
            g_log_fd = -1;
        }
        rotate_boot_log_locked();
        if (sysLv2FsOpen(USM_LOG_PATH, SYS_O_WRONLY | SYS_O_CREAT | SYS_O_TRUNC, &g_log_fd, 0666, NULL, 0) != 0) {
            g_log_fd = -1;
        }
        const char hdr[] = "=== USM-PS3 Boot Log (rotated) ===\n";
        if (g_log_fd >= 0) {
            lv2_write_fd_full(g_log_fd, hdr, sizeof(hdr) - 1u);
        }
        g_log_bytes = (uint32_t)(sizeof(hdr) - 1u);
    }
    if (g_log_fd >= 0) {
        lv2_write_fd_full(g_log_fd, line, (size_t)llen);
    }
    g_log_bytes += (uint32_t)llen;

    char* dst = g_recent_lines[g_line_head];
    const size_t dcap = sizeof(g_recent_lines[0]);
    int copied = snprintf(dst, dcap, "%s", line);
    if (copied > 0) {
        size_t clen = ((size_t)copied < dcap) ? (size_t)copied : (dcap - 1u);
        if (dst[clen - 1u] != '\n') {
            if (clen < dcap - 1u) {
                dst[clen] = '\n';
                dst[clen + 1u] = '\0';
            } else {
                dst[dcap - 2u] = '\n';
                dst[dcap - 1u] = '\0';
            }
        }
    }
    g_line_head = (g_line_head + 1u) % MAX_TELEM_LINES;
    g_line_total++;

    udp_send_str(line, (size_t)llen);
    tunlock();
}

void telemetry_log(const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    telemetry_log_vprintf(fmt, ap);
    va_end(ap);
}

static void record_event_locked(UsmTelemEventKind kind, uint32_t addr, uint32_t caller, const char* tag) {
    TelemEvent* ev = &g_events[g_event_head];
    ev->elapsed_ms = telemetry_elapsed_ms();
    ev->tid32      = current_tid32();
    ev->kind       = kind;
    ev->addr       = addr;
    ev->caller     = caller;
    snprintf(ev->tag, sizeof(ev->tag), "%s", tag ? tag : "");
    g_event_head = (g_event_head + 1u) % MAX_TELEM_EVENTS;
    g_event_total++;
}

void telemetry_record_event(UsmTelemEventKind kind, uint32_t addr, uint32_t caller, const char* tag) {
    tlock();
    record_event_locked(kind, addr, caller, tag);
    tunlock();
}

void telemetry_set_phase(UsmBootPhase phase, const char* detail) {
    __atomic_store_n(&g_phase, (int)phase, __ATOMIC_RELEASE);
    tlock();
    snprintf(g_phase_detail, sizeof(g_phase_detail), "%s", detail ? detail : "");
    record_event_locked(USM_EV_PHASE, (uint32_t)phase, 0u,
                        detail ? detail : telemetry_phase_name(phase));
    tunlock();
    telemetry_log("phase: -> %s (%s)\n", telemetry_phase_name(phase), detail ? detail : "");
}

UsmBootPhase telemetry_get_phase(void) {
    return (UsmBootPhase)__atomic_load_n(&g_phase, __ATOMIC_ACQUIRE);
}

/* ---- Per-thread registration & live call/wait tracking ---- */
static TelemThreadSlot* find_or_alloc_thread_locked(sys_ppu_thread_t tid) {
    TelemThreadSlot* free_slot = NULL;
    for (uint32_t i = 0u; i < MAX_TELEM_THREADS; i++) {
        if (g_tthreads[i].in_use && g_tthreads[i].ppu_tid == tid) {
            return &g_tthreads[i];
        }
        if (!g_tthreads[i].in_use && !free_slot) {
            free_slot = &g_tthreads[i];
        }
    }
    if (free_slot) {
        memset(free_slot, 0, sizeof(*free_slot));
        free_slot->in_use  = 1;
        free_slot->ppu_tid = tid;
        snprintf(free_slot->role, sizeof(free_slot->role), "ppu_%04x",
                 (unsigned)(tid & 0xFFFFu));
    }
    return free_slot;
}

void telemetry_thread_register(sys_ppu_thread_t ppu_tid, uint32_t win32_tid, const char* role, uint32_t entry_addr) {
    sys_ppu_thread_t self_tid = 0;
    sysThreadGetId(&self_tid);
    if (ppu_tid == 0) ppu_tid = self_tid;
    tlock();
    TelemThreadSlot* s = find_or_alloc_thread_locked(ppu_tid);
    if (s) {
        s->win32_tid  = win32_tid;
        s->entry_addr = entry_addr;
        if (role && role[0]) {
            snprintf(s->role, sizeof(s->role), "%s", role);
        }
        record_event_locked(USM_EV_THREAD, entry_addr, win32_tid, s->role);
        if (ppu_tid == self_tid) {
            g_tls_telem_slot = s;
            g_usm_tls_trace   = &s->trace;
        }
    }
    tunlock();
}

void telemetry_thread_unregister(sys_ppu_thread_t ppu_tid) {
    sys_ppu_thread_t self_tid = 0;
    sysThreadGetId(&self_tid);
    if (ppu_tid == 0) ppu_tid = self_tid;
    if (ppu_tid == self_tid) {
        g_tls_telem_slot = NULL;
        g_usm_tls_trace   = NULL;
    }
    tlock();
    for (uint32_t i = 0u; i < MAX_TELEM_THREADS; i++) {
        if (g_tthreads[i].in_use && g_tthreads[i].ppu_tid == ppu_tid) {
            g_retired_calls += __atomic_load_n(&g_tthreads[i].trace.call_count, __ATOMIC_RELAXED);
            g_tthreads[i].trace.call_count = 0u;
            g_tthreads[i].in_use = 0;
            break;
        }
    }
    tunlock();
}

void telemetry_thread_set_call(uint32_t guest_fn, uint32_t caller, const char* shim_name) {
    UsmThreadTrace* tr = g_usm_tls_trace;
    if (!tr) return;
    if (guest_fn)  __atomic_store_n(&tr->last_guest_fn, guest_fn, __ATOMIC_RELAXED);
    if (caller)    __atomic_store_n(&tr->last_caller, caller, __ATOMIC_RELAXED);
    if (shim_name) __atomic_store_n(&tr->last_shim, shim_name, __ATOMIC_RELAXED);
}

void telemetry_get_call_summary(uint32_t* out_icalls, uint32_t* out_last_fn, uint32_t* out_last_caller) {
    uint32_t total = __atomic_load_n(&g_retired_calls, __ATOMIC_RELAXED);
    uint32_t last_fn = 0u, last_caller = 0u;
    uint32_t best_calls = 0u;
    for (uint32_t i = 0u; i < MAX_TELEM_THREADS; i++) {
        TelemThreadSlot* s = &g_tthreads[i];
        if (!s->in_use) continue;
        uint32_t calls = __atomic_load_n(&s->trace.call_count, __ATOMIC_RELAXED);
        total += calls;
        uint32_t fn = __atomic_load_n(&s->trace.last_guest_fn, __ATOMIC_RELAXED);
        if (fn == 0u) continue;
        /* Sample the busiest registered thread: a good "where is the guest now"
         * attribution without any cross-thread shared write in the hot path. */
        if (last_fn == 0u || calls >= best_calls) {
            last_fn = fn;
            last_caller = __atomic_load_n(&s->trace.last_caller, __ATOMIC_RELAXED);
            best_calls = calls;
        }
    }
    if (out_icalls)     *out_icalls     = total;
    if (out_last_fn)    *out_last_fn    = last_fn;
    if (out_last_caller) *out_last_caller = last_caller;
}

void telemetry_thread_enter_wait(UsmWaitKind kind, uint32_t target_addr, uint32_t handle, const char* label) {
    TelemThreadSlot* s = g_tls_telem_slot;
    if (!s) return;
    __atomic_store_n(&s->wait_kind, kind, __ATOMIC_RELAXED);
    __atomic_store_n(&s->wait_target, target_addr, __ATOMIC_RELAXED);
    __atomic_store_n(&s->wait_handle, handle, __ATOMIC_RELAXED);
    __atomic_store_n(&s->wait_since_tb, read_tb(), __ATOMIC_RELAXED);
    if (label) {
        size_t i = 0u;
        while (i + 1u < sizeof(s->wait_label) && label[i] != '\0') {
            s->wait_label[i] = label[i];
            i++;
        }
        s->wait_label[i] = '\0';
    } else {
        s->wait_label[0] = '\0';
    }
}

void telemetry_thread_leave_wait(void) {
    TelemThreadSlot* s = g_tls_telem_slot;
    if (!s) return;
    __atomic_store_n(&s->wait_kind, USM_WAIT_NONE, __ATOMIC_RELAXED);
    __atomic_store_n(&s->wait_target, 0u, __ATOMIC_RELAXED);
    __atomic_store_n(&s->wait_handle, 0u, __ATOMIC_RELAXED);
    __atomic_store_n(&s->wait_since_tb, 0ull, __ATOMIC_RELAXED);
    s->wait_label[0] = '\0';
}

/* ---- Stub, icall & FS diagnostics ---- */
void telemetry_record_stub_hit(const char* dll, const char* name, int pops, uint32_t caller) {
    int first_hit = 0;
    tlock();
    g_stub_total_hits++;
    StubRecord* found = NULL;
    for (uint32_t i = 0u; i < g_stub_distinct; i++) {
        if (strcmp(g_stubs[i].name, name ? name : "?") == 0 &&
            strcmp(g_stubs[i].dll, dll ? dll : "?") == 0) {
            found = &g_stubs[i];
            break;
        }
    }
    if (!found && g_stub_distinct < MAX_STUB_RECORDS) {
        found = &g_stubs[g_stub_distinct++];
        memset(found, 0, sizeof(*found));
        found->in_use = 1;
        snprintf(found->dll, sizeof(found->dll), "%s", dll ? dll : "?");
        snprintf(found->name, sizeof(found->name), "%s", name ? name : "?");
        found->pops         = pops;
        found->first_caller = caller;
        first_hit = 1;
    }
    if (found) {
        found->hits++;
        found->last_caller = caller;
    }
    if (first_hit) {
        char tag[64];
        snprintf(tag, sizeof(tag), "%s!%s", dll ? dll : "?", name ? name : "?");
        record_event_locked(USM_EV_SHIM_STUB, 0u, caller, tag);
    }
    tunlock();

    if (first_hit) {
        telemetry_log("shim STUB (first hit): %s!%s (pops=%d, caller=0x%08x)\n",
                      dll ? dll : "?", name ? name : "?", pops, caller);
    }
}

void telemetry_record_icall_miss(uint32_t target, uint32_t caller) {
    int should_log = 0;
    tlock();
    g_last_miss_target = target;
    g_last_miss_caller = caller;
    if (g_icall_miss_logged < 32u) {
        g_icall_miss_logged++;
        should_log = 1;
    }
    record_event_locked(USM_EV_ICALL_MISS, target, caller, "unresolved icall");
    tunlock();
    if (should_log) {
        telemetry_log("icall MISS: target=0x%08x caller=0x%08x\n", target, caller);
    }
}

static int str_ends_ci(const char* s, const char* suf) {
    if (!s || !suf) return 0;
    size_t ls = strlen(s), lf = strlen(suf);
    if (ls < lf) return 0;
    return strcasecmp(s + (ls - lf), suf) == 0;
}

void telemetry_record_fs_open(const char* win_path, const char* ps3_path, int ok, int is_loose, uint64_t size) {
    int log_miss = 0;
    int log_ok   = 0;
    int log_full = 0;
    tlock();
    if (ok) {
        g_fs_stats.opens_ok++;
        if (is_loose) g_fs_stats.loose_hits++;
        if (g_cfg.verbose_fs || is_loose ||
            str_ends_ci(win_path, ".pak") || str_ends_ci(win_path, ".ini") ||
            str_ends_ci(win_path, ".usm") || str_ends_ci(win_path, ".dat") ||
            str_ends_ci(win_path, ".bik") || str_ends_ci(win_path, ".exe")) {
            log_ok = 1;
            record_event_locked(USM_EV_FILE_OPEN, (uint32_t)size, is_loose ? 1u : 0u,
                                win_path ? win_path : ps3_path);
        }
    } else {
        g_fs_stats.opens_fail++;
        const char* key = win_path && win_path[0] ? win_path : (ps3_path ? ps3_path : "?");
        if (g_missing_count >= MAX_MISSING_FILES) {
            /* Table full: do not re-log every attempt for paths that do not fit.
             * Count the overflow for the snapshot and emit one notice. */
            uint32_t ov = g_missing_overflow++;
            if (ov == 0u) {
                log_full = 1;
            }
        } else {
            int seen = 0;
            for (uint32_t i = 0u; i < g_missing_count; i++) {
                if (strcasecmp(g_missing_files[i], key) == 0) {
                    seen = 1;
                    break;
                }
            }
            if (!seen) {
                snprintf(g_missing_files[g_missing_count++], sizeof(g_missing_files[0]), "%s", key);
                log_miss = 1;
                record_event_locked(USM_EV_FILE_MISS, 0u, 0u, key);
            }
        }
    }
    tunlock();

    if (log_ok) {
        telemetry_log("fs OPEN%s: '%s' -> '%s' (%llu B)\n",
                      is_loose ? "[MOD]" : "",
                      win_path ? win_path : "?",
                      ps3_path ? ps3_path : "?",
                      (unsigned long long)size);
    } else if (log_miss) {
        telemetry_log("fs MISS (first): '%s' (resolved '%s')\n",
                      win_path ? win_path : "?",
                      ps3_path ? ps3_path : "?");
    } else if (log_full) {
        telemetry_log("fs MISS: missing-file table full (%u entries); further first-miss logs suppressed\n",
                      (unsigned)MAX_MISSING_FILES);
    }
}

void telemetry_record_fs_io(int is_write, uint64_t bytes, int err) {
    if (is_write) {
        __atomic_fetch_add(&g_fs_stats.write_calls, 1u, __ATOMIC_RELAXED);
        __atomic_fetch_add(&g_fs_stats.bytes_written, bytes, __ATOMIC_RELAXED);
        if (err) __atomic_fetch_add(&g_fs_stats.write_errors, 1u, __ATOMIC_RELAXED);
    } else {
        __atomic_fetch_add(&g_fs_stats.read_calls, 1u, __ATOMIC_RELAXED);
        __atomic_fetch_add(&g_fs_stats.bytes_read, bytes, __ATOMIC_RELAXED);
        if (err) __atomic_fetch_add(&g_fs_stats.read_errors, 1u, __ATOMIC_RELAXED);
    }
}

void telemetry_record_fs_find(void) {
    __atomic_fetch_add(&g_fs_stats.find_calls, 1u, __ATOMIC_RELAXED);
}

/* ---- Guest pointer safety guard for shims ---- */
int usm_guest_ptr_valid(uint32_t guest_addr, uint32_t size) {
    if (!g_mem_base || g_mem_size == 0u) return 0;
    if (guest_addr < GUEST_BASE) return 0;
    uint64_t off = (uint64_t)guest_addr - (uint64_t)GUEST_BASE;
    if (off >= (uint64_t)g_mem_size) return 0;
    if (off + (uint64_t)size > (uint64_t)g_mem_size) return 0;
    return 1;
}

int usm_check_guest_ptr(Ctx* c, uint32_t guest_addr, uint32_t size, const char* site) {
    if (usm_guest_ptr_valid(guest_addr, size)) {
        return 1;
    }
    uint32_t caller = (c && usm_guest_ptr_valid(c->esp, 4u)) ? LD32(c->esp) : 0u;
    telemetry_record_event(USM_EV_BAD_PTR, guest_addr, caller, site ? site : "bad_ptr");
    telemetry_log("BAD_PTR [%s]: addr=0x%08x size=%u (valid 0x%08x..0x%08x) caller=0x%08x\n",
                  site ? site : "?", guest_addr, size,
                  GUEST_BASE, GUEST_BASE + g_mem_size, caller);
    return 0;
}

/* ---- Weak subsystem stat fallbacks ---- */
__attribute__((weak)) void win32_get_heap_stats(UsmHeapStats* out) {
    if (out) memset(out, 0, sizeof(*out));
}
__attribute__((weak)) void dsound_spu_get_stats(UsmAudioStats* out) {
    if (out) memset(out, 0, sizeof(*out));
}
__attribute__((weak)) void dinput_ds3_get_stats(UsmInputStats* out) {
    if (out) memset(out, 0, sizeof(*out));
}
__attribute__((weak)) void d3d9_rsx_get_diag_stats(UsmRsxDiagStats* out) {
    if (out) memset(out, 0, sizeof(*out));
}
__attribute__((weak)) void handle_table_get_stats(uint32_t* a, uint32_t* p, uint32_t* f) {
    if (a) *a = 0u;
    if (p) *p = 0u;
    if (f) *f = 0u;
}
__attribute__((weak)) void icall_get_stats(uint32_t* c, uint32_t* h, uint32_t* m, uint32_t* u) {
    if (c) *c = 0u;
    if (h) *h = 0u;
    if (m) *m = 0u;
    if (u) *u = 0u;
}

/* ---- Snapshot & Heartbeat Serialization ---- */
static void query_xdr_info(uint32_t* out_total, uint32_t* out_avail) {
    struct {
        u32 total;
        u32 avail;
    } mi = { 0u, 0u };
    s32 rc = 0;
    {
        lv2syscall1(352, (u64)(uintptr_t)&mi);
        rc = (s32)p1;
    }
    if (rc == 0) {
        if (out_total) *out_total = mi.total;
        if (out_avail) *out_avail = mi.avail;
    } else {
        if (out_total) *out_total = 0u;
        if (out_avail) *out_avail = 0u;
    }
}

void telemetry_emit_heartbeat(uint32_t hb_idx, uint32_t icalls, uint32_t shims,
                              uint32_t last_guest_fn, uint32_t last_caller, const char* last_shim) {
    UsmStats rsx;
    UsmRsxDiagStats rsxd;
    UsmHeapStats heap;
    UsmAudioStats aud;
    UsmInputStats inp;
    d3d9_rsx_get_stats(&rsx);
    d3d9_rsx_get_diag_stats(&rsxd);
    win32_get_heap_stats(&heap);
    dsound_spu_get_stats(&aud);
    dinput_ds3_get_stats(&inp);

    uint32_t xdr_tot = 0u, xdr_av = 0u;
    query_xdr_info(&xdr_tot, &xdr_av);
    double xdr_used  = (xdr_tot >= xdr_av) ? (double)(xdr_tot - xdr_av) / ONE_MIB_F : 0.0;
    double xdr_avail = (double)xdr_av / ONE_MIB_F;

    uint32_t h_act = 0u, h_peak = 0u, h_fail = 0u;
    handle_table_get_stats(&h_act, &h_peak, &h_fail);

    UsmNativePerf np;
    memset(&np, 0, sizeof(np));
    {
        extern void native_perf_get_stats(UsmNativePerf* out) __attribute__((weak));
        if (native_perf_get_stats) native_perf_get_stats(&np);
    }

    telemetry_log(
        "hb[%u] ph=%s | f=%u %.1ffps(%.1fms ppu=%.1fms) %ux%u->%ux%u drw=%u tri=%u | "
        "vram=%.1fMB(rt=%.1f tex=%.1f geo=%.1f ev=%u qst=%u) | "
        "xdr=%.1f(av=%.1f) heap=%.1f/%.1f(pk=%.1f oom=%u) h=%u(pk=%u) | "
        "fs=ok:%u/fail:%u/mod:%u/rd:%.1fMB | aud=v:%u/%u dry:%u late:%u | pad=%d(p%d) | "
        "ic=%u sh=%u stubs=%u fn=0x%08x<-0x%08x(%s) | "
        "perf=lg:%.1fms(sub:%.1f vc:%.1f sk:%.1f qw:%.1f) rt:%.1fms(rsk:%.1f/%u rvc:%.1f fw:%.1f) fp=%u/%u/%u | "
        "np=tk:%.1f bd:%.1f ex:%.1f pt:%.1f(%u) an:%.1f rc:%.1f\n",
        hb_idx, telemetry_phase_name(telemetry_get_phase()),
        rsx.frame_count, (double)rsx.fps, (double)rsx.frame_ms, (double)rsx.ppu_render_ms,
        rsx.internal_w, rsx.internal_h, rsx.output_w, rsx.output_h,
        rsx.draws, rsx.triangles,
        (double)rsx.vram_total_bytes / ONE_MIB_F,
        (double)rsx.vram_rt_bytes / ONE_MIB_F,
        (double)rsx.vram_tex_bytes / ONE_MIB_F,
        (double)rsx.vram_geo_bytes / ONE_MIB_F,
        rsxd.tex_evictions, rsxd.queue_stalls,
        xdr_used, xdr_avail,
        (double)heap.heap_used_bytes / ONE_MIB_F, (double)heap.heap_total_bytes / ONE_MIB_F,
        (double)heap.heap_peak_bytes / ONE_MIB_F, heap.oom_count,
        h_act, h_peak,
        g_fs_stats.opens_ok, g_fs_stats.opens_fail, g_fs_stats.loose_hits,
        (double)g_fs_stats.bytes_read / ONE_MIB_F,
        aud.playing_voices, aud.total_buffers, aud.dry_underruns, aud.libaudio_late,
        inp.connected, inp.active_port,
        icalls, shims, g_stub_total_hits,
        last_guest_fn, last_caller, last_shim ? last_shim : "none",
        (double)rsxd.logic_ms, (double)rsxd.submit_ms, (double)rsxd.vconv_ms,
        (double)rsxd.skin_ms, (double)rsxd.q_wait_ms, (double)rsxd.rt_draw_ms,
        (double)rsxd.rt_skin_ms, rsxd.rt_skin_draws, (double)rsxd.rt_vconv_ms,
        (double)rsxd.flip_wait_ms,
        rsxd.fp_s0_draws, rsxd.fp_s1_draws, rsxd.fp_full_draws,
        (double)np.tick_ms, (double)np.build_ms, (double)np.exec_ms,
        (double)np.part_ms, np.part_emitters, (double)np.anim_ms, (double)np.ring_ms);
    telemetry_log(
        "m8[%u] bd=5218:%.2f 6750:%.2f srt:%.2f af0:%.2f/%u b1:%.2f 2b2:%.2f b2:%.2f/%u e0:%.2f/%u 73e7:%.2f ex77d:%.2f\n",
        hb_idx,
        (double)np.b_5218_ms, (double)np.b_6750_ms, (double)np.b_sort_ms,
        (double)np.b_af0_ms, np.c_af0, (double)np.b_b50_1_ms, (double)np.b_2b2_ms,
        (double)np.b_b50_2_ms, np.c_b50, (double)np.b_ex0_ms, np.c_ex0,
        (double)np.b_73e7_ms, (double)np.ex_77d0_ms);
    {
        extern void m10_prof_fmt(uint32_t grp, char* out, size_t cap) __attribute__((weak));
        extern volatile uint32_t g_m10_sk_dup_last, g_m10_sk_vtx_last, g_m10_sk_dvtx_last;
        char mb[260], me[180];
        mb[0] = '\0'; me[0] = '\0';
        if (m10_prof_fmt) { m10_prof_fmt(0u, mb, sizeof(mb)); m10_prof_fmt(1u, me, sizeof(me)); }
        telemetry_log("m10b[%u] %s\n", hb_idx, mb);
        telemetry_log("m10e[%u] skdup=%u/%u(dv=%u/%u) %s\n", hb_idx,
                      g_m10_sk_dup_last, rsxd.rt_skin_draws,
                      g_m10_sk_dvtx_last, g_m10_sk_vtx_last, me);
    }

    /* The diag snapshot rebuilds 16 KB and rewrites a file under the telemetry
     * mutex; do it on every early-boot heartbeat, then every other heartbeat
     * (10 s steady state).  Crash/stall/shutdown paths always dump. */
    if (hb_idx <= 6u || (hb_idx & 1u) == 0u) {
        telemetry_dump_snapshot(USM_DIAG_PATH, "HEARTBEAT");
    }
    if (hb_idx == 20u) {
        extern void win32_log_top_shims(void) __attribute__((weak));
        if (win32_log_top_shims) win32_log_top_shims();
    }
}

void telemetry_dump_snapshot(const char* path, const char* reason) {
    static char snap[16384];

    UsmStats rsx;
    UsmRsxDiagStats rsxd;
    UsmHeapStats heap;
    UsmAudioStats aud;
    UsmInputStats inp;
    d3d9_rsx_get_stats(&rsx);
    d3d9_rsx_get_diag_stats(&rsxd);
    win32_get_heap_stats(&heap);
    dsound_spu_get_stats(&aud);
    dinput_ds3_get_stats(&inp);

    uint32_t xdr_tot = 0u, xdr_av = 0u;
    query_xdr_info(&xdr_tot, &xdr_av);
    uint32_t h_act = 0u, h_peak = 0u, h_fail = 0u;
    handle_table_get_stats(&h_act, &h_peak, &h_fail);
    uint32_t ic_tot = 0u, ic_hit = 0u, ic_miss = 0u, ic_unres = 0u;
    icall_get_stats(&ic_tot, &ic_hit, &ic_miss, &ic_unres);

    tlock();
    size_t pos = 0u;
    const size_t cap = sizeof(snap);
    int n = 0;

    n = snprintf(snap + pos, cap - pos,
        "=== USM-PS3 HARDWARE DIAGNOSTIC SNAPSHOT ===\n"
        "Reason   : %s\n"
        "Uptime   : %llu ms\n"
        "Phase    : %s (%s)\n"
        "\n[MEMORY / XDR / ARENA / HANDLES]\n"
        "XDR      : total=%.2f MB  avail=%.2f MB  used=%.2f MB\n"
        "Arena    : %.2f MB (g_mem_base=%p)\n"
        "Heap     : used=%.2f MB / %.2f MB  peak=%.2f MB  allocs=%u  frees=%u  oom=%u\n"
        "Perm     : used=%u KB / %u KB\n"
        "Handles  : active=%u  peak=%u  alloc_fails=%u\n"
        "icall    : resolves=%u  cache_hits=%u  cache_misses=%u  unresolved=%u (last=0x%08x<-0x%08x)\n"
        "\n[GRAPHICS / D3D9 -> RSX]\n"
        "Display  : internal=%ux%u  output=%ux%u  frames=%u  fps=%.2f  frame_ms=%.2f  ppu_ms=%.2f\n"
        "Draws    : draws=%u  tris=%u  culled=%u  tex_uploads=%u\n"
        "VRAM     : total=%.2f MB (RT=%.2f  Tex=%.2f  Geo=%.2f)\n"
        "RSX Queue: used=%u B  peak=%u B  flushes=%u  stalls=%u  flip_waits=%u (%u us)\n"
        "RSX Rings: geo_wraps=%u  fp_wraps=%u  tex_evict=%u  tex_fail=%u\n"
        "Staging  : used=%u KB  peak=%u KB  oom=%u\n"
        "RSX State: %s (last_cmd=%u)\n"
        "Perf     : lg=%.2fms (sub=%.2f vc=%.2f sk=%.2f qw=%.2f)  rt_draw=%.2fms  pres=%.2fms  fw=%.2fms  fp=%u/%u/%u\n"
        "\n[AUDIO / DSOUND -> LIBAUDIO]\n"
        "Mixer    : active=%d  bufs=%u  playing=%u  streaming=%u  pcm=%.2f MB  blocks=%llu  dry=%u  late=%u  err=%u\n"
        "\n[INPUT / DINPUT -> DS3]\n"
        "Pad      : inited=%d  conn=%d  port=%d  mask=0x%x  polls=%u  empty=%u  overlay=%d  rumble=(%u,%u)\n"
        "\n[FILESYSTEM / LOOSE LOADER]\n"
        "FS       : opens_ok=%u  opens_fail=%u  loose_mod_hits=%u  finds=%u\n"
        "IO       : read=%.2f MB (%u calls, %u err)  write=%.2f MB (%u calls, %u err)\n",
        reason ? reason : "manual",
        (unsigned long long)telemetry_elapsed_ms(),
        telemetry_phase_name((UsmBootPhase)__atomic_load_n(&g_phase, __ATOMIC_ACQUIRE)),
        g_phase_detail,
        (double)xdr_tot / ONE_MIB_F, (double)xdr_av / ONE_MIB_F,
        (xdr_tot >= xdr_av) ? (double)(xdr_tot - xdr_av) / ONE_MIB_F : 0.0,
        (double)heap.arena_total_bytes / ONE_MIB_F, (void*)g_mem_base,
        (double)heap.heap_used_bytes / ONE_MIB_F, (double)heap.heap_total_bytes / ONE_MIB_F,
        (double)heap.heap_peak_bytes / ONE_MIB_F, heap.alloc_count, heap.free_count, heap.oom_count,
        heap.perm_used_bytes >> 10, heap.perm_total_bytes >> 10,
        h_act, h_peak, h_fail,
        ic_tot, ic_hit, ic_miss, ic_unres, g_last_miss_target, g_last_miss_caller,
        rsx.internal_w, rsx.internal_h, rsx.output_w, rsx.output_h,
        rsx.frame_count, (double)rsx.fps, (double)rsx.frame_ms, (double)rsx.ppu_render_ms,
        rsx.draws, rsx.triangles, rsx.culled_draws, rsx.texture_uploads,
        (double)rsx.vram_total_bytes / ONE_MIB_F, (double)rsx.vram_rt_bytes / ONE_MIB_F,
        (double)rsx.vram_tex_bytes / ONE_MIB_F, (double)rsx.vram_geo_bytes / ONE_MIB_F,
        rsxd.queue_used_bytes, rsxd.queue_peak_bytes, rsxd.queue_flushes, rsxd.queue_stalls,
        rsxd.flip_waits, rsxd.flip_wait_us,
        rsxd.geo_ring_wraps, rsxd.fp_ring_wraps, rsxd.tex_evictions, rsxd.tex_alloc_fails,
        rsxd.staging_used_bytes >> 10, rsxd.staging_peak_bytes >> 10, rsxd.staging_ooms,
        rsxd.rt_state ? rsxd.rt_state : "unknown", rsxd.last_cmd_op,
        (double)rsxd.logic_ms, (double)rsxd.submit_ms, (double)rsxd.vconv_ms,
        (double)rsxd.skin_ms, (double)rsxd.q_wait_ms, (double)rsxd.rt_draw_ms,
        (double)rsxd.present_ms, (double)rsxd.flip_wait_ms,
        rsxd.fp_s0_draws, rsxd.fp_s1_draws, rsxd.fp_full_draws,
        aud.mixer_active, aud.total_buffers, aud.playing_voices, aud.streaming_voices,
        (double)aud.xdr_pcm_bytes / ONE_MIB_F, (unsigned long long)aud.blocks_mixed,
        aud.dry_underruns, aud.libaudio_late, aud.init_errors,
        inp.pad_inited, inp.connected, inp.active_port, inp.connected_mask,
        inp.poll_count, inp.empty_polls, inp.overlay_captured,
        (unsigned)inp.small_motor, (unsigned)inp.large_motor,
        g_fs_stats.opens_ok, g_fs_stats.opens_fail, g_fs_stats.loose_hits, g_fs_stats.find_calls,
        (double)g_fs_stats.bytes_read / ONE_MIB_F, g_fs_stats.read_calls, g_fs_stats.read_errors,
        (double)g_fs_stats.bytes_written / ONE_MIB_F, g_fs_stats.write_calls, g_fs_stats.write_errors);
    if (n > 0) pos += ((size_t)n < cap - pos) ? (size_t)n : (cap - pos - 1u);

    /* Active threads & wait states */
    if (pos + 64u < cap) {
        n = snprintf(snap + pos, cap - pos, "\n[ACTIVE PPU/WIN32 THREADS]\n");
        if (n > 0) pos += ((size_t)n < cap - pos) ? (size_t)n : (cap - pos - 1u);
        uint64_t now_tb = read_tb();
        for (uint32_t i = 0u; i < MAX_TELEM_THREADS && pos + 160u < cap; i++) {
            const TelemThreadSlot* t = &g_tthreads[i];
            if (!t->in_use) continue;
            UsmWaitKind wk = __atomic_load_n(&t->wait_kind, __ATOMIC_RELAXED);
            uint64_t w_tb  = __atomic_load_n(&t->wait_since_tb, __ATOMIC_RELAXED);
            uint32_t w_h   = __atomic_load_n(&t->wait_handle, __ATOMIC_RELAXED);
            uint32_t w_tgt = __atomic_load_n(&t->wait_target, __ATOMIC_RELAXED);
            uint32_t l_fn  = __atomic_load_n(&t->trace.last_guest_fn, __ATOMIC_RELAXED);
            uint32_t l_clr = __atomic_load_n(&t->trace.last_caller, __ATOMIC_RELAXED);
            const char* l_shim = __atomic_load_n(&t->trace.last_shim, __ATOMIC_ACQUIRE);
            uint64_t wms = (wk != USM_WAIT_NONE && w_tb)
                         ? ((now_tb - w_tb) / 79800ull) : 0ull;
            n = snprintf(snap + pos, cap - pos,
                "  %-14s ppu=%08x w32=%2u state=%-8s wait_ms=%5llu h=%08x tgt=%08x(%s) "
                "fn=%08x<-%08x shim=%s\n",
                t->role, (unsigned)(t->ppu_tid & 0xFFFFFFFFu), t->win32_tid,
                wait_kind_name(wk), (unsigned long long)wms,
                w_h, w_tgt, t->wait_label,
                l_fn, l_clr, l_shim ? l_shim : "none");
            if (n > 0) pos += ((size_t)n < cap - pos) ? (size_t)n : (cap - pos - 1u);
        }
    }

    /* Top unimplemented stubs (top 16 by hit count) */
    if (pos + 64u < cap && g_stub_distinct > 0u) {
        n = snprintf(snap + pos, cap - pos,
            "\n[UNIMPLEMENTED STUBS: %u distinct / %u total hits]\n",
            g_stub_distinct, g_stub_total_hits);
        if (n > 0) pos += ((size_t)n < cap - pos) ? (size_t)n : (cap - pos - 1u);

        uint8_t used_idx[MAX_STUB_RECORDS];
        memset(used_idx, 0, sizeof(used_idx));
        uint32_t show = g_stub_distinct < 16u ? g_stub_distinct : 16u;
        for (uint32_t k = 0u; k < show && pos + 128u < cap; k++) {
            int best = -1;
            for (uint32_t i = 0u; i < g_stub_distinct; i++) {
                if (!used_idx[i] && (best < 0 || g_stubs[i].hits > g_stubs[best].hits)) {
                    best = (int)i;
                }
            }
            if (best < 0) break;
            used_idx[best] = 1u;
            const StubRecord* sr = &g_stubs[best];
            n = snprintf(snap + pos, cap - pos,
                "  %8u hits  %-14s!%-36s pops=%2d caller=%08x\n",
                sr->hits, sr->dll, sr->name, sr->pops, sr->last_caller);
            if (n > 0) pos += ((size_t)n < cap - pos) ? (size_t)n : (cap - pos - 1u);
        }
    }

    /* Missing files (up to 16) */
    if (pos + 64u < cap && g_missing_count > 0u) {
        n = snprintf(snap + pos, cap - pos, "\n[MISSING FILES (%u, table full=%u, suppressed=%u)]\n",
                     g_missing_count,
                     (g_missing_count >= MAX_MISSING_FILES) ? 1u : 0u, g_missing_overflow);
        if (n > 0) pos += ((size_t)n < cap - pos) ? (size_t)n : (cap - pos - 1u);
        uint32_t show = g_missing_count < 16u ? g_missing_count : 16u;
        for (uint32_t i = 0u; i < show && pos + 110u < cap; i++) {
            n = snprintf(snap + pos, cap - pos, "  %s\n", g_missing_files[i]);
            if (n > 0) pos += ((size_t)n < cap - pos) ? (size_t)n : (cap - pos - 1u);
        }
    }

    /* Flight recorder tail (last 24 events) */
    if (pos + 64u < cap && g_event_total > 0u) {
        n = snprintf(snap + pos, cap - pos, "\n[FLIGHT RECORDER (last events)]\n");
        if (n > 0) pos += ((size_t)n < cap - pos) ? (size_t)n : (cap - pos - 1u);
        uint32_t cnt = (g_event_total < 24u) ? g_event_total : 24u;
        uint32_t start = (g_event_head + MAX_TELEM_EVENTS - cnt) % MAX_TELEM_EVENTS;
        for (uint32_t i = 0u; i < cnt && pos + 128u < cap; i++) {
            const TelemEvent* ev = &g_events[(start + i) % MAX_TELEM_EVENTS];
            n = snprintf(snap + pos, cap - pos,
                "  [%7llu ms][%04x] %-10s addr=%08x clr=%08x %s\n",
                (unsigned long long)ev->elapsed_ms, (unsigned)(ev->tid32 & 0xFFFFu),
                ev_kind_name(ev->kind), ev->addr, ev->caller, ev->tag);
            if (n > 0) pos += ((size_t)n < cap - pos) ? (size_t)n : (cap - pos - 1u);
        }
    }

    /* Recent log lines tail (last 16 lines) */
    if (pos + 64u < cap && g_line_total > 0u) {
        n = snprintf(snap + pos, cap - pos, "\n[RECENT LOG TAIL]\n");
        if (n > 0) pos += ((size_t)n < cap - pos) ? (size_t)n : (cap - pos - 1u);
        uint32_t cnt = (g_line_total < 16u) ? g_line_total : 16u;
        uint32_t start = (g_line_head + MAX_TELEM_LINES - cnt) % MAX_TELEM_LINES;
        for (uint32_t i = 0u; i < cnt && pos + 170u < cap; i++) {
            n = snprintf(snap + pos, cap - pos, "  %s",
                         g_recent_lines[(start + i) % MAX_TELEM_LINES]);
            if (n > 0) pos += ((size_t)n < cap - pos) ? (size_t)n : (cap - pos - 1u);
        }
    }

    /* No per-snapshot Fsync: the boot log is fsync'd once in telemetry_shutdown();
     * snapshot files are closed (which flushes) by lv2_write_file_full(). */
    lv2_write_file_full(path ? path : USM_DIAG_PATH, snap, pos, 0);
    tunlock();
}

void telemetry_on_trap(Ctx* c, uint32_t at, const char* why) {
    telemetry_set_phase(USM_PHASE_TRAP, why ? why : "trap");
    uint32_t caller = (c && usm_guest_ptr_valid(c->esp, 4u)) ? LD32(c->esp) : 0u;
    telemetry_record_event(USM_EV_TRAP, at, caller, why ? why : "trap");
    telemetry_log("TRAP at 0x%08x (caller=0x%08x): %s\n", at, caller, why ? why : "unknown");
    if (c) {
        telemetry_log("  eax=%08x ecx=%08x edx=%08x ebx=%08x esp=%08x ebp=%08x esi=%08x edi=%08x\n",
                      c->eax, c->ecx, c->edx, c->ebx, c->esp, c->ebp, c->esi, c->edi);
    }
    telemetry_dump_snapshot(USM_CRASH_PATH, why ? why : "TRAP");
    telemetry_dump_snapshot(USM_DIAG_PATH,  why ? why : "TRAP");
}

void telemetry_on_stall(uint32_t stall_sec, uint32_t icalls, uint32_t shims,
                        uint32_t last_guest_fn, uint32_t last_caller, const char* last_shim) {
    char why[96];
    snprintf(why, sizeof(why), "WATCHDOG STALL (%us)", stall_sec);
    telemetry_record_event(USM_EV_TRAP, last_guest_fn, last_caller, why);
    telemetry_log("WATCHDOG STALL (%us): ph=%s ic=%u sh=%u fn=0x%08x<-0x%08x shim=%s\n",
                  stall_sec, telemetry_phase_name(telemetry_get_phase()),
                  icalls, shims, last_guest_fn, last_caller, last_shim ? last_shim : "none");
    telemetry_dump_snapshot(USM_CRASH_PATH, why);
    telemetry_dump_snapshot(USM_DIAG_PATH,  why);
}
