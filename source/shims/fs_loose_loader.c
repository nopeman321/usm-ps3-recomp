/* PlayStation 3 File System & Loose File Loader Shim (LV2 sysLv2Fs* + handle_table)
 *
 * Strict binary rule:
 *   - Original .PAK files remain 100% unmodified Little-Endian so recompiled x86 code reads
 *     all structures natively via LD16/LD32.
 *   - Before opening any asset inside /dev_hdd0/game/USM000001/USRDIR/ (including *.PAK under data/),
 *     when g_loose_loader_enabled != 0, this loader probes /dev_hdd0/game/USM000001/USRDIR/mods/
 *     first (preserving relative hierarchy and supporting case-insensitive PC path lookup).
 *   - All Win32 HANDLEs (file & FindFirstFile) live in handle_table (bit 31 = 0x80000000,
 *     USM_INVALID_HANDLE_VALUE = 0xFFFFFFFF).
 *   - All Win32 structs (WIN32_FIND_DATAA, BY_HANDLE_FILE_INFORMATION, OVERLAPPED) are written
 *     field-by-field with ST32 in Little-Endian.
 */
#include <ctype.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>

#include <sys/file.h>
#include <sys/mutex.h>
#include <sys/thread.h>

#include "recomp/rt.h"
#include "telemetry.h"
#include "shims/handle_table.h"

#define ARG(i) LD32(c->esp + 4u * (uint32_t)(i))

#define USM_USRDIR_ROOT "/dev_hdd0/game/USM000001/USRDIR"
#define USM_MODS_ROOT   "/dev_hdd0/game/USM000001/USRDIR/mods"
#define USM_MAX_PATH    512

#define WIN32_GENERIC_READ      0x80000000u
#define WIN32_GENERIC_WRITE     0x40000000u
#define WIN32_CREATE_NEW        1u
#define WIN32_CREATE_ALWAYS     2u
#define WIN32_OPEN_EXISTING     3u
#define WIN32_OPEN_ALWAYS       4u
#define WIN32_TRUNCATE_EXISTING 5u

#define WIN32_FILE_ATTR_DIRECTORY   0x00000010u
#define WIN32_FILE_ATTR_NORMAL      0x00000080u
#define WIN32_FILE_FLAG_OVERLAPPED  0x40000000u

#define WIN32_ERROR_FILE_NOT_FOUND  2u
#define WIN32_ERROR_PATH_NOT_FOUND  3u
#define WIN32_ERROR_NO_MORE_FILES   18u
#define WIN32_ERROR_HANDLE_EOF      38u
#define WIN32_ERROR_ALREADY_EXISTS  183u
#define WIN32_ERROR_IO_PENDING      997u

typedef void (*usm_shim_fn)(Ctx* c);
extern uint32_t win32_shim_register(const char* dll, const char* name, usm_shim_fn fn, int pops);
extern uint32_t win32_guest_call(uint32_t fn, int nargs, const uint32_t* args);
extern void     win32_set_last_error(uint32_t err);
extern void     win32_event_signal_handle(uint32_t h_event);
extern uint32_t win32_arena_alloc(uint32_t size);
extern void     win32_arena_free(uint32_t guest_ptr);

/* Toggleable in real time from the in-game overlay menu. */
static volatile int g_loose_loader_enabled = 1;
static int          g_mods_dir_checked     = 0;
static int          g_mods_dir_exists      = 0;
static char         g_cwd_rel[256]         = "";
static sys_mutex_t  g_cwd_mutex;
static int          g_cwd_ready            = 0;

static void cwd_mutex_init(void) {
    if (g_cwd_ready) return;
    sys_mutex_attr_t attr;
    sysMutexAttrInitialize(attr);
    if (sysMutexCreate(&g_cwd_mutex, &attr) == 0) {
        g_cwd_ready = 1;
    }
}

void fs_set_loose_loader_enabled(int enabled) {
    __atomic_store_n(&g_loose_loader_enabled, enabled ? 1 : 0, __ATOMIC_RELEASE);
    if (enabled) {
        __atomic_store_n(&g_mods_dir_checked, 0, __ATOMIC_RELEASE);
    }
}

int fs_get_loose_loader_enabled(void) {
    return __atomic_load_n(&g_loose_loader_enabled, __ATOMIC_ACQUIRE);
}

/* ============================================================================
 * Path Normalization, Case-Insensitive Resolution & /mods/ Interception
 * ============================================================================ */

static void read_guest_path(uint32_t addr, char* out, size_t cap) {
    if (!out || cap == 0u) return;
    if (!addr) {
        out[0] = '\0';
        return;
    }
    size_t i = 0u;
    while (i + 1u < cap) {
        uint8_t ch = LD8(addr + (uint32_t)i);
        out[i] = (char)ch;
        if (ch == 0u) return;
        i++;
    }
    out[cap - 1u] = '\0';
}

static void write_guest_str(uint32_t dst, uint32_t cap, const char* src) {
    if (!dst || cap == 0u) return;
    uint32_t i = 0u;
    while (src && src[i] != '\0' && i + 1u < cap) {
        ST8(dst + i, (uint8_t)src[i]);
        i++;
    }
    ST8(dst + i, 0u);
}

static int path_exists(const char* path, sysFSStat* out_st) {
    sysFSStat st;
    memset(&st, 0, sizeof(st));
    if (sysLv2FsStat(path, &st) == 0) {
        if (out_st) *out_st = st;
        return 1;
    }
    return 0;
}

/* Strip Win32 drive letters, normalize slashes, and collapse "." / ".." into a clean
 * relative path under USRDIR (e.g. "data/pc_city.pak"). */
static void normalize_win32_rel(const char* in, char* out, size_t cap) {
    char tmp[USM_MAX_PATH];
    size_t k = 0u;

    if (!in || !in[0]) {
        out[0] = '\0';
        return;
    }

    const char* p = in;
    /* Strip drive prefix like "C:\" or "C:/" */
    if (isalpha((unsigned char)p[0]) && p[1] == ':') {
        p += 2;
    }
    while (*p == '\\' || *p == '/') {
        p++;
    }
    /* Strip common Windows install root prefixes (e.g. "USM/" or "Activision/USM/") */
    if (strncasecmp(p, "USM\\", 4) == 0 || strncasecmp(p, "USM/", 4) == 0) {
        p += 4;
    }

    /* Prepend current relative working directory when input was relative. */
    if (!(isalpha((unsigned char)in[0]) && in[1] == ':') &&
        in[0] != '\\' && in[0] != '/') {
        if (g_cwd_ready) sysMutexLock(g_cwd_mutex, 0);
        if (g_cwd_rel[0] != '\0') {
            int n = snprintf(tmp, sizeof(tmp), "%s/", g_cwd_rel);
            k = (n > 0 && (size_t)n < sizeof(tmp)) ? (size_t)n : 0u;
        }
        if (g_cwd_ready) sysMutexUnlock(g_cwd_mutex);
    }

    while (*p && k + 1u < sizeof(tmp)) {
        char ch = (*p == '\\') ? '/' : *p;
        if (ch == '/' && k > 0u && tmp[k - 1u] == '/') {
            p++;
            continue;
        }
        tmp[k++] = ch;
        p++;
    }
    tmp[k] = '\0';

    /* Collapse "." and ".." path segments safely without escaping USRDIR. */
    char* segs[32];
    int nsegs = 0;
    char* cur = tmp;
    while (*cur) {
        while (*cur == '/') cur++;
        if (!*cur) break;
        char* start = cur;
        while (*cur && *cur != '/') cur++;
        if (*cur == '/') *cur++ = '\0';
        if (strcmp(start, ".") == 0) {
            continue;
        }
        if (strcmp(start, "..") == 0) {
            if (nsegs > 0) nsegs--;
            continue;
        }
        if (nsegs < 32) {
            segs[nsegs++] = start;
        }
    }

    size_t pos = 0u;
    for (int i = 0; i < nsegs; i++) {
        int n = snprintf(out + pos, cap - pos, "%s%s", (i > 0) ? "/" : "", segs[i]);
        if (n < 0 || pos + (size_t)n >= cap) break;
        pos += (size_t)n;
    }
    out[pos] = '\0';
}

/* Resolved-directory case-insensitive cache (eliminates repeated OpenDir/ReadDir during streaming) */
#define DIR_CI_CACHE_SLOTS 64
typedef struct DirCiCacheEntry {
    int  valid;
    char key[USM_MAX_PATH];
    char resolved[USM_MAX_PATH];
} DirCiCacheEntry;

static DirCiCacheEntry g_dir_ci_cache[DIR_CI_CACHE_SLOTS];
static uint32_t        g_dir_ci_next = 0u;
static sys_mutex_t     g_dir_ci_mutex;
static int             g_dir_ci_ready = 0;

static void dir_ci_cache_init(void) {
    if (g_dir_ci_ready) return;
    sys_mutex_attr_t attr;
    sysMutexAttrInitialize(attr);
    if (sysMutexCreate(&g_dir_ci_mutex, &attr) == 0) {
        g_dir_ci_ready = 1;
    }
}

static void dir_ci_cache_invalidate(void) {
    if (!g_dir_ci_ready) return;
    sysMutexLock(g_dir_ci_mutex, 0);
    for (int i = 0; i < DIR_CI_CACHE_SLOTS; i++) {
        g_dir_ci_cache[i].valid = 0;
    }
    sysMutexUnlock(g_dir_ci_mutex);
}

static void dir_ci_make_key(const char* base_dir, const char* dir_rel, char* out, size_t cap) {
    size_t pos = 0u;
    int n = snprintf(out, cap, "%s|", base_dir);
    if (n > 0) pos = (size_t)n;
    if (pos >= cap) pos = cap - 1u;
    for (size_t i = 0u; dir_rel[i] && pos + 1u < cap; i++) {
        out[pos++] = (char)tolower((unsigned char)dir_rel[i]);
    }
    out[pos] = '\0';
}

static int dir_ci_cache_lookup(const char* key, char* out, size_t cap) {
    if (!g_dir_ci_ready) return 0;
    int hit = 0;
    sysMutexLock(g_dir_ci_mutex, 0);
    for (int i = 0; i < DIR_CI_CACHE_SLOTS; i++) {
        if (g_dir_ci_cache[i].valid && strcmp(g_dir_ci_cache[i].key, key) == 0) {
            snprintf(out, cap, "%s", g_dir_ci_cache[i].resolved);
            hit = 1;
            break;
        }
    }
    sysMutexUnlock(g_dir_ci_mutex);
    return hit;
}

static void dir_ci_cache_store(const char* key, const char* resolved) {
    if (!g_dir_ci_ready) return;
    sysMutexLock(g_dir_ci_mutex, 0);
    for (int i = 0; i < DIR_CI_CACHE_SLOTS; i++) {
        if (g_dir_ci_cache[i].valid && strcmp(g_dir_ci_cache[i].key, key) == 0) {
            snprintf(g_dir_ci_cache[i].resolved, sizeof(g_dir_ci_cache[i].resolved), "%s", resolved);
            sysMutexUnlock(g_dir_ci_mutex);
            return;
        }
    }
    uint32_t slot = g_dir_ci_next++ % DIR_CI_CACHE_SLOTS;
    g_dir_ci_cache[slot].valid = 1;
    snprintf(g_dir_ci_cache[slot].key, sizeof(g_dir_ci_cache[slot].key), "%s", key);
    snprintf(g_dir_ci_cache[slot].resolved, sizeof(g_dir_ci_cache[slot].resolved), "%s", resolved);
    sysMutexUnlock(g_dir_ci_mutex);
}

/* Resolve each component case-insensitively under `base_dir` on PS3 HDD (ext/UFS is case-sensitive). */
static int resolve_ci_under(const char* base_dir, const char* rel, char* out, size_t cap) {
    char candidate[USM_MAX_PATH];
    if (!rel || !rel[0]) {
        snprintf(out, cap, "%s", base_dir);
        return path_exists(out, NULL);
    }

    /* Fast path: exact case match first. */
    snprintf(candidate, sizeof(candidate), "%s/%s", base_dir, rel);
    if (path_exists(candidate, NULL)) {
        snprintf(out, cap, "%s", candidate);
        return 1;
    }

    /* Parent-directory cache fast path for nested paths (e.g. data/packs/pc/FILE.PCPACK). */
    const char* last_slash = strrchr(rel, '/');
    if (last_slash) {
        char parent_rel[USM_MAX_PATH];
        size_t plen = (size_t)(last_slash - rel);
        if (plen < sizeof(parent_rel)) {
            memcpy(parent_rel, rel, plen);
            parent_rel[plen] = '\0';
            char key[USM_MAX_PATH];
            char resolved_parent[USM_MAX_PATH];
            dir_ci_make_key(base_dir, parent_rel, key, sizeof(key));
            if (dir_ci_cache_lookup(key, resolved_parent, sizeof(resolved_parent))) {
                const char* leaf = last_slash + 1;
                snprintf(candidate, sizeof(candidate), "%s/%s", resolved_parent, leaf);
                if (path_exists(candidate, NULL)) {
                    snprintf(out, cap, "%s", candidate);
                    return 1;
                }
                s32 dfd = -1;
                if (sysLv2FsOpenDir(resolved_parent, &dfd) == 0) {
                    sysFSDirent ent;
                    u64 nread = 0;
                    int matched = 0;
                    while (sysLv2FsReadDir(dfd, &ent, &nread) == 0 && nread > 0) {
                        if (strcasecmp(ent.d_name, leaf) == 0) {
                            snprintf(out, cap, "%s/%s", resolved_parent, ent.d_name);
                            matched = 1;
                            break;
                        }
                    }
                    sysLv2FsCloseDir(dfd);
                    if (matched) return path_exists(out, NULL);
                }
                snprintf(out, cap, "%s/%s", resolved_parent, leaf);
                return 0;
            }
        }
    }

    /* Component-by-component case-insensitive match via sysLv2FsOpenDir/ReadDir. */
    char acc[USM_MAX_PATH];
    char rel_copy[USM_MAX_PATH];
    snprintf(acc, sizeof(acc), "%s", base_dir);
    snprintf(rel_copy, sizeof(rel_copy), "%s", rel);

    char* cur = rel_copy;
    while (*cur) {
        char* slash = strchr(cur, '/');
        if (slash) *slash = '\0';

        char exact[USM_MAX_PATH];
        snprintf(exact, sizeof(exact), "%s/%s", acc, cur);
        if (path_exists(exact, NULL)) {
            snprintf(acc, sizeof(acc), "%s", exact);
        } else {
            s32 dfd = -1;
            int matched = 0;
            if (sysLv2FsOpenDir(acc, &dfd) == 0) {
                sysFSDirent ent;
                u64 nread = 0;
                while (sysLv2FsReadDir(dfd, &ent, &nread) == 0 && nread > 0) {
                    if (strcasecmp(ent.d_name, cur) == 0) {
                        char next_acc[2048];
                        snprintf(next_acc, sizeof(next_acc), "%s/%s", acc, ent.d_name);
                        snprintf(acc, sizeof(acc), "%.*s", (int)(USM_MAX_PATH - 1u), next_acc);
                        matched = 1;
                        break;
                    }
                }
                sysLv2FsCloseDir(dfd);
            }
            if (!matched) {
                /* Preserve remaining path as-is for file creation callers. */
                char next_acc[USM_MAX_PATH];
                snprintf(next_acc, sizeof(next_acc), "%s/%s", acc, cur);
                snprintf(acc, sizeof(acc), "%s", next_acc);
                if (slash) {
                    snprintf(out, cap, "%s/%s", acc, slash + 1);
                } else {
                    snprintf(out, cap, "%s", acc);
                }
                return 0;
            }
        }
        if (slash) {
            /* Cache resolved parent directory prefix */
            char prefix_rel[USM_MAX_PATH];
            size_t plen = (size_t)(slash - rel_copy);
            if (plen < sizeof(prefix_rel)) {
                memcpy(prefix_rel, rel, plen);
                prefix_rel[plen] = '\0';
                char key[USM_MAX_PATH];
                dir_ci_make_key(base_dir, prefix_rel, key, sizeof(key));
                dir_ci_cache_store(key, acc);
            }
        }
        if (!slash) break;
        cur = slash + 1;
    }

    snprintf(out, cap, "%s", acc);
    return path_exists(out, NULL);
}

/* Public resolver shared with shims_crt.c:
 * Checks /dev_hdd0/game/USM000001/USRDIR/mods/<rel> BEFORE /USRDIR/<rel> when loose loading
 * is enabled and the open is read-only. Returns 1 if file exists, 0 otherwise. */
int fs_resolve_ps3_path(const char* win32_path, int for_write, char* out_path, size_t out_cap) {
    /* Already a native PS3 path */
    if (win32_path && strncmp(win32_path, "/dev_", 5) == 0) {
        snprintf(out_path, out_cap, "%s", win32_path);
        return path_exists(out_path, NULL);
    }

    char rel[USM_MAX_PATH];
    normalize_win32_rel(win32_path, rel, sizeof(rel));

    if (!for_write && fs_get_loose_loader_enabled() && rel[0] != '\0') {
        if (!__atomic_load_n(&g_mods_dir_checked, __ATOMIC_ACQUIRE)) {
            g_mods_dir_exists = path_exists(USM_MODS_ROOT, NULL);
            __atomic_store_n(&g_mods_dir_checked, 1, __ATOMIC_RELEASE);
        }
        if (g_mods_dir_exists) {
            /* 1. Direct relative match under /USRDIR/mods/ (e.g. mods/data/foo.pak or mods/ui/hud.dds) */
            if (resolve_ci_under(USM_MODS_ROOT, rel, out_path, out_cap)) {
                return 1;
            }
            /* 2. Also allow placing files from data/ directly under /USRDIR/mods/ */
            if (strncasecmp(rel, "data/", 5) == 0) {
                if (resolve_ci_under(USM_MODS_ROOT, rel + 5, out_path, out_cap)) {
                    return 1;
                }
            }
        }
    }

    if (resolve_ci_under(USM_USRDIR_ROOT, rel, out_path, out_cap)) {
        return 1;
    }

    /* Non-existent target (for file creation): resolve_ci_under already filled out_path with
     * the best-effort path using the case-corrected existing prefix (WIN11). Keep it so
     * creating a file under a mixed-case directory works on the case-sensitive PS3 HDD. */
    if (rel[0] == '\0') {
        snprintf(out_path, out_cap, "%s", USM_USRDIR_ROOT);
    }
    return 0;
}

/* ============================================================================
 * APC Queue for ReadFileEx Asynchronous Streaming
 * ============================================================================ */

#define MAX_APC_QUEUE 64

typedef struct ApcItem {
    sys_ppu_thread_t tid;
    uint32_t         callback;
    uint32_t         err_code;
    uint32_t         bytes_transferred;
    uint32_t         overlapped_addr;
} ApcItem;

static ApcItem     g_apc_queue[MAX_APC_QUEUE];
static uint32_t    g_apc_count = 0u;
static sys_mutex_t g_apc_mutex;
static int         g_apc_ready = 0;

static void apc_init(void) {
    if (g_apc_ready) return;
    sys_mutex_attr_t attr;
    sysMutexAttrInitialize(attr);
    sysMutexCreate(&g_apc_mutex, &attr);
    g_apc_count = 0u;
    g_apc_ready = 1;
}

static void apc_enqueue(uint32_t cb, uint32_t err, uint32_t bytes, uint32_t ov_addr) {
    if (!cb) return;
    if (!g_apc_ready) apc_init();
    sys_ppu_thread_t tid = 0;
    sysThreadGetId(&tid);
    sysMutexLock(g_apc_mutex, 0);
    if (g_apc_count < MAX_APC_QUEUE) {
        ApcItem* it = &g_apc_queue[g_apc_count++];
        it->tid               = tid;
        it->callback          = cb;
        it->err_code          = err;
        it->bytes_transferred = bytes;
        it->overlapped_addr   = ov_addr;
    }
    sysMutexUnlock(g_apc_mutex);
}

int fs_apc_run(Ctx* c) {
    (void)c;
    if (!g_apc_ready) return 0;
    sys_ppu_thread_t tid = 0;
    sysThreadGetId(&tid);

    int ran = 0;
    for (;;) {
        ApcItem item;
        int have = 0;
        sysMutexLock(g_apc_mutex, 0);
        for (uint32_t i = 0; i < g_apc_count; i++) {
            if (g_apc_queue[i].tid == tid) {
                item = g_apc_queue[i];
                for (uint32_t j = i + 1u; j < g_apc_count; j++) {
                    g_apc_queue[j - 1u] = g_apc_queue[j];
                }
                g_apc_count--;
                have = 1;
                break;
            }
        }
        sysMutexUnlock(g_apc_mutex);
        if (!have) break;

        uint32_t args[3] = { item.err_code, item.bytes_transferred, item.overlapped_addr };
        win32_guest_call(item.callback, 3, args);
        ran++;
    }
    return ran;
}

/* ============================================================================
 * File & Directory Enumeration Handle Objects
 * ============================================================================ */

typedef struct Ps3FileObj {
    sys_mutex_t lock;
    int      lock_ok;
    int      overlapped;
    s32      fd;
    uint32_t access;
    uint64_t pos;
    uint64_t size;
    char     path[USM_MAX_PATH];
} Ps3FileObj;

/* Per-handle mutex: serialises I/O on the shared LV2 fd (WIN10). FILE I/O is blocking,
 * so callers must drop the handle-table lookup before waiting on this lock. */
static int ps3_file_lock_init(Ps3FileObj* f) {
    sys_mutex_attr_t attr;
    sysMutexAttrInitialize(attr);
    f->lock_ok = (sysMutexCreate(&f->lock, &attr) == 0) ? 1 : 0;
    return f->lock_ok ? 0 : -1;
}

static uint64_t ps3_file_read_locked(Ps3FileObj* f, int have_off, uint64_t off,
                                     uint8_t* dst, uint64_t want, s32* io_err) {
    u64 total = 0;
    *io_err = 0;
    if (want == 0u) return 0;
    if (have_off) {
        u64 saved = 0, new_pos = 0;
        if (sysLv2FsLSeek64(f->fd, 0, SEEK_CUR, &saved) != 0) { *io_err = 1; return 0; }
        if (sysLv2FsLSeek64(f->fd, off, SEEK_SET, &new_pos) != 0) { *io_err = 1; return 0; }
        while (total < want) {
            u64 chunk = 0;
            if (sysLv2FsRead(f->fd, dst + total, want - total, &chunk) != 0) { *io_err = 1; break; }
            if (chunk == 0) break;
            total += chunk;
        }
        if (sysLv2FsLSeek64(f->fd, saved, SEEK_SET, &new_pos) != 0) *io_err = 1;
        return total;
    }
    while (total < want) {
        u64 chunk = 0;
        if (sysLv2FsRead(f->fd, dst + total, want - total, &chunk) != 0) { *io_err = 1; break; }
        if (chunk == 0) break;
        total += chunk;
    }
    return total;
}

static uint64_t ps3_file_write_locked(Ps3FileObj* f, int have_off, uint64_t off,
                                      const uint8_t* src, uint64_t want, s32* io_err) {
    u64 total = 0;
    *io_err = 0;
    if (want == 0u) return 0;
    if (have_off) {
        u64 saved = 0, new_pos = 0;
        if (sysLv2FsLSeek64(f->fd, 0, SEEK_CUR, &saved) != 0) { *io_err = 1; return 0; }
        if (sysLv2FsLSeek64(f->fd, off, SEEK_SET, &new_pos) != 0) { *io_err = 1; return 0; }
        while (total < want) {
            u64 chunk = 0;
            if (sysLv2FsWrite(f->fd, src + total, want - total, &chunk) != 0) { *io_err = 1; break; }
            if (chunk == 0) break;
            total += chunk;
        }
        if (sysLv2FsLSeek64(f->fd, saved, SEEK_SET, &new_pos) != 0) *io_err = 1;
        return total;
    }
    while (total < want) {
        u64 chunk = 0;
        if (sysLv2FsWrite(f->fd, src + total, want - total, &chunk) != 0) { *io_err = 1; break; }
        if (chunk == 0) break;
        total += chunk;
    }
    return total;
}

typedef struct Ps3FindObj {
    s32  dfd;
    int  dot_state; /* 0 = emit ".", 1 = emit "..", 2 = readdir */
    char dir_path[USM_MAX_PATH];
    char pattern[128];
} Ps3FindObj;

int fs_close_file_handle(uint32_t h) {
    void* ptr = NULL;
    if (handle_free(h, USM_HANDLE_FILE, &ptr) != 0 || !ptr) {
        return -1;
    }
    Ps3FileObj* f = (Ps3FileObj*)ptr;
    if (f->lock_ok) sysMutexLock(f->lock, 0);
    if (f->fd >= 0) {
        sysLv2FsClose(f->fd);
        f->fd = -1;
    }
    if (f->lock_ok) {
        sysMutexUnlock(f->lock);
        sysMutexDestroy(f->lock);
        f->lock_ok = 0;
    }
    free(f);
    return 0;
}

int fs_close_find_handle(uint32_t h) {
    void* ptr = NULL;
    if (handle_free(h, USM_HANDLE_FIND, &ptr) != 0 || !ptr) {
        return -1;
    }
    Ps3FindObj* fo = (Ps3FindObj*)ptr;
    if (fo->dfd >= 0) {
        sysLv2FsCloseDir(fo->dfd);
    }
    free(fo);
    return 0;
}

static void unix_time_to_filetime_le(uint32_t dst, uint64_t unix_sec) {
    uint64_t ft = (unix_sec + 11644473600ull) * 10000000ull;
    ST32(dst + 0u, (uint32_t)(ft & 0xFFFFFFFFull));
    ST32(dst + 4u, (uint32_t)(ft >> 32));
}

static int wildcard_match_ci(const char* pat, const char* str) {
    const char* star_p = NULL;
    const char* star_s = NULL;
    while (*str) {
        if (*pat == '*') {
            star_p = pat++;
            star_s = str;
        } else if (*pat == '?' || tolower((unsigned char)*pat) == tolower((unsigned char)*str)) {
            pat++;
            str++;
        } else if (star_p) {
            pat = star_p + 1;
            str = ++star_s;
        } else {
            return 0;
        }
    }
    while (*pat == '*') pat++;
    return *pat == '\0';
}

/* ============================================================================
 * Win32 File API Shims
 * ============================================================================ */

static uint32_t open_win32_file_common(const char* wpath, uint32_t access, uint32_t disp,
                                       uint32_t flags_and_attrs) {
    int want_write = (access & WIN32_GENERIC_WRITE) != 0u ||
                     disp == WIN32_CREATE_NEW ||
                     disp == WIN32_CREATE_ALWAYS ||
                     disp == WIN32_OPEN_ALWAYS ||
                     disp == WIN32_TRUNCATE_EXISTING;

    char ps3_path[USM_MAX_PATH];
    int exists = fs_resolve_ps3_path(wpath, want_write, ps3_path, sizeof(ps3_path));

    s32 oflags = 0;
    if ((access & WIN32_GENERIC_READ) && (access & WIN32_GENERIC_WRITE)) {
        oflags = SYS_O_RDWR;
    } else if (access & WIN32_GENERIC_WRITE) {
        oflags = SYS_O_WRONLY;
    } else {
        oflags = SYS_O_RDONLY;
    }

    switch (disp) {
    case WIN32_CREATE_NEW:
        if (exists) {
            win32_set_last_error(WIN32_ERROR_ALREADY_EXISTS);
            telemetry_record_fs_open(wpath, ps3_path, 0, 0, 0ull);
            return USM_INVALID_HANDLE_VALUE;
        }
        oflags |= SYS_O_CREAT | SYS_O_TRUNC;
        break;
    case WIN32_CREATE_ALWAYS:
        oflags |= SYS_O_CREAT | SYS_O_TRUNC;
        break;
    case WIN32_OPEN_EXISTING:
        if (!exists) {
            win32_set_last_error(WIN32_ERROR_FILE_NOT_FOUND);
            telemetry_record_fs_open(wpath, ps3_path, 0, 0, 0ull);
            return USM_INVALID_HANDLE_VALUE;
        }
        break;
    case WIN32_OPEN_ALWAYS:
        oflags |= SYS_O_CREAT;
        break;
    case WIN32_TRUNCATE_EXISTING:
        if (!exists) {
            win32_set_last_error(WIN32_ERROR_FILE_NOT_FOUND);
            telemetry_record_fs_open(wpath, ps3_path, 0, 0, 0ull);
            return USM_INVALID_HANDLE_VALUE;
        }
        oflags |= SYS_O_TRUNC;
        break;
    default:
        break;
    }

    s32 fd = -1;
    s32 rc = sysLv2FsOpen(ps3_path, oflags, &fd, 0666, NULL, 0);
    if (rc != 0 || fd < 0) {
        win32_set_last_error(WIN32_ERROR_FILE_NOT_FOUND);
        telemetry_record_fs_open(wpath, ps3_path, 0, 0, 0ull);
        return USM_INVALID_HANDLE_VALUE;
    }

    sysFSStat st;
    memset(&st, 0, sizeof(st));
    sysLv2FsFStat(fd, &st);

    Ps3FileObj* f = (Ps3FileObj*)calloc(1, sizeof(Ps3FileObj));
    if (!f) {
        sysLv2FsClose(fd);
        telemetry_record_fs_open(wpath, ps3_path, 0, 0, 0ull);
        return USM_INVALID_HANDLE_VALUE;
    }
    if (ps3_file_lock_init(f) != 0) {
        sysLv2FsClose(fd);
        free(f);
        telemetry_record_fs_open(wpath, ps3_path, 0, 0, 0ull);
        return USM_INVALID_HANDLE_VALUE;
    }
    f->fd         = fd;
    f->overlapped = (flags_and_attrs & WIN32_FILE_FLAG_OVERLAPPED) != 0u;
    f->access     = access;
    f->pos        = 0u;
    f->size       = (uint64_t)st.st_size;
    snprintf(f->path, sizeof(f->path), "%s", ps3_path);

    uint32_t h = handle_alloc(f, USM_HANDLE_FILE);
    if (h == USM_INVALID_HANDLE_VALUE) {
        sysLv2FsClose(fd);
        sysMutexDestroy(f->lock);
        free(f);
        telemetry_record_fs_open(wpath, ps3_path, 0, 0, 0ull);
        return USM_INVALID_HANDLE_VALUE;
    }

    int is_loose = (strncmp(ps3_path, USM_MODS_ROOT, sizeof(USM_MODS_ROOT) - 1u) == 0);
    telemetry_record_fs_open(wpath, ps3_path, 1, is_loose, f->size);

    win32_set_last_error(exists && (disp == WIN32_OPEN_ALWAYS || disp == WIN32_CREATE_ALWAYS)
                             ? WIN32_ERROR_ALREADY_EXISTS
                             : 0u);
    return h;
}

static void sh_CreateFileA(Ctx* c) {
    char wpath[USM_MAX_PATH];
    read_guest_path(ARG(0), wpath, sizeof(wpath));
    c->eax = open_win32_file_common(wpath, ARG(1), ARG(4), ARG(5));
}

static void sh_CreateFileW(Ctx* c) {
    uint32_t wptr = ARG(0);
    char wpath[USM_MAX_PATH];
    size_t i = 0u;
    if (wptr) {
        while (i + 1u < sizeof(wpath)) {
            uint16_t ch = LD16(wptr + (uint32_t)i * 2u);
            if (ch == 0u) break;
            wpath[i++] = (ch < 128u) ? (char)ch : '?';
        }
    }
    wpath[i] = '\0';
    c->eax = open_win32_file_common(wpath, ARG(1), ARG(4), ARG(5));
}

typedef struct Ps3FileMapObj {
    char     path[USM_MAX_PATH];
    uint64_t size;
} Ps3FileMapObj;

int fs_close_filemap_handle(uint32_t h) {
    void* ptr = NULL;
    if (handle_free(h, USM_HANDLE_FILEMAP, &ptr) != 0) return -1;
    free(ptr);
    return 0;
}

static void sh_CreateFileMappingA(Ctx* c) {
    Ps3FileObj* f = (Ps3FileObj*)handle_get(ARG(0), USM_HANDLE_FILE);
    if (!f || f->fd < 0) {
        c->eax = 0u;
        return;
    }
    Ps3FileMapObj* m = (Ps3FileMapObj*)calloc(1, sizeof(Ps3FileMapObj));
    if (!m) { c->eax = 0u; return; }
    sysMutexLock(f->lock, 0);
    snprintf(m->path, sizeof(m->path), "%s", f->path);
    m->size = f->size;
    sysMutexUnlock(f->lock);
    uint32_t h = handle_alloc(m, USM_HANDLE_FILEMAP);
    if (h == USM_INVALID_HANDLE_VALUE) {
        free(m);
        c->eax = 0u;
        return;
    }
    c->eax = h;
}

static void sh_MapViewOfFile(Ctx* c) {
    Ps3FileMapObj* m = (Ps3FileMapObj*)handle_get(ARG(0), USM_HANDLE_FILEMAP);
    if (!m || m->path[0] == '\0') {
        c->eax = 0u;
        return;
    }
    uint64_t off = ((uint64_t)ARG(2) << 32) | (uint64_t)ARG(3);
    uint32_t len = ARG(4);
    if (len == 0u) {
        if (off >= m->size) { c->eax = 0u; return; }
        len = (uint32_t)(m->size - off);
    }
    s32 fd = -1;
    if (sysLv2FsOpen(m->path, SYS_O_RDONLY, &fd, 0, NULL, 0) != 0 || fd < 0) {
        c->eax = 0u;
        return;
    }
    uint32_t buf_g = win32_arena_alloc(len);
    if (!buf_g) {
        sysLv2FsClose(fd);
        c->eax = 0u;
        return;
    }
    u64 new_pos = 0;
    sysLv2FsLSeek64(fd, off, SEEK_SET, &new_pos);
    uint8_t* dst = (uint8_t*)RC_H(buf_g);
    u64 got = 0;
    while (got < len) {
        u64 chunk = 0;
        if (sysLv2FsRead(fd, dst + got, (u64)len - got, &chunk) != 0 || chunk == 0) {
            break;
        }
        got += chunk;
    }
    sysLv2FsClose(fd);
    c->eax = buf_g;
}

static void sh_UnmapViewOfFile(Ctx* c) {
    win32_arena_free(ARG(0));
    c->eax = 1u;
}

static void sh_WriteFileEx(Ctx* c) {
    uint32_t h        = ARG(0);
    uint32_t buf_g    = ARG(1);
    uint32_t to_write = ARG(2);
    uint32_t ov_addr  = ARG(3);
    uint32_t cb_addr  = ARG(4);

    Ps3FileObj* f = (Ps3FileObj*)handle_get(h, USM_HANDLE_FILE);
    if (!f || !ov_addr) {
        c->eax = 0u;
        return;
    }

    uint64_t off = (uint64_t)LD32(ov_addr + 8u) | ((uint64_t)LD32(ov_addr + 12u) << 32);
    if (to_write > 0u && !usm_check_guest_ptr(c, buf_g, to_write, "WriteFileEx")) {
        rc_trap(c, buf_g, "WriteFileEx invalid guest buffer");
    }
    const uint8_t* src = (const uint8_t*)RC_H(buf_g);
    sysMutexLock(f->lock, 0);
    u64 total = 0;
    s32 io_err = 0;
    if (to_write > 0u) {
        total = ps3_file_write_locked(f, 1, off, src, (u64)to_write, &io_err);
        /* OVERLAPPED I/O writes at `off` without moving the file pointer (WIN10). */
        uint64_t end = (off > UINT64_MAX - total) ? UINT64_MAX : off + total;
        if (end > f->size) f->size = end;
    }
    sysMutexUnlock(f->lock);
    telemetry_record_fs_io(1, total, io_err);

    ST32(ov_addr + 0u, io_err ? 0xC0000001u : 0u);
    ST32(ov_addr + 4u, (uint32_t)total);
    if (io_err != 0) {
        win32_set_last_error(5u);
        if (cb_addr) apc_enqueue(cb_addr, 5u, (uint32_t)total, ov_addr);
        c->eax = 0u;
        return;
    }
    win32_set_last_error(0u);
    if (cb_addr) {
        apc_enqueue(cb_addr, 0u, (uint32_t)total, ov_addr);
    }
    c->eax = 1u;
}

static void sh_CancelIo(Ctx* c) {
    (void)ARG(0);
    c->eax = 1u;
}

static void sh_ReadFile(Ctx* c) {
    uint32_t h       = ARG(0);
    uint32_t buf_g   = ARG(1);
    uint32_t to_read = ARG(2);
    uint32_t out_n   = ARG(3);
    uint32_t ov_addr = ARG(4);

    Ps3FileObj* f = (Ps3FileObj*)handle_get(h, USM_HANDLE_FILE);
    if (!f) {
        if (out_n) ST32(out_n, 0u);
        c->eax = 0u;
        return;
    }

    /* Raw byte copy: .PAK and binary assets remain 100% Little-Endian in guest RAM. */
    if (to_read > 0u && !usm_check_guest_ptr(c, buf_g, to_read, "ReadFile")) {
        rc_trap(c, buf_g, "ReadFile invalid guest buffer");
    }
    if (to_read >= 65536u) {
        telemetry_thread_enter_wait(USM_WAIT_FILE_IO, to_read, h, "ReadFile");
    }
    uint8_t* dst = (uint8_t*)RC_H(buf_g);
    uint64_t off = ov_addr ? ((uint64_t)LD32(ov_addr + 8u) | ((uint64_t)LD32(ov_addr + 12u) << 32)) : 0u;
    sysMutexLock(f->lock, 0);
    u64 total = 0;
    s32 io_err = 0;
    if (to_read > 0u) {
        total = ps3_file_read_locked(f, ov_addr != 0u, off, dst, (u64)to_read, &io_err);
    }
    if (!ov_addr) f->pos += total;
    sysMutexUnlock(f->lock);
    if (to_read >= 65536u) {
        telemetry_thread_leave_wait();
    }
    telemetry_record_fs_io(0, total, io_err);

    if (f->overlapped && ov_addr) {
        /* Overlapped ReadFile contract (used by USM's WBK audio streamer f_81f100):
         * return FALSE + ERROR_HANDLE_EOF when starting at/past EOF, or
         * FALSE + ERROR_IO_PENDING with the read already completed in dst/OVERLAPPED
         * so callers advance their stream offset and harvest via GetOverlappedResult. */
        int at_eof = (io_err == 0 && to_read > 0u && total == 0u);
        uint32_t status = io_err ? 0xC0000001u : (at_eof ? 0xC0000011u : 0u);
        ST32(ov_addr + 0u, status);
        ST32(ov_addr + 4u, (uint32_t)total);
        uint32_t ev = LD32(ov_addr + 16u);
        if (ev) win32_event_signal_handle(ev);
        if (out_n) ST32(out_n, 0u);
        if (io_err != 0) {
            win32_set_last_error(5u);
        } else if (at_eof) {
            win32_set_last_error(WIN32_ERROR_HANDLE_EOF);
        } else {
            win32_set_last_error(WIN32_ERROR_IO_PENDING);
        }
        c->eax = 0u;
        return;
    }

    if (out_n) {
        ST32(out_n, (uint32_t)total);
    }
    if (ov_addr) {
        ST32(ov_addr + 0u, io_err ? 0xC0000001u : 0u); /* STATUS_UNSUCCESSFUL / STATUS_SUCCESS */
        ST32(ov_addr + 4u, (uint32_t)total);
        uint32_t ev = LD32(ov_addr + 16u);
        if (ev) win32_event_signal_handle(ev);
    }
    if (io_err != 0) {
        win32_set_last_error(5u);
        c->eax = 0u;
        return;
    }
    c->eax = 1u;
}



static void sh_ReadFileEx(Ctx* c) {
    uint32_t h       = ARG(0);
    uint32_t buf_g   = ARG(1);
    uint32_t to_read = ARG(2);
    uint32_t ov_addr = ARG(3);
    uint32_t cb_addr = ARG(4);

    Ps3FileObj* f = (Ps3FileObj*)handle_get(h, USM_HANDLE_FILE);
    if (!f || !ov_addr) {
        c->eax = 0u;
        return;
    }

    uint64_t off = (uint64_t)LD32(ov_addr + 8u) | ((uint64_t)LD32(ov_addr + 12u) << 32);
    if (to_read > 0u && !usm_check_guest_ptr(c, buf_g, to_read, "ReadFileEx")) {
        rc_trap(c, buf_g, "ReadFileEx invalid guest buffer");
    }
    uint8_t* dst = (uint8_t*)RC_H(buf_g);
    sysMutexLock(f->lock, 0);
    u64 total = 0;
    s32 io_err = 0;
    if (to_read > 0u) {
        total = ps3_file_read_locked(f, 1, off, dst, (u64)to_read, &io_err);
    }
    sysMutexUnlock(f->lock);
    telemetry_record_fs_io(0, total, io_err);

    ST32(ov_addr + 0u, io_err ? 0xC0000001u : 0u);
    ST32(ov_addr + 4u, (uint32_t)total);
    uint32_t ev = LD32(ov_addr + 16u);
    if (ev) win32_event_signal_handle(ev);
    if (io_err != 0) {
        win32_set_last_error(5u);
        c->eax = 0u;
        return;
    }
    if (cb_addr) {
        apc_enqueue(cb_addr, 0u, (uint32_t)total, ov_addr);
    }
    c->eax = 1u;
}



static void sh_WriteFile(Ctx* c) {
    uint32_t h        = ARG(0);
    uint32_t buf_g    = ARG(1);
    uint32_t to_write = ARG(2);
    uint32_t out_n    = ARG(3);
    uint32_t ov_addr  = ARG(4);

    Ps3FileObj* f = (Ps3FileObj*)handle_get(h, USM_HANDLE_FILE);
    if (!f) {
        if (out_n) ST32(out_n, 0u);
        c->eax = 0u;
        return;
    }

    if (to_write > 0u && !usm_check_guest_ptr(c, buf_g, to_write, "WriteFile")) {
        rc_trap(c, buf_g, "WriteFile invalid guest buffer");
    }
    const uint8_t* src = (const uint8_t*)RC_H(buf_g);
    uint64_t off = ov_addr ? ((uint64_t)LD32(ov_addr + 8u) | ((uint64_t)LD32(ov_addr + 12u) << 32)) : 0u;
    sysMutexLock(f->lock, 0);
    u64 total = 0;
    s32 io_err = 0;
    if (to_write > 0u) {
        total = ps3_file_write_locked(f, ov_addr != 0u, off, src, (u64)to_write, &io_err);
        if (ov_addr) {
            /* OVERLAPPED write: never move the logical file pointer (WIN10). */
            uint64_t end = (off > UINT64_MAX - total) ? UINT64_MAX : off + total;
            if (end > f->size) f->size = end;
        } else {
            u64 new_pos = 0;
            if (sysLv2FsLSeek64(f->fd, 0, SEEK_CUR, &new_pos) == 0) f->pos = (uint64_t)new_pos;
            else f->pos += total;
            if (f->pos > f->size) f->size = f->pos;
        }
    }
    sysMutexUnlock(f->lock);
    telemetry_record_fs_io(1, total, io_err);
    if (out_n) {
        ST32(out_n, (uint32_t)total);
    }
    if (io_err != 0) {
        win32_set_last_error(5u);
        c->eax = 0u;
        return;
    }
    c->eax = 1u;
}



static void sh_SetFilePointer(Ctx* c) {
    uint32_t h        = ARG(0);
    int32_t  dist_lo  = (int32_t)ARG(1);
    uint32_t dist_hi_p = ARG(2);
    uint32_t method   = ARG(3);

    Ps3FileObj* f = (Ps3FileObj*)handle_get(h, USM_HANDLE_FILE);
    if (!f) {
        c->eax = 0xFFFFFFFFu;
        return;
    }

    int64_t offset;
    if (dist_hi_p) {
        int32_t hi = (int32_t)LD32(dist_hi_p);
        offset = ((int64_t)hi << 32) | (uint32_t)dist_lo;
    } else {
        offset = (int64_t)dist_lo;
    }

    s32 whence = (method == 1u) ? SEEK_CUR : (method == 2u ? SEEK_END : SEEK_SET);
    u64 pos = 0;
    sysMutexLock(f->lock, 0);
    if (sysLv2FsLSeek64(f->fd, (u64)offset, whence, &pos) != 0) {
        sysMutexUnlock(f->lock);
        c->eax = 0xFFFFFFFFu;
        return;
    }
    f->pos = pos;
    sysMutexUnlock(f->lock);
    if (dist_hi_p) {
        ST32(dist_hi_p, (uint32_t)(pos >> 32));
    }
    win32_set_last_error(0u);
    c->eax = (uint32_t)(pos & 0xFFFFFFFFull);
}

static void sh_SetFilePointerEx(Ctx* c) {
    uint32_t h       = ARG(0);
    uint64_t off     = (uint64_t)ARG(1) | ((uint64_t)ARG(2) << 32);
    uint32_t out_p   = ARG(3);
    uint32_t method  = ARG(4);
    Ps3FileObj* f = (Ps3FileObj*)handle_get(h, USM_HANDLE_FILE);
    if (!f) {
        c->eax = 0u;
        return;
    }
    s32 whence = (method == 1u) ? SEEK_CUR : (method == 2u ? SEEK_END : SEEK_SET);
    u64 pos = 0;
    sysMutexLock(f->lock, 0);
    if (sysLv2FsLSeek64(f->fd, off, whence, &pos) != 0) {
        sysMutexUnlock(f->lock);
        c->eax = 0u;
        return;
    }
    f->pos = pos;
    sysMutexUnlock(f->lock);
    if (out_p) {
        ST32(out_p + 0u, (uint32_t)(pos & 0xFFFFFFFFull));
        ST32(out_p + 4u, (uint32_t)(pos >> 32));
    }
    c->eax = 1u;
}



static void sh_GetFileSize(Ctx* c) {
    uint32_t h    = ARG(0);
    uint32_t hi_p = ARG(1);
    Ps3FileObj* f = (Ps3FileObj*)handle_get(h, USM_HANDLE_FILE);
    if (!f) {
        c->eax = 0xFFFFFFFFu;
        return;
    }
    sysFSStat st;
    memset(&st, 0, sizeof(st));
    sysMutexLock(f->lock, 0);
    if (sysLv2FsFStat(f->fd, &st) == 0) {
        f->size = (uint64_t)st.st_size;
    }
    uint64_t size = f->size;
    sysMutexUnlock(f->lock);
    if (hi_p) {
        ST32(hi_p, (uint32_t)(size >> 32));
    }
    win32_set_last_error(0u);
    c->eax = (uint32_t)(size & 0xFFFFFFFFull);
}

static void sh_GetFileSizeEx(Ctx* c) {
    uint32_t h     = ARG(0);
    uint32_t out_p = ARG(1);
    Ps3FileObj* f = (Ps3FileObj*)handle_get(h, USM_HANDLE_FILE);
    if (!f || !out_p) {
        c->eax = 0u;
        return;
    }
    sysFSStat st;
    memset(&st, 0, sizeof(st));
    sysMutexLock(f->lock, 0);
    if (sysLv2FsFStat(f->fd, &st) == 0) {
        f->size = (uint64_t)st.st_size;
    }
    uint64_t size = f->size;
    sysMutexUnlock(f->lock);
    ST32(out_p + 0u, (uint32_t)(size & 0xFFFFFFFFull));
    ST32(out_p + 4u, (uint32_t)(size >> 32));
    c->eax = 1u;
}



static void sh_SetEndOfFile(Ctx* c) {
    Ps3FileObj* f = (Ps3FileObj*)handle_get(ARG(0), USM_HANDLE_FILE);
    if (!f) {
        c->eax = 0u;
        return;
    }
    sysMutexLock(f->lock, 0);
    u64 pos = 0;
    int ok = (sysLv2FsLSeek64(f->fd, 0, SEEK_CUR, &pos) == 0);
    if (ok) {
        f->pos = (uint64_t)pos;
        ok = (sysLv2FsFtruncate(f->fd, pos) == 0);
    }
    if (ok) {
        f->size = f->pos;
        sysMutexUnlock(f->lock);
        c->eax = 1u;
    } else {
        sysMutexUnlock(f->lock);
        c->eax = 0u;
    }
}

static void sh_FlushFileBuffers(Ctx* c) {
    Ps3FileObj* f = (Ps3FileObj*)handle_get(ARG(0), USM_HANDLE_FILE);
    if (f) {
        sysMutexLock(f->lock, 0);
        sysLv2FsFsync(f->fd);
        sysMutexUnlock(f->lock);
        c->eax = 1u;
    } else {
        c->eax = 0u;
    }
}

static void sh_GetOverlappedResult(Ctx* c) {
    uint32_t ov_addr = ARG(1);
    uint32_t out_n   = ARG(2);
    if (!ov_addr) {
        win32_set_last_error(87u); /* ERROR_INVALID_PARAMETER */
        c->eax = 0u;
        return;
    }
    uint32_t st = LD32(ov_addr + 0u);
    if (out_n) {
        ST32(out_n, LD32(ov_addr + 4u));
    }
    if (st == 0xC0000011u) {
        win32_set_last_error(WIN32_ERROR_HANDLE_EOF);
        c->eax = 0u;
        return;
    }
    if (st != 0u) {
        win32_set_last_error(5u);
        c->eax = 0u;
        return;
    }
    win32_set_last_error(0u);
    c->eax = 1u;
}



static void sh_GetFileAttributesA(Ctx* c) {
    char wpath[USM_MAX_PATH], ps3_path[USM_MAX_PATH];
    read_guest_path(ARG(0), wpath, sizeof(wpath));
    if (!fs_resolve_ps3_path(wpath, 0, ps3_path, sizeof(ps3_path))) {
        win32_set_last_error(WIN32_ERROR_FILE_NOT_FOUND);
        c->eax = 0xFFFFFFFFu;
        return;
    }
    sysFSStat st;
    memset(&st, 0, sizeof(st));
    if (sysLv2FsStat(ps3_path, &st) != 0) {
        win32_set_last_error(WIN32_ERROR_FILE_NOT_FOUND);
        c->eax = 0xFFFFFFFFu;
        return;
    }
    c->eax = ((st.st_mode & 0xF000u) == 0x4000u) ? WIN32_FILE_ATTR_DIRECTORY : WIN32_FILE_ATTR_NORMAL;
}

static void sh_DeleteFileA(Ctx* c) {
    char wpath[USM_MAX_PATH], ps3_path[USM_MAX_PATH];
    read_guest_path(ARG(0), wpath, sizeof(wpath));
    fs_resolve_ps3_path(wpath, 1, ps3_path, sizeof(ps3_path));
    s32 rc = sysLv2FsUnlink(ps3_path);
    if (rc == 0) dir_ci_cache_invalidate();
    c->eax = (rc == 0) ? 1u : 0u;
}

static void sh_MoveFileA(Ctx* c) {
    char wold[USM_MAX_PATH], wnew[USM_MAX_PATH];
    char pold[USM_MAX_PATH], pnew[USM_MAX_PATH];
    read_guest_path(ARG(0), wold, sizeof(wold));
    read_guest_path(ARG(1), wnew, sizeof(wnew));
    fs_resolve_ps3_path(wold, 1, pold, sizeof(pold));
    fs_resolve_ps3_path(wnew, 1, pnew, sizeof(pnew));
    s32 rc = sysLv2FsRename(pold, pnew);
    if (rc == 0) dir_ci_cache_invalidate();
    c->eax = (rc == 0) ? 1u : 0u;
}

static void sh_CreateDirectoryA(Ctx* c) {
    char wpath[USM_MAX_PATH], ps3_path[USM_MAX_PATH];
    read_guest_path(ARG(0), wpath, sizeof(wpath));
    fs_resolve_ps3_path(wpath, 1, ps3_path, sizeof(ps3_path));
    s32 rc = sysLv2FsMkdir(ps3_path, 0777);
    if (rc == 0) dir_ci_cache_invalidate();
    c->eax = (rc == 0 || path_exists(ps3_path, NULL)) ? 1u : 0u;
}

static void sh_RemoveDirectoryA(Ctx* c) {
    char wpath[USM_MAX_PATH], ps3_path[USM_MAX_PATH];
    read_guest_path(ARG(0), wpath, sizeof(wpath));
    fs_resolve_ps3_path(wpath, 1, ps3_path, sizeof(ps3_path));
    s32 rc = sysLv2FsRmdir(ps3_path);
    if (rc == 0) dir_ci_cache_invalidate();
    c->eax = (rc == 0) ? 1u : 0u;
}

static void sh_GetCurrentDirectoryA(Ctx* c) {
    uint32_t cap = ARG(0);
    uint32_t dst = ARG(1);
    if (cap > 0u && !usm_guest_ptr_valid(dst, cap)) {
        c->eax = 0u;
        return;
    }
    char win_dir[USM_MAX_PATH];
    if (g_cwd_ready) sysMutexLock(g_cwd_mutex, 0);
    if (g_cwd_rel[0] != '\0') {
        snprintf(win_dir, sizeof(win_dir), "C:\\USM\\%s", g_cwd_rel);
        for (char* p = win_dir; *p; p++) {
            if (*p == '/') *p = '\\';
        }
    } else {
        snprintf(win_dir, sizeof(win_dir), "C:\\USM");
    }
    if (g_cwd_ready) sysMutexUnlock(g_cwd_mutex);
    write_guest_str(dst, cap, win_dir);
    c->eax = (uint32_t)strlen(win_dir);
}

static void sh_SetCurrentDirectoryA(Ctx* c) {
    char wpath[USM_MAX_PATH];
    char new_cwd[sizeof(g_cwd_rel)];
    read_guest_path(ARG(0), wpath, sizeof(wpath));
    normalize_win32_rel(wpath, new_cwd, sizeof(new_cwd));
    if (g_cwd_ready) sysMutexLock(g_cwd_mutex, 0);
    snprintf(g_cwd_rel, sizeof(g_cwd_rel), "%s", new_cwd);
    if (g_cwd_ready) sysMutexUnlock(g_cwd_mutex);
    c->eax = 1u;
}



static void sh_GetFullPathNameA(Ctx* c) {
    char wpath[USM_MAX_PATH], rel[USM_MAX_PATH], full[USM_MAX_PATH];
    read_guest_path(ARG(0), wpath, sizeof(wpath));
    uint32_t cap     = ARG(1);
    uint32_t dst     = ARG(2);
    uint32_t file_pp = ARG(3);

    normalize_win32_rel(wpath, rel, sizeof(rel));
    snprintf(full, sizeof(full), "C:\\USM\\%s", rel);
    for (char* p = full; *p; p++) {
        if (*p == '/') *p = '\\';
    }
    if (cap > 0u && !usm_guest_ptr_valid(dst, cap)) {
        c->eax = 0u;
        return;
    }
    write_guest_str(dst, cap, full);
    if (file_pp) {
        const char* last = strrchr(full, '\\');
        ST32(file_pp, last ? (dst + (uint32_t)(last - full) + 1u) : dst);
    }
    c->eax = (uint32_t)strlen(full);
}

/* ---- FindFirstFileA / FindNextFileA / FindClose ---- */

static void fill_find_data_le(uint32_t dst, const char* full_dir, const sysFSDirent* ent) {
    memset(RC_H(dst), 0, 320u); /* sizeof(WIN32_FIND_DATAA) == 320 */

    int is_dot = (strcmp(ent->d_name, ".") == 0 || strcmp(ent->d_name, "..") == 0);
    char full[2048];
    if (is_dot) {
        snprintf(full, sizeof(full), "%s", full_dir);
    } else {
        snprintf(full, sizeof(full), "%s/%s", full_dir, ent->d_name);
    }
    sysFSStat st;
    memset(&st, 0, sizeof(st));
    sysLv2FsStat(full, &st);

    uint32_t attr = (is_dot || ent->d_type == 1u || (st.st_mode & 0xF000u) == 0x4000u)
                        ? WIN32_FILE_ATTR_DIRECTORY
                        : WIN32_FILE_ATTR_NORMAL;

    ST32(dst + 0u, attr);                                         /* dwFileAttributes */
    unix_time_to_filetime_le(dst + 4u,  (uint64_t)st.st_ctime);   /* ftCreationTime */
    unix_time_to_filetime_le(dst + 12u, (uint64_t)st.st_atime);   /* ftLastAccessTime */
    unix_time_to_filetime_le(dst + 20u, (uint64_t)st.st_mtime);   /* ftLastWriteTime */
    ST32(dst + 28u, (uint32_t)((uint64_t)st.st_size >> 32));      /* nFileSizeHigh */
    ST32(dst + 32u, (uint32_t)((uint64_t)st.st_size & 0xFFFFFFFFull)); /* nFileSizeLow */
    write_guest_str(dst + 44u, 260u, ent->d_name);                /* cFileName */
    write_guest_str(dst + 304u, 14u, "");                         /* cAlternateFileName */
}

static int find_read_matching(Ps3FindObj* fo, uint32_t out_find_data) {
    while (fo->dot_state < 2) {
        const char* dot_name = (fo->dot_state == 0) ? "." : "..";
        fo->dot_state++;
        if (wildcard_match_ci(fo->pattern, dot_name)) {
            sysFSDirent dot_ent;
            memset(&dot_ent, 0, sizeof(dot_ent));
            dot_ent.d_type = 1u;
            dot_ent.d_namlen = (u8)strlen(dot_name);
            snprintf(dot_ent.d_name, sizeof(dot_ent.d_name), "%s", dot_name);
            fill_find_data_le(out_find_data, fo->dir_path, &dot_ent);
            return 1;
        }
    }

    sysFSDirent ent;
    u64 nread = 0;
    uint32_t guard = 0u;
    while (guard++ < 16384u && sysLv2FsReadDir(fo->dfd, &ent, &nread) == 0 && nread > 0) {
        if (ent.d_namlen == 0u || ent.d_name[0] == '\0') {
            break;
        }
        if (strcmp(ent.d_name, ".") == 0 || strcmp(ent.d_name, "..") == 0) {
            continue;
        }
        if (wildcard_match_ci(fo->pattern, ent.d_name)) {
            fill_find_data_le(out_find_data, fo->dir_path, &ent);
            return 1;
        }
    }
    return 0;
}

static uint32_t find_first_common(Ctx* c, const char* wpat, uint32_t out_fd) {
    if (!usm_check_guest_ptr(c, out_fd, 320u, "FindFirstFile")) {
        win32_set_last_error(87u); /* ERROR_INVALID_PARAMETER */
        return USM_INVALID_HANDLE_VALUE;
    }
    telemetry_record_fs_find();
    char rel[USM_MAX_PATH];
    normalize_win32_rel(wpat, rel, sizeof(rel));
    char dir_rel[USM_MAX_PATH];
    char pat[128];
    char* slash = strrchr(rel, '/');
    if (slash) {
        size_t dlen = (size_t)(slash - rel);
        if (dlen >= sizeof(dir_rel)) dlen = sizeof(dir_rel) - 1u;
        memcpy(dir_rel, rel, dlen);
        dir_rel[dlen] = '\0';
        snprintf(pat, sizeof(pat), "%s", slash + 1);
    } else {
        dir_rel[0] = '\0';
        snprintf(pat, sizeof(pat), "%s", rel[0] ? rel : "*");
    }
    if (strcmp(pat, "*.*") == 0) {
        snprintf(pat, sizeof(pat), "*");
    }

    char ps3_dir[USM_MAX_PATH];
    if (!resolve_ci_under(USM_USRDIR_ROOT, dir_rel, ps3_dir, sizeof(ps3_dir))) {
        win32_set_last_error(WIN32_ERROR_PATH_NOT_FOUND);
        return USM_INVALID_HANDLE_VALUE;
    }

    s32 dfd = -1;
    if (sysLv2FsOpenDir(ps3_dir, &dfd) != 0 || dfd < 0) {
        win32_set_last_error(WIN32_ERROR_PATH_NOT_FOUND);
        return USM_INVALID_HANDLE_VALUE;
    }

    Ps3FindObj* fo = (Ps3FindObj*)calloc(1, sizeof(Ps3FindObj));
    if (!fo) {
        sysLv2FsCloseDir(dfd);
        return USM_INVALID_HANDLE_VALUE;
    }
    fo->dfd = dfd;
    snprintf(fo->dir_path, sizeof(fo->dir_path), "%s", ps3_dir);
    snprintf(fo->pattern, sizeof(fo->pattern), "%s", pat);

    if (!find_read_matching(fo, out_fd)) {
        sysLv2FsCloseDir(dfd);
        free(fo);
        win32_set_last_error(WIN32_ERROR_FILE_NOT_FOUND);
        return USM_INVALID_HANDLE_VALUE;
    }

    uint32_t h = handle_alloc(fo, USM_HANDLE_FIND);
    if (h == USM_INVALID_HANDLE_VALUE) {
        sysLv2FsCloseDir(dfd);
        free(fo);
        return USM_INVALID_HANDLE_VALUE;
    }
    return h;
}

static void sh_FindFirstFileA(Ctx* c) {
    char wpat[USM_MAX_PATH];
    read_guest_path(ARG(0), wpat, sizeof(wpat));
    c->eax = find_first_common(c, wpat, ARG(1));
}

static void sh_FindFirstFileExA(Ctx* c) {
    char wpat[USM_MAX_PATH];
    read_guest_path(ARG(0), wpat, sizeof(wpat));
    c->eax = find_first_common(c, wpat, ARG(2));
}

static void sh_FindNextFileA(Ctx* c) {
    Ps3FindObj* fo = (Ps3FindObj*)handle_get(ARG(0), USM_HANDLE_FIND);
    if (!fo) {
        win32_set_last_error(WIN32_ERROR_NO_MORE_FILES);
        c->eax = 0u;
        return;
    }
    if (!usm_check_guest_ptr(c, ARG(1), 320u, "FindNextFileA")) {
        win32_set_last_error(87u);
        c->eax = 0u;
        return;
    }
    if (find_read_matching(fo, ARG(1))) {
        c->eax = 1u;
    } else {
        win32_set_last_error(WIN32_ERROR_NO_MORE_FILES);
        c->eax = 0u;
    }
}

static void sh_FindClose(Ctx* c) {
    c->eax = (fs_close_find_handle(ARG(0)) == 0) ? 1u : 0u;
}

/* ============================================================================
 * Shim Registration
 * ============================================================================ */

void fs_loose_loader_register_shims(void) {
    apc_init();
    cwd_mutex_init();
    dir_ci_cache_init();
    win32_shim_register("KERNEL32.dll", "CreateFileA",         sh_CreateFileA,         28);
    win32_shim_register("KERNEL32.dll", "CreateFileW",         sh_CreateFileW,         28);
    win32_shim_register("KERNEL32.dll", "CreateFileMappingA",  sh_CreateFileMappingA,  24);
    win32_shim_register("KERNEL32.dll", "MapViewOfFile",       sh_MapViewOfFile,       20);
    win32_shim_register("KERNEL32.dll", "UnmapViewOfFile",     sh_UnmapViewOfFile,      4);
    win32_shim_register("KERNEL32.dll", "ReadFile",            sh_ReadFile,            20);
    win32_shim_register("KERNEL32.dll", "ReadFileEx",          sh_ReadFileEx,          20);
    win32_shim_register("KERNEL32.dll", "WriteFile",           sh_WriteFile,           20);
    win32_shim_register("KERNEL32.dll", "WriteFileEx",         sh_WriteFileEx,         20);
    win32_shim_register("KERNEL32.dll", "CancelIo",            sh_CancelIo,             4);
    win32_shim_register("KERNEL32.dll", "SetFilePointer",      sh_SetFilePointer,      16);
    win32_shim_register("KERNEL32.dll", "SetFilePointerEx",    sh_SetFilePointerEx,    20);
    win32_shim_register("KERNEL32.dll", "GetFileSize",         sh_GetFileSize,          8);
    win32_shim_register("KERNEL32.dll", "GetFileSizeEx",       sh_GetFileSizeEx,        8);
    win32_shim_register("KERNEL32.dll", "SetEndOfFile",        sh_SetEndOfFile,         4);
    win32_shim_register("KERNEL32.dll", "FlushFileBuffers",    sh_FlushFileBuffers,     4);
    win32_shim_register("KERNEL32.dll", "GetOverlappedResult", sh_GetOverlappedResult, 16);
    win32_shim_register("KERNEL32.dll", "GetFileAttributesA",  sh_GetFileAttributesA,   4);
    win32_shim_register("KERNEL32.dll", "DeleteFileA",         sh_DeleteFileA,          4);
    win32_shim_register("KERNEL32.dll", "MoveFileA",           sh_MoveFileA,            8);
    win32_shim_register("KERNEL32.dll", "CreateDirectoryA",    sh_CreateDirectoryA,     8);
    win32_shim_register("KERNEL32.dll", "RemoveDirectoryA",    sh_RemoveDirectoryA,     4);
    win32_shim_register("KERNEL32.dll", "GetCurrentDirectoryA",sh_GetCurrentDirectoryA, 8);
    win32_shim_register("KERNEL32.dll", "SetCurrentDirectoryA",sh_SetCurrentDirectoryA, 4);
    win32_shim_register("KERNEL32.dll", "GetFullPathNameA",    sh_GetFullPathNameA,    16);
    win32_shim_register("KERNEL32.dll", "FindFirstFileA",      sh_FindFirstFileA,       8);
    win32_shim_register("KERNEL32.dll", "FindFirstFileExA",    sh_FindFirstFileExA,    24);
    win32_shim_register("KERNEL32.dll", "FindNextFileA",       sh_FindNextFileA,        8);
    win32_shim_register("KERNEL32.dll", "FindClose",           sh_FindClose,            4);
}
