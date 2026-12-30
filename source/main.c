/* Ultimate Spider-Man PS3 (Static Recompilation) - Bootstrap & Core Runtime Entry
 *
 * Responsibilities (M0/M1):
 *   - Conservative PPU main thread stack (256 KB via SYS_PROCESS_PARAM).
 *   - Immediate heartbeat logger to /dev_hdd0/tmp/usm_boot.log via LV2 sysLv2Fs*.
 *   - Early contiguous reservation of g_mem_base (<= 105 MB, 1M page preference with 64K fallback
 *     and graceful step-down to 64 MB floor under GameOS/PS3HEN fragmentation).
 *   - XMB display resolution query via videoGetState / videoGetResolution (720p/1080p).
 *   - Initialization of handle_table and icall dispatch table.
 *   - Self-check of Big-Endian byte-swap accessors, x87 80-bit/CPUID helpers, handle_table and icall.
 *   - PE loader for /dev_hdd0/game/USM000001/USRDIR/USM.exe (Big-Endian header parsing) and
 *     dispatch of the translated entry point on a bounded PPU logic thread (256 KB stack).
 */
#define RC_GUEST_WRITER

#include <stdarg.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

#include <sys/file.h>
#include <sys/memory.h>
#include <sys/mutex.h>
#include <sys/process.h>
#include <sys/thread.h>
#include <sysutil/sysutil.h>
#include <sysutil/video.h>

#include "recomp/rt.h"
#include "telemetry.h"
#include "shims/handle_table.h"
#include "shims/d3d9_rsx.h"

/* Optional on-screen debug telemetry HUD & in-game overlay menu. */
__attribute__((weak)) void debug_hud_init(void) {}
__attribute__((weak)) void overlay_menu_init(void) {}

/* Win32 Core & DirectInput 8 DualShock 3 shim lifecycle (M1). */
extern void     win32_core_init(void);
extern uint32_t win32_bind_pe_imports(uint32_t image_base);
extern void     dinput_ds3_shutdown(void);
extern void     dsound_spu_shutdown(void);

/* Priority 1001, main PPU thread stack = 256 KB (conservative Hard Gate budget). */
SYS_PROCESS_PARAM(1001, 0x40000)

#define USM_BOOT_LOG_PATH "/dev_hdd0/tmp/usm_boot.log"
#define USM_USRDIR_PATH   "/dev_hdd0/game/USM000001/USRDIR/"
#define USM_EXE_PATH      USM_USRDIR_PATH "USM.exe"

/* PPU thread stack sizes (conservative budget <= 20 MB total for .data/stacks/FIFO/FS). */
#define PPU_LOGIC_STACK_SIZE  (256u * 1024u)
#define GUEST_MAIN_STACK_SIZE (512u * 1024u)

/* Global contiguous guest RAM arena (0x00400000 .. 0x00400000 + g_mem_size). */
uint8_t* g_mem_base = NULL;
uint32_t g_mem_size = 0u;
volatile uint32_t g_rc_unaligned_xchg_lock = 0u;

/* Arena backing state for clean release on exit. */
typedef enum ArenaAllocKind {
    ARENA_NONE    = 0,
    ARENA_MMAPPER = 1,
    ARENA_SYSMEM  = 2
} ArenaAllocKind;

static ArenaAllocKind g_arena_kind   = ARENA_NONE;
static sys_mem_addr_t g_arena_vaddr  = 0;
static sys_mem_id_t   g_arena_mem_id = 0;

/* Boot / runtime log state (backed by source/telemetry.c). */
#define boot_log_vprintf telemetry_log_vprintf
#define boot_log         telemetry_log

#ifndef USM_BUILD_TIMESTAMP
#define USM_BUILD_TIMESTAMP "unknown"
#endif

/* Recompiled function/TLS table declarations (strong defs in recomp_table.c/recomp_tls.c;
 * weak fallbacks in recomp_weak.c so -O2 does not constant-fold rc_count == 0). */
extern const unsigned rc_count;
extern const uint32_t rc_addr[];
extern rc_fn const    rc_impl[];
extern const uint32_t rc_entries[];
extern const unsigned rc_nentries;
extern unsigned char  rc_on[];
extern volatile long  lifted_hits[];
extern const unsigned char rc_standalone_only[];
extern const unsigned rc_tls_n;
extern const uint32_t rc_tls_addr0[];
extern const uint32_t rc_tls_size[];
extern const uint8_t  rc_tls_flag[];
extern void rc_tls_init(Ctx* c);

void (*rc_on_trap)(uint32_t at) = NULL;

/* ============================================================================
 * High-precision Cell PPU Timebase (79.8 MHz) & LV2 Boot Logger
 * ============================================================================ */

static void boot_log_init(void) {
    telemetry_init();
}

void rc_log(const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    telemetry_log_vprintf(fmt, ap);
    va_end(ap);
}

/* ============================================================================
 * Contiguous Guest Arena Reservation (sysMMapper 1M -> 64K -> sysMemoryAllocate)
 * ============================================================================ */

#define ONE_MIB (1024u * 1024u)
#define SEG_256M (256u * ONE_MIB)

static int try_alloc_mmapper(uint32_t size_bytes, u64 page_flag, const char* label) {
    sys_mem_addr_t vaddr = 0;
    sys_mem_id_t   mem_id = 0;

    s32 rc = sysMMapperAllocateAddress(
        SEG_256M,
        page_flag | SYS_MEMORY_ACCESS_RIGHT_PPU_THR,
        0,
        &vaddr
    );
    if (rc != 0) {
        boot_log("arena: sysMMapperAllocateAddress(%s) failed: 0x%08x\n", label, (unsigned)rc);
        return -1;
    }

    rc = sysMMapperAllocateMemory(size_bytes, page_flag, &mem_id);
    if (rc != 0) {
        sysMMapperFreeAddress(vaddr);
        return -1;
    }

    rc = sysMMapperMapMemory(vaddr, mem_id, SYS_MEMORY_PROT_READ_WRITE);
    if (rc != 0) {
        boot_log("arena: sysMMapperMapMemory(%s, %u MB) failed: 0x%08x\n",
                 label, size_bytes / ONE_MIB, (unsigned)rc);
        sysMMapperFreeMemory(mem_id);
        sysMMapperFreeAddress(vaddr);
        return -1;
    }

    g_arena_kind   = ARENA_MMAPPER;
    g_arena_vaddr  = vaddr;
    g_arena_mem_id = mem_id;
    g_mem_base     = (uint8_t*)(uintptr_t)vaddr;
    g_mem_size     = size_bytes;
    boot_log("arena: mapped %u MB via sysMMapper (%s) at host=%p (guest=0x%08x..0x%08x)\n",
             size_bytes / ONE_MIB, label, (void*)g_mem_base,
             GUEST_BASE, GUEST_BASE + g_mem_size - 1u);
    return 0;
}

static int try_alloc_sysmem(uint32_t size_bytes, u64 page_flag, const char* label) {
    sys_mem_addr_t addr = 0;
    s32 rc = sysMemoryAllocate(size_bytes, page_flag, &addr);
    if (rc != 0) {
        return -1;
    }

    g_arena_kind   = ARENA_SYSMEM;
    g_arena_vaddr  = addr;
    g_arena_mem_id = 0;
    g_mem_base     = (uint8_t*)(uintptr_t)addr;
    g_mem_size     = size_bytes;
    boot_log("arena: allocated %u MB via sysMemoryAllocate (%s) at host=%p (guest=0x%08x..0x%08x)\n",
             size_bytes / ONE_MIB, label, (void*)g_mem_base,
             GUEST_BASE, GUEST_BASE + g_mem_size - 1u);
    return 0;
}

static int reserve_guest_arena(void) {
    struct {
        u32 total;
        u32 avail;
    } mem_info;
    memset(&mem_info, 0, sizeof(mem_info));
    s32 mem_rc = 0;
    {
        lv2syscall1(352, (u64)(uintptr_t)&mem_info);
        mem_rc = (s32)p1;
    }
    if (mem_rc == 0) {
        boot_log("xdr: total=%u KB (%.1f MB), avail=%u KB (%.1f MB)\n",
                 (unsigned)(mem_info.total >> 10), (double)mem_info.total / (double)ONE_MIB,
                 (unsigned)(mem_info.avail >> 10), (double)mem_info.avail / (double)ONE_MIB);
    }

    /* Step down from 94 MB (80 MB Win32 heap + 4 MB staging; keeps >= 4 MB XDR
     * headroom on PS3HEN) to 64 MB floor; prefer 1M pages, fall back to 64K. */
    uint32_t max_mb = GUEST_ARENA_MAX / ONE_MIB;
    if (max_mb > 94u) max_mb = 94u;
    for (uint32_t mb = max_mb; mb >= GUEST_ARENA_MIN / ONE_MIB; mb--) {
        uint32_t sz = mb * ONE_MIB;
        if (try_alloc_mmapper(sz, SYS_MEMORY_PAGE_SIZE_1M, "1M") == 0) {
            return 0;
        }
        if (try_alloc_mmapper(sz, SYS_MEMORY_PAGE_SIZE_64K, "64K") == 0) {
            return 0;
        }
    }

    /* Secondary fallback via sysMemoryAllocate (still contiguous, 1M then 64K). */
    for (uint32_t mb = max_mb; mb >= GUEST_ARENA_MIN / ONE_MIB; mb--) {
        uint32_t sz = mb * ONE_MIB;
        if (try_alloc_sysmem(sz, SYS_MEMORY_PAGE_SIZE_1M, "1M") == 0) {
            return 0;
        }
        if (try_alloc_sysmem(sz, SYS_MEMORY_PAGE_SIZE_64K, "64K") == 0) {
            return 0;
        }
    }

    boot_log("FATAL: could not reserve contiguous guest arena >= %u MB\n", GUEST_ARENA_MIN / ONE_MIB);
    return -1;
}

static void release_guest_arena(void) {
    if (g_arena_kind == ARENA_MMAPPER) {
        sys_mem_id_t unmapped_id = g_arena_mem_id;
        sysMMapperUnmapMemory(g_arena_vaddr, &unmapped_id);
        sysMMapperFreeMemory(g_arena_mem_id);
        sysMMapperFreeAddress(g_arena_vaddr);
    } else if (g_arena_kind == ARENA_SYSMEM) {
        sysMemoryFree(g_arena_vaddr);
    }
    g_arena_kind   = ARENA_NONE;
    g_arena_vaddr  = 0;
    g_arena_mem_id = 0;
    g_mem_base     = NULL;
    g_mem_size     = 0u;
}

/* ============================================================================
 * XMB Video Output Query (720p / 1080p detection)
 * ============================================================================ */

typedef struct Ps3VideoInfo {
    uint32_t width;
    uint32_t height;
    uint8_t  resolution_id;
    uint8_t  scan_mode;
    uint8_t  aspect;
} Ps3VideoInfo;

static void query_xmb_video(Ps3VideoInfo* out) {
    memset(out, 0, sizeof(*out));
    videoState state;
    videoResolution res;
    memset(&state, 0, sizeof(state));
    memset(&res, 0, sizeof(res));

    s32 rc = videoGetState(VIDEO_PRIMARY, 0, &state);
    if (rc != 0) {
        boot_log("video: videoGetState failed (0x%08x), defaulting to 1280x720\n", (unsigned)rc);
        out->width  = 1280u;
        out->height = 720u;
        return;
    }

    out->resolution_id = state.displayMode.resolution;
    out->scan_mode     = state.displayMode.scanMode;
    out->aspect        = state.displayMode.aspect;

    rc = videoGetResolution(state.displayMode.resolution, &res);
    if (rc == 0 && res.width > 0 && res.height > 0) {
        out->width  = (uint32_t)res.width;
        out->height = (uint32_t)res.height;
    } else {
        out->width  = 1280u;
        out->height = 720u;
    }

    const char* profile = (out->height >= 1080u) ? "1080p" :
                          (out->height >= 720u)  ? "720p"  : "SD";
    boot_log("video: XMB output %ux%u (%s, res_id=%u, scan=%u, aspect=%u)\n",
             out->width, out->height, profile,
             (unsigned)out->resolution_id, (unsigned)out->scan_mode, (unsigned)out->aspect);
}

/* ============================================================================
 * Core Runtime Dispatch & Per-Thread Context (weakly overridable by M1 shims)
 * ============================================================================ */

#define MAX_CTX_THREADS 16
#define RC_JMP_INIT_CAP 64u
#define RC_JMP_MAX_CAP  4096u

typedef struct ThreadCtxSlot {
    sys_ppu_thread_t tid;
    Ctx*             ctx;
} ThreadCtxSlot;

static ThreadCtxSlot g_ctx_slots[MAX_CTX_THREADS];
static sys_mutex_t   g_ctx_mutex;
static int           g_ctx_mutex_ok = 0;

/* Simple bump allocator inside g_mem_base above the PE image for bootstrap TEBs/stacks. */
static uint32_t g_bootstrap_bump = (GUEST_IMAGE_SIZE + 0xFFFFu) & ~0xFFFFu;

static uint32_t bootstrap_guest_alloc(uint32_t size) {
    /* The bump starts just above the PE image inside g_mem_base and may use the
     * whole reserved arena (g_mem_size), not a hard-coded 0x600000 ceiling that
     * left only 64 KiB above the image for 512 KiB stacks. */
    if (size > g_mem_size - 15u) {
        boot_log("FATAL: bootstrap_guest_alloc(%u) exceeds arena (%u bytes)\n", size, g_mem_size);
        sysProcessExit(1);
    }
    uint32_t aligned = (size + 15u) & ~15u;
    uint32_t off = __atomic_fetch_add(&g_bootstrap_bump, aligned, __ATOMIC_ACQ_REL);
    if (aligned > g_mem_size || off > g_mem_size - aligned) {
        boot_log("FATAL: bootstrap_guest_alloc(%u) exceeded arena (%u bytes)\n", size, g_mem_size);
        sysProcessExit(1);
    }
    memset(g_mem_base + off, 0, aligned);
    return GUEST_BASE + off;
}

static Ctx* create_thread_ctx(uint32_t guest_stack_size) {
    Ctx* c = (Ctx*)calloc(1, sizeof(Ctx)); /* Host memory: holds rc_jmprec* */
    if (!c) {
        boot_log("FATAL: host calloc(Ctx) failed\n");
        sysProcessExit(1);
    }
    uint32_t stack_lo = bootstrap_guest_alloc(guest_stack_size);
    uint32_t stack_hi = stack_lo + guest_stack_size;
    uint32_t teb      = bootstrap_guest_alloc(0x1000u);
    uint32_t peb      = bootstrap_guest_alloc(0x1000u);

    c->esp    = stack_hi - 64u;
    c->fsbase = teb;
    ST32(teb + 0x00u, 0xFFFFFFFFu); /* SEH chain end */
    ST32(teb + 0x04u, stack_hi);    /* StackBase */
    ST32(teb + 0x08u, stack_lo);    /* StackLimit */
    ST32(teb + 0x18u, teb);         /* NtTib.Self */
    ST32(teb + 0x30u, peb);         /* ProcessEnvironmentBlock */
    rc_fldcw(c, 0x027Fu);
    rc_tls_init(c);
    return c;
}

__attribute__((weak)) Ctx* rc_ctx(void) {
    sys_ppu_thread_t tid = 0;
    sysThreadGetId(&tid);

    if (g_ctx_mutex_ok) {
        sysMutexLock(g_ctx_mutex, 0);
    }
    for (int i = 0; i < MAX_CTX_THREADS; i++) {
        if (g_ctx_slots[i].ctx && g_ctx_slots[i].tid == tid) {
            Ctx* found = g_ctx_slots[i].ctx;
            if (g_ctx_mutex_ok) sysMutexUnlock(g_ctx_mutex);
            return found;
        }
    }
    /* Pick a free slot BEFORE allocating a Ctx/guest stack: the old order leaked
     * a Ctx + 512 KiB guest stack per call once all 16 slots were occupied. */
    int slot = -1;
    for (int i = 0; i < MAX_CTX_THREADS; i++) {
        if (!g_ctx_slots[i].ctx) {
            slot = i;
            break;
        }
    }
    if (slot < 0) {
        if (g_ctx_mutex_ok) sysMutexUnlock(g_ctx_mutex);
        boot_log("FATAL: rc_ctx: all %d thread context slots are in use\n", MAX_CTX_THREADS);
        sysProcessExit(1);
        return NULL;
    }
    Ctx* c = create_thread_ctx(GUEST_MAIN_STACK_SIZE);
    g_ctx_slots[slot].tid = tid;
    g_ctx_slots[slot].ctx = c;
    if (g_ctx_mutex_ok) {
        sysMutexUnlock(g_ctx_mutex);
    }
    return c;
}

__attribute__((weak)) int usm_shim_dispatch(Ctx* c, uint32_t target) {
    (void)c;
    (void)target;
    return 0;
}

__attribute__((weak)) void rc_native(Ctx* c, uint32_t target) {
    if (!usm_shim_dispatch(c, target)) {
        uint32_t caller = (c && usm_guest_ptr_valid(c->esp, 4u)) ? LD32(c->esp) : 0u;
        telemetry_record_icall_miss(target, caller);
        rc_trap(c, target, "unhandled native/shim target");
    }
}

extern volatile const char* g_usm_last_shim;
extern volatile uint32_t g_usm_shim_calls;
/* Legacy shared diagnostics (read by debug_hud / win32_core).  The hot path no
 * longer writes these per call; it updates the per-thread UsmThreadTrace slot
 * (telemetry.h) instead.  g_usm_icall_count is refreshed by the watchdog from
 * telemetry_get_call_summary(); g_usm_last_* are only written on the shim
 * branch (where win32_core attributes unimplemented stubs). */
volatile uint32_t g_usm_last_guest_fn = 0u;
volatile uint32_t g_usm_last_caller   = 0u;
volatile uint32_t g_usm_icall_count   = 0u;
static volatile uint32_t g_usm_unreg_icalls = 0u;
static volatile int g_logic_exited    = 0;

static inline void usm_note_call(uint32_t target, uint32_t ret) {
    UsmThreadTrace* tr = g_usm_tls_trace;
    if (__builtin_expect(tr != NULL, 1)) {
        tr->last_guest_fn = target;
        tr->last_caller   = ret;
        tr->call_count    = tr->call_count + 1u;
    } else {
        /* Unregistered PPU thread: keep a fallback activity counter. */
        g_usm_unreg_icalls = g_usm_unreg_icalls + 1u;
        g_usm_last_guest_fn = target;
        g_usm_last_caller   = ret;
    }
}

static inline rc_fn icall_resolve_fast(uint32_t target) {
    /* Acquire-load the override guard: handle_table publishes active=1 with
     * RELEASE only after flushing the baseline fast cache (and flushes it before
     * dropping active back to 0).  Acquire-loading addr and fn matches the
     * fn-then-addr RELEASE publication / addr-then-fn invalidation protocol. */
    if (__builtin_expect(__atomic_load_n(&g_icall_override_active, __ATOMIC_ACQUIRE) == 0u &&
                         target < SHIM_BASE && target != 0u, 1)) {
        uint32_t fh = ((target >> 4) ^ (target >> 15)) & (USM_ICALL_FAST_SIZE - 1u);
        if (__atomic_load_n(&g_icall_fast_cache[fh].addr, __ATOMIC_ACQUIRE) == target) {
            rc_fn fn = __atomic_load_n(&g_icall_fast_cache[fh].fn, __ATOMIC_ACQUIRE);
            if (__builtin_expect(fn != NULL, 1)) {
                return fn;
            }
        }
    }
    return icall_resolve(target);
}

__attribute__((weak)) void rc_call(Ctx* c, uint32_t target, uint32_t ret) {
    usm_note_call(target, ret);
    if (target >= SHIM_BASE && target < USM_ICALL_CALLBACK_BASE) {
        /* win32_core attributes unimplemented stub hits from g_usm_last_caller. */
        g_usm_last_guest_fn = target;
        g_usm_last_caller   = ret;
        if (!usm_shim_dispatch(c, target)) {
            rc_native(c, target);
        }
        return;
    }
    rc_fn f = icall_resolve_fast(target);
    if (!f) {
        rc_native(c, target);
        return;
    }
    c->esp -= 4u;
    ST32(c->esp, ret);
    f(c);
}

__attribute__((weak)) void rc_tail(Ctx* c, uint32_t target) {
    usm_note_call(target, 0u);
    if (target >= SHIM_BASE && target < USM_ICALL_CALLBACK_BASE) {
        uint32_t ra = LD32(c->esp);
        c->esp += 4u;
        g_usm_last_guest_fn = target;
        g_usm_last_caller   = ra;
        if (!usm_shim_dispatch(c, target)) {
            rc_native(c, target);
        }
        c->target = ra;
        return;
    }
    rc_fn f = icall_resolve_fast(target);
    if (f) {
        f(c);
        return;
    }
    /* CORE15: keep the return address on the guest stack while rc_native()
     * reports it as the caller (rc_native reads LD32(c->esp)); pop afterwards
     * so c->target is still consistent if the handler returns. */
    uint32_t ra = LD32(c->esp);
    rc_native(c, target);
    c->esp += 4u;
    c->target = ra;
}

__attribute__((weak)) void rc_jmp(Ctx* c, uint32_t target, uint32_t at) {
    (void)at;
    rc_tail(c, target);
}

__attribute__((weak)) void rc_bad_return(Ctx* c, uint32_t at, uint32_t expected) {
    boot_log("bad return from 0x%08x: expected 0x%08x, got 0x%08x\n",
             at, expected, c->target);
}

__attribute__((weak)) void rc_trap(Ctx* c, uint32_t at, const char* why) {
    telemetry_on_trap(c, at, why);
    if (rc_on_trap) {
        rc_on_trap(at);
    }
    sysProcessExit(1);
}

/* Host-side setjmp/longjmp storage: rc_jmprec contains host jmp_buf and NEVER touches g_mem_base. */
/* Open-addressing hash table keyed by the 32-bit guest jmp_buf address.  Live
 * records are never evicted: the table grows (64 -> 128 -> ... -> 4096 slots)
 * and the old allocation is released only after rehashing.  A record is reused
 * only when the same jb key is seen again (repeated setjmp in the same frame or
 * after a longjmp), which preserves repeated longjmp to the same live jmp_buf. */
static inline uint32_t rc_jmp_hash(uint32_t jb) {
    return (jb * 2654435761u) ^ (jb >> 16);
}

static int rc_jmp_table_grow(Ctx* c) {
    uint32_t old_cap = c->jmp_cap;
    uint32_t new_cap = old_cap ? (old_cap << 1) : RC_JMP_INIT_CAP;
    if (new_cap > RC_JMP_MAX_CAP) new_cap = RC_JMP_MAX_CAP;
    if (new_cap <= old_cap) return 0;
    rc_jmprec* nt = (rc_jmprec*)calloc(new_cap, sizeof(rc_jmprec));
    if (!nt) return 0;
    uint32_t mask = new_cap - 1u;
    for (uint32_t i = 0; i < old_cap; i++) {
        rc_jmprec* old = &c->jmp[i];
        if (old->jb == 0u) continue;
        uint32_t h = rc_jmp_hash(old->jb);
        for (uint32_t k = 0; k < new_cap; k++) {
            rc_jmprec* dst = &nt[(h + k) & mask];
            if (dst->jb == 0u) {
                *dst = *old;
                break;
            }
        }
    }
    free(c->jmp);
    c->jmp = nt;
    c->jmp_cap = new_cap;
    return 1;
}

__attribute__((weak)) rc_jmprec* rc_setjmp_rec(Ctx* c, uint32_t jb) {
    if (!c->jmp) {
        c->jmp = (rc_jmprec*)calloc(RC_JMP_INIT_CAP, sizeof(rc_jmprec));
        if (!c->jmp) {
            rc_trap(c, jb, "out of host memory for rc_jmprec");
            return NULL;
        }
        c->jmp_cap  = RC_JMP_INIT_CAP;
        c->jmp_used = 0u;
    }
    for (;;) {
        uint32_t cap  = c->jmp_cap;
        uint32_t mask = cap - 1u;
        uint32_t h    = rc_jmp_hash(jb);
        uint32_t empty = UINT32_MAX;
        for (uint32_t i = 0; i < cap; i++) {
            rc_jmprec* r = &c->jmp[(h + i) & mask];
            if (r->jb == jb) {
                return r;
            }
            if (r->jb == 0u) {
                empty = (h + i) & mask;
                break;
            }
        }
        if (empty != UINT32_MAX &&
            ((c->jmp_used + 1u) * 2u <= cap || cap >= RC_JMP_MAX_CAP)) {
            rc_jmprec* r = &c->jmp[empty];
            memset(r, 0, sizeof(*r));
            r->jb = jb;
            c->jmp_used++;
            return r;
        }
        /* Load factor >= 50% (or table completely full): grow.  Never evict a
         * live record by index; fairness/correctness does not depend on hashes. */
        if (!rc_jmp_table_grow(c)) {
            rc_trap(c, jb, "rc_setjmp_rec table full / out of host memory");
            return NULL;
        }
    }
}

__attribute__((weak)) void rc_setjmp_save(Ctx* c, rc_jmprec* r) {
    memcpy(r->regs, &c->eax, sizeof(r->regs));
    r->fs0 = LD32(c->fsbase);
}

__attribute__((weak)) int rc_longjmp(uint32_t jb, int v) {
    Ctx* c = rc_ctx();
    if (!c->jmp || c->jmp_cap == 0u || jb == 0u) {
        return 0;
    }
    uint32_t cap  = c->jmp_cap;
    uint32_t mask = cap - 1u;
    uint32_t h    = rc_jmp_hash(jb);
    for (uint32_t i = 0; i < cap; i++) {
        rc_jmprec* r = &c->jmp[(h + i) & mask];
        if (r->jb == 0u) {
            break;
        }
        if (r->jb != jb || r->regs[4] < c->esp) {
            continue;
        }
        memcpy(&c->eax, r->regs, sizeof(r->regs));
        c->eax    = v ? (uint32_t)v : 1u;
        c->ftop   = 0u;
        c->fdepth = 0u;
        ST32(c->fsbase, r->fs0);
        RC_LONGJMP(r->buf, 1);
    }
    return 0;
}

/* ============================================================================
 * Big-Endian PE32 Loader for USM.exe (0x00400000 .. 0x009EA060)
 * ============================================================================ */

static inline uint16_t pe_rd16_le(const uint8_t* p) {
    return (uint16_t)((uint16_t)p[0] | ((uint16_t)p[1] << 8));
}

static inline uint32_t pe_rd32_le(const uint8_t* p) {
    return (uint32_t)p[0]
         | ((uint32_t)p[1] << 8)
         | ((uint32_t)p[2] << 16)
         | ((uint32_t)p[3] << 24);
}

static uint32_t load_usm_pe(void) {
    sysFSStat st;
    memset(&st, 0, sizeof(st));
    if (sysLv2FsStat(USM_EXE_PATH, &st) != 0 || st.st_size < 0x200) {
        boot_log("loader: %s not present (M0 bootstrap mode)\n", USM_EXE_PATH);
        return 0u;
    }

    uint64_t fsize = (uint64_t)st.st_size;
    if (fsize > 32u * ONE_MIB) {
        boot_log("loader: unexpected USM.exe size %llu bytes\n", (unsigned long long)fsize);
        return 0u;
    }

    s32 fd = -1;
    if (sysLv2FsOpen(USM_EXE_PATH, SYS_O_RDONLY, &fd, 0, NULL, 0) != 0) {
        boot_log("loader: failed to open %s\n", USM_EXE_PATH);
        return 0u;
    }

    uint8_t* file = (uint8_t*)malloc((size_t)fsize);
    if (!file) {
        sysLv2FsClose(fd);
        boot_log("loader: host malloc(%llu) failed\n", (unsigned long long)fsize);
        return 0u;
    }

    u64 total_read = 0;
    while (total_read < fsize) {
        u64 chunk = 0;
        if (sysLv2FsRead(fd, file + total_read, fsize - total_read, &chunk) != 0 || chunk == 0) {
            break;
        }
        total_read += chunk;
    }
    sysLv2FsClose(fd);

    if (total_read != fsize || file[0] != 'M' || file[1] != 'Z') {
        boot_log("loader: invalid MZ header or short read (%llu/%llu)\n",
                 (unsigned long long)total_read, (unsigned long long)fsize);
        free(file);
        return 0u;
    }

    uint32_t pe = pe_rd32_le(file + 0x3cu);
    /* 64-bit bounds first: "pe + 0x100u" wrapped for pe >= 0xFFFFFF00 and let a
     * malformed e_lfanew slip through to out-of-bounds reads on the host. */
    if ((uint64_t)pe + 0x100ull > fsize || file[pe] != 'P' || file[pe + 1u] != 'E') {
        boot_log("loader: invalid PE signature at 0x%x\n", pe);
        free(file);
        return 0u;
    }

    uint16_t nsec      = pe_rd16_le(file + pe + 6u);
    uint16_t opt_size  = pe_rd16_le(file + pe + 20u);
    uint32_t ep_rva    = pe_rd32_le(file + pe + 40u);
    uint32_t img_base  = pe_rd32_le(file + pe + 52u);
    uint32_t img_size  = pe_rd32_le(file + pe + 80u);
    uint32_t hdr_size  = pe_rd32_le(file + pe + 84u);

    if (img_base != GUEST_BASE || img_size > GUEST_IMAGE_SIZE || img_size > g_mem_size) {
        boot_log("loader: PE geometry mismatch base=0x%08x size=0x%08x\n", img_base, img_size);
        free(file);
        return 0u;
    }
    if ((uint64_t)pe + 24ull + (uint64_t)opt_size + 40ull * (uint64_t)nsec > fsize) {
        boot_log("loader: PE section table exceeds file size\n");
        free(file);
        return 0u;
    }

    memset(g_mem_base, 0, img_size);
    if (hdr_size <= fsize && hdr_size <= img_size) {
        memcpy(g_mem_base, file, hdr_size);
    }

    for (uint16_t i = 0; i < nsec; i++) {
        const uint8_t* sh = file + pe + 24u + opt_size + 40u * i;
        uint32_t vsize = pe_rd32_le(sh + 8u);
        uint32_t va    = pe_rd32_le(sh + 12u);
        uint32_t raw   = pe_rd32_le(sh + 16u);
        uint32_t off   = pe_rd32_le(sh + 20u);
        uint32_t copy  = raw < vsize ? raw : vsize;
        /* Compare in 64-bit: va+copy / off+copy wrapped in 32-bit arithmetic. */
        if ((uint64_t)va + (uint64_t)copy <= (uint64_t)img_size &&
            (uint64_t)off + (uint64_t)copy <= fsize) {
            memcpy(g_mem_base + va, file + off, copy);
        }
    }

    free(file);

    /* Patch USM.exe's default gamepad binding table (rows 0x88d888..0x88da38,
     * slot +0x40 = (device 3 << 16) | code) only when the slot is unbound. */
    static const struct { uint32_t row; uint32_t code; const char* name; } k_pad_patch[] = {
        { 0x88d888u, 0x1Au, "ThrowWeb"     }, /* Button 6: R1/R2 Web Swing */
        { 0x88d8d0u, 0x19u, "BlackButton"  }, /* Button 5: L1/L2 Web Zip */
        { 0x88d918u, 0x0Cu, "CameraUp"     }, /* Rz- */
        { 0x88d960u, 0x0Bu, "CameraDown"   }, /* Rz+ */
        { 0x88d9a8u, 0x06u, "CameraLeft"   }, /* Z- */
        { 0x88d9f0u, 0x05u, "CameraRight"  }, /* Z+ */
        { 0x88da38u, 0x20u, "CameraCenter" }, /* Button 12: R3 */
    };
    uint32_t patched = 0u;
    for (size_t i = 0u; i < sizeof(k_pad_patch) / sizeof(k_pad_patch[0]); i++) {
        uint32_t addr = k_pad_patch[i].row + 0x40u;
        if (addr >= img_base && (uint64_t)(addr - img_base) + 4ull <= (uint64_t)img_size) {
            uint32_t orig = LD32(addr);
            if (orig == 0u || (orig & 0xFFFFu) == 0xFFFFu) {
                uint32_t val = (3u << 16) | k_pad_patch[i].code;
                ST32(addr, val);
                patched++;
                boot_log("controls: patched %s [0x%08x] 0x%08x -> 0x%08x\n",
                         k_pad_patch[i].name, addr, orig, val);
            } else {
                boot_log("controls: kept %s [0x%08x] existing=0x%08x\n",
                         k_pad_patch[i].name, addr, orig);
            }
        }
    }
    boot_log("controls: default gamepad table check complete (%u/%u patched)\n",
             patched, (unsigned)(sizeof(k_pad_patch) / sizeof(k_pad_patch[0])));

    uint32_t entry = img_base + ep_rva;
    boot_log("loader: USM.exe mapped (base=0x%08x size=0x%08x sections=%u entry=0x%08x)\n",
             img_base, img_size, (unsigned)nsec, entry);
    return entry;
}

/* ============================================================================
 * M0 Self-Check Suite (Endianness, FPU/CPUID, Handle Table, icall)
 * ============================================================================ */

static void selftest_dummy_fn(Ctx* restrict c) {
    c->eax = 0x1337C0DEu;
}

static int run_m0_selftest(void) {
    uint32_t scratch = bootstrap_guest_alloc(256u);

    /* 1. Aligned + unaligned Little-Endian guest memory round-trip */
    ST16(scratch + 0u, 0x1234u);
    ST32(scratch + 4u, 0xDEADBEEFu);
    ST64(scratch + 8u, 0x0123456789ABCDEFull);
    ST32(scratch + 17u, 0xCAFEBABEu); /* intentionally unaligned */
    STF32(scratch + 24u, -3.5f);
    STF64(scratch + 32u, 12345.625);

    if (LD8(scratch + 4u) != 0xEFu || LD8(scratch + 7u) != 0xDEu) {
        boot_log("selftest FAIL: guest byte order is not Little-Endian\n");
        return -1;
    }
    if (LD16(scratch + 0u) != 0x1234u ||
        LD32(scratch + 4u) != 0xDEADBEEFu ||
        LD64(scratch + 8u) != 0x0123456789ABCDEFull ||
        LD32(scratch + 17u) != 0xCAFEBABEu ||
        LDF32(scratch + 24u) != -3.5f ||
        LDF64(scratch + 32u) != 12345.625) {
        boot_log("selftest FAIL: LD*/ST* round-trip mismatch\n");
        return -1;
    }

    uint32_t prev = rc_xchg32(scratch + 4u, 0x55AA33CCu);
    if (prev != 0xDEADBEEFu || LD32(scratch + 4u) != 0x55AA33CCu) {
        boot_log("selftest FAIL: rc_xchg32 mismatch (prev=%08x cur=%08x)\n", prev, LD32(scratch + 4u));
        return -1;
    }

    /* 2. x87 80-bit Little-Endian round-trip & CPUID vendor string */
    STF80(scratch + 48u, 3.141592653589793);
    double v80 = LDF80(scratch + 48u);
    if (fabs(v80 - 3.141592653589793) > 1e-15) {
        boot_log("selftest FAIL: rc_ld80/rc_st80 precision error (got=%.17g)\n", v80);
        return -1;
    }

    uint32_t a = 0u, b = 0u, c_reg = 0u, d = 0u;
    rc_cpuid(&a, &b, &c_reg, &d);
    ST32(scratch + 64u, b);
    ST32(scratch + 68u, d);
    ST32(scratch + 72u, c_reg);
    ST8(scratch + 76u, 0u);
    if (memcmp(RC_H(scratch + 64u), "GenuineIntel", 12) != 0) {
        boot_log("selftest FAIL: rc_cpuid vendor string mismatch\n");
        return -1;
    }

    /* 3. Handle table 32/64-bit + anti-ABA + INVALID_HANDLE_VALUE rejection */
    int dummy_obj = 42;
    uint32_t h1 = handle_alloc(&dummy_obj, USM_HANDLE_EVENT);
    if ((h1 & USM_HANDLE_FLAG) == 0u || h1 == USM_INVALID_HANDLE_VALUE) {
        boot_log("selftest FAIL: handle_alloc returned invalid handle 0x%08x\n", h1);
        return -1;
    }
    if (handle_get(h1, USM_HANDLE_EVENT) != &dummy_obj ||
        handle_get(h1, USM_HANDLE_FILE) != NULL ||
        handle_get(USM_INVALID_HANDLE_VALUE, USM_HANDLE_ANY) != NULL) {
        boot_log("selftest FAIL: handle_get type/validation mismatch\n");
        return -1;
    }
    void* freed_ptr = NULL;
    if (handle_free(h1, USM_HANDLE_EVENT, &freed_ptr) != 0 || freed_ptr != &dummy_obj) {
        boot_log("selftest FAIL: handle_free failed\n");
        return -1;
    }
    uint32_t h2 = handle_alloc(&dummy_obj, USM_HANDLE_EVENT);
    if (h2 == h1 || handle_get(h1, USM_HANDLE_EVENT) != NULL) {
        boot_log("selftest FAIL: handle_table ABA check failed (h1=%08x h2=%08x)\n", h1, h2);
        return -1;
    }
    handle_free(h2, USM_HANDLE_EVENT, NULL);

    /* 4. icall OPD dispatch override */
    if (icall_register_override(0x00401000u, selftest_dummy_fn) != 0) {
        boot_log("selftest FAIL: icall_register_override failed\n");
        return -1;
    }
    rc_fn resolved = icall_resolve(0x00401000u);
    if (resolved != selftest_dummy_fn) {
        boot_log("selftest FAIL: icall_resolve mismatch\n");
        return -1;
    }
    Ctx test_ctx;
    memset(&test_ctx, 0, sizeof(test_ctx));
    resolved(&test_ctx);
    icall_unregister_override(0x00401000u);
    if (test_ctx.eax != 0x1337C0DEu) {
        boot_log("selftest FAIL: icall OPD invocation returned 0x%08x\n", test_ctx.eax);
        return -1;
    }

    boot_log("selftest: PASS (Big-Endian LD/ST, xchg32, x87/cpuid, handle_table, icall)\n");
    return 0;
}

/* ============================================================================
 * Dedicated PPU Logic Thread Entry (256 KB host stack)
 * ============================================================================ */

static void logic_thread_entry(void* arg) {
    uint32_t entry_addr = (uint32_t)(uintptr_t)arg;
    sys_ppu_thread_t me = 0;
    sysThreadGetId(&me);
    telemetry_thread_register(me, 1u, "usm_logic", entry_addr);
    Ctx* c = rc_ctx();
    telemetry_set_phase(USM_PHASE_GUEST_ENTRY, "entering USM.exe entry point");
    boot_log("logic: entering translated entry point 0x%08x (guest esp=0x%08x)\n",
             entry_addr, c->esp);
    rc_call(c, entry_addr, 0xFFFFFFF0u);
    boot_log("logic: entry point returned (eax=0x%08x)\n", c->eax);
    telemetry_thread_unregister(me);
    g_logic_exited = 1;
    sysThreadExit(0);
}

static volatile int g_exit_requested = 0;
volatile int        g_usm_xmb_open   = 0;
/* DRAW_BEGIN/END and MENU_OPEN/CLOSE are independent, overlapping pairs; a
 * single boolean cleared by the first END event reopened the watchdog early. */
static volatile int g_usm_draw_active = 0;
static volatile int g_usm_menu_active = 0;
static volatile uint32_t g_exit_events_blocked = 0u;

static void usm_xmb_refresh(void) {
    int draw_on = __atomic_load_n(&g_usm_draw_active, __ATOMIC_ACQUIRE);
    int menu_on = __atomic_load_n(&g_usm_menu_active, __ATOMIC_ACQUIRE);
    int next = (draw_on || menu_on) ? 1 : 0;
    int prev = __atomic_exchange_n(&g_usm_xmb_open, next, __ATOMIC_ACQ_REL);
    if (prev != next) {
        boot_log("[SYSUTIL] XMB overlay state -> %d (draw=%d menu=%d)\n", next, draw_on, menu_on);
        if (prev && !next) {
            d3d9_rsx_notify_xmb_closed();
        }
    }
}

/* Polled by the d3d9 RSX shim on the guest thread that calls Device::Present.
 * That guest-thread exit (the path the game's own CRT exit already uses) is the
 * primary Home->Quit path; exiting from PPU thread 0 while RSX/audio threads are
 * live froze VSH on this PS3HEN console (USM000012/013/014).  main() therefore
 * only falls back to stopping those threads and calling sysProcessExit(0) when
 * no guest progress/Present occurs for 5 s after the exit request. */
int usm_home_exit_pending(void) {
    return __atomic_load_n(&g_exit_requested, __ATOMIC_ACQUIRE);
}

static void sysutil_event_cb(u64 status, u64 param, void* usrdata) {
    (void)param;
    (void)usrdata;
    if (status == SYSUTIL_EXIT_GAME) {
        /* PS/Home -> "Quit" raises SYSUTIL_EXIT_GAME. By default we always
         * honour it and return cleanly to the XMB. home_guard=1 is an explicit
         * opt-in for a diagnostic run that must survive accidental PS presses;
         * it is never enabled by default. The firmware-owned PS overlay itself
         * cannot be suppressed from an app. */
        if (telemetry_is_home_guard_enabled()) {
            uint32_t n = __atomic_add_fetch(&g_exit_events_blocked, 1u, __ATOMIC_ACQ_REL);
            if (n == 1u || (n & 7u) == 0u) {
                boot_log("home_guard: ignored SYSUTIL_EXIT_GAME #%u (set home_guard=0 in telemetry.cfg to allow XMB exit)\n", n);
            }
            return;
        }
        __atomic_store_n(&g_exit_requested, 1, __ATOMIC_RELEASE);
    } else if (status == SYSUTIL_DRAW_BEGIN) {
        __atomic_store_n(&g_usm_draw_active, 1, __ATOMIC_RELEASE);
        usm_xmb_refresh();
    } else if (status == SYSUTIL_DRAW_END) {
        __atomic_store_n(&g_usm_draw_active, 0, __ATOMIC_RELEASE);
        usm_xmb_refresh();
    } else if (status == SYSUTIL_MENU_OPEN) {
        __atomic_store_n(&g_usm_menu_active, 1, __ATOMIC_RELEASE);
        usm_xmb_refresh();
    } else if (status == SYSUTIL_MENU_CLOSE) {
        __atomic_store_n(&g_usm_menu_active, 0, __ATOMIC_RELEASE);
        usm_xmb_refresh();
    }
}

/* Fatal startup error: dump diagnostics, stop every subsystem, exit non-zero.
 * Never fall through to the normal M0/clean path (which exits 0). */
static void startup_fail_exit(const char* reason) {
    telemetry_dump_snapshot("/dev_hdd0/tmp/usm_crash.txt", reason);
    dsound_spu_shutdown();
    d3d9_rsx_shutdown();
    dinput_ds3_shutdown();
    icall_shutdown();
    handle_table_shutdown();
    release_guest_arena();
    if (g_ctx_mutex_ok) {
        sysMutexDestroy(g_ctx_mutex);
    }
    sysUtilUnregisterCallback(SYSUTIL_EVENT_SLOT0);
    telemetry_shutdown();
    sysProcessExit(1);
}

int main(int argc, char* argv[]) {
    (void)argc;
    (void)argv;

    boot_log_init();
    sysUtilRegisterCallback(SYSUTIL_EVENT_SLOT0, sysutil_event_cb, NULL);
    telemetry_set_phase(USM_PHASE_BOOT_INIT, "main() entered");
    boot_log("boot: main() entered (sizeof(void*)=%u, sizeof(f80)=%u, GUEST_BASE=0x%08x)\n",
             (unsigned)sizeof(void*), (unsigned)sizeof(f80), GUEST_BASE);
    boot_log("build: timestamp=%s\n", USM_BUILD_TIMESTAMP);
    boot_log("home: clean XMB exit by PS/Home %s\n", telemetry_is_home_guard_enabled()
             ? "SUPPRESSED by opt-in home_guard=1 (diagnostic only)"
             : "ENABLED (SYSUTIL_EXIT_GAME -> Device::Present guest thread; main watchdog owns a 5 s no-progress fallback)");

    sys_ppu_thread_t main_tid = 0;
    sysThreadGetId(&main_tid);
    telemetry_thread_register(main_tid, 0u, "ppu_main_wd", 0u);

    sys_mutex_attr_t ctx_attr;
    sysMutexAttrInitialize(ctx_attr);
    if (sysMutexCreate(&g_ctx_mutex, &ctx_attr) == 0) {
        g_ctx_mutex_ok = 1;
    }

    /* Reserve contiguous guest arena BEFORE initializing threads, video, audio or RSX. */
    telemetry_set_phase(USM_PHASE_ARENA_RESERVE, "sysMMapper/sysMemoryAllocate");
    if (reserve_guest_arena() != 0) {
        telemetry_dump_snapshot("/dev_hdd0/tmp/usm_crash.txt", "ARENA_RESERVE_FAILED");
        telemetry_shutdown();
        sysProcessExit(1);
        return 1;
    }

    /* Initialize optional UDP telemetry after arena reservation so XDR budget is respected. */
    telemetry_init_network_if_configured();

    telemetry_set_phase(USM_PHASE_HANDLE_ICALL_INIT, "handle_table + icall");
    if (handle_table_init() != 0 || icall_init() != 0) {
        boot_log("FATAL: handle_table_init or icall_init failed\n");
        telemetry_dump_snapshot("/dev_hdd0/tmp/usm_crash.txt", "HANDLE_ICALL_INIT_FAILED");
        release_guest_arena();
        telemetry_shutdown();
        sysProcessExit(1);
        return 1;
    }

    if (rc_count > 0u) {
        icall_register_table(rc_addr, rc_impl, rc_count);
        boot_log("icall: registered %u recompiled functions\n", rc_count);
    } else {
        boot_log("icall: 0 recompiled functions linked (M0 skeleton build)\n");
    }

    telemetry_set_phase(USM_PHASE_VIDEO_QUERY, "XMB display resolution");
    Ps3VideoInfo vinfo;
    query_xmb_video(&vinfo);

    telemetry_set_phase(USM_PHASE_SELFTEST, "M0 runtime verification");
    if (run_m0_selftest() != 0) {
        telemetry_dump_snapshot("/dev_hdd0/tmp/usm_crash.txt", "M0_SELFTEST_FAILED");
        icall_shutdown();
        handle_table_shutdown();
        release_guest_arena();
        telemetry_shutdown();
        sysProcessExit(1);
        return 1;
    }

    telemetry_set_phase(USM_PHASE_PE_LOAD, "loading USM.exe");
    uint32_t entry = load_usm_pe();
    if (entry != 0u) {
        telemetry_set_phase(USM_PHASE_WIN32_INIT, "initializing Win32/RSX/DS3/DSound shims");
        win32_core_init();
        debug_hud_init();
        overlay_menu_init();
        uint32_t bound = win32_bind_pe_imports(GUEST_BASE);
        boot_log("win32: bound %u PE32 IAT entries at 0x%08x\n", bound, GUEST_BASE);
    }

    if (entry != 0u) {
        /* A loaded USM.exe must resolve to a recompiled entry point.  Failing
         * that is a fatal startup error (exit 1), not M0 bootstrap mode. */
        if (rc_count == 0u || icall_resolve(entry) == NULL) {
            boot_log("FATAL: recompiled entry point 0x%08x unresolved (rc_count=%u)\n",
                     entry, (unsigned)rc_count);
            startup_fail_exit("ENTRY_UNRESOLVED");
            return 1;
        }
        sys_ppu_thread_t logic_tid = 0;
        s32 rc = sysThreadCreate(
            &logic_tid,
            logic_thread_entry,
            (void*)(uintptr_t)entry,
            1001,
            PPU_LOGIC_STACK_SIZE,
            THREAD_JOINABLE,
            "usm_logic"
        );
        if (rc != 0) {
            boot_log("FATAL: sysThreadCreate(usm_logic) failed: 0x%08x\n", (unsigned)rc);
            startup_fail_exit("LOGIC_THREAD_CREATE_FAILED");
            return 1;
        }

        uint32_t hb = 0u;
        uint32_t tick_500ms = 0u;
        uint32_t prev_icalls = 0u;
        uint32_t prev_shims  = 0u;
        uint32_t prev_frames = 0u;
        uint32_t no_activity_ticks = 0u;
        uint32_t no_frame_ticks    = 0u;
        int      stall_reported    = 0;

        uint32_t sub_25ms = 0u;
        while (!g_logic_exited && !__atomic_load_n(&g_exit_requested, __ATOMIC_ACQUIRE)) {
            usleep(25000);
            sysUtilCheckCallback();
            if (g_logic_exited || __atomic_load_n(&g_exit_requested, __ATOMIC_ACQUIRE)) break;
            sub_25ms++;
            if (sub_25ms < 20u) continue;
            sub_25ms = 0u;
            tick_500ms++;

            uint32_t cur_icalls = 0u, cur_last_fn = 0u, cur_last_caller = 0u;
            telemetry_get_call_summary(&cur_icalls, &cur_last_fn, &cur_last_caller);
            cur_icalls += __atomic_load_n(&g_usm_unreg_icalls, __ATOMIC_RELAXED);
            /* Publish the legacy total for debug_hud / external diagnostics. */
            g_usm_icall_count = cur_icalls;
            if (cur_last_fn == 0u) {
                cur_last_fn = g_usm_last_guest_fn;
                cur_last_caller = g_usm_last_caller;
            }
            uint32_t cur_shims  = __atomic_load_n(&g_usm_shim_calls, __ATOMIC_RELAXED);
            uint32_t cur_frames = d3d9_rsx_get_frame_count();

            if (cur_icalls == prev_icalls && cur_shims == prev_shims && cur_frames == prev_frames) {
                no_activity_ticks++;
            } else {
                no_activity_ticks = 0u;
                if (stall_reported) {
                    boot_log("watchdog: activity resumed (ic=%u sh=%u frames=%u)\n",
                             cur_icalls, cur_shims, cur_frames);
                    stall_reported = 0;
                }
            }

            UsmBootPhase ph = telemetry_get_phase();
            if (ph >= USM_PHASE_D3D9_CREATE && cur_frames == prev_frames) {
                no_frame_ticks++;
            } else {
                no_frame_ticks = 0u;
            }

            prev_icalls = cur_icalls;
            prev_shims  = cur_shims;
            prev_frames = cur_frames;

            if (__atomic_load_n(&g_usm_xmb_open, __ATOMIC_ACQUIRE)) {
                no_activity_ticks = 0u;
                no_frame_ticks    = 0u;
                prev_icalls       = cur_icalls;
                prev_shims        = cur_shims;
                prev_frames       = cur_frames;
                continue;
            }

            /* Stall / deadlock detector: 5s complete freeze or 10s frame freeze after D3D9 init */
            if (!stall_reported &&
                (no_activity_ticks >= 10u || no_frame_ticks >= 20u)) {
                uint32_t stall_s = (no_activity_ticks >= 10u) ? (no_activity_ticks / 2u)
                                                              : (no_frame_ticks / 2u);
                telemetry_on_stall(stall_s, cur_icalls, cur_shims,
                                   cur_last_fn, cur_last_caller,
                                   (const char*)g_usm_last_shim);
                stall_reported = 1;
            }

            /* Fast 1s cadence during early boot (first 10s / pre-RUNNING), 5s steady-state */
            uint32_t interval_ticks = (hb < 10u || ph < USM_PHASE_RUNNING) ? 2u : 10u;
            if ((tick_500ms % interval_ticks) == 0u) {
                hb++;
                telemetry_emit_heartbeat(hb, cur_icalls, cur_shims,
                                         cur_last_fn, cur_last_caller,
                                         (const char*)g_usm_last_shim);
            }
        }

        if (!__atomic_load_n(&g_logic_exited, __ATOMIC_ACQUIRE)) {
            /* PS/Home -> Quit.  Primary path: the recompiled "usm_logic" thread
             * polls usm_home_exit_pending() inside Device::Present and runs the
             * game's CRT-style exit (stops audio/pad/render, then sysProcessExit).
             * Keep servicing sysutil callbacks while we wait, and bound the wait:
             * if the guest produces no call/shim/frame progress for 5 s (boot,
             * loading, no Present, stuck guest), stop the host threads from here
             * and exit.  Exiting from PPU thread 0 with live RSX/audio threads
             * froze VSH in USM000012/013/014, so this is only the last resort and
             * only after the shutdown helpers have quiesced those threads. */
            boot_log("home: SYSUTIL_EXIT_GAME received; waiting for guest Present thread to exit cleanly\n");
            uint32_t wait_ms = 0u, idle_ms = 0u;
            uint32_t w_frames = d3d9_rsx_get_frame_count();
            uint32_t w_icalls = 0u, w_fn = 0u, w_caller = 0u;
            telemetry_get_call_summary(&w_icalls, &w_fn, &w_caller);
            w_icalls += __atomic_load_n(&g_usm_unreg_icalls, __ATOMIC_RELAXED);
            uint32_t w_shims = __atomic_load_n(&g_usm_shim_calls, __ATOMIC_RELAXED);
            while (!__atomic_load_n(&g_logic_exited, __ATOMIC_ACQUIRE)) {
                usleep(25000);
                sysUtilCheckCallback();
                wait_ms += 25u;
                if (__atomic_load_n(&g_logic_exited, __ATOMIC_ACQUIRE)) break;
                uint32_t f2 = d3d9_rsx_get_frame_count();
                uint32_t i2 = 0u, fn2 = 0u, clr2 = 0u;
                telemetry_get_call_summary(&i2, &fn2, &clr2);
                i2 += __atomic_load_n(&g_usm_unreg_icalls, __ATOMIC_RELAXED);
                uint32_t s2 = __atomic_load_n(&g_usm_shim_calls, __ATOMIC_RELAXED);
                if (f2 != w_frames || i2 != w_icalls || s2 != w_shims) {
                    idle_ms = 0u;
                } else {
                    idle_ms += 25u;
                }
                w_frames = f2; w_icalls = i2; w_shims = s2;
                if (idle_ms >= 5000u) break;
            }
            if (!__atomic_load_n(&g_logic_exited, __ATOMIC_ACQUIRE)) {
                boot_log("home: no guest progress for %u ms (waited %u ms); stopping host subsystems and exiting\n",
                         idle_ms, wait_ms);
                dsound_spu_shutdown();
                d3d9_rsx_shutdown();
                dinput_ds3_shutdown();
                sysUtilUnregisterCallback(SYSUTIL_EVENT_SLOT0);
                telemetry_shutdown();
                sysProcessExit(0);
                return 0;
            }
        }
        if (__atomic_load_n(&g_logic_exited, __ATOMIC_ACQUIRE)) {
            u64 retval = 0;
            sysThreadJoin(logic_tid, &retval);
        }
    } else {
        boot_log("M0_BOOT_OK: core memory, endianness, video (%ux%u), handle_table and icall verified\n",
                 vinfo.width, vinfo.height);
    }
    /* Normal path only: usm_logic returned by itself, so the render thread is
     * quiescent and its queue can be joined safely. */
    dsound_spu_shutdown();
    d3d9_rsx_shutdown();
    dinput_ds3_shutdown();

    if (!g_logic_exited) {
        sysUtilUnregisterCallback(SYSUTIL_EVENT_SLOT0);
        telemetry_shutdown();
        sysProcessExit(0);
        return 0;
    }

    icall_shutdown();
    handle_table_shutdown();
    release_guest_arena();
    if (g_ctx_mutex_ok) {
        sysMutexDestroy(g_ctx_mutex);
    }
    sysUtilUnregisterCallback(SYSUTIL_EVENT_SLOT0);
    telemetry_shutdown();

    sysProcessExit(0);
    return 0;
}
