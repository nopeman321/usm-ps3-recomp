/* Implementation of the thread-safe 32/64-bit Handle Table and icall OPD Dispatch Table. */
#include "handle_table.h"

#include <stddef.h>
#include <string.h>

#if defined(__lv2ppu__) || defined(__PPU__) || defined(__PSL1GHT__)
#include <sys/mutex.h>
#define USM_USE_LV2_MUTEX 1
typedef sys_mutex_t usm_lock_t;

static int usm_lock_init(usm_lock_t* m) {
    sys_mutex_attr_t attr;
    sysMutexAttrInitialize(attr);
    return (sysMutexCreate(m, &attr) == 0) ? 0 : -1;
}
static void usm_lock_destroy(usm_lock_t* m) {
    sysMutexDestroy(*m);
}
static void usm_lock_acquire(usm_lock_t* m) {
    sysMutexLock(*m, 0);
}
static void usm_lock_release(usm_lock_t* m) {
    sysMutexUnlock(*m);
}
#else
#include <pthread.h>
#define USM_USE_LV2_MUTEX 0
typedef pthread_mutex_t usm_lock_t;

static int usm_lock_init(usm_lock_t* m) {
    return pthread_mutex_init(m, NULL) == 0 ? 0 : -1;
}
static void usm_lock_destroy(usm_lock_t* m) {
    pthread_mutex_destroy(m);
}
static void usm_lock_acquire(usm_lock_t* m) {
    pthread_mutex_lock(m);
}
static void usm_lock_release(usm_lock_t* m) {
    pthread_mutex_unlock(m);
}
#endif

/* ============================================================================
 * 1. Handle Table (32-bit guest handle <-> 64-bit host pointer)
 * ============================================================================ */

typedef struct HandleSlot {
    void*    ptr;
    uint64_t meta;      /* (uint64_t)generation << 32 | ((uint64_t)type << 16) | in_use */
    uint32_t next_free;
} HandleSlot;

static inline uint64_t pack_meta(uint32_t gen, uint16_t type, uint16_t in_use) {
    return ((uint64_t)gen << 32) | ((uint64_t)type << 16) | (uint64_t)(in_use & 1u);
}

#define FREE_LIST_END 0xFFFFFFFFu

static HandleSlot g_slots[USM_HANDLE_MAX_SLOTS];
static uint32_t   g_free_head    = FREE_LIST_END;
static uint32_t   g_active_count = 0u;
static uint32_t   g_peak_count   = 0u;
static uint32_t   g_alloc_fails  = 0u;
static int        g_ht_ready     = 0;
static usm_lock_t g_ht_lock;

static inline uint32_t encode_handle(uint32_t idx, uint32_t gen) {
    return USM_HANDLE_FLAG | ((gen & USM_HANDLE_GEN_MASK) << USM_HANDLE_GEN_SHIFT) | (idx & USM_HANDLE_SLOT_MASK);
}

static inline int decode_handle(uint32_t h, uint32_t* out_idx, uint32_t* out_gen) {
    if (h == 0u || h == USM_INVALID_HANDLE_VALUE || (h & USM_HANDLE_FLAG) == 0u) {
        return 0;
    }
    uint32_t gen = (h >> USM_HANDLE_GEN_SHIFT) & USM_HANDLE_GEN_MASK;
    if (gen == 0u || gen > USM_HANDLE_GEN_MAX) {
        return 0;
    }
    *out_idx = h & USM_HANDLE_SLOT_MASK;
    *out_gen = gen;
    return 1;
}

int handle_table_init(void) {
    if (g_ht_ready) {
        return 0;
    }
    if (usm_lock_init(&g_ht_lock) != 0) {
        return -1;
    }
    memset(g_slots, 0, sizeof(g_slots));
    for (uint32_t i = 0; i < USM_HANDLE_MAX_SLOTS; i++) {
        g_slots[i].meta       = pack_meta(1u, (uint16_t)USM_HANDLE_ANY, 0u);
        g_slots[i].next_free  = (i + 1u < USM_HANDLE_MAX_SLOTS) ? (i + 1u) : FREE_LIST_END;
    }
    g_free_head    = 0u;
    g_active_count = 0u;
    g_peak_count   = 0u;
    g_alloc_fails  = 0u;
    __atomic_store_n(&g_ht_ready, 1, __ATOMIC_RELEASE);
    return 0;
}

void handle_table_shutdown(void) {
    if (!g_ht_ready) {
        return;
    }
    usm_lock_acquire(&g_ht_lock);
    memset(g_slots, 0, sizeof(g_slots));
    g_free_head    = FREE_LIST_END;
    g_active_count = 0u;
    g_ht_ready     = 0;
    usm_lock_release(&g_ht_lock);
    usm_lock_destroy(&g_ht_lock);
}

uint32_t handle_alloc(void* host_ptr, UsmHandleType type) {
    if (!g_ht_ready || host_ptr == NULL || type == USM_HANDLE_ANY) {
        __atomic_fetch_add(&g_alloc_fails, 1u, __ATOMIC_RELAXED);
        return USM_INVALID_HANDLE_VALUE;
    }

    usm_lock_acquire(&g_ht_lock);
    uint32_t idx = g_free_head;
    if (idx == FREE_LIST_END) {
        g_alloc_fails++;
        usm_lock_release(&g_ht_lock);
        return USM_INVALID_HANDLE_VALUE;
    }

    HandleSlot* s = &g_slots[idx];
    g_free_head   = s->next_free;
    s->next_free  = FREE_LIST_END;
    uint32_t gen  = (uint32_t)(s->meta >> 32);
    if (gen == 0u || gen > USM_HANDLE_GEN_MAX) gen = 1u;
    __atomic_store_n(&s->ptr, host_ptr, __ATOMIC_RELAXED);
    __atomic_store_n(&s->meta, pack_meta(gen, (uint16_t)type, 1u), __ATOMIC_RELEASE);
    g_active_count++;
    if (g_active_count > g_peak_count) {
        g_peak_count = g_active_count;
    }

    uint32_t h = encode_handle(idx, gen);
    usm_lock_release(&g_ht_lock);
    return h;
}

void* handle_get(uint32_t handle, UsmHandleType expected_type) {
    uint32_t idx, gen;
    if (!__atomic_load_n(&g_ht_ready, __ATOMIC_ACQUIRE) || !decode_handle(handle, &idx, &gen)) {
        return NULL;
    }

    const HandleSlot* s = &g_slots[idx];
    /* Order the ptr load between the two metadata loads on weakly ordered
     * PPC64: acquire first meta, acquire fence after ptr, acquire second meta. */
    uint64_t m1 = __atomic_load_n(&s->meta, __ATOMIC_ACQUIRE);
    if ((m1 & 1ull) == 0ull || (uint32_t)(m1 >> 32) != gen) {
        return NULL;
    }
    if (expected_type != USM_HANDLE_ANY && (uint16_t)(m1 >> 16) != (uint16_t)expected_type) {
        return NULL;
    }
    void* p = __atomic_load_n(&s->ptr, __ATOMIC_RELAXED);
    __atomic_thread_fence(__ATOMIC_ACQUIRE);
    uint64_t m2 = __atomic_load_n(&s->meta, __ATOMIC_ACQUIRE);
    return (m1 == m2) ? p : NULL;
}

UsmHandleType handle_get_type(uint32_t handle) {
    uint32_t idx, gen;
    if (!__atomic_load_n(&g_ht_ready, __ATOMIC_ACQUIRE) || !decode_handle(handle, &idx, &gen)) {
        return USM_HANDLE_ANY;
    }

    const HandleSlot* s = &g_slots[idx];
    uint64_t m1 = __atomic_load_n(&s->meta, __ATOMIC_ACQUIRE);
    if ((m1 & 1ull) == 0ull || (uint32_t)(m1 >> 32) != gen) {
        return USM_HANDLE_ANY;
    }
    return (UsmHandleType)(uint16_t)(m1 >> 16);
}

/* ---- Reference-counted object lifetime helpers (WIN2) ---- */

static int handle_type_is_refcounted(UsmHandleType t) {
    return t == USM_HANDLE_THREAD || t == USM_HANDLE_MUTEX || t == USM_HANDLE_EVENT ||
           t == USM_HANDLE_SEMAPHORE || t == USM_HANDLE_CRITSEC;
}

void usm_ref_init(UsmRefHeader* header, void (*destroy)(void* self)) {
    if (!header) {
        return;
    }
    header->destroy = destroy;
    __atomic_store_n(&header->magic, USM_REF_MAGIC_LIVE, __ATOMIC_RELAXED);
    __atomic_store_n(&header->refs, 1, __ATOMIC_RELEASE);
}

void usm_ref_retain(UsmRefHeader* header) {
    if (!header) {
        return;
    }
    __atomic_fetch_add(&header->refs, 1, __ATOMIC_RELAXED);
}

void usm_ref_release(UsmRefHeader* header) {
    if (!header) {
        return;
    }
    if (__atomic_fetch_sub(&header->refs, 1, __ATOMIC_ACQ_REL) == 1) {
        void (*destroy)(void*) = header->destroy;
        header->destroy = NULL;
        __atomic_store_n(&header->magic, USM_REF_MAGIC_DEAD, __ATOMIC_RELEASE);
        if (destroy) {
            destroy(header);
        }
    }
}

void* handle_acquire(uint32_t handle, UsmHandleType expected_type) {
    uint32_t idx, gen;
    if (!__atomic_load_n(&g_ht_ready, __ATOMIC_ACQUIRE) || !decode_handle(handle, &idx, &gen)) {
        return NULL;
    }

    /* Validate + retain under the table lock: handle_free() also takes this
     * lock and only bumps the generation afterwards, so an acquired object
     * cannot have its table reference released before our increment lands. */
    usm_lock_acquire(&g_ht_lock);
    HandleSlot* s = &g_slots[idx];
    uint64_t m = __atomic_load_n(&s->meta, __ATOMIC_ACQUIRE);
    UsmHandleType cur_type = (UsmHandleType)(uint16_t)(m >> 16);
    if ((m & 1ull) == 0ull || (uint32_t)(m >> 32) != gen ||
        (expected_type != USM_HANDLE_ANY && cur_type != expected_type)) {
        usm_lock_release(&g_ht_lock);
        return NULL;
    }
    void* p = __atomic_load_n(&s->ptr, __ATOMIC_RELAXED);
    if (!p) {
        usm_lock_release(&g_ht_lock);
        return NULL;
    }
    if (handle_type_is_refcounted(cur_type)) {
        UsmRefHeader* rh = (UsmRefHeader*)p;
        if (__atomic_load_n(&rh->magic, __ATOMIC_ACQUIRE) != USM_REF_MAGIC_LIVE) {
            usm_lock_release(&g_ht_lock);
            return NULL;
        }
        __atomic_fetch_add(&rh->refs, 1, __ATOMIC_RELAXED);
    }
    usm_lock_release(&g_ht_lock);
    return p;
}

void handle_release(void* host_obj) {
    if (host_obj) {
        usm_ref_release((UsmRefHeader*)host_obj);
    }
}

int handle_free(uint32_t handle, UsmHandleType expected_type, void** out_host_ptr) {
    uint32_t idx, gen;
    if (out_host_ptr) {
        *out_host_ptr = NULL;
    }
    if (!g_ht_ready || !decode_handle(handle, &idx, &gen)) {
        return -1;
    }

    usm_lock_acquire(&g_ht_lock);
    HandleSlot* s = &g_slots[idx];
    uint64_t m = s->meta;
    uint32_t cur_gen = (uint32_t)(m >> 32);
    uint16_t cur_type = (uint16_t)(m >> 16);
    if ((m & 1ull) == 0ull || cur_gen != gen) {
        usm_lock_release(&g_ht_lock);
        return -1;
    }
    if (expected_type != USM_HANDLE_ANY && cur_type != (uint16_t)expected_type) {
        usm_lock_release(&g_ht_lock);
        return -1;
    }

    if (out_host_ptr) {
        *out_host_ptr = s->ptr;
    }
    /* Advance generation in [1 .. USM_HANDLE_GEN_MAX] and clear in_use BEFORE clearing ptr
     * so lock-free readers see the generation bump and never observe a torn NULL ptr. */
    uint32_t next_gen = (cur_gen >= USM_HANDLE_GEN_MAX) ? 1u : (cur_gen + 1u);
    __atomic_store_n(&s->meta, pack_meta(next_gen, (uint16_t)USM_HANDLE_ANY, 0u), __ATOMIC_RELEASE);
    __atomic_store_n(&s->ptr, NULL, __ATOMIC_RELAXED);
    s->next_free  = g_free_head;
    g_free_head   = idx;
    if (g_active_count > 0u) {
        g_active_count--;
    }
    usm_lock_release(&g_ht_lock);
    return 0;
}

int handle_is_valid(uint32_t handle) {
    return handle_get(handle, USM_HANDLE_ANY) != NULL;
}

uint32_t handle_active_count(void) {
    if (!g_ht_ready) {
        return 0u;
    }
    usm_lock_acquire(&g_ht_lock);
    uint32_t count = g_active_count;
    usm_lock_release(&g_ht_lock);
    return count;
}

void handle_table_get_stats(uint32_t* out_active, uint32_t* out_peak, uint32_t* out_alloc_fails) {
    if (!g_ht_ready) {
        if (out_active)      *out_active      = 0u;
        if (out_peak)        *out_peak        = 0u;
        if (out_alloc_fails) *out_alloc_fails = g_alloc_fails;
        return;
    }
    usm_lock_acquire(&g_ht_lock);
    if (out_active)      *out_active      = g_active_count;
    if (out_peak)        *out_peak        = g_peak_count;
    if (out_alloc_fails) *out_alloc_fails = g_alloc_fails;
    usm_lock_release(&g_ht_lock);
}

/* ============================================================================
 * 2. icall Dispatch Table (32-bit guest PC -> 64-bit PPC64 OPD rc_fn)
 * ============================================================================ */

typedef struct IcallOverride {
    uint32_t guest_addr;
    rc_fn    fn;
} IcallOverride;

/* Direct-mapped lock-free cache storing (index + 1) into g_rc_impl[] for zero-lock hits.
 * Overrides are checked first via a tiny lock-free count guard so dynamic patches take precedence. */
static const uint32_t* g_rc_addrs = NULL;
static rc_fn const*    g_rc_impls = NULL;
static uint32_t        g_rc_count = 0u;

static uint32_t        g_icall_cache[USM_ICALL_CACHE_SIZE];
IcallFastEntry         g_icall_fast_cache[USM_ICALL_FAST_SIZE];
volatile uint32_t      g_icall_override_active = 0u;
static IcallOverride   g_overrides[USM_ICALL_MAX_OVERRIDES];
static uint32_t        g_override_count = 0u;

/* Direct-mapped lock-free override cache (WIN20).  It stores a *copy* of the
 * override mapping so icall_resolve() does not need the global icall mutex or
 * a linear scan for overridden addresses.  Entries are published fn-then-addr
 * (release) and invalidated addr-then-fn, symmetric with the baseline fast
 * cache.  Non-overridden addresses fall through to the baseline cache. */
#define USM_ICALL_OVERRIDE_FAST_SIZE 1024u
typedef struct IcallOverrideFastEntry {
    uint32_t addr;
    rc_fn    fn;
} IcallOverrideFastEntry;
static IcallOverrideFastEntry g_override_fast[USM_ICALL_OVERRIDE_FAST_SIZE];

static inline uint32_t icall_override_slot(uint32_t guest_addr) {
    return ((guest_addr >> 4) ^ (guest_addr >> 15)) & (USM_ICALL_OVERRIDE_FAST_SIZE - 1u);
}

static void icall_override_fast_publish(uint32_t guest_addr, rc_fn fn) {
    IcallOverrideFastEntry* e = &g_override_fast[icall_override_slot(guest_addr)];
    __atomic_store_n(&e->fn, fn, __ATOMIC_RELAXED);
    __atomic_store_n(&e->addr, guest_addr, __ATOMIC_RELEASE);
}

static void icall_override_fast_invalidate(uint32_t guest_addr) {
    for (uint32_t i = 0; i < USM_ICALL_OVERRIDE_FAST_SIZE; i++) {
        IcallOverrideFastEntry* e = &g_override_fast[i];
        if (__atomic_load_n(&e->addr, __ATOMIC_RELAXED) == guest_addr) {
            __atomic_store_n(&e->addr, 0u, __ATOMIC_RELEASE);
            __atomic_store_n(&e->fn, NULL, __ATOMIC_RELAXED);
        }
    }
}

static void icall_override_fast_clear(void) {
    for (uint32_t i = 0; i < USM_ICALL_OVERRIDE_FAST_SIZE; i++) {
        __atomic_store_n(&g_override_fast[i].addr, 0u, __ATOMIC_RELEASE);
        __atomic_store_n(&g_override_fast[i].fn, NULL, __ATOMIC_RELAXED);
    }
}

static rc_fn           g_host_callbacks[USM_ICALL_MAX_CALLBACKS];
static uint32_t        g_host_cb_count = 0u;

static int             g_icall_ready = 0;
static usm_lock_t      g_icall_lock;

static volatile uint32_t g_icall_calls      = 0u;
static volatile uint32_t g_icall_hits       = 0u;
static volatile uint32_t g_icall_misses     = 0u;
static volatile uint32_t g_icall_unresolved = 0u;

int icall_init(void) {
    if (g_icall_ready) {
        return 0;
    }
    if (usm_lock_init(&g_icall_lock) != 0) {
        return -1;
    }
    memset(g_icall_cache, 0, sizeof(g_icall_cache));
    memset(g_icall_fast_cache, 0, sizeof(g_icall_fast_cache));
    __atomic_store_n(&g_icall_override_active, 0u, __ATOMIC_RELEASE);
    memset(g_overrides, 0, sizeof(g_overrides));
    memset(g_override_fast, 0, sizeof(g_override_fast));
    memset(g_host_callbacks, 0, sizeof(g_host_callbacks));
    g_rc_addrs       = NULL;
    g_rc_impls       = NULL;
    g_rc_count       = 0u;
    g_override_count = 0u;
    g_host_cb_count  = 0u;
    __atomic_store_n(&g_icall_ready, 1, __ATOMIC_RELEASE);
    return 0;
}

void icall_shutdown(void) {
    if (!g_icall_ready) {
        return;
    }
    usm_lock_acquire(&g_icall_lock);
    icall_flush_cache();
    icall_override_fast_clear();
    __atomic_store_n(&g_icall_override_active, 0u, __ATOMIC_RELEASE);
    memset(g_overrides, 0, sizeof(g_overrides));
    memset(g_host_callbacks, 0, sizeof(g_host_callbacks));
    g_rc_addrs       = NULL;
    g_rc_impls       = NULL;
    g_rc_count       = 0u;
    g_override_count = 0u;
    g_host_cb_count  = 0u;
    __atomic_store_n(&g_icall_ready, 0, __ATOMIC_RELEASE);
    usm_lock_release(&g_icall_lock);
    usm_lock_destroy(&g_icall_lock);
}

void icall_flush_cache(void) {
    for (uint32_t i = 0; i < USM_ICALL_CACHE_SIZE; i++) {
        __atomic_store_n(&g_icall_cache[i], 0u, __ATOMIC_RELAXED);
    }
    /* Publish invalidation: clear addr with RELEASE before fn, so an acquire
     * reader that still saw the old addr must re-check fn (NULL => miss). */
    for (uint32_t i = 0; i < USM_ICALL_FAST_SIZE; i++) {
        __atomic_store_n(&g_icall_fast_cache[i].addr, 0u, __ATOMIC_RELEASE);
        __atomic_store_n(&g_icall_fast_cache[i].fn, NULL, __ATOMIC_RELAXED);
    }
    __atomic_thread_fence(__ATOMIC_RELEASE);
}

void icall_register_table(const uint32_t* addrs, rc_fn const* impls, uint32_t count) {
    if (!g_icall_ready) {
        return;
    }
    usm_lock_acquire(&g_icall_lock);
    g_rc_addrs = addrs;
    g_rc_impls = impls;
    g_rc_count = count;
    icall_flush_cache();
    usm_lock_release(&g_icall_lock);
}

int icall_register_override(uint32_t guest_addr, rc_fn fn) {
    if (!g_icall_ready || guest_addr == 0u || fn == NULL) {
        return -1;
    }
    usm_lock_acquire(&g_icall_lock);
    for (uint32_t i = 0; i < g_override_count; i++) {
        if (g_overrides[i].guest_addr == guest_addr) {
            g_overrides[i].fn = fn;
            icall_override_fast_publish(guest_addr, fn);
            icall_flush_cache();
            __atomic_store_n(&g_icall_override_active, 1u, __ATOMIC_RELEASE);
            usm_lock_release(&g_icall_lock);
            return 0;
        }
    }
    if (g_override_count >= USM_ICALL_MAX_OVERRIDES) {
        usm_lock_release(&g_icall_lock);
        return -1;
    }
    g_overrides[g_override_count].guest_addr = guest_addr;
    g_overrides[g_override_count].fn         = fn;
    __atomic_store_n(&g_override_count, g_override_count + 1u, __ATOMIC_RELEASE);
    icall_override_fast_publish(guest_addr, fn);
    /* Invalidate the baseline fast cache BEFORE publishing active=1 so a
     * reader that acquire-loads active==1 cannot use a stale entry, and a
     * reader that acquire-loads active==0 must see the flushed cache. */
    icall_flush_cache();
    __atomic_store_n(&g_icall_override_active, 1u, __ATOMIC_RELEASE);
    usm_lock_release(&g_icall_lock);
    return 0;
}

int icall_unregister_override(uint32_t guest_addr) {
    if (!g_icall_ready || guest_addr == 0u) {
        return -1;
    }
    usm_lock_acquire(&g_icall_lock);
    for (uint32_t i = 0; i < g_override_count; i++) {
        if (g_overrides[i].guest_addr == guest_addr) {
            uint32_t last = g_override_count - 1u;
            g_overrides[i] = g_overrides[last];
            g_overrides[last].guest_addr = 0u;
            g_overrides[last].fn = NULL;
            __atomic_store_n(&g_override_count, last, __ATOMIC_RELEASE);
            icall_override_fast_invalidate(guest_addr);
            /* Flush baseline entries BEFORE dropping active to 0; a reader
             * acquiring active==0 then sees an empty fast cache. */
            icall_flush_cache();
            __atomic_store_n(&g_icall_override_active, (last != 0u) ? 1u : 0u, __ATOMIC_RELEASE);
            usm_lock_release(&g_icall_lock);
            return 0;
        }
    }
    usm_lock_release(&g_icall_lock);
    return -1;
}

uint32_t icall_register_host_callback(rc_fn fn) {
    if (!g_icall_ready || fn == NULL) {
        return 0u;
    }
    usm_lock_acquire(&g_icall_lock);
    if (g_host_cb_count >= USM_ICALL_MAX_CALLBACKS) {
        usm_lock_release(&g_icall_lock);
        return 0u;
    }
    uint32_t slot = g_host_cb_count;
    g_host_callbacks[slot] = fn;
    __atomic_store_n(&g_host_cb_count, slot + 1u, __ATOMIC_RELEASE);
    usm_lock_release(&g_icall_lock);
    return USM_ICALL_CALLBACK_BASE + (slot << 2);
}

static uint32_t icall_bsearch(uint32_t addr) {
    uint32_t lo = 0u;
    uint32_t hi = g_rc_count;
    while (lo < hi) {
        uint32_t mid = lo + ((hi - lo) >> 1);
        if (g_rc_addrs[mid] < addr) {
            lo = mid + 1u;
        } else {
            hi = mid;
        }
    }
    return (lo < g_rc_count && g_rc_addrs[lo] == addr) ? (lo + 1u) : 0u;
}

__attribute__((hot)) rc_fn icall_resolve(uint32_t guest_addr) {
    if (!__atomic_load_n(&g_icall_ready, __ATOMIC_ACQUIRE) || guest_addr == 0u) {
        return NULL;
    }

    /* Synthetic host callback address range [USM_ICALL_CALLBACK_BASE .. +1024). */
    if (guest_addr >= USM_ICALL_CALLBACK_BASE &&
        guest_addr < USM_ICALL_CALLBACK_BASE + (USM_ICALL_MAX_CALLBACKS << 2)) {
        uint32_t slot = (guest_addr - USM_ICALL_CALLBACK_BASE) >> 2;
        if (slot < __atomic_load_n(&g_host_cb_count, __ATOMIC_RELAXED)) {
            return g_host_callbacks[slot];
        }
        return NULL;
    }

    /* Shims live in [SHIM_BASE .. USM_ICALL_CALLBACK_BASE) and dispatch via rc_native(). */
    if (guest_addr >= SHIM_BASE) {
        return NULL;
    }

    /* Lock-free override fast cache first (overrides take precedence). */
    IcallOverrideFastEntry* ofe = &g_override_fast[icall_override_slot(guest_addr)];
    if (__atomic_load_n(&ofe->addr, __ATOMIC_ACQUIRE) == guest_addr) {
        rc_fn ofn = __atomic_load_n(&ofe->fn, __ATOMIC_ACQUIRE);
        if (ofn) {
            return ofn;
        }
    }

    /* Check dynamic overrides when any are registered (native.c / vanilla+ runtime hooks).
     * Only a fast-cache miss reaches the locked scan, and only overrides are
     * scanned under the lock (baseline lookups stay lock-free). */
    uint32_t nov = __atomic_load_n(&g_override_count, __ATOMIC_ACQUIRE);
    if (__builtin_expect(nov != 0u, 0)) {
        usm_lock_acquire(&g_icall_lock);
        for (uint32_t i = 0; i < g_override_count; i++) {
            if (g_overrides[i].guest_addr == guest_addr) {
                rc_fn fn = g_overrides[i].fn;
                icall_override_fast_publish(guest_addr, fn);
                usm_lock_release(&g_icall_lock);
                return fn;
            }
        }
        usm_lock_release(&g_icall_lock);
    }

    if (g_rc_count == 0u || g_rc_addrs == NULL || g_rc_impls == NULL) {
        return NULL;
    }

    /* Lock-free direct-mapped cache in front of binary search. */
    g_icall_calls++;
    uint32_t h = ((guest_addr >> 4) ^ (guest_addr >> 17)) & (USM_ICALL_CACHE_SIZE - 1u);
    uint32_t k = __atomic_load_n(&g_icall_cache[h], __ATOMIC_RELAXED);
    if (k != 0u && k <= g_rc_count && g_rc_addrs[k - 1u] == guest_addr) {
        g_icall_hits++;
        rc_fn fn = g_rc_impls[k - 1u];
        uint32_t fh = ((guest_addr >> 4) ^ (guest_addr >> 15)) & (USM_ICALL_FAST_SIZE - 1u);
        __atomic_store_n(&g_icall_fast_cache[fh].fn, fn, __ATOMIC_RELAXED);
        __atomic_store_n(&g_icall_fast_cache[fh].addr, guest_addr, __ATOMIC_RELEASE);
        return fn;
    }

    /* Fast cache hit (kept coherent across icall_shutdown/override changes by
     * the addr-then-fn invalidation protocol). */
    uint32_t fh = ((guest_addr >> 4) ^ (guest_addr >> 15)) & (USM_ICALL_FAST_SIZE - 1u);
    if (__atomic_load_n(&g_icall_fast_cache[fh].addr, __ATOMIC_ACQUIRE) == guest_addr) {
        rc_fn ffn = __atomic_load_n(&g_icall_fast_cache[fh].fn, __ATOMIC_ACQUIRE);
        if (ffn) {
            g_icall_hits++;
            return ffn;
        }
    }

    g_icall_misses++;
    k = icall_bsearch(guest_addr);
    if (k == 0u) {
        __atomic_fetch_add(&g_icall_unresolved, 1u, __ATOMIC_RELAXED);
        return NULL;
    }
    __atomic_store_n(&g_icall_cache[h], k, __ATOMIC_RELAXED);
    rc_fn fn = g_rc_impls[k - 1u];
    __atomic_store_n(&g_icall_fast_cache[fh].fn, fn, __ATOMIC_RELAXED);
    __atomic_store_n(&g_icall_fast_cache[fh].addr, guest_addr, __ATOMIC_RELEASE);
    return fn;
}

void icall_get_stats(uint32_t* out_calls, uint32_t* out_hits, uint32_t* out_misses, uint32_t* out_unresolved) {
    if (out_calls)      *out_calls      = __atomic_load_n(&g_icall_calls, __ATOMIC_RELAXED);
    if (out_hits)       *out_hits       = __atomic_load_n(&g_icall_hits, __ATOMIC_RELAXED);
    if (out_misses)     *out_misses     = __atomic_load_n(&g_icall_misses, __ATOMIC_RELAXED);
    if (out_unresolved) *out_unresolved = __atomic_load_n(&g_icall_unresolved, __ATOMIC_RELAXED);
}
