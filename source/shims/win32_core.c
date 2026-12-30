/* Win32 Core Emulation Shim for Ultimate Spider-Man PS3 (Cell PPU PPC64 Big-Endian / PSL1GHT)
 *
 * Implements:
 *   - Contiguous guest dynamic heap & staging sub-arena inside g_mem_base (<= 105 MB).
 *   - Shim dispatch table (usm_shim_dispatch) & PE32 IAT binder (win32_bind_pe_imports).
 *   - Conservative PPU threads (sysThreadCreate, 128 KB-256 KB host stacks) + per-thread Ctx/TLS.
 *   - Win32 synchronization (CriticalSection, Event, Mutex, Semaphore) over sysMutex / sysCond
 *     backed by handle_table (32-bit high-bit 0x80000000 handles <-> 64-bit host structs).
 *   - High-precision Cell PPU 79.8 MHz timebase (mftb) for QPC / GetTickCount / timeGetTime.
 *   - Field-by-field Little-Endian writes (ST16/ST32) for all Win32 structures.
 */
#include <ctype.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <time.h>
#include <unistd.h>

#include <ppu-lv2.h>
#include <sys/cond.h>
#include <sys/file.h>
#include <sys/mutex.h>
#include <sys/process.h>
#include <sys/thread.h>

#include "recomp/rt.h"
#include "telemetry.h"
#include "shims/dinput_ds3.h"
#include "shims/handle_table.h"

/* ============================================================================
 * Cross-module interfaces (fs_loose_loader.c, shims_crt.c, dinput_ds3.c)
 * ============================================================================ */

typedef void (*usm_shim_fn)(Ctx* c);

uint32_t win32_shim_register(const char* dll, const char* name, usm_shim_fn fn, int pops);
uint32_t win32_shim_new(const char* name, usm_shim_fn fn, int pops);
uint32_t win32_guest_call(uint32_t fn, int nargs, const uint32_t* args);

uint32_t win32_arena_alloc(uint32_t size);
uint32_t win32_arena_calloc(uint32_t count, uint32_t size);
uint32_t win32_arena_realloc(uint32_t guest_ptr, uint32_t new_size);
void     win32_arena_free(uint32_t guest_ptr);
uint32_t win32_arena_usable_size(uint32_t guest_ptr);
uint32_t win32_perm_alloc(uint32_t size);
void     win32_get_staging_arena(uint32_t* out_guest_addr, uint32_t* out_size);
uint32_t win32_get_heap_used_bytes(void);
void     win32_set_last_error(uint32_t err);
uint32_t win32_get_last_error(void);
void     win32_event_signal_handle(uint32_t h_event);

extern void     fs_loose_loader_register_shims(void);
extern int      fs_close_file_handle(uint32_t h);
extern int      fs_close_filemap_handle(uint32_t h);
extern int      fs_close_find_handle(uint32_t h);
extern int      fs_apc_run(Ctx* c);
extern void     crt_register_shims(void);
extern uint32_t crt_data_import(const char* name);
extern void     dinput_ds3_register_shims(void);

/* Parallel EXEC pipeline hooks implemented in source/recomp/native.c */
extern volatile int  g_pipe_wbusy;
#ifndef USM_ENABLE_PIPE_WORKER
#define USM_ENABLE_PIPE_WORKER 0
#endif
extern Ctx* volatile g_pipe_wc;
extern void pipe_fence_d3d(Ctx* c, const char* name);
extern int  pipe_defer_free(uint32_t guest_ptr);

/* Weak hook for M2 D3D9 / M3 DSound / Bink shims to register if linked. */
__attribute__((weak)) void d3d9_rsx_register_shims(void) {}
__attribute__((weak)) void dsound_spu_register_shims(void) {}
__attribute__((weak)) void bink_ppu_register_shims(void) {}

/* ============================================================================
 * Cell PPU Timebase (79.8 MHz) & Helper Macros
 * ============================================================================ */

#define PPU_TB_FREQ_HZ   79800000ull
#define PPU_TB_PER_MS    79800ull
#define PPU_TB_PER_US    80ull

#define ARG(i)           LD32(c->esp + 4u * (uint32_t)(i))

/* Conservative PPU host stack sizes (total stacks << 20 MB Hard Gate budget). */
#define PPU_WORKER_STACK_SIZE  (128u * 1024u)
#define GUEST_THREAD_STACK_SZ  (256u * 1024u)

/* WaitForSingleObject / WaitForMultipleObjects constants. */
#define WAIT_OBJECT_0    0x00000000u
#define WAIT_TIMEOUT     0x00000102u
#define WAIT_FAILED      0xFFFFFFFFu
#define INFINITE_MS      0xFFFFFFFFu

static uint64_t g_tb_start = 0u;

static inline uint64_t read_mftb(void) {
    uint64_t tb;
    __asm__ volatile("mftb %0" : "=r"(tb));
    return tb;
}

static inline uint32_t get_tick_ms(void) {
    return (uint32_t)((read_mftb() - g_tb_start) / PPU_TB_PER_MS);
}

static inline void write_guest_cstr(uint32_t dst, uint32_t dst_cap, const char* src) {
    if (!dst || dst_cap == 0u) {
        return;
    }
    uint32_t i = 0u;
    if (src) {
        while (src[i] != '\0' && i + 1u < dst_cap) {
            ST8(dst + i, (uint8_t)src[i]);
            i++;
        }
    }
    ST8(dst + i, 0u);
}

static inline void read_guest_cstr(uint32_t src, char* dst, size_t cap) {
    if (!dst || cap == 0u) {
        return;
    }
    if (!src) {
        dst[0] = '\0';
        return;
    }
    size_t i = 0u;
    while (i + 1u < cap) {
        uint8_t ch = LD8(src + (uint32_t)i);
        dst[i] = (char)ch;
        if (ch == 0u) {
            return;
        }
        i++;
    }
    dst[cap - 1u] = '\0';
}

/* ============================================================================
 * 1. Guest Arena Partitioning & Thread-Safe Heap Allocator inside g_mem_base
 *
 * Layout inside g_mem_base [0 .. g_mem_size):
 *   [0x00000000 .. 0x00600000) : USM.exe PE image (0x00400000..0x009EA060 + pad)
 *   [0x00600000 .. 0x00A00000) : Permanent guest region (4 MB: TEBs, stacks, COM vtables, CRT data)
 *   [0x00A00000 .. staging_off): Dynamic guest heap (HeapAlloc / VirtualAlloc / malloc)
 *   [staging_off .. g_mem_size): D3D9 Lock/LockRect staging sub-arena (8 MB)
 * ============================================================================ */

#define PERM_REGION_OFF     0x00600000u
#define PERM_REGION_SIZE    0x00400000u /* 4 MB */
#define HEAP_REGION_OFF     (PERM_REGION_OFF + PERM_REGION_SIZE) /* 0x00A00000 (10 MB) */
#define STAGING_REGION_SIZE (8u * 1024u * 1024u)

#define BLOCK_MAGIC_ALLOC   0x55534D41u /* 'USMA' */
#define BLOCK_MAGIC_FREE    0x55534D46u /* 'USMF' */
#define BLOCK_ALIGN         16u
#define BLOCK_HDR_SIZE      32u /* multiple of 16 */

/* Host-side header stored at the start of every guest heap block (only accessed by C shims,
 * never interpreted by guest x86 code, so native Big-Endian fields are fast and safe). */
typedef struct HeapBlock {
    uint32_t magic;
    uint32_t size;        /* payload bytes (16-byte aligned) */
    uint32_t prev_off;    /* byte offset from g_mem_base to previous physical block, or 0 */
    uint32_t next_off;    /* byte offset from g_mem_base to next physical block, or 0 */
    uint32_t free_prev;   /* free-list prev offset, or 0 */
    uint32_t free_next;   /* free-list next offset, or 0 */
    uint32_t bin_idx;
    uint32_t reserved;
} HeapBlock;

#define HEAP_NUM_BINS 24u

static sys_mutex_t g_heap_mutex;
static int         g_heap_ready       = 0;
static uint32_t    g_perm_cursor      = PERM_REGION_OFF;
static uint32_t    g_heap_start_off   = 0u;
static uint32_t    g_heap_end_off     = 0u;
static uint32_t    g_staging_off      = 0u;
static uint32_t    g_staging_size     = 0u;
static uint32_t    g_heap_used_bytes  = 0u;
static uint32_t    g_heap_peak_bytes  = 0u;
static uint32_t    g_heap_allocs      = 0u;
static uint32_t    g_heap_frees       = 0u;
static uint32_t    g_heap_ooms        = 0u;
static uint32_t    g_free_bins[HEAP_NUM_BINS];

static inline HeapBlock* block_at(uint32_t off) {
    return off ? (HeapBlock*)(g_mem_base + off) : NULL;
}

static uint32_t size_to_bin(uint32_t sz) {
    if (sz <= 64u) return 0u;
    uint32_t b = 0u;
    uint32_t v = sz >> 6;
    while (v > 1u && b + 1u < HEAP_NUM_BINS) {
        v >>= 1;
        b++;
    }
    return b;
}

static void freelist_insert(uint32_t off, HeapBlock* blk) {
    uint32_t bin = size_to_bin(blk->size);
    uint32_t head = g_free_bins[bin];
    blk->magic     = BLOCK_MAGIC_FREE;
    blk->bin_idx   = bin;
    blk->free_prev = 0u;
    blk->free_next = head;
    if (head) {
        block_at(head)->free_prev = off;
    }
    g_free_bins[bin] = off;
}

static void freelist_remove(uint32_t off, HeapBlock* blk) {
    uint32_t bin = blk->bin_idx;
    if (blk->free_prev) {
        block_at(blk->free_prev)->free_next = blk->free_next;
    } else if (g_free_bins[bin] == off) {
        g_free_bins[bin] = blk->free_next;
    }
    if (blk->free_next) {
        block_at(blk->free_next)->free_prev = blk->free_prev;
    }
    blk->free_prev = 0u;
    blk->free_next = 0u;
}

static void heap_init(void) {
    if (g_heap_ready || !g_mem_base || g_mem_size <= HEAP_REGION_OFF + 0x100000u) {
        return;
    }
    sys_mutex_attr_t attr;
    sysMutexAttrInitialize(attr);
    sysMutexCreate(&g_heap_mutex, &attr);

    memset(g_free_bins, 0, sizeof(g_free_bins));

    /* Reserve 4 MB staging sub-arena at the top of g_mem_base to maximize Win32 heap within XDR cap. */
    (void)STAGING_REGION_SIZE;
    g_staging_size   = 4u * 1024u * 1024u;
    g_staging_off    = (g_mem_size - g_staging_size) & ~0xFFFFu;
    g_heap_start_off = HEAP_REGION_OFF;
    g_heap_end_off   = g_staging_off;
    g_perm_cursor    = PERM_REGION_OFF;
    g_heap_used_bytes = 0u;

    /* Create one initial free block spanning [g_heap_start_off .. g_heap_end_off). */
    HeapBlock* init_blk = block_at(g_heap_start_off);
    memset(init_blk, 0, sizeof(*init_blk));
    init_blk->size     = (g_heap_end_off - g_heap_start_off) - BLOCK_HDR_SIZE;
    init_blk->prev_off = 0u;
    init_blk->next_off = 0u;
    freelist_insert(g_heap_start_off, init_blk);

    g_heap_ready = 1;
    rc_log("win32_heap: perm=4MB, heap=%.1f MB [0x%08x..0x%08x), staging=%.1f MB [0x%08x..0x%08x)\n",
           (double)(g_heap_end_off - g_heap_start_off) / (1024.0 * 1024.0),
           GUEST_BASE + g_heap_start_off, GUEST_BASE + g_heap_end_off,
           (double)g_staging_size / (1024.0 * 1024.0),
           GUEST_BASE + g_staging_off, GUEST_BASE + g_staging_off + g_staging_size);
}

uint32_t win32_perm_alloc(uint32_t size) {
    if (!g_heap_ready) {
        heap_init();
    }
    uint32_t aligned = (size + 15u) & ~15u;
    if (aligned == 0u) {
        aligned = 16u;
    }
    sysMutexLock(g_heap_mutex, 0);
    if (g_perm_cursor + aligned <= HEAP_REGION_OFF) {
        uint32_t off = g_perm_cursor;
        g_perm_cursor += aligned;
        sysMutexUnlock(g_heap_mutex);
        memset(g_mem_base + off, 0, aligned);
        return GUEST_BASE + off;
    }
    sysMutexUnlock(g_heap_mutex);
    /* Fall back to dynamic heap if permanent bump area fills up. */
    uint32_t ptr = win32_arena_alloc(aligned);
    if (ptr) {
        memset(RC_H(ptr), 0, aligned);
    }
    return ptr;
}

void win32_get_staging_arena(uint32_t* out_guest_addr, uint32_t* out_size) {
    if (!g_heap_ready) {
        heap_init();
    }
    if (out_guest_addr) *out_guest_addr = GUEST_BASE + g_staging_off;
    if (out_size)       *out_size       = g_staging_size;
}

uint32_t win32_get_heap_used_bytes(void) {
    return __atomic_load_n(&g_heap_used_bytes, __ATOMIC_RELAXED);
}

void win32_get_heap_stats(UsmHeapStats* out) {
    if (!out) return;
    memset(out, 0, sizeof(*out));
    out->arena_total_bytes = g_mem_size;
    if (!g_heap_ready) return;
    out->heap_total_bytes = (g_heap_end_off > g_heap_start_off) ? (g_heap_end_off - g_heap_start_off) : 0u;
    out->heap_used_bytes  = __atomic_load_n(&g_heap_used_bytes, __ATOMIC_RELAXED);
    out->heap_peak_bytes  = __atomic_load_n(&g_heap_peak_bytes, __ATOMIC_RELAXED);
    out->perm_used_bytes  = (g_perm_cursor > PERM_REGION_OFF) ? (g_perm_cursor - PERM_REGION_OFF) : 0u;
    out->perm_total_bytes = PERM_REGION_SIZE;
    out->alloc_count      = __atomic_load_n(&g_heap_allocs, __ATOMIC_RELAXED);
    out->free_count       = __atomic_load_n(&g_heap_frees, __ATOMIC_RELAXED);
    out->oom_count        = __atomic_load_n(&g_heap_ooms, __ATOMIC_RELAXED);
}

uint32_t win32_arena_alloc(uint32_t size) {
    if (!g_heap_ready) {
        heap_init();
    }
    if (size == 0u) {
        size = 16u;
    }
    uint32_t need = (size + (BLOCK_ALIGN - 1u)) & ~(BLOCK_ALIGN - 1u);
    if (need < size) {
        return 0u;
    }

    sysMutexLock(g_heap_mutex, 0);
    uint32_t start_bin = size_to_bin(need);
    uint32_t found_off = 0u;
    HeapBlock* found = NULL;

    for (uint32_t bin = start_bin; bin < HEAP_NUM_BINS && !found; bin++) {
        uint32_t cur = g_free_bins[bin];
        while (cur) {
            HeapBlock* b = block_at(cur);
            if (b->size >= need) {
                found_off = cur;
                found = b;
                break;
            }
            cur = b->free_next;
        }
    }

    if (!found) {
        g_heap_ooms++;
        uint32_t used = g_heap_used_bytes;
        sysMutexUnlock(g_heap_mutex);
        telemetry_record_event(USM_EV_OOM, size, used, "win32_heap OOM");
        rc_log("win32_heap: OOM requesting %u bytes (used=%u bytes)\n", size, used);
        return 0u;
    }

    freelist_remove(found_off, found);

    /* Split block if remainder is large enough for header + 32 bytes payload. */
    if (found->size >= need + BLOCK_HDR_SIZE + 32u) {
        uint32_t rem_off = found_off + BLOCK_HDR_SIZE + need;
        HeapBlock* rem = block_at(rem_off);
        rem->size     = found->size - need - BLOCK_HDR_SIZE;
        rem->prev_off = found_off;
        rem->next_off = found->next_off;
        if (found->next_off) {
            block_at(found->next_off)->prev_off = rem_off;
        }
        found->next_off = rem_off;
        found->size     = need;
        freelist_insert(rem_off, rem);
    }

    found->magic = BLOCK_MAGIC_ALLOC;
    g_heap_used_bytes += found->size;
    if (g_heap_used_bytes > g_heap_peak_bytes) {
        g_heap_peak_bytes = g_heap_used_bytes;
    }
    g_heap_allocs++;
    sysMutexUnlock(g_heap_mutex);

    return GUEST_BASE + found_off + BLOCK_HDR_SIZE;
}

uint32_t win32_arena_calloc(uint32_t count, uint32_t size) {
    uint64_t total = (uint64_t)count * (uint64_t)size;
    if (total > 0x7FFFFFFFull) {
        return 0u;
    }
    uint32_t ptr = win32_arena_alloc((uint32_t)total);
    if (ptr && total > 0u) {
        memset(RC_H(ptr), 0, (size_t)total);
    }
    return ptr;
}

uint32_t win32_arena_usable_size(uint32_t guest_ptr) {
    if (!g_heap_ready || guest_ptr < GUEST_BASE + g_heap_start_off + BLOCK_HDR_SIZE ||
        guest_ptr >= GUEST_BASE + g_heap_end_off) {
        return 0u;
    }
    uint32_t off = (guest_ptr - GUEST_BASE) - BLOCK_HDR_SIZE;
    sysMutexLock(g_heap_mutex, 0);
    HeapBlock* blk = block_at(off);
    uint32_t sz = (blk->magic == BLOCK_MAGIC_ALLOC) ? blk->size : 0u;
    sysMutexUnlock(g_heap_mutex);
    return sz;
}

void win32_arena_free(uint32_t guest_ptr) {
    if (!g_heap_ready || guest_ptr == 0u) {
        return;
    }
    if (guest_ptr < GUEST_BASE + g_heap_start_off + BLOCK_HDR_SIZE ||
        guest_ptr >= GUEST_BASE + g_heap_end_off) {
        return;
    }

#if USM_ENABLE_PIPE_WORKER
    if (__builtin_expect(g_pipe_wbusy && pipe_defer_free(guest_ptr), 0)) {
        return;
    }
#endif

    uint32_t off = (guest_ptr - GUEST_BASE) - BLOCK_HDR_SIZE;
    sysMutexLock(g_heap_mutex, 0);
    HeapBlock* blk = block_at(off);
    if (blk->magic != BLOCK_MAGIC_ALLOC) {
        sysMutexUnlock(g_heap_mutex);
        return;
    }

    if (g_heap_used_bytes >= blk->size) {
        g_heap_used_bytes -= blk->size;
    }
    g_heap_frees++;

    /* Coalesce with next physical block if free. */
    if (blk->next_off) {
        HeapBlock* nxt = block_at(blk->next_off);
        if (nxt->magic == BLOCK_MAGIC_FREE) {
            freelist_remove(blk->next_off, nxt);
            blk->size += BLOCK_HDR_SIZE + nxt->size;
            blk->next_off = nxt->next_off;
            if (blk->next_off) {
                block_at(blk->next_off)->prev_off = off;
            }
            nxt->magic = 0u;
        }
    }

    /* Coalesce with previous physical block if free. */
    if (blk->prev_off) {
        uint32_t poff = blk->prev_off;
        HeapBlock* prv = block_at(poff);
        if (prv->magic == BLOCK_MAGIC_FREE) {
            freelist_remove(poff, prv);
            prv->size += BLOCK_HDR_SIZE + blk->size;
            prv->next_off = blk->next_off;
            if (prv->next_off) {
                block_at(prv->next_off)->prev_off = poff;
            }
            blk->magic = 0u;
            off = poff;
            blk = prv;
        }
    }

    freelist_insert(off, blk);
    sysMutexUnlock(g_heap_mutex);
}

uint32_t win32_arena_realloc(uint32_t guest_ptr, uint32_t new_size) {
    if (guest_ptr == 0u) {
        return win32_arena_alloc(new_size);
    }
    if (new_size == 0u) {
        win32_arena_free(guest_ptr);
        return 0u;
    }
    uint32_t old_size = win32_arena_usable_size(guest_ptr);
    if (old_size >= new_size) {
        return guest_ptr;
    }
    uint32_t next_ptr = win32_arena_alloc(new_size);
    if (!next_ptr) {
        return 0u;
    }
    if (old_size > 0u) {
        memcpy(RC_H(next_ptr), RC_H(guest_ptr), old_size);
    }
    win32_arena_free(guest_ptr);
    return next_ptr;
}

/* ============================================================================
 * 2. Per-Thread State (Ctx, LastError, Win32 TLS slots)
 * ============================================================================ */

#define MAX_PPU_THREADS  32
#define MAX_TLS_SLOTS    64

struct Win32ThreadObj;

typedef struct Win32ThreadState {
    int                    in_use;
    sys_ppu_thread_t       tid;
    uint32_t               win32_tid;
    Ctx*                   ctx;
    uint32_t               stack_lo;
    uint32_t               stack_hi;
    uint32_t               teb;
    uint32_t               peb;
    struct Win32ThreadObj* thread_obj;
    uint32_t               last_error;
    uint32_t               tls_values[MAX_TLS_SLOTS];
} Win32ThreadState;

static Win32ThreadState g_threads[MAX_PPU_THREADS];
static uint32_t         g_tls_bitmap_lo = 0u;
static uint32_t         g_tls_bitmap_hi = 0u;
static uint32_t         g_next_win32_tid = 100u;
static sys_mutex_t      g_thread_tbl_mutex;
static int              g_thread_tbl_ready = 0;
/* WIN19: hot-path cache of this host thread's state.  A Win32 thread slot is
 * owned by exactly one PPU thread and is never reused by another PPU thread,
 * so the pointer stays valid until the owning host thread exits. */
static __thread Win32ThreadState* g_tls_thread_state = NULL;

static void thread_tbl_init(void) {
    if (g_thread_tbl_ready) {
        return;
    }
    sys_mutex_attr_t attr;
    sysMutexAttrInitialize(attr);
    sysMutexCreate(&g_thread_tbl_mutex, &attr);
    memset(g_threads, 0, sizeof(g_threads));
    g_thread_tbl_ready = 1;
}

static Win32ThreadState* get_current_thread_state(void) {
    if (__builtin_expect(g_thread_tbl_ready != 0, 1)) {
        Win32ThreadState* self = g_tls_thread_state;
        if (__builtin_expect(self != NULL, 1)) {
            return self;
        }
    }
    if (!g_thread_tbl_ready) {
        thread_tbl_init();
    }
    sys_ppu_thread_t tid = 0;
    sysThreadGetId(&tid);

    sysMutexLock(g_thread_tbl_mutex, 0);
    for (int i = 0; i < MAX_PPU_THREADS; i++) {
        if (g_threads[i].in_use && g_threads[i].tid == tid) {
            Win32ThreadState* st = &g_threads[i];
            g_tls_thread_state = st;
            sysMutexUnlock(g_thread_tbl_mutex);
            return st;
        }
    }

    int slot = -1;
    for (int i = 0; i < MAX_PPU_THREADS; i++) {
        if (!g_threads[i].in_use) {
            slot = i;
            break;
        }
    }
    if (slot < 0) {
        sysMutexUnlock(g_thread_tbl_mutex);
        rc_log("FATAL: exceeded MAX_PPU_THREADS (%d)\n", MAX_PPU_THREADS);
        sysProcessExit(1);
    }

    Win32ThreadState* st = &g_threads[slot];
    if (!st->ctx) {
        st->ctx      = (Ctx*)calloc(1, sizeof(Ctx));
        st->stack_lo = win32_perm_alloc(GUEST_THREAD_STACK_SZ);
        st->stack_hi = st->stack_lo + GUEST_THREAD_STACK_SZ;
        st->teb      = win32_perm_alloc(0x1000u);
        st->peb      = win32_perm_alloc(0x1000u);
    } else {
        if (st->ctx->jmp) {
            free(st->ctx->jmp);
            st->ctx->jmp = NULL;
        }
        memset(st->ctx, 0, sizeof(Ctx));
    }
    memset(st->tls_values, 0, sizeof(st->tls_values));
    st->in_use     = 1;
    st->tid        = tid;
    st->win32_tid  = g_next_win32_tid++;
    st->thread_obj = NULL;
    st->last_error = 0u;

    Ctx* c        = st->ctx;
    uint32_t stack_lo = st->stack_lo;
    uint32_t stack_hi = st->stack_hi;
    uint32_t teb      = st->teb;
    uint32_t peb      = st->peb;

    c->esp    = stack_hi - 64u;
    c->fsbase = teb;
    ST32(teb + 0x00u, 0xFFFFFFFFu);
    ST32(teb + 0x04u, stack_hi);
    ST32(teb + 0x08u, stack_lo);
    ST32(teb + 0x18u, teb);
    ST32(teb + 0x20u, 1u);             /* ProcessId */
    ST32(teb + 0x24u, st->win32_tid);  /* ThreadId */
    ST32(teb + 0x30u, peb);
    rc_fldcw(c, 0x027Fu);
    rc_tls_init(c);

    g_tls_thread_state = st;
    sysMutexUnlock(g_thread_tbl_mutex);
    return st;
}

/* Strong override of main.c's weak rc_ctx(). */
Ctx* rc_ctx(void) {
    return get_current_thread_state()->ctx;
}

void win32_set_last_error(uint32_t err) {
    get_current_thread_state()->last_error = err;
}

uint32_t win32_get_last_error(void) {
    return get_current_thread_state()->last_error;
}

/* ============================================================================
 * 3. Shim Registry, IAT Binder & Guest Callback Invoker
 * ============================================================================ */

#define SHIM_MAX_SLOTS 4096u

typedef struct ShimSlot {
    char        dll[32];
    char        name[128];
    usm_shim_fn fn;
    int         pops;
    uint32_t    calls;
    uint8_t     d3d_fence_mode;
} ShimSlot;

static ShimSlot    g_shims[SHIM_MAX_SLOTS];
static uint32_t    g_nshims = 0u;
static sys_mutex_t g_shim_mutex;
static int         g_shim_ready = 0;

static void shim_table_init(void) {
    if (g_shim_ready) {
        return;
    }
    sys_mutex_attr_t attr;
    sysMutexAttrInitialize(attr);
    sysMutexCreate(&g_shim_mutex, &attr);
    memset(g_shims, 0, sizeof(g_shims));
    g_nshims = 0u;
    g_shim_ready = 1;
}

static void shim_unimplemented_stub(Ctx* c) {
    (void)c;
    c->eax = 0u;
}

uint32_t win32_shim_register(const char* dll, const char* name, usm_shim_fn fn, int pops) {
    if (!g_shim_ready) {
        shim_table_init();
    }
    sysMutexLock(g_shim_mutex, 0);
    for (uint32_t i = 0; i < g_nshims; i++) {
        if (strcasecmp(g_shims[i].name, name) == 0 &&
            (dll == NULL || g_shims[i].dll[0] == '\0' || strcasecmp(g_shims[i].dll, dll) == 0)) {
            if (fn != NULL) {
                g_shims[i].fn = fn;
                if (pops >= 0) {
                    g_shims[i].pops = pops;
                }
            }
            sysMutexUnlock(g_shim_mutex);
            return SHIM_BASE + (i << 2);
        }
    }
    if (g_nshims >= SHIM_MAX_SLOTS) {
        sysMutexUnlock(g_shim_mutex);
        rc_log("FATAL: shim table overflow registering %s!%s\n", dll ? dll : "?", name);
        sysProcessExit(1);
    }
    uint32_t idx = g_nshims++;
    ShimSlot* s = &g_shims[idx];
    snprintf(s->dll, sizeof(s->dll), "%s", dll ? dll : "");
    snprintf(s->name, sizeof(s->name), "%s", name ? name : "unknown");
    s->fn    = fn ? fn : shim_unimplemented_stub;
    s->pops  = (pops >= 0) ? pops : 0;
    s->calls = 0u;
    sysMutexUnlock(g_shim_mutex);
    return SHIM_BASE + (idx << 2);
}

uint32_t win32_shim_new_d3d(const char* name, usm_shim_fn fn, int pops, uint8_t fence_mode) {
    if (!g_shim_ready) {
        shim_table_init();
    }
    sysMutexLock(g_shim_mutex, 0);
    if (g_nshims >= SHIM_MAX_SLOTS) {
        sysMutexUnlock(g_shim_mutex);
        rc_log("FATAL: shim table overflow allocating COM slot %s\n", name ? name : "?");
        sysProcessExit(1);
    }
    uint32_t idx = g_nshims++;
    ShimSlot* s = &g_shims[idx];
    snprintf(s->dll, sizeof(s->dll), "COM");
    snprintf(s->name, sizeof(s->name), "%s", name ? name : "com_method");
    s->fn             = fn ? fn : shim_unimplemented_stub;
    s->pops           = (pops >= 0) ? pops : 0;
    s->calls          = 0u;
    s->d3d_fence_mode = fence_mode;
    sysMutexUnlock(g_shim_mutex);
    return SHIM_BASE + (idx << 2);
}

uint32_t win32_shim_new(const char* name, usm_shim_fn fn, int pops) {
    return win32_shim_new_d3d(name, fn, pops, 0u);
}

volatile const char* g_usm_last_shim = "none";
volatile uint32_t g_usm_shim_calls = 0u;
static void win32_thread_checkpoint(void);

/* Strong override of main.c's weak usm_shim_dispatch(). */
int usm_shim_dispatch(Ctx* c, uint32_t target) {
    if (target < SHIM_BASE || target >= USM_ICALL_CALLBACK_BASE) {
        return 0;
    }
    uint32_t idx = (target - SHIM_BASE) >> 2;
    if (__builtin_expect(idx >= g_nshims, 0)) {
        return 0;
    }
    /* WIN9: cooperative suspend/terminate takes effect at shim boundaries. */
    win32_thread_checkpoint();
    ShimSlot* s = &g_shims[idx];
    g_usm_last_shim = s->name;
    g_usm_shim_calls++;
    s->calls++;
    if (__builtin_expect(s->fn == shim_unimplemented_stub, 0)) {
        extern volatile uint32_t g_usm_last_caller;
        uint32_t caller = g_usm_last_caller;
        telemetry_record_stub_hit(s->dll, s->name, s->pops, caller);
    }
#if USM_ENABLE_PIPE_WORKER
    if (__builtin_expect(s->d3d_fence_mode == 1u && g_pipe_wbusy && c != g_pipe_wc, 0)) {
        pipe_fence_d3d(c, s->name);
    }
#endif
    s->fn(c);
    if (s->pops > 0) {
        c->esp += (uint32_t)s->pops;
    }
    return 1;
}

void win32_log_top_shims(void) {
    uint32_t n = g_nshims;
    if (n > SHIM_MAX_SLOTS) n = SHIM_MAX_SLOTS;
    uint32_t best_idx[10];
    uint32_t best_cnt[10];
    for (int k = 0; k < 10; k++) { best_idx[k] = 0xFFFFFFFFu; best_cnt[k] = 0u; }
    for (uint32_t i = 0u; i < n; i++) {
        uint32_t cnt = g_shims[i].calls;
        if (cnt == 0u || cnt <= best_cnt[9]) continue;
        int pos = 9;
        while (pos > 0 && cnt > best_cnt[pos - 1]) {
            best_cnt[pos] = best_cnt[pos - 1];
            best_idx[pos] = best_idx[pos - 1];
            pos--;
        }
        best_cnt[pos] = cnt;
        best_idx[pos] = i;
    }
    char buf[512];
    int off = snprintf(buf, sizeof(buf), "[SHIM-TOP10]");
    for (int k = 0; k < 10 && best_idx[k] != 0xFFFFFFFFu && off < (int)sizeof(buf) - 1; k++) {
        off += snprintf(buf + off, sizeof(buf) - (size_t)off, " %s=%u",
                        g_shims[best_idx[k]].name, best_cnt[k]);
    }
    rc_log("%s\n", buf);
}

uint32_t win32_guest_call(uint32_t fn, int nargs, const uint32_t* args) {
    Ctx* c = rc_ctx();
    uint32_t saved[8];
    uint32_t saved_target = c->target;
    memcpy(saved, &c->eax, sizeof(saved));
    for (int i = nargs - 1; i >= 0; i--) {
        c->esp -= 4u;
        ST32(c->esp, args[i]);
    }
    rc_fn impl = icall_resolve(fn);
    if (impl) {
        c->esp -= 4u;
        ST32(c->esp, 0xFFFFFFF0u);
        impl(c);
    } else if (!usm_shim_dispatch(c, fn)) {
        rc_trap(c, fn, "win32_guest_call target not found in icall or shim table");
    }
    uint32_t ret = c->eax;
    memcpy(&c->eax, saved, sizeof(saved));
    c->target = saved_target;
    return ret;
}

/* Scan the PE32 import directory in guest RAM and patch every IAT slot via ST32. */
uint32_t win32_bind_pe_imports(uint32_t image_base) {
    uint32_t pe_off = LD32(image_base + 0x3cu);
    uint32_t imp_rva = LD32(image_base + pe_off + 24u + 104u);
    if (imp_rva == 0u) {
        return 0u;
    }

    uint32_t bound = 0u;
    uint32_t desc = image_base + imp_rva;
    while (1) {
        uint32_t oft      = LD32(desc + 0u);
        uint32_t name_rva = LD32(desc + 12u);
        uint32_t ft       = LD32(desc + 16u);
        if (name_rva == 0u) {
            break;
        }
        char dll[64];
        read_guest_cstr(image_base + name_rva, dll, sizeof(dll));

        uint32_t lookup = image_base + (oft ? oft : ft);
        uint32_t iat    = image_base + ft;
        while (1) {
            uint32_t ent = LD32(lookup);
            if (ent == 0u) {
                break;
            }
            char sym[128];
            if (ent & 0x80000000u) {
                snprintf(sym, sizeof(sym), "#%u", ent & 0xFFFFu);
            } else {
                read_guest_cstr(image_base + ent + 2u, sym, sizeof(sym));
            }
            uint32_t data_addr = crt_data_import(sym);
            uint32_t target = data_addr ? data_addr : win32_shim_register(dll, sym, NULL, -1);
            ST32(iat, target);
            lookup += 4u;
            iat    += 4u;
            bound++;
        }
        desc += 20u;
    }
    rc_log("win32_core: bound %u PE32 IAT entries\n", bound);
    return bound;
}

/* ============================================================================
 * 4. Synchronization Primitives (CriticalSection, Event, Mutex, Semaphore)
 * ============================================================================ */

typedef struct Win32CriticalSection {
    UsmRefHeader     hdr;      /* MUST be first: refcounted via handle_table (WIN2) */
    sys_mutex_t      mutex;
    sys_cond_t       cond;
    uint64_t         owner;
    uint32_t         depth;
    uint32_t         waiters;
} Win32CriticalSection;

typedef struct Win32SyncObj {
    UsmRefHeader     hdr;      /* MUST be first: refcounted via handle_table (WIN2) */
    UsmHandleType    type;
    sys_mutex_t      mutex;
    sys_cond_t       cond;
    int              manual_reset;
    int              signaled;
    int32_t          sem_count;
    int32_t          sem_max;
    sys_ppu_thread_t owner;
    uint32_t         owner_depth;
    uint32_t         pulse_gen;    /* bumped by PulseEvent (WIN7) */
    uint32_t         pulse_budget; /* remaining waiters a pulse may release */
    char             name[64];
} Win32SyncObj;

typedef struct Win32ThreadObj {
    UsmRefHeader     hdr;      /* MUST be first: refcounted via handle_table (WIN2) */
    sys_ppu_thread_t ppu_tid;
    uint32_t         win32_tid;
    uint32_t         start_addr;
    uint32_t         param;
    uint32_t         exit_code;
    int              finished;
    int              closed;
    int32_t          suspend_count;        /* WIN9: cooperative suspend counter */
    int32_t          terminate_requested; /* WIN9: checked at shim boundaries */
    uint32_t         terminate_code;
    sys_mutex_t      mutex;
    sys_cond_t       cond;
} Win32ThreadObj;

static sys_mutex_t g_cs_init_mutex;

/* ---- Global wait machinery (WIN6/WIN7) ----
 * g_sync_claim_mutex serialises "check readiness + claim object(s)" so
 * WaitForMultipleObjects(bWaitAll) is atomic across the whole handle set.
 * g_sync_gen/g_sync_wait_cond are an eventcount: woken waiters re-scan every
 * waitable object instead of polling with usleep(500). */
static sys_mutex_t g_sync_claim_mutex;
static sys_mutex_t g_sync_wait_mutex;
static sys_cond_t  g_sync_wait_cond;
static uint32_t    g_sync_gen = 0u;
static int         g_sync_globals_ready = 0;

static void sync_globals_init(void) {
    if (g_sync_globals_ready) {
        return;
    }
    sys_mutex_attr_t ma;
    sysMutexAttrInitialize(ma);
    sysMutexCreate(&g_sync_claim_mutex, &ma);
    sysMutexCreate(&g_sync_wait_mutex, &ma);
    sys_cond_attr_t ca;
    sysCondAttrInitialize(ca);
    sysCondCreate(&g_sync_wait_cond, g_sync_wait_mutex, &ca);
    g_sync_gen = 0u;
    g_sync_globals_ready = 1;
}

static uint32_t sync_gen_snapshot(void) {
    sync_globals_init();
    sysMutexLock(g_sync_wait_mutex, 0);
    uint32_t g = g_sync_gen;
    sysMutexUnlock(g_sync_wait_mutex);
    return g;
}

/* Called by signallers AFTER mutating object state, never while holding the
 * object mutex's wait-condition; must NOT be called with g_sync_wait_mutex held. */
static void sync_wake_all(void) {
    sync_globals_init();
    sysMutexLock(g_sync_wait_mutex, 0);
    g_sync_gen++;
    sysCondBroadcast(g_sync_wait_cond);
    sysMutexUnlock(g_sync_wait_mutex);
}

static void cs_destroy_cb(void* self) {
    Win32CriticalSection* cs = (Win32CriticalSection*)self;
    sysCondDestroy(cs->cond);
    sysMutexDestroy(cs->mutex);
    free(cs);
}

static Win32CriticalSection* cs_get_or_init(uint32_t guest_cs) {
    if (!guest_cs) {
        return NULL;
    }
    uint32_t h = LD32(guest_cs);
    Win32CriticalSection* cs = (Win32CriticalSection*)handle_acquire(h, USM_HANDLE_CRITSEC);
    if (cs) {
        return cs;
    }
    sysMutexLock(g_cs_init_mutex, 0);
    h = LD32(guest_cs);
    cs = (Win32CriticalSection*)handle_acquire(h, USM_HANDLE_CRITSEC);
    if (cs) {
        sysMutexUnlock(g_cs_init_mutex);
        return cs;
    }
    cs = (Win32CriticalSection*)calloc(1, sizeof(Win32CriticalSection));
    if (!cs) {
        sysMutexUnlock(g_cs_init_mutex);
        return NULL;
    }
    sys_mutex_attr_t mattr;
    sysMutexAttrInitialize(mattr);
    if (sysMutexCreate(&cs->mutex, &mattr) != 0) {
        free(cs);
        sysMutexUnlock(g_cs_init_mutex);
        return NULL;
    }
    sys_cond_attr_t cattr;
    sysCondAttrInitialize(cattr);
    if (sysCondCreate(&cs->cond, cs->mutex, &cattr) != 0) {
        sysMutexDestroy(cs->mutex);
        free(cs);
        sysMutexUnlock(g_cs_init_mutex);
        return NULL;
    }
    usm_ref_init(&cs->hdr, cs_destroy_cb);
    h = handle_alloc(cs, USM_HANDLE_CRITSEC);
    if (h == USM_INVALID_HANDLE_VALUE) {
        sysCondDestroy(cs->cond);
        sysMutexDestroy(cs->mutex);
        free(cs);
        sysMutexUnlock(g_cs_init_mutex);
        return NULL;
    }
    ST32(guest_cs, h);
    /* handle_alloc leaves the table owning refs==1; hand the caller its own ref. */
    usm_ref_retain(&cs->hdr);
    sysMutexUnlock(g_cs_init_mutex);
    return cs;
}

static void sh_InitializeCriticalSection(Ctx* c) {
    uint32_t pcs = ARG(0);
    if (!pcs) {
        return;
    }
    ST32(pcs, 0u);
    Win32CriticalSection* cs = cs_get_or_init(pcs);
    if (cs) handle_release(cs);
}

static void sh_InitializeCriticalSectionAndSpinCount(Ctx* c) {
    uint32_t pcs = ARG(0);
    if (pcs) {
        ST32(pcs, 0u);
        Win32CriticalSection* cs = cs_get_or_init(pcs);
        if (cs) handle_release(cs);
    }
    c->eax = 1u;
}

static inline uint64_t usm_self_ppu_tid(void) {
    static __thread uint64_t s_tls_tid = 0ull;
    if (__builtin_expect(s_tls_tid == 0ull, 0)) {
        sys_ppu_thread_t me = 0;
        sysThreadGetId(&me);
        s_tls_tid = ((uint64_t)me) | (1ull << 63);
    }
    return s_tls_tid;
}

static void sh_EnterCriticalSection(Ctx* c) {
    uint32_t cs_addr = ARG(0);
    Win32CriticalSection* cs = cs_get_or_init(cs_addr);
    if (!cs) return;
    uint64_t me = usm_self_ppu_tid();
    if (__atomic_load_n(&cs->owner, __ATOMIC_RELAXED) == me) {
        cs->depth++;
        handle_release(cs);
        return;
    }
    uint64_t exp = 0ull;
    if (__atomic_compare_exchange_n(&cs->owner, &exp, me, 0, __ATOMIC_ACQUIRE, __ATOMIC_RELAXED)) {
        cs->depth = 1u;
        handle_release(cs);
        return;
    }
    sysMutexLock(cs->mutex, 0);
    __atomic_fetch_add(&cs->waiters, 1u, __ATOMIC_SEQ_CST);
    telemetry_thread_enter_wait(USM_WAIT_CRITSEC, cs_addr, 0u, "EnterCS");
    for (;;) {
        exp = 0ull;
        if (__atomic_compare_exchange_n(&cs->owner, &exp, me, 0, __ATOMIC_ACQUIRE, __ATOMIC_RELAXED)) {
            break;
        }
        sysCondWait(cs->cond, 0);
    }
    telemetry_thread_leave_wait();
    __atomic_fetch_sub(&cs->waiters, 1u, __ATOMIC_SEQ_CST);
    cs->depth = 1u;
    sysMutexUnlock(cs->mutex);
    /* The acquired reference was held across the whole wait, so deleting the
     * critical section in another thread cannot destroy cs/cond/mutex here. */
    handle_release(cs);
}

static void sh_TryEnterCriticalSection(Ctx* c) {
    Win32CriticalSection* cs = cs_get_or_init(ARG(0));
    if (!cs) { c->eax = 0u; return; }
    uint64_t me = usm_self_ppu_tid();
    if (__atomic_load_n(&cs->owner, __ATOMIC_RELAXED) == me) {
        cs->depth++;
        c->eax = 1u;
        handle_release(cs);
        return;
    }
    uint64_t exp = 0ull;
    if (__atomic_compare_exchange_n(&cs->owner, &exp, me, 0, __ATOMIC_ACQUIRE, __ATOMIC_RELAXED)) {
        cs->depth = 1u;
        c->eax = 1u;
        handle_release(cs);
        return;
    }
    c->eax = 0u;
    handle_release(cs);
}

static void sh_LeaveCriticalSection(Ctx* c) {
    uint32_t h = LD32(ARG(0));
    Win32CriticalSection* cs = (Win32CriticalSection*)handle_acquire(h, USM_HANDLE_CRITSEC);
    if (!cs) {
        return;
    }
    uint64_t me = usm_self_ppu_tid();
    if (__atomic_load_n(&cs->owner, __ATOMIC_RELAXED) != me) {
        handle_release(cs);
        return;
    }
    if (cs->depth > 1u) {
        cs->depth--;
        handle_release(cs);
        return;
    }
    cs->depth = 0u;
    __atomic_store_n(&cs->owner, 0ull, __ATOMIC_RELEASE);
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    if (__builtin_expect(__atomic_load_n(&cs->waiters, __ATOMIC_ACQUIRE) != 0u, 0)) {
        sysMutexLock(cs->mutex, 0);
        sysCondSignal(cs->cond);
        sysMutexUnlock(cs->mutex);
    }
    handle_release(cs);
}

static void sh_DeleteCriticalSection(Ctx* c) {
    uint32_t pcs = ARG(0);
    if (!pcs) {
        return;
    }
    void* ptr = NULL;
    /* Zero the guest slot under the init lock first, so a concurrent
     * Enter/Initialize falls into the slow path and waits until we are done. */
    sysMutexLock(g_cs_init_mutex, 0);
    uint32_t h = LD32(pcs);
    ST32(pcs, 0u);
    int freed = handle_free(h, USM_HANDLE_CRITSEC, &ptr);
    sysMutexUnlock(g_cs_init_mutex);
    /* Drop the table's owner reference; in-flight users hold their own refs
     * (acquired through handle_acquire) and the object is destroyed when the
     * last waiter leaves. */
    if (freed == 0 && ptr) {
        handle_release(ptr);
    }
}

static void sync_obj_destroy_cb(void* self) {
    Win32SyncObj* o = (Win32SyncObj*)self;
    sysCondDestroy(o->cond);
    sysMutexDestroy(o->mutex);
    free(o);
}

static void sync_obj_release(Win32SyncObj* o) {
    if (o) {
        usm_ref_release(&o->hdr);
    }
}

static Win32SyncObj* sync_obj_create(UsmHandleType type) {
    Win32SyncObj* o = (Win32SyncObj*)calloc(1, sizeof(Win32SyncObj));
    if (!o) {
        return NULL;
    }
    o->type = type;
    sys_mutex_attr_t mattr;
    sysMutexAttrInitialize(mattr);
    if (sysMutexCreate(&o->mutex, &mattr) != 0) {
        free(o);
        return NULL;
    }
    sys_cond_attr_t cattr;
    sysCondAttrInitialize(cattr);
    if (sysCondCreate(&o->cond, o->mutex, &cattr) != 0) {
        sysMutexDestroy(o->mutex);
        free(o);
        return NULL;
    }
    usm_ref_init(&o->hdr, sync_obj_destroy_cb);
    return o;
}

static inline void sync_obj_signal_locked(Win32SyncObj* o) {
    /* caller holds o->mutex and has already updated the object state */
    if (o->type == USM_HANDLE_EVENT && o->manual_reset) {
        sysCondBroadcast(o->cond);
    } else {
        sysCondSignal(o->cond);
    }
    sync_wake_all();
}

void win32_event_signal_handle(uint32_t h_event) {
    Win32SyncObj* ev = (Win32SyncObj*)handle_acquire(h_event, USM_HANDLE_EVENT);
    if (!ev) return;
    sysMutexLock(ev->mutex, 0);
    ev->signaled = 1;
    sync_obj_signal_locked(ev);
    sysMutexUnlock(ev->mutex);
    handle_release(ev);
}

static void sh_CreateEventA(Ctx* c) {
    int manual_reset  = ARG(1) != 0u;
    int initial_state = ARG(2) != 0u;
    uint32_t name_ptr = ARG(3);
    Win32SyncObj* ev = sync_obj_create(USM_HANDLE_EVENT);
    if (!ev) {
        c->eax = 0u;
        return;
    }
    ev->manual_reset = manual_reset;
    ev->signaled     = initial_state;
    if (name_ptr) {
        read_guest_cstr(name_ptr, ev->name, sizeof(ev->name));
    }
    uint32_t h = handle_alloc(ev, USM_HANDLE_EVENT);
    if (h == USM_INVALID_HANDLE_VALUE) {
        sync_obj_release(ev);
        c->eax = 0u;
        return;
    }
    c->eax = h;
}

static void sh_SetEvent(Ctx* c) {
    Win32SyncObj* ev = (Win32SyncObj*)handle_acquire(ARG(0), USM_HANDLE_EVENT);
    if (!ev) {
        win32_set_last_error(6u); /* ERROR_INVALID_HANDLE */
        c->eax = 0u;
        return;
    }
    sysMutexLock(ev->mutex, 0);
    ev->signaled = 1;
    sync_obj_signal_locked(ev);
    sysMutexUnlock(ev->mutex);
    handle_release(ev);
    c->eax = 1u;
}

static void sh_ResetEvent(Ctx* c) {
    Win32SyncObj* ev = (Win32SyncObj*)handle_acquire(ARG(0), USM_HANDLE_EVENT);
    if (!ev) {
        win32_set_last_error(6u);
        c->eax = 0u;
        return;
    }
    /* claim lock keeps ResetEvent from clearing an event between a wait-all's
     * readiness check and its claim phase. */
    sync_globals_init();
    sysMutexLock(g_sync_claim_mutex, 0);
    sysMutexLock(ev->mutex, 0);
    ev->signaled = 0;
    sync_wake_all();
    sysMutexUnlock(ev->mutex);
    sysMutexUnlock(g_sync_claim_mutex);
    handle_release(ev);
    c->eax = 1u;
}

static void sh_PulseEvent(Ctx* c) {
    Win32SyncObj* ev = (Win32SyncObj*)handle_acquire(ARG(0), USM_HANDLE_EVENT);
    if (!ev) {
        win32_set_last_error(6u);
        c->eax = 0u;
        return;
    }
    /* WIN7: a pulse is only for threads already waiting.  Waiters snapshot
     * pulse_gen on entry; waking them while signaled was immediately reset
     * always lost the pulse.  Now a pulse bumps pulse_gen and grants a release
     * budget (all waiting threads for manual-reset, one for auto-reset); the
     * event ends non-signaled like Windows' PulseEvent.  New waiters snapshot
     * the new generation and never consume an old pulse. */
    sync_globals_init();
    sysMutexLock(g_sync_claim_mutex, 0);
    sysMutexLock(ev->mutex, 0);
    ev->signaled = 0;
    ev->pulse_gen++;
    ev->pulse_budget = ev->manual_reset ? 0x7FFFFFFFu : 1u;
    sync_wake_all();
    sysMutexUnlock(ev->mutex);
    sysMutexUnlock(g_sync_claim_mutex);
    handle_release(ev);
    c->eax = 1u;
}

static void sh_CreateMutexA(Ctx* c) {
    int initial_owner = ARG(1) != 0u;
    uint32_t name_ptr = ARG(2);
    Win32SyncObj* m = sync_obj_create(USM_HANDLE_MUTEX);
    if (!m) {
        c->eax = 0u;
        return;
    }
    if (initial_owner) {
        sysThreadGetId(&m->owner);
        m->owner_depth = 1u;
    }
    if (name_ptr) {
        read_guest_cstr(name_ptr, m->name, sizeof(m->name));
    }
    uint32_t h = handle_alloc(m, USM_HANDLE_MUTEX);
    if (h == USM_INVALID_HANDLE_VALUE) {
        sync_obj_release(m);
        c->eax = 0u;
        return;
    }
    c->eax = h;
}

static void sh_ReleaseMutex(Ctx* c) {
    Win32SyncObj* m = (Win32SyncObj*)handle_acquire(ARG(0), USM_HANDLE_MUTEX);
    if (!m) {
        win32_set_last_error(6u);
        c->eax = 0u;
        return;
    }
    sysMutexLock(m->mutex, 0);
    if (m->owner_depth > 0u) {
        m->owner_depth--;
        if (m->owner_depth == 0u) {
            m->owner = 0;
            sysCondBroadcast(m->cond);
            sync_wake_all();
        }
    }
    sysMutexUnlock(m->mutex);
    handle_release(m);
    c->eax = 1u;
}

static void sh_CreateSemaphoreA(Ctx* c) {
    int32_t init_cnt = (int32_t)ARG(1);
    int32_t max_cnt  = (int32_t)ARG(2);
    if (init_cnt < 0 || max_cnt <= 0 || init_cnt > max_cnt) {
        win32_set_last_error(87u); /* ERROR_INVALID_PARAMETER */
        c->eax = 0u;
        return;
    }
    Win32SyncObj* s = sync_obj_create(USM_HANDLE_SEMAPHORE);
    if (!s) {
        c->eax = 0u;
        return;
    }
    s->sem_count = init_cnt;
    s->sem_max   = max_cnt;
    uint32_t h = handle_alloc(s, USM_HANDLE_SEMAPHORE);
    if (h == USM_INVALID_HANDLE_VALUE) {
        sync_obj_release(s);
        c->eax = 0u;
        return;
    }
    c->eax = h;
}

static void sh_ReleaseSemaphore(Ctx* c) {
    Win32SyncObj* s = (Win32SyncObj*)handle_acquire(ARG(0), USM_HANDLE_SEMAPHORE);
    int32_t count   = (int32_t)ARG(1);
    uint32_t prev_p = ARG(2);
    if (!s) {
        win32_set_last_error(6u);
        c->eax = 0u;
        return;
    }
    if (count <= 0) {
        win32_set_last_error(87u);
        handle_release(s);
        c->eax = 0u;
        return;
    }
    sysMutexLock(s->mutex, 0);
    int64_t next = (int64_t)s->sem_count + (int64_t)count;
    if (next > (int64_t)s->sem_max) {
        /* Win32 fails with ERROR_TOO_MANY_POSTS instead of clamping. */
        sysMutexUnlock(s->mutex);
        win32_set_last_error(298u);
        handle_release(s);
        c->eax = 0u;
        return;
    }
    if (prev_p) {
        ST32(prev_p, (uint32_t)s->sem_count);
    }
    s->sem_count = (int32_t)next;
    sysCondBroadcast(s->cond);
    sync_wake_all();
    sysMutexUnlock(s->mutex);
    handle_release(s);
    c->eax = 1u;
}

/* ---- Wait engine (WIN6/WIN7) ---- */

typedef struct WaitEntry {
    uint32_t      handle;
    UsmHandleType type;
    void*         obj;        /* acquired reference: Win32SyncObj* or Win32ThreadObj* */
    uint32_t      pulse_seen; /* event pulse_gen observed when the wait began */
} WaitEntry;

static void wait_entry_release(WaitEntry* e) {
    if (e->obj) {
        handle_release(e->obj);
        e->obj = NULL;
    }
}

static uint32_t wait_entry_pulse_gen(Win32SyncObj* o) {
    sysMutexLock(o->mutex, 0);
    uint32_t g = o->pulse_gen;
    sysMutexUnlock(o->mutex);
    return g;
}

/* Acquire a reference to a waitable object for the lifetime of a wait.
 * Returns 0 and sets ERROR_INVALID_HANDLE when the handle is invalid, stale,
 * of a non-waitable type, or a thread handle that is not waitable. */
static int wait_entry_prepare(uint32_t handle, WaitEntry* e) {
    UsmHandleType type = handle_get_type(handle);
    if (type != USM_HANDLE_EVENT && type != USM_HANDLE_MUTEX &&
        type != USM_HANDLE_SEMAPHORE && type != USM_HANDLE_THREAD) {
        win32_set_last_error(6u);
        return 0;
    }
    void* obj = handle_acquire(handle, type);
    if (!obj) {
        win32_set_last_error(6u);
        return 0;
    }
    e->handle = handle;
    e->type   = type;
    e->obj    = obj;
    e->pulse_seen = (type == USM_HANDLE_EVENT) ? wait_entry_pulse_gen((Win32SyncObj*)obj) : 0u;
    return 1;
}

/* state checks: caller holds g_sync_claim_mutex; object mutex taken inside */
static int sync_obj_ready_locked(const Win32SyncObj* o, UsmHandleType type,
                                 uint64_t me, uint32_t pulse_seen) {
    if (type == USM_HANDLE_EVENT) {
        if (o->signaled) {
            return 1;
        }
        return (o->pulse_gen != pulse_seen && o->pulse_budget > 0u);
    }
    if (type == USM_HANDLE_MUTEX) {
        /* A mutex already owned by the waiting thread is signaled for it. */
        return (o->owner_depth == 0u || (uint64_t)o->owner == me);
    }
    if (type == USM_HANDLE_SEMAPHORE) {
        return (o->sem_count > 0);
    }
    return 0;
}

static int wait_entry_ready_locked(const WaitEntry* e, uint64_t me) {
    int ready;
    if (e->type == USM_HANDLE_THREAD) {
        Win32ThreadObj* t = (Win32ThreadObj*)e->obj;
        sysMutexLock(t->mutex, 0);
        ready = t->finished;
        sysMutexUnlock(t->mutex);
        return ready;
    }
    Win32SyncObj* o = (Win32SyncObj*)e->obj;
    sysMutexLock(o->mutex, 0);
    ready = sync_obj_ready_locked(o, e->type, me, e->pulse_seen);
    sysMutexUnlock(o->mutex);
    return ready;
}

/* caller holds g_sync_claim_mutex and has verified wait_entry_ready_locked */
static void wait_entry_claim_locked(WaitEntry* e, uint64_t me) {
    if (e->type == USM_HANDLE_THREAD) {
        return;
    }
    Win32SyncObj* o = (Win32SyncObj*)e->obj;
    sysMutexLock(o->mutex, 0);
    if (e->type == USM_HANDLE_EVENT) {
        if (o->signaled) {
            if (!o->manual_reset) {
                o->signaled = 0;
            }
        } else if (o->pulse_gen != e->pulse_seen && o->pulse_budget > 0u) {
            o->pulse_budget--;
        }
    } else if (e->type == USM_HANDLE_MUTEX) {
        o->owner = (sys_ppu_thread_t)me;
        o->owner_depth++;
    } else if (e->type == USM_HANDLE_SEMAPHORE) {
        o->sem_count--;
    }
    sysMutexUnlock(o->mutex);
}

/* Wait for any (WAIT_OBJECT_0 + i) or all (WAIT_OBJECT_0) entries.  Claims are
 * performed under g_sync_claim_mutex so wait-all either acquires every object
 * or none; blocked waits sleep on the eventcount condvar rather than polling. */
static uint32_t sync_wait_entries(WaitEntry* entries, uint32_t count, int wait_all, uint32_t timeout_ms) {
    sync_globals_init();
    uint64_t me = usm_self_ppu_tid() & 0x7FFFFFFFFFFFFFFFull;
    uint64_t deadline = (timeout_ms == INFINITE_MS)
                            ? 0ull
                            : (read_mftb() + (uint64_t)timeout_ms * PPU_TB_PER_MS);
    for (;;) {
        uint32_t gen = sync_gen_snapshot();
        uint32_t result = WAIT_TIMEOUT;
        sysMutexLock(g_sync_claim_mutex, 0);
        if (wait_all) {
            int all = 1;
            for (uint32_t i = 0; i < count; i++) {
                if (!wait_entry_ready_locked(&entries[i], me)) {
                    all = 0;
                    break;
                }
            }
            if (all) {
                for (uint32_t i = 0; i < count; i++) {
                    wait_entry_claim_locked(&entries[i], me);
                }
                result = WAIT_OBJECT_0;
            }
        } else {
            for (uint32_t i = 0; i < count; i++) {
                if (wait_entry_ready_locked(&entries[i], me)) {
                    wait_entry_claim_locked(&entries[i], me);
                    result = WAIT_OBJECT_0 + i;
                    break;
                }
            }
        }
        sysMutexUnlock(g_sync_claim_mutex);
        if (result != WAIT_TIMEOUT) {
            return result;
        }
        if (timeout_ms == 0u) {
            return WAIT_TIMEOUT;
        }
        uint32_t remaining_ms = INFINITE_MS;
        if (timeout_ms != INFINITE_MS) {
            uint64_t now = read_mftb();
            if (now >= deadline) {
                return WAIT_TIMEOUT;
            }
            remaining_ms = (uint32_t)((deadline - now + PPU_TB_PER_MS - 1u) / PPU_TB_PER_MS);
            if (remaining_ms == 0u) {
                remaining_ms = 1u;
            }
        }
        sysMutexLock(g_sync_wait_mutex, 0);
        if (g_sync_gen == gen) {
            u64 wait_us = 0;
            if (timeout_ms != INFINITE_MS) {
                wait_us = (u64)remaining_ms * 1000ull;
                if (wait_us == 0) {
                    wait_us = 1u;
                }
            }
            sysCondWait(g_sync_wait_cond, wait_us);
        }
        sysMutexUnlock(g_sync_wait_mutex);
    }
}

static uint32_t wait_single_impl(uint32_t handle, uint32_t timeout_ms) {
    WaitEntry e;
    memset(&e, 0, sizeof(e));
    if (!wait_entry_prepare(handle, &e)) {
        return WAIT_FAILED;
    }

    uint32_t kind = USM_WAIT_EVENT;
    uint32_t detail = 0u;
    const char* name = "Event";
    if (e.type == USM_HANDLE_EVENT) {
        Win32SyncObj* o = (Win32SyncObj*)e.obj;
        kind = USM_WAIT_EVENT;
        name = o->name[0] ? o->name : "Event";
    } else if (e.type == USM_HANDLE_MUTEX) {
        Win32SyncObj* o = (Win32SyncObj*)e.obj;
        kind = USM_WAIT_MUTEX;
        name = o->name[0] ? o->name : "Mutex";
    } else if (e.type == USM_HANDLE_SEMAPHORE) {
        kind = USM_WAIT_SEMAPHORE;
        name = "Semaphore";
    } else {
        Win32ThreadObj* t = (Win32ThreadObj*)e.obj;
        kind = USM_WAIT_THREAD;
        detail = t->start_addr;
        name = "ThreadJoin";
    }

    int use_tel = (timeout_ms != 0u);
    if (use_tel) {
        telemetry_thread_enter_wait(kind, detail, handle, name);
    }
    uint32_t r = sync_wait_entries(&e, 1u, 0, timeout_ms);
    if (use_tel) {
        telemetry_thread_leave_wait();
    }
    wait_entry_release(&e);
    return r;
}

static void sh_WaitForSingleObject(Ctx* c) {
    c->eax = wait_single_impl(ARG(0), ARG(1));
}

static void sh_WaitForSingleObjectEx(Ctx* c) {
    uint32_t h = ARG(0);
    uint32_t ms = ARG(1);
    int alertable = ARG(2) != 0u;
    if (alertable) {
        fs_apc_run(c);
    }
    c->eax = wait_single_impl(h, ms);
    if (alertable) {
        fs_apc_run(c);
    }
}

static void sh_WaitForMultipleObjects(Ctx* c) {
    uint32_t count    = ARG(0);
    uint32_t arr_addr = ARG(1);
    int      wait_all = ARG(2) != 0u;
    uint32_t ms       = ARG(3);
    if (count == 0u || count > 64u || arr_addr == 0u) {
        win32_set_last_error(87u);
        c->eax = WAIT_FAILED;
        return;
    }
    WaitEntry entries[64];
    memset(entries, 0, sizeof(entries));
    uint32_t n = 0u;
    for (uint32_t i = 0; i < count; i++) {
        uint32_t h = LD32(arr_addr + 4u * i);
        if (!wait_entry_prepare(h, &entries[i])) {
            /* Windows fails the whole wait immediately if any handle is invalid. */
            for (uint32_t j = 0; j < n; j++) {
                wait_entry_release(&entries[j]);
            }
            c->eax = WAIT_FAILED;
            return;
        }
        n++;
    }
    c->eax = sync_wait_entries(entries, n, wait_all, ms);
    for (uint32_t i = 0; i < n; i++) {
        wait_entry_release(&entries[i]);
    }
}

static void sh_CloseHandle(Ctx* c) {
    uint32_t h = ARG(0);
    if (h == 0u || h == USM_INVALID_HANDLE_VALUE) {
        win32_set_last_error(6u);
        c->eax = 0u;
        return;
    }
    UsmHandleType type = handle_get_type(h);
    if (type == USM_HANDLE_ANY) {
        win32_set_last_error(6u);
        c->eax = 0u;
        return;
    }
    if (type == USM_HANDLE_FILE) {
        c->eax = (fs_close_file_handle(h) == 0) ? 1u : 0u;
        return;
    }
    if (type == USM_HANDLE_FILEMAP) {
        c->eax = (fs_close_filemap_handle(h) == 0) ? 1u : 0u;
        return;
    }
    if (type == USM_HANDLE_FIND) {
        c->eax = (fs_close_find_handle(h) == 0) ? 1u : 0u;
        return;
    }
    if (type == USM_HANDLE_EVENT || type == USM_HANDLE_MUTEX ||
        type == USM_HANDLE_SEMAPHORE || type == USM_HANDLE_CRITSEC) {
        void* ptr = NULL;
        if (handle_free(h, type, &ptr) == 0 && ptr) {
            /* Drop only the table's owner reference; waiters keep their own
             * references until they finish and release. */
            handle_release(ptr);
            c->eax = 1u;
            return;
        }
        win32_set_last_error(6u);
        c->eax = 0u;
        return;
    }
    if (type == USM_HANDLE_THREAD) {
        void* ptr = NULL;
        if (handle_free(h, USM_HANDLE_THREAD, &ptr) == 0 && ptr) {
            Win32ThreadObj* t = (Win32ThreadObj*)ptr;
            sysMutexLock(t->mutex, 0);
            t->closed = 1;
            sysMutexUnlock(t->mutex);
            /* The running thread holds its own reference until it exits, so
             * dropping the table reference here may or may not destroy t. */
            handle_release(ptr);
            c->eax = 1u;
            return;
        }
        win32_set_last_error(6u);
        c->eax = 0u;
        return;
    }
    if (handle_free(h, USM_HANDLE_ANY, NULL) == 0) {
        c->eax = 1u;
        return;
    }
    win32_set_last_error(6u);
    c->eax = 0u;
}
/* ============================================================================
 * 5. Threads (sysThreadCreate with <= 256 KB stack), Sleep, Timers, Interlocked
 * ============================================================================ */

static void thread_obj_destroy_cb(void* self) {
    Win32ThreadObj* t = (Win32ThreadObj*)self;
    sysCondDestroy(t->cond);
    sysMutexDestroy(t->mutex);
    free(t);
}

static void win32_finish_current_thread(uint32_t exit_code) {
    sys_ppu_thread_t tid = 0;
    sysThreadGetId(&tid);

    Win32ThreadObj* t = NULL;
    if (g_thread_tbl_ready) {
        sysMutexLock(g_thread_tbl_mutex, 0);
        for (int i = 0; i < MAX_PPU_THREADS; i++) {
            if (g_threads[i].in_use && g_threads[i].tid == tid) {
                t = g_threads[i].thread_obj;
                g_threads[i].thread_obj = NULL;
                g_threads[i].in_use     = 0;
                g_threads[i].tid        = 0;
                break;
            }
        }
        sysMutexUnlock(g_thread_tbl_mutex);
    }

    if (t) {
        sysMutexLock(t->mutex, 0);
        t->exit_code = exit_code;
        t->finished  = 1;
        sysCondBroadcast(t->cond);
        sysMutexUnlock(t->mutex);
        /* Wake WaitForSingleObject/thread waits on the global wait condvar. */
        sync_wake_all();
    }

    telemetry_thread_unregister(tid);
    if (t) {
        /* Drop this running thread's own reference.  The handle table (until
         * CloseHandle) and any blocked waiter hold their own references; the
         * object is destroyed by whoever releases the last one. */
        usm_ref_release(&t->hdr);
    }
    sysThreadExit((u64)exit_code);
}

/* WIN9: cooperative suspend/terminate checkpoint, called at every Win32 shim
 * boundary (usm_shim_dispatch).  Happy path is two relaxed/acquire loads of
 * zero, so it does not take any lock unless a thread is actually suspended or
 * asked to terminate. */
static void win32_thread_checkpoint(void) {
    if (!g_thread_tbl_ready) {
        return;
    }
    Win32ThreadState* st = get_current_thread_state();
    Win32ThreadObj* t = st->thread_obj;
    if (!t) {
        return;
    }
    if (__builtin_expect(__atomic_load_n(&t->suspend_count, __ATOMIC_ACQUIRE) <= 0 &&
                         __atomic_load_n(&t->terminate_requested, __ATOMIC_ACQUIRE) == 0, 1)) {
        return;
    }
    for (;;) {
        sysMutexLock(t->mutex, 0);
        if (__atomic_load_n(&t->terminate_requested, __ATOMIC_ACQUIRE)) {
            uint32_t code = t->terminate_code;
            sysMutexUnlock(t->mutex);
            rc_log("win32_thread: terminating win32_tid=%u at shim boundary (code=%u)\n",
                   t->win32_tid, code);
            win32_finish_current_thread(code);
            return;
        }
        if (__atomic_load_n(&t->suspend_count, __ATOMIC_ACQUIRE) <= 0) {
            sysMutexUnlock(t->mutex);
            return;
        }
        sysCondWait(t->cond, 0);
        sysMutexUnlock(t->mutex);
    }
}

static void ppu_guest_thread_trampoline(void* arg) {
    Win32ThreadObj* t = (Win32ThreadObj*)arg;
    Win32ThreadState* st = get_current_thread_state();
    st->thread_obj = t;
    st->win32_tid = t->win32_tid;
    ST32(st->teb + 0x24u, st->win32_tid);
    telemetry_thread_register(st->tid, st->win32_tid, "win32_worker", t->start_addr);
    rc_log("win32_thread: started guest start=0x%08x param=0x%08x (win32_tid=%u)\n",
           t->start_addr, t->param, t->win32_tid);

    /* WIN9: CREATE_SUSPENDED and SuspendThread/ResumeThread suspend here until
     * the suspend count reaches zero (or the thread is terminated). */
    for (;;) {
        sysMutexLock(t->mutex, 0);
        if (__atomic_load_n(&t->terminate_requested, __ATOMIC_ACQUIRE)) {
            uint32_t code = t->terminate_code;
            sysMutexUnlock(t->mutex);
            rc_log("win32_thread: terminated before start win32_tid=%u (code=%u)\n",
                   t->win32_tid, code);
            win32_finish_current_thread(code);
            return;
        }
        if (__atomic_load_n(&t->suspend_count, __ATOMIC_ACQUIRE) <= 0) {
            sysMutexUnlock(t->mutex);
            break;
        }
        sysCondWait(t->cond, 0);
        sysMutexUnlock(t->mutex);
    }

    uint32_t call_args[1] = { t->param };
    uint32_t ret = win32_guest_call(t->start_addr, 1, call_args);

    win32_finish_current_thread(ret);
}

static void sh_CreateThread(Ctx* c) {
    uint32_t start_addr = ARG(2);
    uint32_t param      = ARG(3);
    uint32_t flags      = ARG(4);
    uint32_t tid_out    = ARG(5);

    Win32ThreadObj* t = (Win32ThreadObj*)calloc(1, sizeof(Win32ThreadObj));
    if (!t) {
        c->eax = 0u;
        return;
    }
    t->start_addr = start_addr;
    t->param      = param;
    t->win32_tid  = __atomic_fetch_add(&g_next_win32_tid, 1u, __ATOMIC_RELAXED);
    /* WIN9: CREATE_SUSPENDED (0x00000004) starts the guest thread suspended. */
    t->suspend_count = (flags & 0x00000004u) ? 1 : 0;
    sys_mutex_attr_t mattr;
    sysMutexAttrInitialize(mattr);
    if (sysMutexCreate(&t->mutex, &mattr) != 0) {
        free(t);
        c->eax = 0u;
        return;
    }
    sys_cond_attr_t cattr;
    sysCondAttrInitialize(cattr);
    if (sysCondCreate(&t->cond, t->mutex, &cattr) != 0) {
        sysMutexDestroy(t->mutex);
        free(t);
        c->eax = 0u;
        return;
    }
    usm_ref_init(&t->hdr, thread_obj_destroy_cb);

    uint32_t h = handle_alloc(t, USM_HANDLE_THREAD);
    if (h == USM_INVALID_HANDLE_VALUE) {
        thread_obj_destroy_cb(t);
        c->eax = 0u;
        return;
    }

    /* Second reference owned by the running thread itself (dropped in
     * win32_finish_current_thread) so the object survives CloseHandle. */
    usm_ref_retain(&t->hdr);

    s32 rc = sysThreadCreate(
        &t->ppu_tid,
        ppu_guest_thread_trampoline,
        t,
        1003,
        PPU_WORKER_STACK_SIZE,
        0,
        "usm_worker"
    );
    if (rc != 0) {
        rc_log("win32_thread: sysThreadCreate failed (0x%08x)\n", (unsigned)rc);
        handle_free(h, USM_HANDLE_THREAD, NULL);
        usm_ref_release(&t->hdr); /* the would-be running thread's reference */
        usm_ref_release(&t->hdr); /* the table's reference (handle_free returned it) */
        c->eax = 0u;
        return;
    }
    if (tid_out) {
        ST32(tid_out, t->win32_tid);
    }
    c->eax = h;
}

static void sh_ExitThread(Ctx* c) {
    win32_finish_current_thread(ARG(0));
}

static void sh_GetExitCodeThread(Ctx* c) {
    uint32_t h       = ARG(0);
    uint32_t out_ptr = ARG(1);
    if (!out_ptr) {
        win32_set_last_error(6u); /* ERROR_INVALID_HANDLE / invalid parameter */
        c->eax = 0u;
        return;
    }
    Win32ThreadObj* t = (Win32ThreadObj*)handle_acquire(h, USM_HANDLE_THREAD);
    if (t) {
        sysMutexLock(t->mutex, 0);
        uint32_t code = t->finished ? t->exit_code : 259u; /* STILL_ACTIVE */
        sysMutexUnlock(t->mutex);
        ST32(out_ptr, code);
        handle_release(t);
        c->eax = 1u;
    } else {
        win32_set_last_error(6u); /* ERROR_INVALID_HANDLE; out_ptr untouched */
        c->eax = 0u;
    }
}

static void sh_GetCurrentThreadId(Ctx* c) {
    c->eax = get_current_thread_state()->win32_tid;
}

static void sh_GetCurrentThread(Ctx* c)  { c->eax = 0xFFFFFFFEu; }
static void sh_GetCurrentProcess(Ctx* c) { c->eax = 0xFFFFFFFFu; }
static void sh_GetCurrentProcessId(Ctx* c) { c->eax = 1u; }
static void sh_SetThreadPriority(Ctx* c) { c->eax = 1u; }
static void sh_GetThreadPriority(Ctx* c) { c->eax = 0u; }

static void sh_ResumeThread(Ctx* c) {
    Win32ThreadObj* t = (Win32ThreadObj*)handle_acquire(ARG(0), USM_HANDLE_THREAD);
    if (!t) {
        win32_set_last_error(6u);
        c->eax = 0xFFFFFFFFu;
        return;
    }
    sysMutexLock(t->mutex, 0);
    int32_t prev = __atomic_load_n(&t->suspend_count, __ATOMIC_RELAXED);
    if (prev > 0) {
        __atomic_store_n(&t->suspend_count, prev - 1, __ATOMIC_RELEASE);
    }
    sysCondBroadcast(t->cond);
    sysMutexUnlock(t->mutex);
    handle_release(t);
    c->eax = (uint32_t)prev;
}

static void sh_SuspendThread(Ctx* c) {
    Win32ThreadObj* t = (Win32ThreadObj*)handle_acquire(ARG(0), USM_HANDLE_THREAD);
    if (!t) {
        win32_set_last_error(6u);
        c->eax = 0xFFFFFFFFu;
        return;
    }
    sysMutexLock(t->mutex, 0);
    int32_t prev = __atomic_load_n(&t->suspend_count, __ATOMIC_RELAXED);
    if (prev < 0x7FFFFFFF) {
        __atomic_store_n(&t->suspend_count, prev + 1, __ATOMIC_RELEASE);
    }
    sysMutexUnlock(t->mutex);
    handle_release(t);
    c->eax = (uint32_t)prev;
}

static void sh_TerminateThread(Ctx* c) {
    uint32_t h    = ARG(0);
    uint32_t code = ARG(1);
    Win32ThreadObj* t = (Win32ThreadObj*)handle_acquire(h, USM_HANDLE_THREAD);
    if (!t) {
        win32_set_last_error(6u);
        c->eax = 0u;
        return;
    }
    if (get_current_thread_state()->thread_obj == t) {
        /* Self-terminate: the running thread's own reference keeps t alive
         * after we drop our acquired reference. */
        handle_release(t);
        win32_finish_current_thread(code);
        return;
    }
    sysMutexLock(t->mutex, 0);
    if (!t->finished) {
        __atomic_store_n(&t->terminate_requested, 1, __ATOMIC_RELEASE);
        t->terminate_code = code;
        sysCondBroadcast(t->cond);
    }
    sysMutexUnlock(t->mutex);
    handle_release(t);
    /* Cooperative termination: the target exits at its next Win32 shim
     * boundary (or immediately if suspended before starting). */
    c->eax = 1u;
}

static void sh_SetThreadAffinityMask(Ctx* c) { c->eax = 1u; }

static void sh_Sleep(Ctx* c) {
    uint32_t ms = ARG(0);
    if (ms == 0u) {
        sysThreadYield();
    } else {
        if (ms >= 50u) {
            telemetry_thread_enter_wait(USM_WAIT_SLEEP, ms, 0u, "Sleep");
            usleep((useconds_t)ms * 1000u);
            telemetry_thread_leave_wait();
        } else {
            usleep((useconds_t)ms * 1000u);
        }
    }
}

static void sh_SleepEx(Ctx* c) {
    uint32_t ms = ARG(0);
    int alertable = ARG(1) != 0u;
    if (alertable && fs_apc_run(c) > 0) {
        c->eax = 0x000000C0u; /* WAIT_IO_COMPLETION */
        return;
    }
    if (ms == 0u) {
        sysThreadYield();
    } else {
        usleep((useconds_t)ms * 1000u);
    }
    if (alertable && fs_apc_run(c) > 0) {
        c->eax = 0x000000C0u; /* WAIT_IO_COMPLETION */
    } else {
        c->eax = 0u;
    }
}

static void sh_QueryPerformanceFrequency(Ctx* c) {
    uint32_t p = ARG(0);
    if (p) {
        ST32(p + 0u, (uint32_t)(PPU_TB_FREQ_HZ & 0xFFFFFFFFull));
        ST32(p + 4u, (uint32_t)(PPU_TB_FREQ_HZ >> 32));
    }
    c->eax = 1u;
}

static void sh_QueryPerformanceCounter(Ctx* c) {
    uint32_t p = ARG(0);
    uint64_t now = read_mftb() - g_tb_start;
    if (p) {
        ST32(p + 0u, (uint32_t)(now & 0xFFFFFFFFull));
        ST32(p + 4u, (uint32_t)(now >> 32));
    }
    c->eax = 1u;
}

static void sh_GetTickCount(Ctx* c)   { c->eax = get_tick_ms(); }
static void sh_timeGetTime(Ctx* c)    { c->eax = get_tick_ms(); }
static void sh_timeBeginPeriod(Ctx* c){ c->eax = 0u; }
static void sh_timeEndPeriod(Ctx* c)  { c->eax = 0u; }

static void write_systemtime_le(uint32_t dst, const struct tm* t, uint16_t msec) {
    if (!dst || !t) return;
    ST16(dst + 0u,  (uint16_t)(t->tm_year + 1900));
    ST16(dst + 2u,  (uint16_t)(t->tm_mon + 1));
    ST16(dst + 4u,  (uint16_t)t->tm_wday);
    ST16(dst + 6u,  (uint16_t)t->tm_mday);
    ST16(dst + 8u,  (uint16_t)t->tm_hour);
    ST16(dst + 10u, (uint16_t)t->tm_min);
    ST16(dst + 12u, (uint16_t)t->tm_sec);
    ST16(dst + 14u, msec);
}

static void sh_GetLocalTime(Ctx* c) {
    time_t now = time(NULL);
    struct tm t;
    memset(&t, 0, sizeof(t));
    localtime_r(&now, &t);
    write_systemtime_le(ARG(0), &t, (uint16_t)(get_tick_ms() % 1000u));
}

static void sh_GetSystemTime(Ctx* c) {
    time_t now = time(NULL);
    struct tm t;
    memset(&t, 0, sizeof(t));
    gmtime_r(&now, &t);
    write_systemtime_le(ARG(0), &t, (uint16_t)(get_tick_ms() % 1000u));
}

static void sh_GetSystemTimeAsFileTime(Ctx* c) {
    uint32_t dst = ARG(0);
    if (!dst) return;
    uint64_t secs = (uint64_t)time(NULL) + 11644473600ull;
    uint64_t ft   = secs * 10000000ull;
    ST32(dst + 0u, (uint32_t)(ft & 0xFFFFFFFFull));
    ST32(dst + 4u, (uint32_t)(ft >> 32));
}

/* Big-Endian safe Win32 Interlocked operations over guest RAM. */
static sys_mutex_t g_interlocked_mutex;

static void sh_InterlockedIncrement(Ctx* c) {
    uint32_t addr = ARG(0);
    uintptr_t p = RC_P(addr);
    if ((p & 3u) == 0u) {
        rc_u32* ptr = (rc_u32*)p;
        uint32_t raw_old = __atomic_load_n(ptr, __ATOMIC_RELAXED);
        for (;;) {
            uint32_t v = __builtin_bswap32(raw_old) + 1u;
            uint32_t raw_new = __builtin_bswap32(v);
            if (__atomic_compare_exchange_n(ptr, &raw_old, raw_new, 1, __ATOMIC_SEQ_CST, __ATOMIC_RELAXED)) {
                c->eax = v;
                return;
            }
        }
    }
    sysMutexLock(g_interlocked_mutex, 0);
    uint32_t v = LD32(addr) + 1u;
    ST32(addr, v);
    sysMutexUnlock(g_interlocked_mutex);
    c->eax = v;
}

static void sh_InterlockedDecrement(Ctx* c) {
    uint32_t addr = ARG(0);
    uintptr_t p = RC_P(addr);
    if ((p & 3u) == 0u) {
        rc_u32* ptr = (rc_u32*)p;
        uint32_t raw_old = __atomic_load_n(ptr, __ATOMIC_RELAXED);
        for (;;) {
            uint32_t v = __builtin_bswap32(raw_old) - 1u;
            uint32_t raw_new = __builtin_bswap32(v);
            if (__atomic_compare_exchange_n(ptr, &raw_old, raw_new, 1, __ATOMIC_SEQ_CST, __ATOMIC_RELAXED)) {
                c->eax = v;
                return;
            }
        }
    }
    sysMutexLock(g_interlocked_mutex, 0);
    uint32_t v = LD32(addr) - 1u;
    ST32(addr, v);
    sysMutexUnlock(g_interlocked_mutex);
    c->eax = v;
}

static void sh_InterlockedExchange(Ctx* c) {
    uint32_t addr = ARG(0);
    uint32_t val  = ARG(1);
    uintptr_t p = RC_P(addr);
    if ((p & 3u) == 0u) {
        c->eax = rc_xchg32(addr, val);
        return;
    }
    sysMutexLock(g_interlocked_mutex, 0);
    uint32_t old = LD32(addr);
    ST32(addr, val);
    sysMutexUnlock(g_interlocked_mutex);
    c->eax = old;
}

static void sh_InterlockedExchangeAdd(Ctx* c) {
    uint32_t addr = ARG(0);
    uint32_t add  = ARG(1);
    uintptr_t p = RC_P(addr);
    if ((p & 3u) == 0u) {
        rc_u32* ptr = (rc_u32*)p;
        uint32_t raw_old = __atomic_load_n(ptr, __ATOMIC_RELAXED);
        for (;;) {
            uint32_t old = __builtin_bswap32(raw_old);
            uint32_t raw_new = __builtin_bswap32(old + add);
            if (__atomic_compare_exchange_n(ptr, &raw_old, raw_new, 1, __ATOMIC_SEQ_CST, __ATOMIC_RELAXED)) {
                c->eax = old;
                return;
            }
        }
    }
    sysMutexLock(g_interlocked_mutex, 0);
    uint32_t old = LD32(addr);
    ST32(addr, old + add);
    sysMutexUnlock(g_interlocked_mutex);
    c->eax = old;
}

static void sh_InterlockedCompareExchange(Ctx* c) {
    uint32_t addr = ARG(0);
    uint32_t exch = ARG(1);
    uint32_t comp = ARG(2);
    uintptr_t p = RC_P(addr);
    if ((p & 3u) == 0u) {
        rc_u32* ptr = (rc_u32*)p;
        uint32_t raw_old = __atomic_load_n(ptr, __ATOMIC_RELAXED);
        for (;;) {
            uint32_t old = __builtin_bswap32(raw_old);
            if (old != comp) {
                c->eax = old;
                return;
            }
            uint32_t raw_new = __builtin_bswap32(exch);
            if (__atomic_compare_exchange_n(ptr, &raw_old, raw_new, 1, __ATOMIC_SEQ_CST, __ATOMIC_RELAXED)) {
                c->eax = old;
                return;
            }
        }
    }
    sysMutexLock(g_interlocked_mutex, 0);
    uint32_t old = LD32(addr);
    if (old == comp) {
        ST32(addr, exch);
    }
    sysMutexUnlock(g_interlocked_mutex);
    c->eax = old;
}

/* ============================================================================
 * 6. Win32 Heap / Virtual / Global / TLS / System Info / Window / Registry
 * ============================================================================ */

static uint32_t g_process_heap_handle = 0u;
static uint32_t g_main_hwnd           = 0u;
static uint32_t g_cmdline_guest       = 0u;
static uint32_t g_env_guest           = 0u;

static void sh_GetProcessHeap(Ctx* c) {
    c->eax = g_process_heap_handle;
}

static void sh_HeapCreate(Ctx* c) {
    c->eax = g_process_heap_handle;
}

static void sh_HeapDestroy(Ctx* c) {
    c->eax = 1u;
}

static void sh_HeapAlloc(Ctx* c) {
    uint32_t flags = ARG(1);
    uint32_t size  = ARG(2);
    uint32_t ptr   = win32_arena_alloc(size);
    if (ptr && (flags & 0x08u) && size > 0u) { /* HEAP_ZERO_MEMORY */
        memset(RC_H(ptr), 0, size);
    }
    c->eax = ptr;
}

static void sh_HeapReAlloc(Ctx* c) {
    uint32_t flags = ARG(1);
    uint32_t ptr   = ARG(2);
    uint32_t size  = ARG(3);
    uint32_t old   = win32_arena_usable_size(ptr);
    uint32_t nptr  = win32_arena_realloc(ptr, size);
    if (nptr && (flags & 0x08u) && size > old) {
        memset((uint8_t*)RC_H(nptr) + old, 0, size - old);
    }
    c->eax = nptr;
}

static void sh_HeapFree(Ctx* c) {
    win32_arena_free(ARG(2));
    c->eax = 1u;
}

static void sh_HeapSize(Ctx* c) {
    c->eax = win32_arena_usable_size(ARG(2));
}

static void sh_HeapValidate(Ctx* c) {
    c->eax = 1u;
}

static void sh_VirtualAlloc(Ctx* c) {
    uint32_t addr  = ARG(0);
    uint32_t size  = ARG(1);
    uint32_t atype = ARG(2);
    if (addr != 0u && (atype & 0x1000u) && !(atype & 0x2000u)) {
        /* MEM_COMMIT on an already-reserved guest block */
        c->eax = addr;
        return;
    }
    uint32_t ptr = win32_arena_alloc(size);
    if (ptr && size > 0u) {
        memset(RC_H(ptr), 0, size);
    }
    c->eax = ptr;
}

static void sh_VirtualFree(Ctx* c) {
    uint32_t addr  = ARG(0);
    uint32_t ftype = ARG(2);
    if (ftype & 0x8000u) { /* MEM_RELEASE */
        win32_arena_free(addr);
    }
    c->eax = 1u;
}

static void sh_VirtualProtect(Ctx* c) {
    uint32_t old_p = ARG(3);
    if (old_p) ST32(old_p, 0x04u); /* PAGE_READWRITE */
    c->eax = 1u;
}

static void sh_GlobalAlloc(Ctx* c) {
    uint32_t flags = ARG(0);
    uint32_t size  = ARG(1);
    uint32_t ptr   = win32_arena_alloc(size);
    if (ptr && (flags & 0x40u) && size > 0u) { /* GMEM_ZEROINIT */
        memset(RC_H(ptr), 0, size);
    }
    c->eax = ptr;
}

static void sh_GlobalFree(Ctx* c) {
    win32_arena_free(ARG(0));
    c->eax = 0u;
}

static void sh_GlobalLock(Ctx* c)   { c->eax = ARG(0); }
static void sh_GlobalUnlock(Ctx* c) { c->eax = 1u; }

static void sh_TlsAlloc(Ctx* c) {
    sysMutexLock(g_thread_tbl_mutex, 0);
    uint32_t idx = 0xFFFFFFFFu;
    for (uint32_t i = 0; i < MAX_TLS_SLOTS; i++) {
        uint32_t* word = (i < 32u) ? &g_tls_bitmap_lo : &g_tls_bitmap_hi;
        uint32_t bit = 1u << (i & 31u);
        if ((*word & bit) == 0u) {
            *word |= bit;
            idx = i;
            break;
        }
    }
    sysMutexUnlock(g_thread_tbl_mutex);
    c->eax = idx;
}

static void sh_TlsFree(Ctx* c) {
    uint32_t idx = ARG(0);
    if (idx >= MAX_TLS_SLOTS) {
        c->eax = 0u;
        return;
    }
    sysMutexLock(g_thread_tbl_mutex, 0);
    uint32_t* word = (idx < 32u) ? &g_tls_bitmap_lo : &g_tls_bitmap_hi;
    *word &= ~(1u << (idx & 31u));
    for (int i = 0; i < MAX_PPU_THREADS; i++) {
        if (g_threads[i].in_use) {
            g_threads[i].tls_values[idx] = 0u;
        }
    }
    sysMutexUnlock(g_thread_tbl_mutex);
    c->eax = 1u;
}

static void sh_TlsGetValue(Ctx* c) {
    uint32_t idx = ARG(0);
    if (idx >= MAX_TLS_SLOTS) {
        c->eax = 0u;
        return;
    }
    c->eax = get_current_thread_state()->tls_values[idx];
    /* Win32 clears the calling thread's last error on success. */
    win32_set_last_error(0u);
}

static void sh_TlsSetValue(Ctx* c) {
    uint32_t idx = ARG(0);
    if (idx >= MAX_TLS_SLOTS) {
        c->eax = 0u;
        return;
    }
    get_current_thread_state()->tls_values[idx] = ARG(1);
    c->eax = 1u;
}

static void sh_GetLastError(Ctx* c) { c->eax = win32_get_last_error(); }
static void sh_SetLastError(Ctx* c) { win32_set_last_error(ARG(0)); }

static void sh_GetModuleHandleA(Ctx* c) {
    uint32_t name = ARG(0);
    if (!name) {
        c->eax = GUEST_BASE;
        return;
    }
    char mod[64];
    read_guest_cstr(name, mod, sizeof(mod));
    if (strcasecmp(mod, "USM.exe") == 0) {
        c->eax = GUEST_BASE;
        return;
    }
    /* Return a stable non-zero pseudo module handle so GetProcAddress checks succeed cleanly. */
    c->eax = 0x70000000u;
}

static void sh_GetModuleFileNameA(Ctx* c) {
    uint32_t buf = ARG(1);
    uint32_t cap = ARG(2);
    const char* path = "C:\\USM\\USM.exe";
    write_guest_cstr(buf, cap, path);
    uint32_t len = (uint32_t)strlen(path);
    c->eax = (cap > 0u && len >= cap) ? (cap - 1u) : len;
}

static void sh_GetCommandLineA(Ctx* c) {
    c->eax = g_cmdline_guest;
}

static void sh_GetStartupInfoA(Ctx* c) {
    uint32_t p = ARG(0);
    if (!p) return;
    memset(RC_H(p), 0, 68u);
    ST32(p + 0u, 68u); /* cb = sizeof(STARTUPINFOA) */
}

static void sh_GetVersion(Ctx* c) {
    /* Windows XP SP2 (5.1 build 2600) */
    c->eax = 0x0A280105u;
}

static void sh_GetVersionExA(Ctx* c) {
    uint32_t p = ARG(0);
    if (!p) {
        c->eax = 0u;
        return;
    }
    uint32_t sz = LD32(p);
    if (sz >= 148u) {
        ST32(p + 4u, 5u);     /* dwMajorVersion */
        ST32(p + 8u, 1u);     /* dwMinorVersion */
        ST32(p + 12u, 2600u); /* dwBuildNumber */
        ST32(p + 16u, 2u);    /* VER_PLATFORM_WIN32_NT */
        write_guest_cstr(p + 20u, 128u, "Service Pack 2");
    }
    c->eax = 1u;
}

static void sh_GetSystemInfo(Ctx* c) {
    uint32_t p = ARG(0);
    if (!p) return;
    memset(RC_H(p), 0, 36u);
    ST32(p + 4u, 4096u);                 /* dwPageSize */
    ST32(p + 8u, GUEST_BASE);            /* lpMinimumApplicationAddress */
    ST32(p + 12u, GUEST_BASE + g_mem_size); /* lpMaximumApplicationAddress */
    ST32(p + 16u, 1u);                   /* dwActiveProcessorMask */
    ST32(p + 20u, 1u);                   /* dwNumberOfProcessors */
    ST32(p + 24u, 586u);                 /* PROCESSOR_INTEL_PENTIUM */
    ST32(p + 28u, 65536u);               /* dwAllocationGranularity */
    ST16(p + 32u, 6u);                   /* wProcessorLevel */
}

static void sh_GlobalMemoryStatus(Ctx* c) {
    uint32_t p = ARG(0);
    if (!p) return;
    uint32_t total = g_heap_end_off - g_heap_start_off;
    uint32_t used  = win32_get_heap_used_bytes();
    uint32_t avail = (total > used) ? (total - used) : 0u;
    ST32(p + 0u, 32u);    /* dwLength */
    ST32(p + 4u, total ? (used * 100u / total) : 50u);
    ST32(p + 8u, total);  /* dwTotalPhys */
    ST32(p + 12u, avail); /* dwAvailPhys */
    ST32(p + 16u, total); /* dwTotalPageFile */
    ST32(p + 20u, avail); /* dwAvailPageFile */
    ST32(p + 24u, total); /* dwTotalVirtual */
    ST32(p + 28u, avail); /* dwAvailVirtual */
}

static void sh_GetACP(Ctx* c) { c->eax = 1252u; }
static void sh_IsDBCSLeadByte(Ctx* c) { c->eax = 0u; }

static void sh_GetCPInfo(Ctx* c) {
    uint32_t p = ARG(1);
    if (p) {
        memset(RC_H(p), 0, 20u);
        ST32(p + 0u, 1u);
        ST8(p + 4u, (uint8_t)'?');
    }
    c->eax = 1u;
}

static void sh_MultiByteToWideChar(Ctx* c) {
    uint32_t src    = ARG(2);
    int32_t  srclen = (int32_t)ARG(3);
    uint32_t dst    = ARG(4);
    int32_t  dstcap = (int32_t)ARG(5);
    if (!src) {
        c->eax = 0u;
        return;
    }
    int32_t n = 0;
    if (srclen < 0) {
        while (LD8(src + (uint32_t)n) != 0u) n++;
        n++;
    } else {
        n = srclen;
    }
    if (dst == 0u || dstcap == 0) {
        c->eax = (uint32_t)n;
        return;
    }
    int32_t out = (n < dstcap) ? n : dstcap;
    for (int32_t i = 0; i < out; i++) {
        ST16(dst + (uint32_t)i * 2u, (uint16_t)LD8(src + (uint32_t)i));
    }
    c->eax = (uint32_t)out;
}

static void sh_WideCharToMultiByte(Ctx* c) {
    uint32_t src    = ARG(2);
    int32_t  srclen = (int32_t)ARG(3);
    uint32_t dst    = ARG(4);
    int32_t  dstcap = (int32_t)ARG(5);
    if (!src) {
        c->eax = 0u;
        return;
    }
    int32_t n = 0;
    if (srclen < 0) {
        while (LD16(src + (uint32_t)n * 2u) != 0u) n++;
        n++;
    } else {
        n = srclen;
    }
    if (dst == 0u || dstcap == 0) {
        c->eax = (uint32_t)n;
        return;
    }
    int32_t out = (n < dstcap) ? n : dstcap;
    for (int32_t i = 0; i < out; i++) {
        uint16_t w = LD16(src + (uint32_t)i * 2u);
        ST8(dst + (uint32_t)i, (w < 256u) ? (uint8_t)w : (uint8_t)'?');
    }
    c->eax = (uint32_t)out;
}

static void sh_GetEnvironmentStrings(Ctx* c)      { c->eax = g_env_guest; }
static void sh_FreeEnvironmentStrings(Ctx* c)     { c->eax = 1u; }
static void sh_GetStdHandle(Ctx* c)               { c->eax = 0u; }
static void sh_GetFileType(Ctx* c)                { c->eax = 1u; /* FILE_TYPE_DISK */ }
static void sh_IsDebuggerPresent(Ctx* c)          { c->eax = 0u; }
static void sh_SetUnhandledExceptionFilter(Ctx* c){ c->eax = 0u; }

static void sh_OutputDebugStringA(Ctx* c) {
    char msg[256];
    read_guest_cstr(ARG(0), msg, sizeof(msg));
    rc_log("ODS: %s", msg);
}

static void sh_ExitProcess(Ctx* c) {
    uint32_t code = ARG(0);
    rc_log("win32_core: ExitProcess(%u)\n", code);
    if (code != 0u) {
        telemetry_dump_snapshot("/dev_hdd0/tmp/usm_crash.txt", "ExitProcess nonzero");
    }
    telemetry_shutdown();
    sysProcessExit((int)code);
}

static void sh_GetProcAddress(Ctx* c) {
    uint32_t name_p = ARG(1);
    if (!name_p || (name_p >> 16) == 0u) {
        c->eax = 0u;
        return;
    }
    char sym[128];
    read_guest_cstr(name_p, sym, sizeof(sym));
    sysMutexLock(g_shim_mutex, 0);
    for (uint32_t i = 0; i < g_nshims; i++) {
        if (strcasecmp(g_shims[i].name, sym) == 0) {
            uint32_t addr = SHIM_BASE + (i << 2);
            sysMutexUnlock(g_shim_mutex);
            rc_log("win32_core: GetProcAddress(%s) -> 0x%08x (pops=%d)\n",
                   sym, addr, g_shims[i].pops);
            c->eax = addr;
            return;
        }
    }
    sysMutexUnlock(g_shim_mutex);
    rc_log("win32_core: GetProcAddress(%s) -> NULL\n", sym);
    c->eax = 0u;
}

static void sh_LoadLibraryA(Ctx* c) {
    char dll[64];
    read_guest_cstr(ARG(0), dll, sizeof(dll));
    rc_log("win32_core: LoadLibraryA(%s)\n", dll);
    c->eax = 0x70010000u;
}

static void sh_FreeLibrary(Ctx* c) { c->eax = 1u; }

/* ---- Window / User32 shims ---- */
static uint32_t g_win_w = 1280u;
static uint32_t g_win_h = 720u;
static uint32_t g_wndproc = 0u;
static int      g_win_activated = 0;

typedef struct {
    uint32_t hwnd;
    uint32_t msg;
    uint32_t wp;
    uint32_t lp;
} WinMsgItem;

#define MAX_MSG_Q    32u
#define WIN_WM_QUIT  0x0012u
static WinMsgItem  g_msg_q[MAX_MSG_Q];
static uint32_t    g_msg_head = 0u;
static uint32_t    g_msg_tail = 0u;
/* WIN3: the message queue is shared by all PPU threads and GetMessageA blocks
 * on g_msg_cond until a message is posted or PostQuitMessage sets the quit flag. */
static sys_mutex_t g_msg_mutex;
static sys_cond_t  g_msg_cond;
static int         g_msg_ready = 0;
static int         g_quit_posted = 0;
static uint32_t    g_quit_code = 0u;

static void win_msg_init(void) {
    if (g_msg_ready) {
        return;
    }
    sys_mutex_attr_t ma;
    sysMutexAttrInitialize(ma);
    sysMutexCreate(&g_msg_mutex, &ma);
    sys_cond_attr_t ca;
    sysCondAttrInitialize(ca);
    sysCondCreate(&g_msg_cond, g_msg_mutex, &ca);
    g_msg_ready = 1;
}

/* caller holds g_msg_mutex */
static void win_enqueue_msg_locked(uint32_t hwnd, uint32_t msg, uint32_t wp, uint32_t lp) {
    uint32_t next = (g_msg_tail + 1u) % MAX_MSG_Q;
    if (next == g_msg_head) return;
    g_msg_q[g_msg_tail].hwnd = hwnd;
    g_msg_q[g_msg_tail].msg  = msg;
    g_msg_q[g_msg_tail].wp   = wp;
    g_msg_q[g_msg_tail].lp   = lp;
    g_msg_tail = next;
    sysCondBroadcast(g_msg_cond);
}

static void win_ensure_activated(void) {
    win_msg_init();
    sysMutexLock(g_msg_mutex, 0);
    if (!g_win_activated && g_wndproc) {
        g_win_activated = 1;
        /* Deliver activation/focus messages via PeekMessageA->DispatchMessageA */
        win_enqueue_msg_locked(g_main_hwnd, 0x001Cu /* WM_ACTIVATEAPP */, 1u, 0u);
        win_enqueue_msg_locked(g_main_hwnd, 0x0006u /* WM_ACTIVATE */,    1u, 0u);
        win_enqueue_msg_locked(g_main_hwnd, 0x0007u /* WM_SETFOCUS */,    0u, 0u);
    }
    sysMutexUnlock(g_msg_mutex);
}

/* caller holds g_msg_mutex */
static int win_msg_matches(const WinMsgItem* m, uint32_t hwnd, uint32_t min_msg, uint32_t max_msg) {
    if (hwnd != 0u && m->hwnd != hwnd) {
        return 0;
    }
    if (min_msg != 0u || max_msg != 0u) {
        if (m->msg < min_msg || (max_msg != 0u && m->msg > max_msg)) {
            return 0;
        }
    }
    return 1;
}

/* caller holds g_msg_mutex; remove the message at logical offset pos from head */
static void win_msg_remove_at(uint32_t pos) {
    uint32_t prev_tail = (g_msg_tail + MAX_MSG_Q - 1u) % MAX_MSG_Q;
    uint32_t i = (g_msg_head + pos) % MAX_MSG_Q;
    while (i != prev_tail) {
        uint32_t nxt = (i + 1u) % MAX_MSG_Q;
        g_msg_q[i] = g_msg_q[nxt];
        i = nxt;
    }
    g_msg_tail = prev_tail;
    g_msg_q[g_msg_tail].hwnd = 0u;
    g_msg_q[g_msg_tail].msg  = 0u;
    g_msg_q[g_msg_tail].wp   = 0u;
    g_msg_q[g_msg_tail].lp   = 0u;
}

static void win_msg_fill(uint32_t lpMsg, const WinMsgItem* m) {
    if (!lpMsg) {
        return;
    }
    ST32(lpMsg + 0u,  m->hwnd);
    ST32(lpMsg + 4u,  m->msg);
    ST32(lpMsg + 8u,  m->wp);
    ST32(lpMsg + 12u, m->lp);
    ST32(lpMsg + 16u, get_tick_ms());
    ST32(lpMsg + 20u, g_win_w / 2u);
    ST32(lpMsg + 24u, g_win_h / 2u);
}

static void sh_RegisterClassA(Ctx* c) {
    uint32_t wc = ARG(0);
    if (wc) {
        uint32_t wp = LD32(wc + 4u);
        if (wp) g_wndproc = wp;
    }
    rc_log("win32_core: RegisterClassA(wndproc=0x%08x)\n", g_wndproc);
    c->eax = 0xC001u;
}

static void sh_RegisterClassExA(Ctx* c) {
    uint32_t wc = ARG(0);
    if (wc) {
        uint32_t wp = LD32(wc + 8u);
        if (wp) g_wndproc = wp;
    }
    rc_log("win32_core: RegisterClassExA(wndproc=0x%08x)\n", g_wndproc);
    c->eax = 0xC001u;
}

static void sh_CreateWindowExA(Ctx* c) {
    uint32_t w = ARG(6);
    uint32_t h = ARG(7);
    if (w >= 320u && w <= 1920u) g_win_w = w;
    if (h >= 240u && h <= 1080u) g_win_h = h;
    win_ensure_activated();
    c->eax = g_main_hwnd;
}

static void sh_IsWindow(Ctx* c) {
    uint32_t hwnd = ARG(0);
    c->eax = (hwnd == g_main_hwnd && hwnd != 0u) ? 1u : 0u;
}
static void sh_DestroyWindow(Ctx* c) { c->eax = 1u; }
static void sh_ShowWindow(Ctx* c)    { win_ensure_activated(); c->eax = 1u; }
static void sh_UpdateWindow(Ctx* c)  { c->eax = 1u; }
static void sh_SetWindowPos(Ctx* c)  { c->eax = 1u; }
static void sh_MoveWindow(Ctx* c)    { c->eax = 1u; }
static void sh_GetForegroundWindow(Ctx* c) { c->eax = g_main_hwnd; }
static void sh_GetActiveWindow(Ctx* c)     { c->eax = g_main_hwnd; }
static void sh_GetFocus(Ctx* c)            { c->eax = g_main_hwnd; }
static void sh_SetFocus(Ctx* c)            { win_ensure_activated(); c->eax = g_main_hwnd; }
static void sh_ShowCursor(Ctx* c)          { c->eax = 0u; }
static void sh_SetCursor(Ctx* c)           { c->eax = 0u; }
static void sh_LoadCursorA(Ctx* c)         { c->eax = 1u; }
static void sh_LoadIconA(Ctx* c)           { c->eax = 1u; }

static void sh_PeekMessageA(Ctx* c) {
    uint32_t lpMsg    = ARG(0);
    uint32_t hWnd     = ARG(1);
    uint32_t minMsg   = ARG(2);
    uint32_t maxMsg   = ARG(3);
    uint32_t wRemove  = ARG(4); /* PeekMessageA reads its own wRemove (ARG(4)), never GetMessageA's filters */
    win_ensure_activated();
    win_msg_init();

    WinMsgItem m;
    memset(&m, 0, sizeof(m));
    int found = 0;
    sysMutexLock(g_msg_mutex, 0);
    uint32_t n = (g_msg_tail + MAX_MSG_Q - g_msg_head) % MAX_MSG_Q;
    for (uint32_t pos = 0; pos < n; pos++) {
        uint32_t idx = (g_msg_head + pos) % MAX_MSG_Q;
        if (win_msg_matches(&g_msg_q[idx], hWnd, minMsg, maxMsg)) {
            m = g_msg_q[idx];
            if (wRemove & 1u) { /* PM_REMOVE */
                win_msg_remove_at(pos);
            }
            found = 1;
            break;
        }
    }
    if (!found && g_quit_posted) {
        /* WM_QUIT participates in PeekMessage like a posted thread message. */
        WinMsgItem q;
        memset(&q, 0, sizeof(q));
        q.hwnd = 0u;
        q.msg  = WIN_WM_QUIT;
        q.wp   = g_quit_code;
        if (win_msg_matches(&q, hWnd, minMsg, maxMsg)) {
            if (wRemove & 1u) {
                g_quit_posted = 0;
            }
            m = q;
            found = 1;
        }
    }
    if (found) {
        win_msg_fill(lpMsg, &m);
    }
    sysMutexUnlock(g_msg_mutex);
    c->eax = found ? 1u : 0u;
}

static void sh_GetMessageA(Ctx* c) {
    uint32_t lpMsg  = ARG(0);
    uint32_t hWnd   = ARG(1);
    uint32_t minMsg = ARG(2);
    uint32_t maxMsg = ARG(3);
    win_ensure_activated();
    win_msg_init();

    if (hWnd != 0u && g_main_hwnd != 0u && hWnd != g_main_hwnd) {
        /* invalid window: GetMessage returns -1 (ERROR_INVALID_WINDOW_HANDLE) */
        win32_set_last_error(1400u);
        c->eax = 0xFFFFFFFFu;
        return;
    }

    sysMutexLock(g_msg_mutex, 0);
    for (;;) {
        uint32_t n = (g_msg_tail + MAX_MSG_Q - g_msg_head) % MAX_MSG_Q;
        int found = 0;
        WinMsgItem m;
        memset(&m, 0, sizeof(m));
        for (uint32_t pos = 0; pos < n; pos++) {
            uint32_t idx = (g_msg_head + pos) % MAX_MSG_Q;
            if (win_msg_matches(&g_msg_q[idx], hWnd, minMsg, maxMsg)) {
                m = g_msg_q[idx];
                win_msg_remove_at(pos); /* GetMessage always removes */
                found = 1;
                break;
            }
        }
        if (found) {
            win_msg_fill(lpMsg, &m);
            sysMutexUnlock(g_msg_mutex);
            c->eax = 1u;
            return;
        }
        /* WM_QUIT is returned regardless of the hWnd/message filters and is the
         * only case where GetMessage returns 0; an empty queue blocks instead. */
        if (g_quit_posted) {
            g_quit_posted = 0;
            WinMsgItem q;
            memset(&q, 0, sizeof(q));
            q.hwnd = 0u;
            q.msg  = WIN_WM_QUIT;
            q.wp   = g_quit_code;
            q.lp   = 0u;
            win_msg_fill(lpMsg, &q);
            sysMutexUnlock(g_msg_mutex);
            c->eax = 0u;
            return;
        }
        sysCondWait(g_msg_cond, 0);
    }
}

static void sh_TranslateMessage(Ctx* c)    { c->eax = 0u; }

static void sh_DispatchMessageA(Ctx* c) {
    uint32_t lpMsg = ARG(0);
    if (lpMsg && g_wndproc) {
        uint32_t args[4];
        args[0] = LD32(lpMsg + 0u);
        args[1] = LD32(lpMsg + 4u);
        args[2] = LD32(lpMsg + 8u);
        args[3] = LD32(lpMsg + 12u);
        rc_log("win32_core: DispatchMessageA(msg=0x%x wp=0x%x lp=0x%x)\n",
               args[1], args[2], args[3]);
        c->eax = win32_guest_call(g_wndproc, 4, args);
        return;
    }
    c->eax = 0u;
}

static void sh_DefWindowProcA(Ctx* c)      { c->eax = 0u; }
static void sh_PostQuitMessage(Ctx* c) {
    win_msg_init();
    sysMutexLock(g_msg_mutex, 0);
    g_quit_posted = 1;
    g_quit_code   = ARG(0);
    sysCondBroadcast(g_msg_cond);
    sysMutexUnlock(g_msg_mutex);
}
static void sh_GetAsyncKeyState(Ctx* c) {
    c->eax = dinput_ds3_is_vk_down(ARG(0)) ? 0xFFFF8000u : 0u;
}
static void sh_GetKeyState(Ctx* c) {
    c->eax = dinput_ds3_is_vk_down(ARG(0)) ? 0xFFFF8000u : 0u;
}

static void sh_GetKeyboardState(Ctx* c) {
    uint32_t dst = ARG(0);
    if (dst && usm_guest_ptr_valid(dst, 256u)) {
        uint8_t state[256];
        dinput_ds3_get_vk_state(state);
        memcpy(RC_H(dst), state, 256u);
        c->eax = 1u;
    } else {
        c->eax = 0u;
    }
}

static void sh_MapVirtualKeyA(Ctx* c) {
    static const struct {
        uint8_t vk;
        uint8_t sc;
    } k_vk_sc_map[] = {
        { 0x08u, 0x0Eu }, /* VK_BACK */
        { 0x09u, 0x0Fu }, /* VK_TAB */
        { 0x0Du, 0x1Cu }, /* VK_RETURN */
        { 0x10u, 0x2Au }, /* VK_SHIFT */
        { 0x11u, 0x1Du }, /* VK_CONTROL */
        { 0x12u, 0x38u }, /* VK_MENU */
        { 0x1Bu, 0x01u }, /* VK_ESCAPE */
        { 0x20u, 0x39u }, /* VK_SPACE */
        { 0x25u, 0x4Bu }, /* VK_LEFT */
        { 0x26u, 0x48u }, /* VK_UP */
        { 0x27u, 0x4Du }, /* VK_RIGHT */
        { 0x28u, 0x50u }, /* VK_DOWN */
        { 0x30u, 0x0Bu }, { 0x31u, 0x02u }, { 0x32u, 0x03u }, { 0x33u, 0x04u }, { 0x34u, 0x05u },
        { 0x35u, 0x06u }, { 0x36u, 0x07u }, { 0x37u, 0x08u }, { 0x38u, 0x09u }, { 0x39u, 0x0Au },
        { 0x41u, 0x1Eu }, { 0x42u, 0x30u }, { 0x43u, 0x2Eu }, { 0x44u, 0x20u }, { 0x45u, 0x12u },
        { 0x46u, 0x21u }, { 0x47u, 0x22u }, { 0x48u, 0x23u }, { 0x49u, 0x17u }, { 0x4Au, 0x24u },
        { 0x4Bu, 0x25u }, { 0x4Cu, 0x26u }, { 0x4Du, 0x32u }, { 0x4Eu, 0x31u }, { 0x4Fu, 0x18u },
        { 0x50u, 0x19u }, { 0x51u, 0x10u }, { 0x52u, 0x13u }, { 0x53u, 0x1Fu }, { 0x54u, 0x14u },
        { 0x55u, 0x16u }, { 0x56u, 0x2Fu }, { 0x57u, 0x11u }, { 0x58u, 0x2Du }, { 0x59u, 0x15u },
        { 0x5Au, 0x2Cu },
        { 0x70u, 0x3Bu }, { 0x71u, 0x3Cu }, { 0x72u, 0x3Du }, { 0x73u, 0x3Eu }, { 0x74u, 0x3Fu },
        { 0x75u, 0x40u }, { 0x76u, 0x41u }, { 0x77u, 0x42u }, { 0x78u, 0x43u }, { 0x79u, 0x44u },
        { 0x7Au, 0x57u }, { 0x7Bu, 0x58u }
    };

    uint32_t code = ARG(0);
    uint32_t map_type = ARG(1);
    uint32_t res = 0u;
    const size_t n = sizeof(k_vk_sc_map) / sizeof(k_vk_sc_map[0]);

    if (map_type == 0u) {
        for (size_t i = 0u; i < n; i++) {
            if (k_vk_sc_map[i].vk == code) { res = k_vk_sc_map[i].sc; break; }
        }
    } else if (map_type == 1u) {
        uint32_t sc = code & 0xFFu;
        for (size_t i = 0u; i < n; i++) {
            if (k_vk_sc_map[i].sc == sc) { res = k_vk_sc_map[i].vk; break; }
        }
    } else if (map_type == 2u) {
        if ((code >= 0x30u && code <= 0x39u) ||
            (code >= 0x41u && code <= 0x5Au) ||
            code == 0x20u || code == 0x0Du || code == 0x09u || code == 0x08u) {
            res = code;
        }
    }
    c->eax = res;
}
static void sh_SystemParametersInfoA(Ctx* c) { c->eax = 1u; }
static void sh_AdjustWindowRect(Ctx* c)    { c->eax = 1u; }
static void sh_AdjustWindowRectEx(Ctx* c)  { c->eax = 1u; }

static void sh_GetClientRect(Ctx* c) {
    uint32_t r = ARG(1);
    if (r) {
        ST32(r + 0u, 0u);
        ST32(r + 4u, 0u);
        ST32(r + 8u, g_win_w);
        ST32(r + 12u, g_win_h);
    }
    c->eax = 1u;
}

static void sh_GetSystemMetrics(Ctx* c) {
    uint32_t idx = ARG(0);
    if (idx == 0u) c->eax = g_win_w;      /* SM_CXSCREEN */
    else if (idx == 1u) c->eax = g_win_h; /* SM_CYSCREEN */
    else c->eax = 0u;
}

static void sh_MessageBoxA(Ctx* c) {
    char txt[256], cap[128];
    read_guest_cstr(ARG(1), txt, sizeof(txt));
    read_guest_cstr(ARG(2), cap, sizeof(cap));
    rc_log("MessageBoxA [%s]: %s\n", cap, txt);
    c->eax = 1u; /* IDOK */
}

static void sh_GetSystemDirectoryA(Ctx* c) {
    uint32_t buf = ARG(0);
    uint32_t cap = ARG(1);
    const char* sysdir = "C:\\WINDOWS\\system32";
    write_guest_cstr(buf, cap, sysdir);
    uint32_t len = (uint32_t)strlen(sysdir);
    c->eax = (cap > 0u && len >= cap) ? (cap - 1u) : len;
}

static void sh_lstrcmpi(Ctx* c) {
    char a[256], b[256];
    read_guest_cstr(ARG(0), a, sizeof(a));
    read_guest_cstr(ARG(1), b, sizeof(b));
    c->eax = (uint32_t)strcasecmp(a, b);
}

static void sh_VirtualQuery(Ctx* c) {
    uint32_t addr = ARG(0);
    uint32_t mbi  = ARG(1);
    if (!mbi) { c->eax = 0u; return; }
    uint32_t page = addr & ~0xFFFu;
    int mapped = (page >= GUEST_BASE && page < GUEST_BASE + g_mem_size);
    ST32(mbi + 0u,  page);
    ST32(mbi + 4u,  mapped ? GUEST_BASE : page);
    ST32(mbi + 8u,  mapped ? 0x04u : 0x01u);    /* PAGE_READWRITE / PAGE_NOACCESS */
    ST32(mbi + 12u, 0x1000u);
    ST32(mbi + 16u, mapped ? 0x1000u : 0x10000u); /* MEM_COMMIT / MEM_FREE */
    ST32(mbi + 20u, mapped ? 0x04u : 0x01u);
    ST32(mbi + 24u, 0x20000u);                  /* MEM_PRIVATE */
    c->eax = 28u;
}

static void sh_FileTimeToLocalFileTime(Ctx* c) {
    uint32_t src = ARG(0), dst = ARG(1);
    if (src && dst) {
        ST32(dst + 0u, LD32(src + 0u));
        ST32(dst + 4u, LD32(src + 4u));
    }
    c->eax = 1u;
}

static void sh_FileTimeToSystemTime(Ctx* c) {
    uint32_t src = ARG(0), dst = ARG(1);
    if (!src || !dst) { c->eax = 0u; return; }
    uint64_t ft = (uint64_t)LD32(src + 0u) | ((uint64_t)LD32(src + 4u) << 32);
    time_t unix_t = (ft >= 116444736000000000ull) ? (time_t)((ft - 116444736000000000ull) / 10000000ull) : 0;
    struct tm t;
    memset(&t, 0, sizeof(t));
    gmtime_r(&unix_t, &t);
    write_systemtime_le(dst, &t, (uint16_t)((ft / 10000ull) % 1000ull));
    c->eax = 1u;
}

static void sh_GetDiskFreeSpaceExA(Ctx* c) {
    for (int i = 1; i <= 3; i++) {
        uint32_t p = ARG(i);
        if (p) {
            ST32(p + 0u, 0x40000000u); /* 1 GB */
            ST32(p + 4u, 0u);
        }
    }
    c->eax = 1u;
}

static void sh_GetPrivateProfileStringA(Ctx* c) {
    uint32_t def_g = ARG(2), dst_g = ARG(3), cap = ARG(4);
    char def[256];
    read_guest_cstr(def_g, def, sizeof(def));
    write_guest_cstr(dst_g, cap, def);
    uint32_t len = (uint32_t)strlen(def);
    c->eax = (cap > 0u && len >= cap) ? (cap - 1u) : len;
}

static void sh_GetPrivateProfileIntA(Ctx* c) { c->eax = ARG(2); }

static void sh_GetProfileStringA(Ctx* c) {
    uint32_t def_g = ARG(2), dst_g = ARG(3), cap = ARG(4);
    char def[256];
    read_guest_cstr(def_g, def, sizeof(def));
    write_guest_cstr(dst_g, cap, def);
    uint32_t len = (uint32_t)strlen(def);
    c->eax = (cap > 0u && len >= cap) ? (cap - 1u) : len;
}

static void sh_GetProfileIntA(Ctx* c) { c->eax = ARG(2); }

static void sh_IsProcessorFeaturePresent(Ctx* c) {
    uint32_t feat = ARG(0);
    c->eax = (feat == 0u || feat == 3u || feat == 6u || feat == 10u) ? 1u : 0u;
}

static void sh_SwitchToThread(Ctx* c) { (void)c; sysThreadYield(); c->eax = 1u; }
static void sh_LocalFree(Ctx* c)      { win32_arena_free(ARG(0)); c->eax = 0u; }
static void sh_SetErrorMode(Ctx* c)   { (void)c; c->eax = 0u; }
static void sh_OpenProcess(Ctx* c)    { (void)c; c->eax = 0u; }

static void sh_SHGetFolderPathA(Ctx* c) {
    uint32_t dst = ARG(4);
    if (dst) write_guest_cstr(dst, 260u, "C:\\USM\\save");
    c->eax = 0u;
}

static void sh_GetDesktopWindow(Ctx* c) { c->eax = g_main_hwnd; }
static void sh_GetWindowLongA(Ctx* c) {
    int32_t idx = (int32_t)ARG(1);
    c->eax = (idx == -16) ? 0x10CF0000u : 0u;
}
static void sh_ScreenToClient(Ctx* c) { (void)c; c->eax = 1u; }
static void sh_ClientToScreen(Ctx* c) { (void)c; c->eax = 1u; }
static void sh_PtInRect(Ctx* c) {
    uint32_t r = ARG(0);
    int32_t  x = (int32_t)ARG(1);
    int32_t  y = (int32_t)ARG(2);
    if (!r) { c->eax = 0u; return; }
    c->eax = (x >= (int32_t)LD32(r + 0u) && x < (int32_t)LD32(r + 8u) &&
              y >= (int32_t)LD32(r + 4u) && y < (int32_t)LD32(r + 12u)) ? 1u : 0u;
}
static void sh_SetCursorPos(Ctx* c)   { (void)c; c->eax = 1u; }
static void sh_GetCursorPos(Ctx* c) {
    uint32_t p = ARG(0);
    if (p) { ST32(p + 0u, g_win_w / 2u); ST32(p + 4u, g_win_h / 2u); }
    c->eax = 1u;
}
static void sh_ClipCursor(Ctx* c)     { (void)c; c->eax = 1u; }

static void sh_RetZero(Ctx* c)        { (void)c; c->eax = 0u; }
static void sh_RetOne(Ctx* c)         { (void)c; c->eax = 1u; }
static void sh_SysStringLen(Ctx* c)   {
    uint32_t bstr = ARG(0);
    c->eax = bstr ? (LD32(bstr - 4u) / 2u) : 0u;
}
static void sh_VariantInit(Ctx* c) {
    uint32_t v = ARG(0);
    if (v) memset(RC_H(v), 0, 16u);
    c->eax = 0u;
}
static void sh_VariantClear(Ctx* c) {
    uint32_t v = ARG(0);
    if (v) ST16(v, 0u);
    c->eax = 0u;
}

/* DxDiag COM object for DirectX 9.0c startup check */
static uint32_t g_dxdiag_obj = 0u;

static int dxdiag_wide_eq(uint32_t w, const char* ascii) {
    if (!w) return 0;
    for (; *ascii; ascii++, w += 2u) {
        if (LD16(w) != (uint16_t)(uint8_t)*ascii) return 0;
    }
    return LD16(w) == 0u;
}

static void dxdiag_ok(Ctx* c)   { (void)c; c->eax = 0u; }
static void dxdiag_self(Ctx* c) {
    uint32_t pp = ARG(1);
    if (pp) ST32(pp, g_dxdiag_obj);
    c->eax = 0u;
}
static void dxdiag_child(Ctx* c) {
    uint32_t pp = ARG(2);
    if (pp) ST32(pp, g_dxdiag_obj);
    c->eax = 0u;
}
static void dxdiag_get_prop(Ctx* c) {
    uint32_t name = ARG(1);
    uint32_t v    = ARG(2);
    if (!v) { c->eax = 0x80004003u; return; }
    memset(RC_H(v), 0, 16u);
    if (dxdiag_wide_eq(name, "dwDirectXVersionMajor")) {
        ST16(v, 19u); ST32(v + 8u, 9u); /* VT_UI4 */
    } else if (dxdiag_wide_eq(name, "dwDirectXVersionMinor")) {
        ST16(v, 19u); ST32(v + 8u, 0u);
    } else if (dxdiag_wide_eq(name, "szDirectXVersionLetter")) {
        uint32_t bstr = win32_perm_alloc(16u);
        ST32(bstr + 0u, 2u);
        ST16(bstr + 4u, (uint16_t)'c');
        ST16(bstr + 6u, 0u);
        ST16(v, 8u); /* VT_BSTR */
        ST32(v + 8u, bstr + 4u);
    } else {
        c->eax = 0x80004005u;
        return;
    }
    c->eax = 0u;
}

static void sh_CoCreateInstance(Ctx* c) {
    uint32_t clsid_p = ARG(0);
    uint32_t ppv     = ARG(4);
    if (!clsid_p || !ppv) { c->eax = 0x80004003u; return; }
    if (LD32(clsid_p) != 0xA65B8071u) { /* CLSID_DxDiagProvider */
        ST32(ppv, 0u);
        c->eax = 0x80040154u; /* REGDB_E_CLASSNOTREG */
        return;
    }
    if (!g_dxdiag_obj) {
        uint32_t vt = win32_perm_alloc(9u * 4u);
        ST32(vt + 0u * 4u, win32_shim_new("IDxDiag::QueryInterface", dxdiag_ok, 12));
        ST32(vt + 1u * 4u, win32_shim_new("IDxDiag::AddRef",         dxdiag_ok,  4));
        ST32(vt + 2u * 4u, win32_shim_new("IDxDiag::Release",        dxdiag_ok,  4));
        ST32(vt + 3u * 4u, win32_shim_new("IDxDiag::Initialize",     dxdiag_ok,  8));
        ST32(vt + 4u * 4u, win32_shim_new("IDxDiag::GetRoot",        dxdiag_self, 8));
        ST32(vt + 5u * 4u, win32_shim_new("IDxDiag::GetChild",       dxdiag_child, 12));
        ST32(vt + 6u * 4u, win32_shim_new("IDxDiag::GetNumProps",    dxdiag_ok,  8));
        ST32(vt + 7u * 4u, win32_shim_new("IDxDiag::EnumProps",      dxdiag_ok, 16));
        ST32(vt + 8u * 4u, win32_shim_new("IDxDiag::GetProp",        dxdiag_get_prop, 12));
        g_dxdiag_obj = win32_perm_alloc(8u);
        ST32(g_dxdiag_obj, vt);
    }
    ST32(ppv, g_dxdiag_obj);
    c->eax = 0u;
}

/* ---- Registry shims (in-memory store with USM defaults) ---- */
typedef struct RegEntry {
    char     path[200];
    uint32_t type;
    uint32_t size;
    uint8_t  data[256];
} RegEntry;

static RegEntry    g_reg_vals[256];
static int         g_reg_count = -1;
static char        g_reg_open_keys[64][200];
static sys_mutex_t g_reg_mutex;
static int         g_reg_mtx_ok = 0;

static RegEntry* reg_find_val(const char* full_path) {
    for (int i = 0; i < g_reg_count; i++) {
        if (strcasecmp(g_reg_vals[i].path, full_path) == 0) return &g_reg_vals[i];
    }
    return NULL;
}

static void reg_set_default_dword(const char* key_sub, const char* name, uint32_t v) {
    if (g_reg_count >= 256) return;
    RegEntry* e = &g_reg_vals[g_reg_count++];
    snprintf(e->path, sizeof(e->path), "HKCU\\Software\\Activision\\Ultimate Spider-Man\\%s\\%s", key_sub, name);
    e->type = 4u; /* REG_DWORD */
    e->size = 4u;
    e->data[0] = (uint8_t)(v & 0xFFu);
    e->data[1] = (uint8_t)((v >> 8) & 0xFFu);
    e->data[2] = (uint8_t)((v >> 16) & 0xFFu);
    e->data[3] = (uint8_t)((v >> 24) & 0xFFu);
}

static void reg_set_default_sz(const char* key_sub, const char* name, const char* str) {
    if (g_reg_count >= 256) return;
    RegEntry* e = &g_reg_vals[g_reg_count++];
    snprintf(e->path, sizeof(e->path), "HKCU\\Software\\Activision\\Ultimate Spider-Man\\%s\\%s", key_sub, name);
    e->type = 1u; /* REG_SZ */
    size_t len = strlen(str) + 1u;
    if (len > sizeof(e->data)) len = sizeof(e->data);
    e->size = (uint32_t)len;
    memcpy(e->data, str, len);
}

#define USM_REG_FILE_PATH "/dev_hdd0/game/USM000001/USRDIR/usm_reg.ini"

static int hex_nibble(char ch) {
    if (ch >= '0' && ch <= '9') return ch - '0';
    if (ch >= 'a' && ch <= 'f') return ch - 'a' + 10;
    if (ch >= 'A' && ch <= 'F') return ch - 'A' + 10;
    return -1;
}

static void reg_load_locked(void) {
    sysFSStat st;
    memset(&st, 0, sizeof(st));
    if (sysLv2FsStat(USM_REG_FILE_PATH, &st) != 0 || st.st_size <= 0 || st.st_size > 65536) {
        return;
    }
    s32 fd = -1;
    if (sysLv2FsOpen(USM_REG_FILE_PATH, SYS_O_RDONLY, &fd, 0, NULL, 0) != 0 || fd < 0) {
        return;
    }
    char* buf = (char*)malloc((size_t)st.st_size + 1u);
    if (!buf) {
        sysLv2FsClose(fd);
        return;
    }
    u64 got = 0;
    s32 rrc = sysLv2FsRead(fd, buf, (u64)st.st_size, &got);
    sysLv2FsClose(fd);
    if (rrc != 0 || got == 0u) {
        free(buf);
        return;
    }
    buf[got] = '\0';

    int loaded = 0;
    char* p = buf;
    while (*p && g_reg_count < 256) {
        char* nl = strchr(p, '\n');
        if (nl) *nl = '\0';
        size_t len = strlen(p);
        while (len > 0 && p[len - 1] == '\r') p[--len] = '\0';
        char* t1 = strchr(p, '\t');
        char* t2 = t1 ? strchr(t1 + 1, '\t') : NULL;
        if (t1 && t2) {
            *t1 = '\0';
            *t2 = '\0';
            const char* path = p;
            uint32_t type = (uint32_t)strtoul(t1 + 1, NULL, 10);
            const char* hex = t2 + 1;
            if (path[0] != '\0' && strlen(path) < sizeof(g_reg_vals[0].path)) {
                RegEntry* e = reg_find_val(path);
                if (!e) {
                    e = &g_reg_vals[g_reg_count++];
                    snprintf(e->path, sizeof(e->path), "%s", path);
                }
                e->type = type;
                uint32_t sz = 0u;
                while (hex[0] && hex[1] && sz < sizeof(e->data)) {
                    int hi = hex_nibble(hex[0]);
                    int lo = hex_nibble(hex[1]);
                    if (hi < 0 || lo < 0) break;
                    e->data[sz++] = (uint8_t)((hi << 4) | lo);
                    hex += 2;
                }
                e->size = sz;
                loaded++;
            }
        }
        if (!nl) break;
        p = nl + 1;
    }
    free(buf);
    if (loaded > 0) {
        rc_log("win32_reg: loaded %d values from %s\n", loaded, USM_REG_FILE_PATH);
    }
}

static void reg_save_locked(void) {
    s32 fd = -1;
    if (sysLv2FsOpen(USM_REG_FILE_PATH, SYS_O_WRONLY | SYS_O_CREAT | SYS_O_TRUNC,
                     &fd, 0666, NULL, 0) != 0 || fd < 0) {
        return;
    }
    static const char k_hex[] = "0123456789abcdef";
    char line[768];
    for (int i = 0; i < g_reg_count; i++) {
        const RegEntry* e = &g_reg_vals[i];
        int pos = snprintf(line, sizeof(line), "%s\t%u\t", e->path, e->type);
        if (pos < 0 || pos >= (int)sizeof(line) - 2) continue;
        for (uint32_t k = 0u; k < e->size && pos + 2 < (int)sizeof(line) - 1; k++) {
            line[pos++] = k_hex[(e->data[k] >> 4) & 0xFu];
            line[pos++] = k_hex[e->data[k] & 0xFu];
        }
        line[pos++] = '\n';
        u64 w = 0;
        sysLv2FsWrite(fd, line, (u64)pos, &w);
    }
    sysLv2FsClose(fd);
}

static void reg_set_default_dword_if_missing(const char* key_sub, const char* name, uint32_t v) {
    char full[200];
    snprintf(full, sizeof(full), "HKCU\\Software\\Activision\\Ultimate Spider-Man\\%s\\%s", key_sub, name);
    if (reg_find_val(full)) return;
    reg_set_default_dword(key_sub, name, v);
}

static void reg_set_default_sz_if_missing(const char* key_sub, const char* name, const char* str) {
    char full[200];
    snprintf(full, sizeof(full), "HKCU\\Software\\Activision\\Ultimate Spider-Man\\%s\\%s", key_sub, name);
    if (reg_find_val(full)) return;
    reg_set_default_sz(key_sub, name, str);
}

static int reg_apply_control_defaults_locked(int force_overwrite) {
    /* Slot 3 (device 3 = gamepad, code | (3 << 16)) for every action USM.exe
     * leaves unbound on PC: Web Swing, Web Zip, Right-Stick Camera, R3 center,
     * SELECT map, START pause. */
    static const struct { const char* name; uint32_t code; } k_pad_defs[] = {
        { "ThrowWeb3",     0x1Au }, /* Button 6: R1/R2 Web Swing */
        { "BlackButton3",  0x19u }, /* Button 5: L1/L2 Web Zip */
        { "CameraUp3",     0x0Cu }, /* Rz- : Right Stick Up */
        { "CameraDown3",   0x0Bu }, /* Rz+ : Right Stick Down */
        { "CameraLeft3",   0x06u }, /* Z-  : Right Stick Left */
        { "CameraRight3",  0x05u }, /* Z+  : Right Stick Right */
        { "CameraCenter3", 0x20u }, /* Button 12: R3 Center Camera */
        { "BackButton3",   0x1Du }, /* Button 9 : SELECT Map */
        { "Pause3",        0x1Eu }, /* Button 10: START Pause */
    };
    int changed = 0;
    for (size_t i = 0u; i < sizeof(k_pad_defs) / sizeof(k_pad_defs[0]); i++) {
        char full[200];
        snprintf(full, sizeof(full),
                 "HKCU\\Software\\Activision\\Ultimate Spider-Man\\Controls\\Player1\\%s",
                 k_pad_defs[i].name);
        RegEntry* e = reg_find_val(full);
        int unbound = (e && e->size == 4u && e->data[0] == 0xFFu && e->data[1] == 0xFFu);
        if (e && !force_overwrite && !unbound) continue;
        if (!e) {
            if (g_reg_count >= 256) break;
            e = &g_reg_vals[g_reg_count++];
            snprintf(e->path, sizeof(e->path), "%s", full);
        }
        uint32_t v = (3u << 16) | k_pad_defs[i].code;
        e->type = 4u; /* REG_DWORD */
        e->size = 4u;
        e->data[0] = (uint8_t)(v & 0xFFu);
        e->data[1] = (uint8_t)((v >> 8) & 0xFFu);
        e->data[2] = (uint8_t)((v >> 16) & 0xFFu);
        e->data[3] = (uint8_t)((v >> 24) & 0xFFu);
        changed = 1;
    }
    return changed;
}

static void reg_ensure_init(void) {
    if (!g_reg_mtx_ok) {
        sys_mutex_attr_t attr;
        sysMutexAttrInitialize(attr);
        sysMutexCreate(&g_reg_mutex, &attr);
        g_reg_mtx_ok = 1;
    }
    if (g_reg_count >= 0) return;
    g_reg_count = 0;
    memset(g_reg_open_keys, 0, sizeof(g_reg_open_keys));
    reg_load_locked();
    reg_set_default_sz_if_missing("Settings", "Resolution", "1280x720");
    reg_set_default_dword_if_missing("Settings", "GameResolution", 2u);
    reg_set_default_dword_if_missing("Settings", "DetailedShadows", 0u);
    reg_set_default_dword_if_missing("Settings", "DistanceClipping", 1u);
    reg_set_default_dword_if_missing("Settings", "Distance", 1u);
    reg_set_default_dword_if_missing("Settings", "ChromeEffect", 0u);
    reg_set_default_dword_if_missing("Settings", "Language", 0u);
    if (reg_apply_control_defaults_locked(0)) {
        reg_save_locked();
    }
}

void win32_reg_reset_controls(void) {
    reg_ensure_init();
    sysMutexLock(g_reg_mutex, 0);
    /* Remove any custom Player1 bindings so factory DS3 defaults take over. */
    int w = 0;
    static const char k_prefix[] = "HKCU\\Software\\Activision\\Ultimate Spider-Man\\Controls\\Player1\\";
    const size_t plen = sizeof(k_prefix) - 1u;
    for (int i = 0; i < g_reg_count; i++) {
        if (strncasecmp(g_reg_vals[i].path, k_prefix, plen) == 0) {
            continue;
        }
        if (w != i) g_reg_vals[w] = g_reg_vals[i];
        w++;
    }
    g_reg_count = w;
    (void)reg_apply_control_defaults_locked(1);
    reg_save_locked();
    sysMutexUnlock(g_reg_mutex);
    rc_log("win32_reg: Controls\\Player1 reset to DualShock 3 defaults\n");
}

static int reg_build_path(uint32_t hkey, uint32_t sub_g, char* out, size_t out_cap) {
    const char* root = NULL;
    if (hkey == 0x80000000u)      root = "HKCR";
    else if (hkey == 0x80000001u) root = "HKCU";
    else if (hkey == 0x80000002u) root = "HKLM";
    else if (hkey >= 0x70001000u && hkey < 0x70001040u && g_reg_open_keys[hkey - 0x70001000u][0] != '\0') {
        root = g_reg_open_keys[hkey - 0x70001000u];
    }
    if (!root) return 0;
    char sub[160];
    sub[0] = '\0';
    if (sub_g) read_guest_cstr(sub_g, sub, sizeof(sub));
    snprintf(out, out_cap, "%s%s%s", root, sub[0] ? "\\" : "", sub);
    return 1;
}

static uint32_t reg_open_common(uint32_t hkey, uint32_t sub_g, uint32_t out_h, int create) {
    reg_ensure_init();
    char path[200];
    sysMutexLock(g_reg_mutex, 0);
    uint32_t rc = 2u; /* ERROR_FILE_NOT_FOUND */
    if (reg_build_path(hkey, sub_g, path, sizeof(path))) {
        size_t plen = strlen(path);
        int ok = create;
        for (int i = 0; i < g_reg_count && !ok; i++) {
            if (strncasecmp(g_reg_vals[i].path, path, plen) == 0 && g_reg_vals[i].path[plen] == '\\') {
                ok = 1;
            }
        }
        if (ok && out_h) {
            for (int i = 0; i < 64; i++) {
                if (g_reg_open_keys[i][0] == '\0') {
                    snprintf(g_reg_open_keys[i], sizeof(g_reg_open_keys[i]), "%s", path);
                    ST32(out_h, 0x70001000u + (uint32_t)i);
                    rc = 0u;
                    break;
                }
            }
        }
    }
    sysMutexUnlock(g_reg_mutex);
    return rc;
}

static void sh_RegOpenKeyA(Ctx* c)   { c->eax = reg_open_common(ARG(0), ARG(1), ARG(2), 0); }
static void sh_RegOpenKeyExA(Ctx* c) { c->eax = reg_open_common(ARG(0), ARG(1), ARG(4), 0); }
static void sh_RegCreateKeyA(Ctx* c) { c->eax = reg_open_common(ARG(0), ARG(1), ARG(2), 1); }

static void sh_RegCreateKeyExA(Ctx* c) {
    uint32_t rc   = reg_open_common(ARG(0), ARG(1), ARG(7), 1);
    uint32_t disp = ARG(8);
    if (rc == 0u && disp) ST32(disp, 2u); /* REG_OPENED_EXISTING_KEY */
    c->eax = rc;
}

static void sh_RegQueryValueExA(Ctx* c) {
    reg_ensure_init();
    char path[200];
    sysMutexLock(g_reg_mutex, 0);
    RegEntry* e = reg_build_path(ARG(0), ARG(1), path, sizeof(path)) ? reg_find_val(path) : NULL;
    uint32_t rc = 2u; /* ERROR_FILE_NOT_FOUND */
    if (e) {
        uint32_t ptype = ARG(3), pdata = ARG(4), psize = ARG(5);
        uint32_t cap = psize ? LD32(psize) : 0u;
        if (ptype) ST32(ptype, e->type);
        if (pdata && cap < e->size) {
            rc = 234u; /* ERROR_MORE_DATA */
        } else {
            if (pdata && e->size > 0u) memcpy(RC_H(pdata), e->data, e->size);
            rc = 0u;
        }
        if (psize) ST32(psize, e->size);
    }
    sysMutexUnlock(g_reg_mutex);
    c->eax = rc;
}

static void sh_RegSetValueExA(Ctx* c) {
    reg_ensure_init();
    char path[200];
    sysMutexLock(g_reg_mutex, 0);
    uint32_t rc = 2u;
    int dirty = 0;
    if (reg_build_path(ARG(0), ARG(1), path, sizeof(path))) {
        RegEntry* e = reg_find_val(path);
        if (!e && g_reg_count < 256) {
            e = &g_reg_vals[g_reg_count++];
            snprintf(e->path, sizeof(e->path), "%s", path);
            dirty = 1;
        }
        if (e) {
            uint32_t sz = ARG(5);
            if (sz > sizeof(e->data)) sz = (uint32_t)sizeof(e->data);
            uint32_t type = ARG(3);
            uint32_t data_g = ARG(4);
            if (e->type != type || e->size != sz) dirty = 1;
            if (data_g && sz > 0u && usm_guest_ptr_valid(data_g, sz)) {
                const uint8_t* src = (const uint8_t*)RC_H(data_g);
                if (e->size != sz || memcmp(e->data, src, sz) != 0) dirty = 1;
                memcpy(e->data, src, sz);
            }
            e->type = type;
            e->size = sz;
            rc = 0u;
        }
    }
    if (dirty) {
        reg_save_locked();
    }
    sysMutexUnlock(g_reg_mutex);
    c->eax = rc;
}

static void sh_RegCloseKey(Ctx* c) {
    uint32_t h = ARG(0);
    if (g_reg_mtx_ok && h >= 0x70001000u && h < 0x70001040u) {
        sysMutexLock(g_reg_mutex, 0);
        g_reg_open_keys[h - 0x70001000u][0] = '\0';
        sysMutexUnlock(g_reg_mutex);
    }
    c->eax = 0u;
}

/* ============================================================================
 * 7. Core Win32 Shim Registration & Bootstrap Entry
 * ============================================================================ */

typedef struct Win32ShimReg {
    const char* dll;
    const char* name;
    usm_shim_fn fn;
    int         pops;
} Win32ShimReg;

static const Win32ShimReg k_win32_shims[] = {
    /* Kernel32: Heap & Memory */
    {"KERNEL32.dll", "GetProcessHeap",                 sh_GetProcessHeap,                 0},
    {"KERNEL32.dll", "HeapCreate",                     sh_HeapCreate,                    12},
    {"KERNEL32.dll", "HeapDestroy",                    sh_HeapDestroy,                    4},
    {"KERNEL32.dll", "HeapAlloc",                      sh_HeapAlloc,                     12},
    {"KERNEL32.dll", "HeapReAlloc",                    sh_HeapReAlloc,                   16},
    {"KERNEL32.dll", "HeapFree",                       sh_HeapFree,                      12},
    {"KERNEL32.dll", "HeapSize",                       sh_HeapSize,                      12},
    {"KERNEL32.dll", "HeapValidate",                   sh_HeapValidate,                  12},
    {"KERNEL32.dll", "VirtualAlloc",                   sh_VirtualAlloc,                  16},
    {"KERNEL32.dll", "VirtualFree",                    sh_VirtualFree,                   12},
    {"KERNEL32.dll", "VirtualProtect",                 sh_VirtualProtect,                16},
    {"KERNEL32.dll", "VirtualQuery",                   sh_VirtualQuery,                  12},
    {"KERNEL32.dll", "GlobalAlloc",                    sh_GlobalAlloc,                    8},
    {"KERNEL32.dll", "GlobalFree",                     sh_GlobalFree,                     4},
    {"KERNEL32.dll", "LocalFree",                      sh_LocalFree,                      4},
    {"KERNEL32.dll", "GlobalLock",                     sh_GlobalLock,                     4},
    {"KERNEL32.dll", "GlobalUnlock",                   sh_GlobalUnlock,                   4},
    /* Kernel32: Threads & Synchronization */
    {"KERNEL32.dll", "CreateThread",                   sh_CreateThread,                  24},
    {"KERNEL32.dll", "ExitThread",                     sh_ExitThread,                     4},
    {"KERNEL32.dll", "GetExitCodeThread",              sh_GetExitCodeThread,              8},
    {"KERNEL32.dll", "TerminateThread",                sh_TerminateThread,                8},
    {"KERNEL32.dll", "SuspendThread",                  sh_SuspendThread,                  4},
    {"KERNEL32.dll", "ResumeThread",                   sh_ResumeThread,                   4},
    {"KERNEL32.dll", "SetThreadPriority",              sh_SetThreadPriority,              8},
    {"KERNEL32.dll", "GetThreadPriority",              sh_GetThreadPriority,              4},
    {"KERNEL32.dll", "SetThreadAffinityMask",          sh_SetThreadAffinityMask,          8},
    {"KERNEL32.dll", "GetCurrentThread",               sh_GetCurrentThread,               0},
    {"KERNEL32.dll", "GetCurrentThreadId",             sh_GetCurrentThreadId,             0},
    {"KERNEL32.dll", "GetCurrentProcess",              sh_GetCurrentProcess,              0},
    {"KERNEL32.dll", "GetCurrentProcessId",            sh_GetCurrentProcessId,            0},
    {"KERNEL32.dll", "OpenProcess",                    sh_OpenProcess,                   12},
    {"KERNEL32.dll", "Sleep",                          sh_Sleep,                          4},
    {"KERNEL32.dll", "SleepEx",                        sh_SleepEx,                        8},
    {"KERNEL32.dll", "SwitchToThread",                 sh_SwitchToThread,                 0},
    {"KERNEL32.dll", "InitializeCriticalSection",      sh_InitializeCriticalSection,      4},
    {"KERNEL32.dll", "InitializeCriticalSectionAndSpinCount", sh_InitializeCriticalSectionAndSpinCount, 8},
    {"KERNEL32.dll", "EnterCriticalSection",           sh_EnterCriticalSection,           4},
    {"KERNEL32.dll", "TryEnterCriticalSection",        sh_TryEnterCriticalSection,        4},
    {"KERNEL32.dll", "LeaveCriticalSection",           sh_LeaveCriticalSection,           4},
    {"KERNEL32.dll", "DeleteCriticalSection",          sh_DeleteCriticalSection,          4},
    {"KERNEL32.dll", "CreateEventA",                   sh_CreateEventA,                  16},
    {"KERNEL32.dll", "SetEvent",                       sh_SetEvent,                       4},
    {"KERNEL32.dll", "ResetEvent",                     sh_ResetEvent,                     4},
    {"KERNEL32.dll", "PulseEvent",                     sh_PulseEvent,                     4},
    {"KERNEL32.dll", "CreateMutexA",                   sh_CreateMutexA,                  12},
    {"KERNEL32.dll", "ReleaseMutex",                   sh_ReleaseMutex,                   4},
    {"KERNEL32.dll", "CreateSemaphoreA",               sh_CreateSemaphoreA,              16},
    {"KERNEL32.dll", "ReleaseSemaphore",               sh_ReleaseSemaphore,              12},
    {"KERNEL32.dll", "WaitForSingleObject",            sh_WaitForSingleObject,            8},
    {"KERNEL32.dll", "WaitForSingleObjectEx",          sh_WaitForSingleObjectEx,         12},
    {"KERNEL32.dll", "WaitForMultipleObjects",         sh_WaitForMultipleObjects,        16},
    {"KERNEL32.dll", "CloseHandle",                    sh_CloseHandle,                    4},
    /* Kernel32: Interlocked */
    {"KERNEL32.dll", "InterlockedIncrement",           sh_InterlockedIncrement,           4},
    {"KERNEL32.dll", "InterlockedDecrement",           sh_InterlockedDecrement,           4},
    {"KERNEL32.dll", "InterlockedExchange",            sh_InterlockedExchange,            8},
    {"KERNEL32.dll", "InterlockedExchangeAdd",         sh_InterlockedExchangeAdd,         8},
    {"KERNEL32.dll", "InterlockedCompareExchange",     sh_InterlockedCompareExchange,    12},
    /* Kernel32: Timers & Clocks */
    {"KERNEL32.dll", "QueryPerformanceFrequency",      sh_QueryPerformanceFrequency,      4},
    {"KERNEL32.dll", "QueryPerformanceCounter",        sh_QueryPerformanceCounter,        4},
    {"KERNEL32.dll", "GetTickCount",                   sh_GetTickCount,                   0},
    {"KERNEL32.dll", "GetLocalTime",                   sh_GetLocalTime,                   4},
    {"KERNEL32.dll", "GetSystemTime",                  sh_GetSystemTime,                  4},
    {"KERNEL32.dll", "GetSystemTimeAsFileTime",        sh_GetSystemTimeAsFileTime,        4},
    {"KERNEL32.dll", "FileTimeToLocalFileTime",        sh_FileTimeToLocalFileTime,        8},
    {"KERNEL32.dll", "FileTimeToSystemTime",           sh_FileTimeToSystemTime,           8},
    {"WINMM.dll",    "timeGetTime",                    sh_timeGetTime,                    0},
    {"WINMM.dll",    "timeBeginPeriod",                sh_timeBeginPeriod,                4},
    {"WINMM.dll",    "timeEndPeriod",                  sh_timeEndPeriod,                  4},
    {"WINMM.dll",    "timeKillEvent",                  sh_RetZero,                        4},
    /* Kernel32: TLS, Errors, Process, Strings, INI */
    {"KERNEL32.dll", "TlsAlloc",                       sh_TlsAlloc,                       0},
    {"KERNEL32.dll", "TlsFree",                        sh_TlsFree,                        4},
    {"KERNEL32.dll", "TlsGetValue",                    sh_TlsGetValue,                    4},
    {"KERNEL32.dll", "TlsSetValue",                    sh_TlsSetValue,                    8},
    {"KERNEL32.dll", "GetLastError",                   sh_GetLastError,                   0},
    {"KERNEL32.dll", "SetLastError",                   sh_SetLastError,                   4},
    {"KERNEL32.dll", "SetErrorMode",                   sh_SetErrorMode,                   4},
    {"KERNEL32.dll", "GetModuleHandleA",               sh_GetModuleHandleA,               4},
    {"KERNEL32.dll", "GetModuleFileNameA",             sh_GetModuleFileNameA,            12},
    {"KERNEL32.dll", "GetCommandLineA",                sh_GetCommandLineA,                0},
    {"KERNEL32.dll", "GetStartupInfoA",                sh_GetStartupInfoA,                4},
    {"KERNEL32.dll", "GetSystemDirectoryA",            sh_GetSystemDirectoryA,            8},
    {"KERNEL32.dll", "GetVersion",                     sh_GetVersion,                     0},
    {"KERNEL32.dll", "GetVersionExA",                  sh_GetVersionExA,                  4},
    {"KERNEL32.dll", "GetSystemInfo",                  sh_GetSystemInfo,                  4},
    {"KERNEL32.dll", "GlobalMemoryStatus",             sh_GlobalMemoryStatus,             4},
    {"KERNEL32.dll", "GetDiskFreeSpaceExA",            sh_GetDiskFreeSpaceExA,           16},
    {"KERNEL32.dll", "IsProcessorFeaturePresent",      sh_IsProcessorFeaturePresent,      4},
    {"KERNEL32.dll", "lstrcmpi",                       sh_lstrcmpi,                       8},
    {"KERNEL32.dll", "GetPrivateProfileStringA",       sh_GetPrivateProfileStringA,      24},
    {"KERNEL32.dll", "GetPrivateProfileIntA",          sh_GetPrivateProfileIntA,         16},
    {"KERNEL32.dll", "GetProfileStringA",              sh_GetProfileStringA,             20},
    {"KERNEL32.dll", "GetProfileIntA",                 sh_GetProfileIntA,                12},
    {"KERNEL32.dll", "WritePrivateProfileStringA",     NULL,                             16},
    {"KERNEL32.dll", "WriteProfileStringA",            NULL,                             12},
    {"KERNEL32.dll", "FormatMessageA",                 NULL,                             28},
    {"KERNEL32.dll", "CancelIo",                       NULL,                              4},
    {"KERNEL32.dll", "WriteFileEx",                    NULL,                             20},
    {"KERNEL32.dll", "GetACP",                         sh_GetACP,                         0},
    {"KERNEL32.dll", "GetCPInfo",                      sh_GetCPInfo,                      8},
    {"KERNEL32.dll", "IsDBCSLeadByte",                 sh_IsDBCSLeadByte,                 4},
    {"KERNEL32.dll", "MultiByteToWideChar",            sh_MultiByteToWideChar,           24},
    {"KERNEL32.dll", "WideCharToMultiByte",            sh_WideCharToMultiByte,           32},
    {"KERNEL32.dll", "GetEnvironmentStrings",          sh_GetEnvironmentStrings,          0},
    {"KERNEL32.dll", "GetEnvironmentStringsW",         sh_GetEnvironmentStrings,          0},
    {"KERNEL32.dll", "FreeEnvironmentStringsA",        sh_FreeEnvironmentStrings,         4},
    {"KERNEL32.dll", "FreeEnvironmentStringsW",        sh_FreeEnvironmentStrings,         4},
    {"KERNEL32.dll", "GetStdHandle",                   sh_GetStdHandle,                   4},
    {"KERNEL32.dll", "GetFileType",                    sh_GetFileType,                    4},
    {"KERNEL32.dll", "OutputDebugStringA",             sh_OutputDebugStringA,             4},
    {"KERNEL32.dll", "IsDebuggerPresent",              sh_IsDebuggerPresent,              0},
    {"KERNEL32.dll", "SetUnhandledExceptionFilter",    sh_SetUnhandledExceptionFilter,    4},
    {"KERNEL32.dll", "ExitProcess",                    sh_ExitProcess,                    4},
    {"KERNEL32.dll", "GetProcAddress",                 sh_GetProcAddress,                 8},
    {"KERNEL32.dll", "LoadLibraryA",                   sh_LoadLibraryA,                   4},
    {"KERNEL32.dll", "FreeLibrary",                    sh_FreeLibrary,                    4},
    /* User32 */
    {"USER32.dll",   "RegisterClassA",                 sh_RegisterClassA,                 4},
    {"USER32.dll",   "RegisterClassExA",               sh_RegisterClassExA,               4},
    {"USER32.dll",   "UnregisterClassA",               NULL,                              8},
    {"USER32.dll",   "CreateWindowExA",                sh_CreateWindowExA,               48},
    {"USER32.dll",   "DestroyWindow",                  sh_DestroyWindow,                  4},
    {"USER32.dll",   "ShowWindow",                     sh_ShowWindow,                     8},
    {"USER32.dll",   "UpdateWindow",                   sh_UpdateWindow,                   4},
    {"USER32.dll",   "SetWindowPos",                   sh_SetWindowPos,                  28},
    {"USER32.dll",   "MoveWindow",                     sh_MoveWindow,                    24},
    {"USER32.dll",   "GetClientRect",                  sh_GetClientRect,                  8},
    {"USER32.dll",   "GetWindowRect",                  sh_GetClientRect,                  8},
    {"USER32.dll",   "AdjustWindowRect",               sh_AdjustWindowRect,              12},
    {"USER32.dll",   "AdjustWindowRectEx",             sh_AdjustWindowRectEx,            16},
    {"USER32.dll",   "GetSystemMetrics",               sh_GetSystemMetrics,               4},
    {"USER32.dll",   "GetForegroundWindow",            sh_GetForegroundWindow,            0},
    {"USER32.dll",   "GetActiveWindow",                sh_GetActiveWindow,                0},
    {"USER32.dll",   "GetDesktopWindow",               sh_GetDesktopWindow,               0},
    {"USER32.dll",   "GetTopWindow",                   sh_GetDesktopWindow,               4},
    {"USER32.dll",   "GetFocus",                       sh_GetFocus,                       0},
    {"USER32.dll",   "SetFocus",                       sh_SetFocus,                       4},
    {"USER32.dll",   "SetForegroundWindow",            sh_SetFocus,                       4},
    {"USER32.dll",   "GetWindowLongA",                 sh_GetWindowLongA,                 8},
    {"USER32.dll",   "ScreenToClient",                 sh_ScreenToClient,                 8},
    {"USER32.dll",   "ClientToScreen",                 sh_ClientToScreen,                 8},
    {"USER32.dll",   "PtInRect",                       sh_PtInRect,                      12},
    {"USER32.dll",   "SetCursorPos",                   sh_SetCursorPos,                   8},
    {"USER32.dll",   "GetCursorPos",                   sh_GetCursorPos,                   4},
    {"USER32.dll",   "ClipCursor",                     sh_ClipCursor,                     4},
    {"USER32.dll",   "ShowCursor",                     sh_ShowCursor,                     4},
    {"USER32.dll",   "SetCursor",                      sh_SetCursor,                      4},
    {"USER32.dll",   "LoadCursorA",                    sh_LoadCursorA,                    8},
    {"USER32.dll",   "LoadIconA",                      sh_LoadIconA,                      8},
    {"USER32.dll",   "PeekMessageA",                   sh_PeekMessageA,                  20},
    {"USER32.dll",   "GetMessageA",                    sh_GetMessageA,                   16},
    {"USER32.dll",   "TranslateMessage",               sh_TranslateMessage,               4},
    {"USER32.dll",   "DispatchMessageA",               sh_DispatchMessageA,               4},
    {"USER32.dll",   "DefWindowProcA",                 sh_DefWindowProcA,                16},
    {"USER32.dll",   "PostQuitMessage",                sh_PostQuitMessage,                4},
    {"USER32.dll",   "GetAsyncKeyState",               sh_GetAsyncKeyState,               4},
    {"USER32.dll",   "GetKeyState",                    sh_GetKeyState,                    4},
    {"USER32.dll",   "GetKeyboardState",               sh_GetKeyboardState,               4},
    {"USER32.dll",   "MapVirtualKeyA",                 sh_MapVirtualKeyA,                 8},
    {"USER32.dll",   "SystemParametersInfoA",          sh_SystemParametersInfoA,         16},
    {"USER32.dll",   "MessageBoxA",                    sh_MessageBoxA,                   16},
    {"USER32.dll",   "GetWindowInfo",                  NULL,                              8},
    {"USER32.dll",   "GetWindowPlacement",             NULL,                              8},
    {"USER32.dll",   "SetWindowPlacement",             NULL,                              8},
    {"USER32.dll",   "OpenClipboard",                  NULL,                              4},
    {"USER32.dll",   "EmptyClipboard",                 NULL,                              0},
    {"USER32.dll",   "SetClipboardData",               NULL,                              8},
    {"USER32.dll",   "CloseClipboard",                 NULL,                              0},
    {"USER32.dll",   "RegisterClipboardFormatA",       NULL,                              4},
    {"USER32.dll",   "CreateDialogParamA",             NULL,                             20},
    {"USER32.dll",   "LoadImageA",                     NULL,                             24},
    {"USER32.dll",   "GetDC",                          NULL,                              4},
    {"USER32.dll",   "GetDlgCtrlID",                   NULL,                              4},
    {"USER32.dll",   "GetNextDlgGroupItem",            NULL,                             12},
    {"USER32.dll",   "IsDlgButtonChecked",             NULL,                              8},
    {"USER32.dll",   "GetDlgItemInt",                  NULL,                             16},
    {"USER32.dll",   "GetDlgItemTextA",                NULL,                             16},
    {"USER32.dll",   "SetDlgItemInt",                  NULL,                             16},
    {"USER32.dll",   "SetDlgItemTextA",                NULL,                             12},
    {"USER32.dll",   "GetClassNameA",                  NULL,                             12},
    {"USER32.dll",   "IsWindow",                       sh_IsWindow,                       4},
    {"USER32.dll",   "GetWindow",                      NULL,                              8},
    {"USER32.dll",   "GetDlgItem",                     NULL,                              8},
    {"USER32.dll",   "EnableWindow",                   NULL,                              8},
    {"USER32.dll",   "GetParent",                      NULL,                              4},
    {"USER32.dll",   "IsDialogMessage",                NULL,                              8},
    {"USER32.dll",   "GetMenuState",                   NULL,                             12},
    {"USER32.dll",   "CheckMenuItem",                  NULL,                             12},
    {"USER32.dll",   "EnableMenuItem",                 NULL,                             12},
    {"USER32.dll",   "GetMenu",                        NULL,                              4},
    {"USER32.dll",   "SetMenuItemInfoA",               NULL,                             16},
    {"USER32.dll",   "DrawMenuBar",                    NULL,                              4},
    {"USER32.dll",   "SetWindowTextA",                 NULL,                              8},
    {"USER32.dll",   "SendMessageA",                   NULL,                             16},
    {"USER32.dll",   "ValidateRect",                   NULL,                              8},
    /* Advapi32 Registry */
    {"ADVAPI32.dll", "RegOpenKeyA",                    sh_RegOpenKeyA,                   12},
    {"ADVAPI32.dll", "RegOpenKeyExA",                  sh_RegOpenKeyExA,                 20},
    {"ADVAPI32.dll", "RegCreateKeyA",                  sh_RegCreateKeyA,                 12},
    {"ADVAPI32.dll", "RegCreateKeyExA",                sh_RegCreateKeyExA,               36},
    {"ADVAPI32.dll", "RegQueryValueExA",               sh_RegQueryValueExA,              24},
    {"ADVAPI32.dll", "RegSetValueExA",                 sh_RegSetValueExA,                24},
    {"ADVAPI32.dll", "RegCloseKey",                    sh_RegCloseKey,                    4},
    /* COM / Shell / OLE / Diagnostics / Remaining exact-pop stubs */
    {"OLE32.dll",    "CoInitialize",                   sh_RetZero,                        4},
    {"OLE32.dll",    "CoUninitialize",                 sh_RetZero,                        0},
    {"OLE32.dll",    "CoCreateInstance",               sh_CoCreateInstance,              20},
    {"OLEAUT32.dll", "SysStringLen",                   sh_SysStringLen,                   4},
    {"OLEAUT32.dll", "VariantInit",                    sh_VariantInit,                    4},
    {"OLEAUT32.dll", "VariantClear",                   sh_VariantClear,                   4},
    {"SHELL32.dll",  "SHGetFolderPathA",               sh_SHGetFolderPathA,              20},
    {"SHELL32.dll",  "SHGetMalloc",                    NULL,                              4},
    {"SHELL32.dll",  "SHBrowseForFolder",              NULL,                              4},
    {"SHELL32.dll",  "SHGetPathFromIDList",            NULL,                              8},
    {"d3d9.dll",     "DebugSetMute",                   sh_RetZero,                        0},
    {"GDI32.dll",    "GetTextExtentPoint32A",          NULL,                             16},
    {"GDI32.dll",    "DeleteObject",                   NULL,                              4},
    {"GDI32.dll",    "GetStockObject",                 NULL,                              4},
    {"GDI32.dll",    "CreateBitmap",                   NULL,                             20},
    {"COMCTL32.dll", "ImageList_Remove",               NULL,                              8},
    {"COMCTL32.dll", "ImageList_Add",                  NULL,                             12},
    {"COMCTL32.dll", "InitCommonControlsEx",           NULL,                              4},
    {"COMCTL32.dll", "ImageList_Destroy",              NULL,                              4},
    {"COMCTL32.dll", "ImageList_Create",               NULL,                             20},
    {"COMDLG32.dll", "ChooseFontA",                    NULL,                              4},
    {"COMDLG32.dll", "ChooseColorA",                   NULL,                              4},
    {"COMDLG32.dll", "GetSaveFileNameA",               NULL,                              4},
    {"COMDLG32.dll", "CommDlgExtendedError",           NULL,                              0},
    {"COMDLG32.dll", "GetOpenFileNameA",               NULL,                              4},
    {"PSAPI.dll",    "GetProcessMemoryInfo",           NULL,                             12},
    {"WS2_32.dll",   "gethostbyname",                  NULL,                              4},
    {"DSOUND.dll",   "DirectSoundCreate8",             NULL,                             12},
    {"BINKW32.dll",  "_BinkNextFrame@4",               NULL,                              4},
    {"BINKW32.dll",  "_BinkCopyToBuffer@28",           NULL,                             28},
    {"BINKW32.dll",  "_BinkDoFrame@4",                 NULL,                              4},
    {"BINKW32.dll",  "_BinkWait@4",                    NULL,                              4},
    {"BINKW32.dll",  "_BinkClose@4",                   NULL,                              4},
    {"BINKW32.dll",  "_BinkOpenDirectSound@4",         NULL,                              4},
    {"BINKW32.dll",  "_BinkSetSoundSystem@8",          sh_RetOne,                       8},
    {"BINKW32.dll",  "_BinkOpen@8",                    NULL,                              8},
};

static int g_win32_initialized = 0;
static int g_dummy_heap_obj    = 1;
static int g_dummy_hwnd_obj    = 1;

void win32_core_init(void) {
    if (g_win32_initialized) {
        return;
    }
    g_tb_start = read_mftb();

    sys_mutex_attr_t iattr;
    sysMutexAttrInitialize(iattr);
    sysMutexCreate(&g_interlocked_mutex, &iattr);
    sysMutexCreate(&g_cs_init_mutex, &iattr);
    sync_globals_init();
    win_msg_init();

    heap_init();
    thread_tbl_init();
    shim_table_init();

    g_process_heap_handle = handle_alloc(&g_dummy_heap_obj, USM_HANDLE_HEAP);
    g_main_hwnd           = handle_alloc(&g_dummy_hwnd_obj, USM_HANDLE_HWND);

    g_cmdline_guest = win32_perm_alloc(64u);
    write_guest_cstr(g_cmdline_guest, 64u, "USM.exe");
    g_env_guest = win32_perm_alloc(16u);
    ST32(g_env_guest, 0u);

    for (size_t i = 0; i < sizeof(k_win32_shims) / sizeof(k_win32_shims[0]); i++) {
        win32_shim_register(k_win32_shims[i].dll, k_win32_shims[i].name,
                            k_win32_shims[i].fn, k_win32_shims[i].pops);
    }

    fs_loose_loader_register_shims();
    crt_register_shims();
    dinput_ds3_register_shims();
    d3d9_rsx_register_shims();
    dsound_spu_register_shims();
    bink_ppu_register_shims();

    g_win32_initialized = 1;
    rc_log("win32_core: initialized (%u shims registered, hwnd=0x%08x, heap=0x%08x)\n",
           g_nshims, g_main_hwnd, g_process_heap_handle);
}
