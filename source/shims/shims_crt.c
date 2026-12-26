/* MSVCR71 / CRT Shim Bridge for Ultimate Spider-Man PS3 (Cell PPU PPC64 Big-Endian)
 *
 * - Guest allocations (malloc/calloc/realloc/free/new/delete) route into g_mem_base heap.
 * - setjmp/longjmp route through rc_setjmp_rec / rc_setjmp_save / rc_longjmp (host jmp_buf).
 * - Guest varargs formatters (sprintf/_snprintf/vsprintf/_vsnprintf/printf/fprintf/sscanf)
 *   decode x86 Little-Endian stack/va_list arguments directly via LD32/LD64/LDF64.
 * - Guest stdio FILE* maps to host LV2 sysLv2Fs* handles with Loose File Loader support.
 * - x87/MSVCR71 math (_ftol2, _CIpow, _CIsin, etc.) uses 64-bit IEEE-754 double (no long double).
 */
#include <ctype.h>
#include <errno.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <time.h>
#include "handle_table.h"

#include <sys/file.h>
#include <sys/mutex.h>
#include <sys/process.h>

#include "recomp/rt.h"
#include "telemetry.h"

#define ARG(i) LD32(c->esp + 4u * (uint32_t)(i))

typedef void (*usm_shim_fn)(Ctx* c);
extern uint32_t win32_shim_register(const char* dll, const char* name, usm_shim_fn fn, int pops);
extern uint32_t win32_guest_call(uint32_t fn, int nargs, const uint32_t* args);
extern uint32_t win32_arena_alloc(uint32_t size);
extern uint32_t win32_arena_calloc(uint32_t count, uint32_t size);
extern uint32_t win32_arena_realloc(uint32_t guest_ptr, uint32_t new_size);
extern void     win32_arena_free(uint32_t guest_ptr);
extern uint32_t win32_arena_usable_size(uint32_t guest_ptr);
extern uint32_t win32_perm_alloc(uint32_t size);
extern int      fs_resolve_ps3_path(const char* win32_path, int for_write, char* out_path, size_t out_cap);

/* ============================================================================
 * 1. CRT Data Imports in Guest RAM (_iob, _acmdln, _adjust_fdiv, _pctype)
 * ============================================================================ */

static uint32_t g_crt_iob         = 0u;
static uint32_t g_crt_acmdln      = 0u;
static uint32_t g_crt_adjust_fdiv = 0u;
static uint32_t g_crt_mb_cur_max  = 0u;
static uint32_t g_crt_pctype_ptr  = 0u;
static uint32_t g_crt_errno_fallback = 0u;   /* only if the per-thread arena cell cannot be allocated */
static uint32_t g_crt_fmode       = 0u;
static uint32_t g_crt_commode     = 0u;
static __thread uint32_t g_crt_errno_tls = 0u;

static void crt_init_data_vars(void);

#define CRT_ENOENT 2
#define CRT_EIO    5
#define CRT_EBADF  9
#define CRT_ENOMEM 12
#define CRT_EACCES 13
#define CRT_EEXIST 17
#define CRT_EINVAL 22
#define CRT_ERANGE 34

static void crt_init_data_vars(void) {
    if (g_crt_iob != 0u) return;

    /* 3 MSVC FILE structs (32 bytes each: stdin, stdout, stderr) */
    g_crt_iob = win32_perm_alloc(3u * 32u);

    uint32_t cmd_str = win32_perm_alloc(32u);
    const char* s = "USM.exe";
    for (uint32_t i = 0; s[i]; i++) ST8(cmd_str + i, (uint8_t)s[i]);
    g_crt_acmdln = win32_perm_alloc(4u);
    ST32(g_crt_acmdln, cmd_str);

    g_crt_adjust_fdiv = win32_perm_alloc(4u);
    ST32(g_crt_adjust_fdiv, 0u);

    g_crt_mb_cur_max = win32_perm_alloc(4u);
    ST32(g_crt_mb_cur_max, 1u);

    /* Minimal MSVC _pctype table (256 uint16_t entries) */
    uint32_t pctype_tbl = win32_perm_alloc(256u * 2u);
    for (int ch = 0; ch < 256; ch++) {
        uint16_t flags = 0u;
        if (isupper(ch))  flags |= 0x0001u; /* _UPPER */
        if (islower(ch))  flags |= 0x0002u; /* _LOWER */
        if (isdigit(ch))  flags |= 0x0004u; /* _DIGIT */
        if (isspace(ch))  flags |= 0x0008u; /* _SPACE */
        if (ispunct(ch))  flags |= 0x0010u; /* _PUNCT */
        if (iscntrl(ch))  flags |= 0x0020u; /* _CONTROL */
        if (ch == ' ')    flags |= 0x0040u; /* _BLANK */
        if (isxdigit(ch)) flags |= 0x0080u; /* _HEX */
        ST16(pctype_tbl + (uint32_t)ch * 2u, flags);
    }
    g_crt_pctype_ptr = win32_perm_alloc(4u);
    ST32(g_crt_pctype_ptr, pctype_tbl);

    g_crt_errno_fallback = win32_perm_alloc(4u);
    ST32(g_crt_errno_fallback, 0u);

    /* WIN17: _fmode / _commode are separate CRT int globals, not aliases of errno. */
    g_crt_fmode = win32_perm_alloc(4u);
    ST32(g_crt_fmode, 0x4000u); /* _O_TEXT */
    g_crt_commode = win32_perm_alloc(4u);
    ST32(g_crt_commode, 0u);
}

/* WIN17: MSVCRT keeps errno per thread. Each host PPU thread lazily gets its own 4-byte
 * guest cell; _errno() returns that thread's cell so concurrent threads do not clobber
 * each other's errno. */
static uint32_t crt_errno_cell(void) {
    uint32_t p = g_crt_errno_tls;
    if (!p) {
        if (!g_crt_errno_fallback) crt_init_data_vars();
        p = win32_arena_alloc(4u);
        if (p) {
            ST32(p, 0u);
            g_crt_errno_tls = p;
        } else {
            p = g_crt_errno_fallback;
        }
    }
    return p;
}

static void crt_set_errno_int(int e) {
    uint32_t p = crt_errno_cell();
    if (p) ST32(p, (uint32_t)e);
}

uint32_t crt_data_import(const char* name) {
    if (!name) return 0u;
    crt_init_data_vars();
    if (strcmp(name, "_iob") == 0)         return g_crt_iob;
    if (strcmp(name, "_acmdln") == 0)      return g_crt_acmdln;
    if (strcmp(name, "_adjust_fdiv") == 0) return g_crt_adjust_fdiv;
    if (strcmp(name, "__mb_cur_max") == 0) return g_crt_mb_cur_max;
    if (strcmp(name, "_pctype") == 0)      return g_crt_pctype_ptr;
    return 0u;
}

/* ============================================================================
 * 2. Memory Allocation & C++ new/delete
 * ============================================================================ */

static void crt_malloc(Ctx* c)  { c->eax = win32_arena_alloc(ARG(0)); }
static void crt_calloc(Ctx* c)  { c->eax = win32_arena_calloc(ARG(0), ARG(1)); }
static void crt_realloc(Ctx* c) { c->eax = win32_arena_realloc(ARG(0), ARG(1)); }
static void crt_free(Ctx* c)    { win32_arena_free(ARG(0)); }
static void crt_msize(Ctx* c)   { c->eax = win32_arena_usable_size(ARG(0)); }

static void crt_aligned_malloc(Ctx* c) {
    uint32_t size  = ARG(0);
    uint32_t align = ARG(1);
    if (align < 16u) align = 16u;
    if ((align & (align - 1u)) != 0u || align > (1u << 20)) {
        crt_set_errno_int(CRT_EINVAL);
        c->eax = 0u;
        return;
    }
    uint64_t total64 = (uint64_t)size + (uint64_t)align + 4u;
    if (total64 > 0x7FFFFFFFull) {
        crt_set_errno_int(CRT_ENOMEM);
        c->eax = 0u;
        return;
    }
    uint32_t raw = win32_arena_alloc((uint32_t)total64);
    if (!raw) {
        crt_set_errno_int(CRT_ENOMEM);
        c->eax = 0u;
        return;
    }
    uint64_t aligned64 = ((uint64_t)raw + 4u + ((uint64_t)align - 1u)) & ~((uint64_t)align - 1u);
    if (aligned64 < (uint64_t)raw + 4u || aligned64 >= (uint64_t)raw + total64) {
        win32_arena_free(raw);
        crt_set_errno_int(CRT_ENOMEM);
        c->eax = 0u;
        return;
    }
    uint32_t aligned = (uint32_t)aligned64;
    ST32(aligned - 4u, raw);
    c->eax = aligned;
}

static void crt_aligned_free(Ctx* c) {
    uint32_t p = ARG(0);
    if (!p) return;
    if (!usm_guest_ptr_valid(p - 4u, 4u)) return;
    uint32_t raw = LD32(p - 4u);
    if (!usm_guest_ptr_valid(raw, 4u)) return;
    win32_arena_free(raw);
}

/* ============================================================================
 * 3. setjmp / longjmp (host jmp_buf via rc_setjmp_rec / rc_longjmp)
 * ============================================================================ */

static void crt_longjmp(Ctx* c) {
    uint32_t jb = ARG(0);
    int val     = (int)ARG(1);
    rc_longjmp(jb, val);
    rc_trap(c, jb, "longjmp to unknown jmp_buf");
}

/* ============================================================================
 * 4. Memory, String & Conversion Helpers (Safe on Big-Endian)
 * ============================================================================ */

static void crt_memcpy(Ctx* c) {
    uint32_t dst = ARG(0), src = ARG(1), n = ARG(2);
    if (n && dst && src) {
        if (!usm_check_guest_ptr(c, dst, n, "crt_memcpy.dst") ||
            !usm_check_guest_ptr(c, src, n, "crt_memcpy.src")) {
            rc_trap(c, dst, "crt_memcpy out-of-arena guest pointer");
        }
        memmove(RC_H(dst), RC_H(src), n);
    }
    c->eax = dst;
}

static void crt_memset(Ctx* c) {
    uint32_t dst = ARG(0), val = ARG(1), n = ARG(2);
    if (n && dst) {
        if (!usm_check_guest_ptr(c, dst, n, "crt_memset.dst")) {
            rc_trap(c, dst, "crt_memset out-of-arena guest pointer");
        }
        memset(RC_H(dst), (int)(val & 0xFFu), n);
    }
    c->eax = dst;
}

static void crt_memcmp(Ctx* c) {
    uint32_t a = ARG(0), b = ARG(1), n = ARG(2);
    if (n && (!usm_check_guest_ptr(c, a, n, "crt_memcmp.a") ||
              !usm_check_guest_ptr(c, b, n, "crt_memcmp.b"))) {
        rc_trap(c, a, "crt_memcmp out-of-arena guest pointer");
    }
    c->eax = n ? (uint32_t)memcmp(RC_H(a), RC_H(b), n) : 0u;
}

static void crt_memchr(Ctx* c) {
    uint32_t s = ARG(0), ch = ARG(1), n = ARG(2);
    if (!s || !n) { c->eax = 0u; return; }
    void* p = memchr(RC_H(s), (int)(ch & 0xFFu), n);
    c->eax = p ? RC_G(p) : 0u;
}

static void crt_strlen(Ctx* c) {
    uint32_t s = ARG(0);
    c->eax = s ? (uint32_t)strlen((const char*)RC_H(s)) : 0u;
}

static void crt_strcpy(Ctx* c) {
    uint32_t d = ARG(0), s = ARG(1);
    if (d && s) strcpy((char*)RC_H(d), (const char*)RC_H(s));
    c->eax = d;
}

static void crt_strncpy(Ctx* c) {
    uint32_t d = ARG(0), s = ARG(1), n = ARG(2);
    if (d && s && n) strncpy((char*)RC_H(d), (const char*)RC_H(s), n);
    c->eax = d;
}

static void crt_strcat(Ctx* c) {
    uint32_t d = ARG(0), s = ARG(1);
    if (d && s) strcat((char*)RC_H(d), (const char*)RC_H(s));
    c->eax = d;
}

static void crt_strncat(Ctx* c) {
    uint32_t d = ARG(0), s = ARG(1), n = ARG(2);
    if (d && s) strncat((char*)RC_H(d), (const char*)RC_H(s), n);
    c->eax = d;
}

static void crt_strcmp(Ctx* c) {
    c->eax = (uint32_t)strcmp((const char*)RC_H(ARG(0)), (const char*)RC_H(ARG(1)));
}

static void crt_strncmp(Ctx* c) {
    c->eax = (uint32_t)strncmp((const char*)RC_H(ARG(0)), (const char*)RC_H(ARG(1)), ARG(2));
}

static void crt_stricmp(Ctx* c) {
    c->eax = (uint32_t)strcasecmp((const char*)RC_H(ARG(0)), (const char*)RC_H(ARG(1)));
}

static void crt_strnicmp(Ctx* c) {
    c->eax = (uint32_t)strncasecmp((const char*)RC_H(ARG(0)), (const char*)RC_H(ARG(1)), ARG(2));
}

static void crt_strchr(Ctx* c) {
    uint32_t s = ARG(0);
    char* p = s ? strchr((const char*)RC_H(s), (int)(ARG(1) & 0xFFu)) : NULL;
    c->eax = p ? RC_G(p) : 0u;
}

static void crt_strrchr(Ctx* c) {
    uint32_t s = ARG(0);
    char* p = s ? strrchr((const char*)RC_H(s), (int)(ARG(1) & 0xFFu)) : NULL;
    c->eax = p ? RC_G(p) : 0u;
}

static void crt_strstr(Ctx* c) {
    uint32_t h = ARG(0), n = ARG(1);
    char* p = (h && n) ? strstr((const char*)RC_H(h), (const char*)RC_H(n)) : NULL;
    c->eax = p ? RC_G(p) : 0u;
}

static void crt_strpbrk(Ctx* c) {
    uint32_t s = ARG(0), a = ARG(1);
    char* p = (s && a) ? strpbrk((const char*)RC_H(s), (const char*)RC_H(a)) : NULL;
    c->eax = p ? RC_G(p) : 0u;
}

static void crt_strspn(Ctx* c) {
    c->eax = (uint32_t)strspn((const char*)RC_H(ARG(0)), (const char*)RC_H(ARG(1)));
}

static void crt_strcspn(Ctx* c) {
    c->eax = (uint32_t)strcspn((const char*)RC_H(ARG(0)), (const char*)RC_H(ARG(1)));
}

static __thread char* g_strtok_save = NULL;
static void crt_strtok(Ctx* c) {
    uint32_t s = ARG(0), d = ARG(1);
    char* p = strtok_r(s ? (char*)RC_H(s) : NULL, (const char*)RC_H(d), &g_strtok_save);
    c->eax = p ? RC_G(p) : 0u;
}

static void crt_strdup(Ctx* c) {
    uint32_t s = ARG(0);
    if (!s) { c->eax = 0u; return; }
    const char* hs = (const char*)RC_H(s);
    uint32_t len = (uint32_t)strlen(hs) + 1u;
    uint32_t dst = win32_arena_alloc(len);
    if (dst) memcpy(RC_H(dst), hs, len);
    c->eax = dst;
}

static void crt_strlwr(Ctx* c) {
    uint32_t s = ARG(0);
    if (s) {
        for (char* p = (char*)RC_H(s); *p; p++) *p = (char)tolower((unsigned char)*p);
    }
    c->eax = s;
}

static void crt_strupr(Ctx* c) {
    uint32_t s = ARG(0);
    if (s) {
        for (char* p = (char*)RC_H(s); *p; p++) *p = (char)toupper((unsigned char)*p);
    }
    c->eax = s;
}

static void crt_atoi(Ctx* c) {
    c->eax = (uint32_t)atoi((const char*)RC_H(ARG(0)));
}

static void crt_atof(Ctx* c) {
    double v = strtod((const char*)RC_H(ARG(0)), NULL);
    FPUSH(v);
}

static void crt_strtol(Ctx* c) {
    uint32_t s = ARG(0), ep = ARG(1);
    int base = (int)ARG(2);
    char* end = NULL;
    const char* start = (const char*)RC_H(s);
    errno = 0;
    long long v = strtoll(start, &end, base);
    int32_t out;
    if (v > 2147483647ll) { out = 2147483647; crt_set_errno_int(CRT_ERANGE); }
    else if (v < -2147483648ll) { out = (-2147483647 - 1); crt_set_errno_int(CRT_ERANGE); }
    else {
        out = (int32_t)v;
        if (end == start) crt_set_errno_int(CRT_EINVAL);
    }
    if (ep) ST32(ep, end ? RC_G(end) : 0u);
    c->eax = (uint32_t)out;
}

static void crt_strtoul(Ctx* c) {
    uint32_t s = ARG(0), ep = ARG(1);
    int base = (int)ARG(2);
    char* end = NULL;
    const char* start = (const char*)RC_H(s);
    const char* p = start;
    while (isspace((unsigned char)*p)) p++;
    int neg = (*p == '-');
    errno = 0;
    unsigned long long v = strtoull(start, &end, base);
    uint32_t out;
    if (v > 0xFFFFFFFFull || errno == ERANGE) {
        out = 0xFFFFFFFFu;
        crt_set_errno_int(CRT_ERANGE);
    } else {
        uint32_t mag = (uint32_t)v;
        out = neg ? (uint32_t)(0u - mag) : mag;
        if (end == start) crt_set_errno_int(CRT_EINVAL);
    }
    if (ep) ST32(ep, end ? RC_G(end) : 0u);
    c->eax = out;
}

static void crt_strtod(Ctx* c) {
    uint32_t s = ARG(0), ep = ARG(1);
    char* end = NULL;
    const char* start = (const char*)RC_H(s);
    errno = 0;
    double v = strtod(start, &end);
    if (errno == ERANGE) crt_set_errno_int(CRT_ERANGE);
    else if (end == start) crt_set_errno_int(CRT_EINVAL);
    if (ep) ST32(ep, end ? RC_G(end) : 0u);
    FPUSH(v);
}

static void crt_itoa(Ctx* c) {
    int32_t val  = (int32_t)ARG(0);
    uint32_t dst = ARG(1);
    int radix    = (int)ARG(2);
    char* out    = (char*)RC_H(dst);
    if (radix == 16)      sprintf(out, "%x", (unsigned)val);
    else if (radix == 8)  sprintf(out, "%o", (unsigned)val);
    else                  sprintf(out, "%d", (int)val);
    c->eax = dst;
}

static uint32_t g_rand_seed = 1u;
static void crt_srand(Ctx* c) { g_rand_seed = ARG(0); }
static void crt_rand(Ctx* c) {
    g_rand_seed = g_rand_seed * 214013u + 2531011u;
    c->eax = (g_rand_seed >> 16) & 0x7FFFu;
}

/* Guest-callback qsort (uses guest 32-bit comparator via win32_guest_call). */
static void swap_bytes(uint8_t* a, uint8_t* b, uint32_t sz) {
    uint8_t tmp[64];
    while (sz > 0u) {
        uint32_t n = sz < sizeof(tmp) ? sz : (uint32_t)sizeof(tmp);
        memcpy(tmp, a, n);
        memcpy(a, b, n);
        memcpy(b, tmp, n);
        a += n;
        b += n;
        sz -= n;
    }
}

static inline int32_t qsort_call_cmp(rc_fn cmp_impl, uint32_t cmp_fn, uint32_t a0, uint32_t a1) {
    if (cmp_impl) {
        Ctx* cur = rc_ctx();
        if (cur) {
            uint32_t saved_esp = cur->esp;
            uint32_t sp = saved_esp - 16u;
            ST32(sp + 0u, 0xFFFFFFF0u);
            ST32(sp + 4u, a0);
            ST32(sp + 8u, a1);
            cur->esp = sp;
            cmp_impl(cur);
            int32_t r = (int32_t)cur->eax;
            cur->esp = saved_esp;
            return r;
        }
    }
    uint32_t a[2] = { a0, a1 };
    return (int32_t)win32_guest_call(cmp_fn, 2, a);
}

static void guest_qsort_rec(uint32_t base_g, int32_t lo, int32_t hi, uint32_t sz,
                            rc_fn cmp_impl, uint32_t cmp_fn, uint32_t piv_tmp) {
    while (lo < hi) {
        if (hi - lo <= 8) {
            for (int32_t i = lo + 1; i <= hi; i++) {
                memcpy(RC_H(piv_tmp), RC_H(base_g + (uint32_t)i * sz), sz);
                int32_t j = i - 1;
                while (j >= lo && qsort_call_cmp(cmp_impl, cmp_fn, base_g + (uint32_t)j * sz, piv_tmp) > 0) {
                    memcpy(RC_H(base_g + (uint32_t)(j + 1) * sz), RC_H(base_g + (uint32_t)j * sz), sz);
                    j--;
                }
                if (j + 1 != i) {
                    memcpy(RC_H(base_g + (uint32_t)(j + 1) * sz), RC_H(piv_tmp), sz);
                }
            }
            return;
        }
        int32_t i = lo, j = hi;
        int32_t mid = lo + ((hi - lo) >> 1);
        uint32_t pivot_g = base_g + (uint32_t)mid * sz;
        /* Copy pivot to temporary buffer so partition swaps don't move the pivot mid-pass. */
        memcpy(RC_H(piv_tmp), RC_H(pivot_g), sz);

        while (i <= j) {
            while (qsort_call_cmp(cmp_impl, cmp_fn, base_g + (uint32_t)i * sz, piv_tmp) < 0) i++;
            while (qsort_call_cmp(cmp_impl, cmp_fn, base_g + (uint32_t)j * sz, piv_tmp) > 0) j--;
            if (i <= j) {
                if (i != j) {
                    swap_bytes((uint8_t*)RC_H(base_g + (uint32_t)i * sz),
                               (uint8_t*)RC_H(base_g + (uint32_t)j * sz), sz);
                }
                i++;
                j--;
            }
        }
        /* Recurse on the smaller partition, iterate on the larger one -> O(log N) stack depth. */
        if (j - lo < hi - i) {
            if (lo < j) guest_qsort_rec(base_g, lo, j, sz, cmp_impl, cmp_fn, piv_tmp);
            lo = i;
        } else {
            if (i < hi) guest_qsort_rec(base_g, i, hi, sz, cmp_impl, cmp_fn, piv_tmp);
            hi = j;
        }
    }
}

static inline int32_t qsort_load_le_i32(const uint8_t* p) {
    uint32_t u;
    memcpy(&u, p, 4);
    return (int32_t)__builtin_bswap32(u);
}

static inline float qsort_load_le_f32(const uint8_t* p) {
    uint32_t u;
    memcpy(&u, p, 4);
    u = __builtin_bswap32(u);
    float f;
    memcpy(&f, &u, 4);
    return f;
}

/* Fast native sorters for 0x55fd90 (desc i32 @ +0x80) and 0x55fdc0 (asc f32 @ +0x08).
 * Uses a single linear sortedness check + indirect key-index Ciura Shellsort +
 * O(N) cycle-leader in-place permutation so large (144 B) structs move at most once. */
typedef struct { int32_t key; uint32_t idx; } QSortI32Entry;
typedef struct { float   key; uint32_t idx; } QSortF32Entry;

static const uint32_t g_qsort_ciura_gaps[8] = { 701u, 301u, 132u, 57u, 23u, 10u, 4u, 1u };

static void qsort_fallback_i32_desc_80(uint8_t* base, int32_t lo, int32_t hi, uint32_t sz) {
    uint8_t piv[256];
    while (lo < hi) {
        if (hi - lo <= 8) {
            for (int32_t i = lo + 1; i <= hi; i++) {
                memcpy(piv, base + (uint32_t)i * sz, sz);
                int32_t pkey = qsort_load_le_i32(piv + 0x80u);
                int32_t j = i - 1;
                while (j >= lo && qsort_load_le_i32(base + (uint32_t)j * sz + 0x80u) < pkey) {
                    memcpy(base + (uint32_t)(j + 1) * sz, base + (uint32_t)j * sz, sz);
                    j--;
                }
                if (j + 1 != i) memcpy(base + (uint32_t)(j + 1) * sz, piv, sz);
            }
            return;
        }
        int32_t i = lo, j = hi;
        int32_t pkey = qsort_load_le_i32(base + (uint32_t)(lo + ((hi - lo) >> 1)) * sz + 0x80u);
        while (i <= j) {
            while (qsort_load_le_i32(base + (uint32_t)i * sz + 0x80u) > pkey) i++;
            while (qsort_load_le_i32(base + (uint32_t)j * sz + 0x80u) < pkey) j--;
            if (i <= j) {
                if (i != j) swap_bytes(base + (uint32_t)i * sz, base + (uint32_t)j * sz, sz);
                i++;
                j--;
            }
        }
        if (j - lo < hi - i) {
            if (lo < j) qsort_fallback_i32_desc_80(base, lo, j, sz);
            lo = i;
        } else {
            if (i < hi) qsort_fallback_i32_desc_80(base, i, hi, sz);
            hi = j;
        }
    }
}

static void qsort_fast_i32_desc_80(uint8_t* base, uint32_t num, uint32_t sz) {
    int32_t prev = qsort_load_le_i32(base + 0x80u);
    int sorted = 1;
    for (uint32_t i = 1u; i < num; i++) {
        int32_t cur = qsort_load_le_i32(base + i * sz + 0x80u);
        if (cur > prev) { sorted = 0; break; }
        prev = cur;
    }
    if (sorted) return;
    if (num > 8192u) {
        qsort_fallback_i32_desc_80(base, 0, (int32_t)num - 1, sz);
        return;
    }
    /* WIN13: per-call scratch (stack for small arrays, guest arena for large ones); no
     * function-static array shared between concurrent qsort calls. */
    QSortI32Entry stack_ent[256];
    QSortI32Entry* ent = stack_ent;
    uint32_t ent_guest = 0u;
    if (num > 256u) {
        ent_guest = win32_arena_alloc(num * (uint32_t)sizeof(QSortI32Entry));
        if (!ent_guest) {
            qsort_fallback_i32_desc_80(base, 0, (int32_t)num - 1, sz);
            return;
        }
        ent = (QSortI32Entry*)RC_H(ent_guest);
    }
    for (uint32_t i = 0u; i < num; i++) {
        ent[i].key = qsort_load_le_i32(base + i * sz + 0x80u);
        ent[i].idx = i;
    }
    for (int g = 0; g < 8; g++) {
        uint32_t gap = g_qsort_ciura_gaps[g];
        if (gap >= num) continue;
        for (uint32_t i = gap; i < num; i++) {
            QSortI32Entry v = ent[i];
            uint32_t j = i;
            while (j >= gap && ent[j - gap].key < v.key) {
                ent[j] = ent[j - gap];
                j -= gap;
            }
            ent[j] = v;
        }
    }
    uint8_t tmp[256];
    for (uint32_t i = 0u; i < num; i++) {
        if (ent[i].idx == i) continue;
        memcpy(tmp, base + i * sz, sz);
        uint32_t dst = i;
        for (;;) {
            uint32_t src = ent[dst].idx;
            if (src >= num) break;
            ent[dst].idx = dst;
            if (src == i) {
                memcpy(base + dst * sz, tmp, sz);
                break;
            }
            memcpy(base + dst * sz, base + src * sz, sz);
            dst = src;
        }
    }
    if (ent_guest) win32_arena_free(ent_guest);
}

static void qsort_fallback_f32_asc_08(uint8_t* base, int32_t lo, int32_t hi, uint32_t sz) {
    uint8_t piv[256];
    while (lo < hi) {
        if (hi - lo <= 8) {
            for (int32_t i = lo + 1; i <= hi; i++) {
                memcpy(piv, base + (uint32_t)i * sz, sz);
                float pkey = qsort_load_le_f32(piv + 0x08u);
                int32_t j = i - 1;
                while (j >= lo && qsort_load_le_f32(base + (uint32_t)j * sz + 0x08u) > pkey) {
                    memcpy(base + (uint32_t)(j + 1) * sz, base + (uint32_t)j * sz, sz);
                    j--;
                }
                if (j + 1 != i) memcpy(base + (uint32_t)(j + 1) * sz, piv, sz);
            }
            return;
        }
        int32_t i = lo, j = hi;
        float pkey = qsort_load_le_f32(base + (uint32_t)(lo + ((hi - lo) >> 1)) * sz + 0x08u);
        while (i <= j) {
            while (qsort_load_le_f32(base + (uint32_t)i * sz + 0x08u) < pkey) i++;
            while (qsort_load_le_f32(base + (uint32_t)j * sz + 0x08u) > pkey) j--;
            if (i <= j) {
                if (i != j) swap_bytes(base + (uint32_t)i * sz, base + (uint32_t)j * sz, sz);
                i++;
                j--;
            }
        }
        if (j - lo < hi - i) {
            if (lo < j) qsort_fallback_f32_asc_08(base, lo, j, sz);
            lo = i;
        } else {
            if (i < hi) qsort_fallback_f32_asc_08(base, i, hi, sz);
            hi = j;
        }
    }
}

static void qsort_fast_f32_asc_08(uint8_t* base, uint32_t num, uint32_t sz) {
    float prev = qsort_load_le_f32(base + 0x08u);
    int sorted = 1;
    for (uint32_t i = 1u; i < num; i++) {
        float cur = qsort_load_le_f32(base + i * sz + 0x08u);
        if (cur < prev) { sorted = 0; break; }
        prev = cur;
    }
    if (sorted) return;
    if (num > 8192u) {
        qsort_fallback_f32_asc_08(base, 0, (int32_t)num - 1, sz);
        return;
    }
    /* WIN13: per-call scratch (see qsort_fast_i32_desc_80). */
    QSortF32Entry stack_ent[256];
    QSortF32Entry* ent = stack_ent;
    uint32_t ent_guest = 0u;
    if (num > 256u) {
        ent_guest = win32_arena_alloc(num * (uint32_t)sizeof(QSortF32Entry));
        if (!ent_guest) {
            qsort_fallback_f32_asc_08(base, 0, (int32_t)num - 1, sz);
            return;
        }
        ent = (QSortF32Entry*)RC_H(ent_guest);
    }
    for (uint32_t i = 0u; i < num; i++) {
        ent[i].key = qsort_load_le_f32(base + i * sz + 0x08u);
        ent[i].idx = i;
    }
    for (int g = 0; g < 8; g++) {
        uint32_t gap = g_qsort_ciura_gaps[g];
        if (gap >= num) continue;
        for (uint32_t i = gap; i < num; i++) {
            QSortF32Entry v = ent[i];
            uint32_t j = i;
            while (j >= gap && ent[j - gap].key > v.key) {
                ent[j] = ent[j - gap];
                j -= gap;
            }
            ent[j] = v;
        }
    }
    uint8_t tmp[256];
    for (uint32_t i = 0u; i < num; i++) {
        if (ent[i].idx == i) continue;
        memcpy(tmp, base + i * sz, sz);
        uint32_t dst = i;
        for (;;) {
            uint32_t src = ent[dst].idx;
            if (src >= num) break;
            ent[dst].idx = dst;
            if (src == i) {
                memcpy(base + dst * sz, tmp, sz);
                break;
            }
            memcpy(base + dst * sz, base + src * sz, sz);
            dst = src;
        }
    }
    if (ent_guest) win32_arena_free(ent_guest);
}

static void crt_qsort(Ctx* c) {
    uint32_t base = ARG(0), num = ARG(1), sz = ARG(2), cmp = ARG(3);
    if (base && num > 1u && sz > 0u && cmp) {
        if (cmp == 0x55fd90u && sz >= 0x84u && sz <= 256u) {
            qsort_fast_i32_desc_80((uint8_t*)RC_H(base), num, sz);
            return;
        }
        if (cmp == 0x55fdc0u && sz >= 0x0Cu && sz <= 256u) {
            qsort_fast_f32_asc_08((uint8_t*)RC_H(base), num, sz);
            return;
        }
        rc_fn cmp_impl = icall_resolve(cmp);
        uint32_t piv_tmp = win32_arena_alloc(sz);
        if (!piv_tmp) return;
        guest_qsort_rec(base, 0, (int32_t)num - 1, sz, cmp_impl, cmp, piv_tmp);
        win32_arena_free(piv_tmp);
    }
}

static void crt_bsearch(Ctx* c) {
    uint32_t key = ARG(0), base = ARG(1), num = ARG(2), sz = ARG(3), cmp = ARG(4);
    uint32_t lo = 0u, hi = num;
    while (lo < hi) {
        uint32_t mid = lo + ((hi - lo) >> 1);
        uint32_t elem = base + mid * sz;
        uint32_t a[2] = { key, elem };
        int32_t r = (int32_t)win32_guest_call(cmp, 2, a);
        if (r == 0) { c->eax = elem; return; }
        if (r < 0) hi = mid;
        else lo = mid + 1u;
    }
    c->eax = 0u;
}

/* ============================================================================
 * 5. Endian-Safe Guest Printf / Scanf Engine (reads x86 LE stack args)
 * ============================================================================ */

/* ---- WIN16: bounded, width-safe guest printf output pipeline ---- */
typedef struct FmtOut {
    char*  out;
    size_t cap;
    size_t pos;
} FmtOut;

static void fmt_out_ch(FmtOut* o, char ch) {
    if (o->out && o->pos + 1u < o->cap) o->out[o->pos] = ch;
    o->pos++;
}

static void fmt_out_mem(FmtOut* o, const char* p, size_t n) {
    if (n == 0u) return;
    if (o->out && o->pos + 1u < o->cap) {
        size_t room = o->cap - 1u - o->pos;
        if (room > n) room = n;
        memcpy(o->out + o->pos, p, room);
    }
    o->pos += n;
}

enum {
    FMT_ARG_LL = 0,
    FMT_ARG_ULL,
    FMT_ARG_DBL,
    FMT_ARG_STR,
    FMT_ARG_CHR
};

static int fmt_snprintf_call(char* buf, size_t cap, const char* spec, int stars, int kind,
                             int w, int p, long long sv, unsigned long long uv,
                             double dv, const char* str) {
    switch (kind) {
    case FMT_ARG_LL:
        switch (stars) {
        case 0: return snprintf(buf, cap, spec, sv);
        case 1: return snprintf(buf, cap, spec, w, sv);
        case 2: return snprintf(buf, cap, spec, p, sv);
        default: return snprintf(buf, cap, spec, w, p, sv);
        }
    case FMT_ARG_ULL:
        switch (stars) {
        case 0: return snprintf(buf, cap, spec, uv);
        case 1: return snprintf(buf, cap, spec, w, uv);
        case 2: return snprintf(buf, cap, spec, p, uv);
        default: return snprintf(buf, cap, spec, w, p, uv);
        }
    case FMT_ARG_DBL:
        switch (stars) {
        case 0: return snprintf(buf, cap, spec, dv);
        case 1: return snprintf(buf, cap, spec, w, dv);
        case 2: return snprintf(buf, cap, spec, p, dv);
        default: return snprintf(buf, cap, spec, w, p, dv);
        }
    case FMT_ARG_STR:
        switch (stars) {
        case 0: return snprintf(buf, cap, spec, str);
        case 1: return snprintf(buf, cap, spec, w, str);
        case 2: return snprintf(buf, cap, spec, p, str);
        default: return snprintf(buf, cap, spec, w, p, str);
        }
    default: {
        int cv = (int)sv;
        switch (stars) {
        case 0: return snprintf(buf, cap, spec, cv);
        case 1: return snprintf(buf, cap, spec, w, cv);
        case 2: return snprintf(buf, cap, spec, p, cv);
        default: return snprintf(buf, cap, spec, w, p, cv);
        }
    }
    }
    return 0;
}

static void fmt_emit(FmtOut* o, const char* spec, int stars, int kind, int w, int p,
                     long long sv, unsigned long long uv, double dv, const char* str) {
    char small[512];
    int n = fmt_snprintf_call(small, sizeof(small), spec, stars, kind, w, p, sv, uv, dv, str);
    if (n <= 0) return;
    if ((size_t)n < sizeof(small)) {
        fmt_out_mem(o, small, (size_t)n);
        return;
    }
    /* Anything wider than the stack fast path is formatted into a correctly sized
     * temporary so no digits/padding are dropped (WIN16). */
    if ((size_t)n <= (16u * 1024u * 1024u)) {
        char* big = (char*)malloc((size_t)n + 1u);
        if (big) {
            int m = fmt_snprintf_call(big, (size_t)n + 1u, spec, stars, kind, w, p, sv, uv, dv, str);
            if (m < 0) m = 0;
            if (m > n) m = n;
            fmt_out_mem(o, big, (size_t)m);
            free(big);
            return;
        }
    }
    /* Host OOM or absurd width: play out what the truncated buffer holds and account
     * for the remaining length without writing past the destination. */
    fmt_out_mem(o, small, sizeof(small) - 1u);
    if ((size_t)n > sizeof(small) - 1u) o->pos += (size_t)n - (sizeof(small) - 1u);
}

/* Read a NUL-terminated UTF-16LE guest wide string and convert it to UTF-8 (host buffer). */
static char* fmt_wide_to_utf8(uint32_t sp, int precision) {
    if (!sp || !usm_guest_ptr_valid(sp, 2u)) return NULL;
    size_t max_chars = 8192u;
    if (precision >= 0) {
        if (precision > 65536) precision = 65536;
        max_chars = (size_t)precision + 1u;
    }
    size_t cap = max_chars * 3u + 4u;
    char* buf = (char*)malloc(cap);
    if (!buf) return NULL;
    size_t pos = 0u;
    for (size_t i = 0u; i < max_chars; i++) {
        if (!usm_guest_ptr_valid(sp + (uint32_t)(i * 2u), 2u)) break;
        uint16_t wc = LD16(sp + (uint32_t)(i * 2u));
        if (wc == 0u) break;
        uint32_t cp = wc;
        if (wc >= 0xD800u && wc <= 0xDBFFu) {
            uint16_t lo = 0u;
            if (usm_guest_ptr_valid(sp + (uint32_t)((i + 1u) * 2u), 2u)) {
                lo = LD16(sp + (uint32_t)((i + 1u) * 2u));
            }
            if (lo >= 0xDC00u && lo <= 0xDFFFu) {
                cp = 0x10000u + (((uint32_t)wc - 0xD800u) << 10) + ((uint32_t)lo - 0xDC00u);
                i++;
            } else {
                cp = 0xFFFDu;
            }
        } else if (wc >= 0xDC00u && wc <= 0xDFFFu) {
            cp = 0xFFFDu;
        }
        unsigned char tmp[4];
        size_t n;
        if (cp < 0x80u) {
            tmp[0] = (unsigned char)cp; n = 1u;
        } else if (cp < 0x800u) {
            tmp[0] = (unsigned char)(0xC0u | (cp >> 6));
            tmp[1] = (unsigned char)(0x80u | (cp & 0x3Fu));
            n = 2u;
        } else if (cp < 0x10000u) {
            tmp[0] = (unsigned char)(0xE0u | (cp >> 12));
            tmp[1] = (unsigned char)(0x80u | ((cp >> 6) & 0x3Fu));
            tmp[2] = (unsigned char)(0x80u | (cp & 0x3Fu));
            n = 3u;
        } else {
            tmp[0] = (unsigned char)(0xF0u | (cp >> 18));
            tmp[1] = (unsigned char)(0x80u | ((cp >> 12) & 0x3Fu));
            tmp[2] = (unsigned char)(0x80u | ((cp >> 6) & 0x3Fu));
            tmp[3] = (unsigned char)(0x80u | (cp & 0x3Fu));
            n = 4u;
        }
        if (pos + n + 1u > cap) break;
        memcpy(buf + pos, tmp, n);
        pos += n;
    }
    buf[pos] = '\0';
    return buf;
}

/* Encode one UTF-16 code unit (or replacement) as UTF-8. Returns byte count. */
static size_t fmt_wide_char_to_utf8(uint16_t wc, char* out, size_t cap) {
    uint32_t cp = wc;
    if (wc >= 0xD800u && wc <= 0xDFFFu) cp = 0xFFFDu;
    unsigned char tmp[4];
    size_t n;
    if (cp < 0x80u) {
        tmp[0] = (unsigned char)cp; n = 1u;
    } else if (cp < 0x800u) {
        tmp[0] = (unsigned char)(0xC0u | (cp >> 6));
        tmp[1] = (unsigned char)(0x80u | (cp & 0x3Fu));
        n = 2u;
    } else {
        tmp[0] = (unsigned char)(0xE0u | (cp >> 12));
        tmp[1] = (unsigned char)(0x80u | ((cp >> 6) & 0x3Fu));
        tmp[2] = (unsigned char)(0x80u | (cp & 0x3Fu));
        n = 3u;
    }
    if (n + 1u > cap) n = cap ? cap - 1u : 0u;
    memcpy(out, tmp, n);
    if (cap) out[n] = '\0';
    return n;
}

static int guest_vsnprintf(char* out, size_t cap, const char* fmt, uint32_t va_guest) {
    FmtOut o;
    o.out = out;
    o.cap = out ? cap : 0u;
    o.pos = 0u;
    uint32_t cur = va_guest;
    const char* p = fmt ? fmt : "";

#define FMT_SPEC_PUT(ch) do { if (sk + 1u < sizeof(spec)) spec[sk++] = (char)(ch); } while (0)

    while (*p) {
        if (*p != '%') {
            fmt_out_ch(&o, *p++);
            continue;
        }
        if (p[1] == '%') {
            fmt_out_ch(&o, '%');
            p += 2;
            continue;
        }

        char spec[80];
        size_t sk = 0u;
        FMT_SPEC_PUT('%');
        p++;

        /* Flags */
        while (*p && strchr("-+ #0", *p)) {
            FMT_SPEC_PUT(*p);
            p++;
        }

        /* Width */
        int has_wstar = 0, wstar = 0;
        if (*p == '*') {
            has_wstar = 1;
            wstar = (int)LD32(cur);
            cur += 4u;
            FMT_SPEC_PUT('*');
            p++;
        } else {
            while (isdigit((unsigned char)*p)) {
                FMT_SPEC_PUT(*p);
                p++;
            }
        }

        /* Precision */
        int has_pstar = 0, pstar = 0;
        if (*p == '.') {
            FMT_SPEC_PUT('.');
            p++;
            if (*p == '*') {
                has_pstar = 1;
                pstar = (int)LD32(cur);
                cur += 4u;
                FMT_SPEC_PUT('*');
                p++;
            } else {
                while (isdigit((unsigned char)*p)) {
                    FMT_SPEC_PUT(*p);
                    p++;
                }
            }
        }

        /* Length modifiers */
        int is_64 = 0, is_short = 0, is_short2 = 0, is_long = 0, is_ldbl = 0, is_wide = 0;
        for (;;) {
            if (p[0] == 'I' && p[1] == '6' && p[2] == '4') { is_64 = 1; p += 3; }
            else if (p[0] == 'I' && p[1] == '3' && p[2] == '2') { p += 3; }
            else if (p[0] == 'l' && p[1] == 'l') { is_64 = 1; p += 2; }
            else if (p[0] == 'h' && p[1] == 'h') { is_short2 = 1; p += 2; }
            else if (p[0] == 'l') { is_long = 1; p++; }
            else if (p[0] == 'h') { is_short = 1; p++; }
            else if (p[0] == 'L') { is_ldbl = 1; p++; }
            else if (p[0] == 'w') { is_wide = 1; p++; }
            else if (p[0] == 'I') { p++; }
            else break;
        }

        char conv = *p;
        if (!conv) break;
        p++;
        if (is_64) {
            FMT_SPEC_PUT('l');
            FMT_SPEC_PUT('l');
        }
        FMT_SPEC_PUT(conv);

        int stars = (has_wstar ? 1 : 0) | (has_pstar ? 2 : 0);
        int w = has_wstar ? wstar : 0;
        int pr = has_pstar ? pstar : 0;
        (void)is_ldbl; /* MSVCR71 x86: long double is the 8-byte double representation. */

        if (conv == 'd' || conv == 'i') {
            long long v;
            if (is_64) {
                v = (long long)LD64(cur);
                cur += 8u;
            } else {
                int32_t v32 = (int32_t)LD32(cur);
                cur += 4u;
                if (is_short2)     v = (long long)(signed char)v32;
                else if (is_short) v = (long long)(short)v32;
                else               v = (long long)v32;
            }
            fmt_emit(&o, spec, stars, FMT_ARG_LL, w, pr, v, 0ull, 0.0, NULL);
        } else if (conv == 'u' || conv == 'x' || conv == 'X' || conv == 'o') {
            unsigned long long v;
            if (is_64) {
                v = (unsigned long long)LD64(cur);
                cur += 8u;
            } else {
                uint32_t v32 = LD32(cur);
                cur += 4u;
                if (is_short2)     v = (unsigned long long)(unsigned char)v32;
                else if (is_short) v = (unsigned long long)(unsigned short)v32;
                else               v = (unsigned long long)v32;
            }
            fmt_emit(&o, spec, stars, FMT_ARG_ULL, w, pr, 0, v, 0.0, NULL);
        } else if (conv == 'p') {
            uint32_t v = LD32(cur);
            cur += 4u;
            char pbuf[16];
            snprintf(pbuf, sizeof(pbuf), "%08X", (unsigned)v);
            fmt_out_mem(&o, pbuf, strlen(pbuf));
        } else if (conv == 'c' || conv == 'C') {
            uint32_t raw = LD32(cur);
            cur += 4u;
            if (conv == 'C' || is_long || is_wide) {
                char mb[8];
                fmt_wide_char_to_utf8((uint16_t)(raw & 0xFFFFu), mb, sizeof(mb));
                spec[sk - 1u] = 's';
                fmt_emit(&o, spec, stars, FMT_ARG_STR, w, pr, 0, 0, 0.0, mb);
            } else {
                fmt_emit(&o, spec, stars, FMT_ARG_CHR, w, pr, (long long)(raw & 0xFFu), 0, 0.0, NULL);
            }
        } else if (conv == 's' || conv == 'S') {
            uint32_t sp = LD32(cur);
            cur += 4u;
            int wstr = (conv == 'S' || is_long || is_wide);
            if (conv == 'S') spec[sk - 1u] = 's';
            const char* str = "(null)";
            char* owned = NULL;
            if (sp && usm_guest_ptr_valid(sp, 1u)) {
                if (wstr) {
                    int prec = (has_pstar && pstar >= 0) ? pstar : -1;
                    owned = fmt_wide_to_utf8(sp, prec);
                    if (owned) str = owned;
                } else {
                    str = (const char*)RC_H(sp);
                }
            }
            if (!wstr && !has_wstar && !has_pstar && strcmp(spec, "%s") == 0) {
                fmt_out_mem(&o, str, strlen(str));
            } else {
                fmt_emit(&o, spec, stars, FMT_ARG_STR, w, pr, 0, 0, 0.0, str);
            }
            if (owned) free(owned);
        } else if (conv == 'f' || conv == 'F' || conv == 'e' || conv == 'E' ||
                   conv == 'g' || conv == 'G') {
            double v = LDF64(cur);
            cur += 8u;
            fmt_emit(&o, spec, stars, FMT_ARG_DBL, w, pr, 0, 0, v, NULL);
        } else if (conv == 'n') {
            uint32_t np = LD32(cur);
            cur += 4u;
            uint32_t bytes = is_64 ? 8u : (is_short2 ? 1u : (is_short ? 2u : 4u));
            if (np && usm_guest_ptr_valid(np, bytes)) {
                if (bytes == 8u)      ST64(np, (uint64_t)o.pos);
                else if (bytes == 1u) ST8(np, (uint8_t)o.pos);
                else if (bytes == 2u) ST16(np, (uint16_t)o.pos);
                else                  ST32(np, (uint32_t)o.pos);
            }
        } else {
            fmt_out_ch(&o, conv);
        }
    }

#undef FMT_SPEC_PUT

    if (o.out && o.cap > 0u) {
        o.out[(o.pos < o.cap) ? o.pos : (o.cap - 1u)] = '\0';
    }
    return (int)o.pos;
}

static void crt_sprintf(Ctx* c) {
    uint32_t dst_g = ARG(0);
    uint32_t fmt_g = ARG(1);
    if (!dst_g || !fmt_g) { c->eax = 0xFFFFFFFFu; return; }
    char* dst = (char*)RC_H(dst_g);
    const char* fmt = (const char*)RC_H(fmt_g);
    int n = guest_vsnprintf(dst, 65536u, fmt, c->esp + 8u);
    c->eax = (uint32_t)n;
}

static void crt_snprintf(Ctx* c) {
    uint32_t dst_g = ARG(0);
    size_t cap = (size_t)ARG(1);
    uint32_t fmt_g = ARG(2);
    if (!fmt_g) { c->eax = 0xFFFFFFFFu; return; }
    char* dst = dst_g ? (char*)RC_H(dst_g) : NULL;
    const char* fmt = (const char*)RC_H(fmt_g);
    int n = guest_vsnprintf(dst, cap, fmt, c->esp + 12u);
    c->eax = (cap > 0u && (size_t)n >= cap) ? 0xFFFFFFFFu : (uint32_t)n;
}

static void crt_vsprintf(Ctx* c) {
    uint32_t dst_g = ARG(0);
    uint32_t fmt_g = ARG(1);
    if (!dst_g || !fmt_g) { c->eax = 0xFFFFFFFFu; return; }
    char* dst = (char*)RC_H(dst_g);
    const char* fmt = (const char*)RC_H(fmt_g);
    int n = guest_vsnprintf(dst, 65536u, fmt, ARG(2));
    c->eax = (uint32_t)n;
}

static void crt_vsnprintf(Ctx* c) {
    uint32_t dst_g = ARG(0);
    size_t cap = (size_t)ARG(1);
    uint32_t fmt_g = ARG(2);
    if (!fmt_g) { c->eax = 0xFFFFFFFFu; return; }
    char* dst = dst_g ? (char*)RC_H(dst_g) : NULL;
    const char* fmt = (const char*)RC_H(fmt_g);
    int n = guest_vsnprintf(dst, cap, fmt, ARG(3));
    c->eax = (cap > 0u && (size_t)n >= cap) ? 0xFFFFFFFFu : (uint32_t)n;
}

static void crt_printf(Ctx* c) {
    char buf[1024];
    int n = guest_vsnprintf(buf, sizeof(buf), (const char*)RC_H(ARG(0)), c->esp + 4u);
    rc_log("STDOUT: %s", buf);
    c->eax = (uint32_t)n;
}

/* Buffer a numeric conversion token from s, never reading more than `width` chars. */
static size_t sscanf_num_token(const char* s, int width, char* tok, size_t tokcap) {
    size_t lim = (width > 0) ? (size_t)width : (tokcap - 1u);
    if (lim > tokcap - 1u) lim = tokcap - 1u;
    size_t n = 0u;
    while (n < lim) {
        unsigned char ch = (unsigned char)s[n];
        if (ch == '\0' || isspace(ch)) break;
        if (!(isalnum(ch) || ch == '+' || ch == '-' || ch == '.' || ch == 'x' || ch == 'X')) break;
        tok[n++] = (char)ch;
    }
    tok[n] = '\0';
    return n;
}

static void crt_sscanf(Ctx* c) {
    uint32_t s_g   = ARG(0);
    uint32_t fmt_g = ARG(1);
    if (!s_g || !fmt_g) { c->eax = 0u; return; }
    const char* s_start = (const char*)RC_H(s_g);
    const char* s   = s_start;
    const char* fmt = (const char*)RC_H(fmt_g);
    uint32_t va = c->esp + 8u;
    int matched = 0;

    while (*fmt) {
        if (isspace((unsigned char)*fmt)) {
            while (isspace((unsigned char)*fmt)) fmt++;
            while (isspace((unsigned char)*s)) s++;
            continue;
        }
        if (*fmt != '%') {
            if (*s != *fmt) break;
            s++;
            fmt++;
            continue;
        }
        if (fmt[1] == '%') {
            if (*s != '%') break;
            s++;
            fmt += 2;
            continue;
        }
        fmt++;
        int suppress = 0;
        if (*fmt == '*') { suppress = 1; fmt++; }
        int width = 0;
        while (isdigit((unsigned char)*fmt)) {
            if (width < 100000000) width = width * 10 + (*fmt - '0');
            fmt++;
        }
        /* len: 0 default, 1 = h, 2 = hh, 3 = l, 4 = ll/I64, 5 = L */
        int len = 0;
        int is_wide = 0;
        for (;;) {
            if (fmt[0] == 'h' && fmt[1] == 'h') { len = 2; fmt += 2; }
            else if (fmt[0] == 'h') { len = 1; fmt++; }
            else if (fmt[0] == 'l' && fmt[1] == 'l') { len = 4; fmt += 2; }
            else if (fmt[0] == 'l') { len = 3; is_wide = 1; fmt++; }
            else if (fmt[0] == 'I' && fmt[1] == '6' && fmt[2] == '4') { len = 4; fmt += 3; }
            else if (fmt[0] == 'I' && fmt[1] == '3' && fmt[2] == '2') { fmt += 3; }
            else if (fmt[0] == 'L') { len = 5; fmt++; }
            else if (fmt[0] == 'w') { is_wide = 1; fmt++; }
            else if (fmt[0] == 'I') { fmt++; }
            else break;
        }
        char conv = *fmt;
        if (!conv) break;
        fmt++;
        if (conv != 'c' && conv != '[' && conv != 'n') {
            while (isspace((unsigned char)*s)) s++;
            if (*s == '\0') break;
        }

        if (conv == 'd' || conv == 'i' || conv == 'u' || conv == 'x' || conv == 'X' ||
            conv == 'o' || conv == 'p') {
            char tok[512];
            sscanf_num_token(s, width, tok, sizeof(tok));
            if (tok[0] == '\0') break;
            char* end = NULL;
            int base = (conv == 'x' || conv == 'X' || conv == 'p') ? 16
                     : (conv == 'o' ? 8 : (conv == 'i' ? 0 : 10));
            long long sv = 0;
            unsigned long long uv = 0;
            if (conv == 'd' || conv == 'i') {
                sv = strtoll(tok, &end, base);
                uv = (unsigned long long)sv;
            } else {
                uv = strtoull(tok, &end, base);
                sv = (long long)uv;
            }
            if (end == tok) break;
            s += (size_t)(end - tok);
            if (!suppress) {
                uint32_t dst = LD32(va); va += 4u;
                uint32_t bytes = (len == 4) ? 8u : (len == 2 ? 1u : (len == 1 ? 2u : 4u));
                if (!dst || !usm_check_guest_ptr(c, dst, bytes, "sscanf.dst")) break;
                if (conv == 'd' || conv == 'i') {
                    if (len == 4)      ST64(dst, (uint64_t)sv);
                    else if (len == 2) ST8(dst, (uint8_t)sv);
                    else if (len == 1) ST16(dst, (uint16_t)sv);
                    else               ST32(dst, (uint32_t)sv);
                } else {
                    if (len == 4)      ST64(dst, (uint64_t)uv);
                    else if (len == 2) ST8(dst, (uint8_t)uv);
                    else if (len == 1) ST16(dst, (uint16_t)uv);
                    else               ST32(dst, (uint32_t)uv);
                }
                matched++;
            }
        } else if (conv == 'f' || conv == 'F' || conv == 'g' || conv == 'G' ||
                   conv == 'e' || conv == 'E') {
            char tok[512];
            sscanf_num_token(s, width, tok, sizeof(tok));
            if (tok[0] == '\0') break;
            char* end = NULL;
            double v = strtod(tok, &end);
            if (end == tok) break;
            s += (size_t)(end - tok);
            if (!suppress) {
                uint32_t dst = LD32(va); va += 4u;
                int is_double = (len == 3 || len == 4 || len == 5);
                if (!dst || !usm_check_guest_ptr(c, dst, is_double ? 8u : 4u, "sscanf.float")) break;
                if (is_double) STF64(dst, v);
                else           STF32(dst, (float)v);
                matched++;
            }
        } else if (conv == 's' || conv == 'S') {
            if (conv == 'S') is_wide = 1;
            const char* start = s;
            size_t n = 0u;
            while (*s && !isspace((unsigned char)*s) && (width == 0 || n < (size_t)width)) {
                s++;
                n++;
            }
            if (n == 0u) break;
            if (!suppress) {
                uint32_t dst = LD32(va); va += 4u;
                uint64_t bytes = is_wide ? ((uint64_t)n + 1u) * 2u : ((uint64_t)n + 1u);
                if (!dst || bytes > 0xFFFFFFFFull || !usm_check_guest_ptr(c, dst, (uint32_t)bytes, "sscanf.s")) break;
                if (is_wide) {
                    for (size_t i = 0u; i < n; i++) ST16(dst + (uint32_t)(i * 2u), (uint16_t)(unsigned char)start[i]);
                    ST16(dst + (uint32_t)(n * 2u), 0u);
                } else {
                    for (size_t i = 0u; i < n; i++) ST8(dst + (uint32_t)i, (uint8_t)start[i]);
                    ST8(dst + (uint32_t)n, 0u);
                }
                matched++;
            }
        } else if (conv == 'c' || conv == 'C') {
            if (conv == 'C') is_wide = 1;
            size_t n = (width > 0) ? (size_t)width : 1u;
            if (strlen(s) < n) break;
            if (!suppress) {
                uint32_t dst = LD32(va); va += 4u;
                uint64_t bytes = is_wide ? ((uint64_t)n * 2u) : (uint64_t)n;
                if (!dst || bytes > 0xFFFFFFFFull || !usm_check_guest_ptr(c, dst, (uint32_t)bytes, "sscanf.c")) break;
                for (size_t i = 0u; i < n; i++) {
                    if (is_wide) ST16(dst + (uint32_t)(i * 2u), (uint16_t)(unsigned char)s[i]);
                    else         ST8(dst + (uint32_t)i, (uint8_t)s[i]);
                }
                matched++;
            }
            s += n;
        } else if (conv == '[') {
            unsigned char set[256];
            memset(set, 0, sizeof(set));
            int invert = 0;
            if (*fmt == '^') { invert = 1; fmt++; }
            if (*fmt == ']') { set[(unsigned char)']'] = 1; fmt++; }
            while (*fmt && *fmt != ']') {
                unsigned char lo = (unsigned char)*fmt;
                if (fmt[1] == '-' && fmt[2] && fmt[2] != ']') {
                    unsigned char hi = (unsigned char)fmt[2];
                    for (int ch = (int)lo; ch <= (int)hi; ch++) set[ch] = 1;
                    fmt += 3;
                } else {
                    set[lo] = 1;
                    fmt++;
                }
            }
            if (*fmt == ']') fmt++;
            const char* start = s;
            size_t n = 0u;
            while (*s && (width == 0 || n < (size_t)width) &&
                   (((set[(unsigned char)*s] != 0) ? 1 : 0) != invert)) {
                s++;
                n++;
            }
            if (n == 0u) break;
            if (!suppress) {
                uint32_t dst = LD32(va); va += 4u;
                uint64_t bytes = is_wide ? ((uint64_t)n + 1u) * 2u : ((uint64_t)n + 1u);
                if (!dst || bytes > 0xFFFFFFFFull || !usm_check_guest_ptr(c, dst, (uint32_t)bytes, "sscanf.set")) break;
                if (is_wide) {
                    for (size_t i = 0u; i < n; i++) ST16(dst + (uint32_t)(i * 2u), (uint16_t)(unsigned char)start[i]);
                    ST16(dst + (uint32_t)(n * 2u), 0u);
                } else {
                    for (size_t i = 0u; i < n; i++) ST8(dst + (uint32_t)i, (uint8_t)start[i]);
                    ST8(dst + (uint32_t)n, 0u);
                }
                matched++;
            }
        } else if (conv == 'n') {
            if (!suppress) {
                uint32_t dst = LD32(va); va += 4u;
                uint32_t bytes = (len == 4) ? 8u : (len == 2 ? 1u : (len == 1 ? 2u : 4u));
                uint32_t used = (uint32_t)(s - s_start);
                if (!dst || !usm_check_guest_ptr(c, dst, bytes, "sscanf.n")) break;
                if (bytes == 8u)      ST64(dst, (uint64_t)used);
                else if (bytes == 1u) ST8(dst, (uint8_t)used);
                else if (bytes == 2u) ST16(dst, (uint16_t)used);
                else                  ST32(dst, used);
            }
        } else {
            break;
        }
    }
    c->eax = (uint32_t)matched;
}

/* ============================================================================
 * 6. Guest Stdio FILE* over LV2 sysLv2Fs* (Loose File Loader Aware)
 * ============================================================================ */

#define CRT_MAX_FILES 64
#define CRT_FILE_RBUF 4096u

typedef struct CrtFileSlot {
    int      in_use;
    int      lock_ok;
    uint32_t gen;
    sys_mutex_t lock;
    s32      fd;
    uint32_t guest_file_addr;
    int      eof;
    int      err;
    int      unget_ch;
    uint32_t rpos;
    uint32_t rlen;
    uint8_t  rbuf[CRT_FILE_RBUF];
} CrtFileSlot;

static CrtFileSlot g_crt_files[CRT_MAX_FILES];
static sys_mutex_t g_crt_file_mutex;
static int         g_crt_file_ready = 0;

static void crt_files_init(void) {
    if (g_crt_file_ready) return;
    sys_mutex_attr_t attr;
    sysMutexAttrInitialize(attr);
    sysMutexCreate(&g_crt_file_mutex, &attr);
    memset(g_crt_files, 0, sizeof(g_crt_files));
    for (int i = 0; i < CRT_MAX_FILES; i++) {
        g_crt_files[i].fd = -1;
        g_crt_files[i].lock_ok = 0; /* created lazily per open file (bounded LV2 sync objects) */
    }
    g_crt_file_ready = 1;
}

static CrtFileSlot* crt_find_file(uint32_t gf) {
    if (!g_crt_file_ready || !gf) return NULL;
    for (int i = 0; i < CRT_MAX_FILES; i++) {
        if (g_crt_files[i].in_use && g_crt_files[i].guest_file_addr == gf) {
            return &g_crt_files[i];
        }
    }
    return NULL;
}

/* WIN12: g_crt_file_mutex only protects the slot table lookup. Each slot has its own
 * mutex which is held across its blocking I/O, so operations on different files run
 * concurrently. Lock order is always g_crt_file_mutex -> slot->lock. */
static CrtFileSlot* crt_file_acquire(uint32_t gf) {
    if (!g_crt_file_ready) return NULL;
    sysMutexLock(g_crt_file_mutex, 0);
    CrtFileSlot* f = crt_find_file(gf);
    if (f) sysMutexLock(f->lock, 0);
    sysMutexUnlock(g_crt_file_mutex);
    return f;
}

static void crt_rbuf_discard(CrtFileSlot* f) {
    f->rpos = 0u;
    f->rlen = 0u;
}

/* Before writing to a read/write stream, undo the kernel read-ahead so the write lands at
 * the logical stream offset. Called with the slot mutex held. */
static int crt_rbuf_flush_for_write(CrtFileSlot* f) {
    f->unget_ch = -1;
    if (f->rlen > f->rpos) {
        u64 pos = 0;
        uint64_t back = (uint64_t)(f->rlen - f->rpos);
        s32 rc = sysLv2FsLSeek64(f->fd, (u64)(-(int64_t)back), SEEK_CUR, &pos);
        crt_rbuf_discard(f);
        if (rc != 0) return -1;
    }
    crt_rbuf_discard(f);
    return 0;
}

/* Returns 1 if buffered data is available, 0 at EOF, -1 on read error. */
static int crt_slot_refill(CrtFileSlot* f) {
    u64 n = 0;
    crt_rbuf_discard(f);
    s32 rc = sysLv2FsRead(f->fd, f->rbuf, CRT_FILE_RBUF, &n);
    if (rc != 0) {
        f->err = 1;
        return -1;
    }
    if (n == 0u) {
        f->eof = 1;
        return 0;
    }
    f->rlen = (uint32_t)n;
    return 1;
}

/* Returns a byte 0..255, -1 on EOF, -2 on error. */
static int crt_slot_getc(CrtFileSlot* f) {
    if (f->unget_ch >= 0) {
        int ch = f->unget_ch;
        f->unget_ch = -1;
        return ch;
    }
    if (f->rpos >= f->rlen) {
        int r = crt_slot_refill(f);
        if (r == 0) return -1;
        if (r < 0) return -2;
    }
    return (int)f->rbuf[f->rpos++];
}

static uint64_t crt_slot_write_all(CrtFileSlot* f, const uint8_t* src, uint64_t n) {
    uint64_t total = 0u;
    while (total < n) {
        u64 w = 0;
        if (sysLv2FsWrite(f->fd, src + total, n - total, &w) != 0 || w == 0u) {
            f->err = 1;
            break;
        }
        total += w;
    }
    return total;
}

static void crt_fopen(Ctx* c) {
    crt_files_init();
    const char* path = (const char*)RC_H(ARG(0));
    const char* mode = (const char*)RC_H(ARG(1));
    if (!path || !mode) { c->eax = 0u; return; }

    int for_write = (strchr(mode, 'w') || strchr(mode, 'a') || strchr(mode, '+'));
    s32 oflags = SYS_O_RDONLY;
    if (mode[0] == 'r') {
        oflags = strchr(mode, '+') ? SYS_O_RDWR : SYS_O_RDONLY;
    } else if (mode[0] == 'w') {
        oflags = (strchr(mode, '+') ? SYS_O_RDWR : SYS_O_WRONLY) | SYS_O_CREAT | SYS_O_TRUNC;
    } else if (mode[0] == 'a') {
        oflags = (strchr(mode, '+') ? SYS_O_RDWR : SYS_O_WRONLY) | SYS_O_CREAT | SYS_O_APPEND;
    }

    char ps3_path[512];
    fs_resolve_ps3_path(path, for_write, ps3_path, sizeof(ps3_path));

    s32 fd = -1;
    if (sysLv2FsOpen(ps3_path, oflags, &fd, 0666, NULL, 0) != 0 || fd < 0) {
        crt_set_errno_int(CRT_ENOENT);
        c->eax = 0u;
        return;
    }

    sysMutexLock(g_crt_file_mutex, 0);
    int slot = -1;
    for (int i = 0; i < CRT_MAX_FILES; i++) {
        if (!g_crt_files[i].in_use) { slot = i; break; }
    }
    if (slot < 0) {
        sysMutexUnlock(g_crt_file_mutex);
        sysLv2FsClose(fd);
        c->eax = 0u;
        return;
    }
    uint32_t gf = win32_arena_calloc(1u, 32u);
    if (!gf) {
        sysMutexUnlock(g_crt_file_mutex);
        sysLv2FsClose(fd);
        crt_set_errno_int(CRT_ENOMEM);
        c->eax = 0u;
        return;
    }
    CrtFileSlot* fs = &g_crt_files[slot];
    sys_mutex_attr_t sattr;
    sysMutexAttrInitialize(sattr);
    if (sysMutexCreate(&fs->lock, &sattr) != 0) {
        sysMutexUnlock(g_crt_file_mutex);
        sysLv2FsClose(fd);
        win32_arena_free(gf);
        crt_set_errno_int(CRT_ENOMEM);
        c->eax = 0u;
        return;
    }
    fs->lock_ok = 1;
    fs->gen++;
    fs->in_use          = 1;
    fs->fd              = fd;
    fs->guest_file_addr = gf;
    fs->eof             = 0;
    fs->err             = 0;
    fs->unget_ch        = -1;
    crt_rbuf_discard(fs);
    sysMutexUnlock(g_crt_file_mutex);
    c->eax = gf;
}

static void crt_fclose(Ctx* c) {
    uint32_t gf = ARG(0);
    if (!g_crt_file_ready) { c->eax = 0xFFFFFFFFu; return; }
    sysMutexLock(g_crt_file_mutex, 0);
    CrtFileSlot* f = crt_find_file(gf);
    if (!f) {
        sysMutexUnlock(g_crt_file_mutex);
        crt_set_errno_int(CRT_EBADF);
        c->eax = 0xFFFFFFFFu;
        return;
    }
    /* Wait for any in-flight operation on this slot (its lock is never taken while
     * holding f->lock in the reverse order). */
    sysMutexLock(f->lock, 0);
    s32 rc = sysLv2FsClose(f->fd);
    f->fd = -1;
    f->in_use = 0;
    f->guest_file_addr = 0u;
    f->gen++;
    crt_rbuf_discard(f);
    sysMutexUnlock(f->lock);
    sysMutexDestroy(f->lock);
    f->lock_ok = 0;
    sysMutexUnlock(g_crt_file_mutex);
    win32_arena_free(gf);
    if (rc != 0) { crt_set_errno_int(CRT_EIO); c->eax = 0xFFFFFFFFu; return; }
    c->eax = 0u;
}

static void crt_fread(Ctx* c) {
    uint32_t dst_g = ARG(0), sz = ARG(1), cnt = ARG(2), gf = ARG(3);
    if (!g_crt_file_ready || sz == 0u || cnt == 0u) { c->eax = 0u; return; }
    uint64_t want = (uint64_t)sz * (uint64_t)cnt;
    if (want > 0xFFFFFFFFull || !usm_guest_ptr_valid(dst_g, (uint32_t)want)) {
        crt_set_errno_int(CRT_EINVAL);
        c->eax = 0u;
        return;
    }

    CrtFileSlot* f = crt_file_acquire(gf);
    if (!f) {
        crt_set_errno_int(CRT_EBADF);
        c->eax = 0u;
        return;
    }

    uint8_t* dst = (uint8_t*)RC_H(dst_g);
    uint64_t got = 0u;
    if (f->unget_ch >= 0 && want > 0u) {
        dst[got++] = (uint8_t)f->unget_ch;
        f->unget_ch = -1;
    }
    while (got < want) {
        uint32_t avail = f->rlen - f->rpos;
        if (avail > 0u) {
            uint64_t take = want - got;
            if (take > (uint64_t)avail) take = (uint64_t)avail;
            memcpy(dst + got, f->rbuf + f->rpos, (size_t)take);
            f->rpos += (uint32_t)take;
            got += take;
            continue;
        }
        uint64_t rem = want - got;
        if (rem >= (uint64_t)CRT_FILE_RBUF) {
            u64 n = 0;
            if (sysLv2FsRead(f->fd, dst + got, rem, &n) != 0) {
                f->err = 1;
                crt_set_errno_int(CRT_EIO);
                break;
            }
            if (n == 0u) {
                f->eof = 1;
                break;
            }
            got += n;
        } else {
            int r = crt_slot_refill(f);
            if (r < 0) { crt_set_errno_int(CRT_EIO); break; }
            if (r == 0) break;
        }
    }
    sysMutexUnlock(f->lock);
    c->eax = (uint32_t)(got / sz);
}

static void crt_fwrite(Ctx* c) {
    uint32_t src_g = ARG(0), sz = ARG(1), cnt = ARG(2), gf = ARG(3);
    if (gf == g_crt_iob + 32u || gf == g_crt_iob + 64u) {
        c->eax = cnt;
        return;
    }
    if (!g_crt_file_ready || sz == 0u || cnt == 0u) { c->eax = 0u; return; }
    uint64_t want = (uint64_t)sz * (uint64_t)cnt;
    if (want > 0xFFFFFFFFull || !usm_guest_ptr_valid(src_g, (uint32_t)want)) {
        crt_set_errno_int(CRT_EINVAL);
        c->eax = 0u;
        return;
    }

    CrtFileSlot* f = crt_file_acquire(gf);
    if (!f) {
        crt_set_errno_int(CRT_EBADF);
        c->eax = 0u;
        return;
    }
    const uint8_t* src = (const uint8_t*)RC_H(src_g);
    uint64_t put = 0u;
    if (crt_rbuf_flush_for_write(f) != 0) {
        f->err = 1;
    } else {
        put = crt_slot_write_all(f, src, want);
    }
    if (put > 0u) f->eof = 0;
    int failed = (put < want);
    sysMutexUnlock(f->lock);
    if (failed) crt_set_errno_int(CRT_EIO);
    c->eax = (uint32_t)(put / sz);
}

static void crt_fseek(Ctx* c) {
    if (!g_crt_file_ready) { c->eax = 0xFFFFFFFFu; return; }
    int32_t off = (int32_t)ARG(1);
    int origin  = (int)ARG(2);
    CrtFileSlot* f = crt_file_acquire(ARG(0));
    if (!f) {
        crt_set_errno_int(CRT_EBADF);
        c->eax = 0xFFFFFFFFu;
        return;
    }
    s32 w = (origin == 1) ? SEEK_CUR : (origin == 2 ? SEEK_END : SEEK_SET);
    u64 pos = 0;
    /* Rewind read-ahead to the logical stream position before the relative/absolute
     * seek, otherwise SEEK_CUR would jump ahead by the buffered bytes. */
    if (f->rlen > f->rpos) {
        u64 back_pos = 0;
        uint64_t back = (uint64_t)(f->rlen - f->rpos);
        if (sysLv2FsLSeek64(f->fd, (u64)(-(int64_t)back), SEEK_CUR, &back_pos) != 0) {
            crt_rbuf_discard(f);
            crt_set_errno_int(CRT_EIO);
            sysMutexUnlock(f->lock);
            c->eax = 0xFFFFFFFFu;
            return;
        }
    }
    f->unget_ch = -1;
    f->eof = 0;
    crt_rbuf_discard(f);
    uint32_t res = (sysLv2FsLSeek64(f->fd, (u64)(int64_t)off, w, &pos) == 0) ? 0u : 0xFFFFFFFFu;
    if (res != 0u) crt_set_errno_int(CRT_EINVAL);
    sysMutexUnlock(f->lock);
    c->eax = res;
}

static void crt_ftell(Ctx* c) {
    if (!g_crt_file_ready) { c->eax = 0xFFFFFFFFu; return; }
    CrtFileSlot* f = crt_file_acquire(ARG(0));
    if (!f) {
        crt_set_errno_int(CRT_EBADF);
        c->eax = 0xFFFFFFFFu;
        return;
    }
    u64 pos = 0;
    if (sysLv2FsLSeek64(f->fd, 0, SEEK_CUR, &pos) != 0) {
        crt_set_errno_int(CRT_EIO);
        sysMutexUnlock(f->lock);
        c->eax = 0xFFFFFFFFu;
        return;
    }
    /* Subtract read-ahead that has not been consumed by the logical stream yet. */
    uint64_t unread = (uint64_t)(f->rlen - f->rpos);
    if (unread > pos) pos = 0;
    else pos -= unread;
    if (f->unget_ch >= 0 && pos > 0u) pos--;
    sysMutexUnlock(f->lock);
    c->eax = (uint32_t)pos;
}

static void crt_feof(Ctx* c) {
    if (!g_crt_file_ready) { c->eax = 1u; return; }
    CrtFileSlot* f = crt_file_acquire(ARG(0));
    uint32_t res = f ? (uint32_t)f->eof : 1u;
    if (f) sysMutexUnlock(f->lock);
    c->eax = res;
}

static void crt_ferror(Ctx* c) {
    if (!g_crt_file_ready) { c->eax = 0u; return; }
    CrtFileSlot* f = crt_file_acquire(ARG(0));
    uint32_t res = f ? (uint32_t)f->err : 0u;
    if (f) sysMutexUnlock(f->lock);
    c->eax = res;
}

static void crt_fflush(Ctx* c) {
    s32 rc = 0;
    if (g_crt_file_ready) {
        CrtFileSlot* f = crt_file_acquire(ARG(0));
        if (f) {
            rc = sysLv2FsFsync(f->fd);
            if (rc != 0) f->err = 1;
            sysMutexUnlock(f->lock);
        }
    }
    if (rc != 0) {
        crt_set_errno_int(CRT_EIO);
        c->eax = 0xFFFFFFFFu;
    } else {
        c->eax = 0u;
    }
}

static void crt_fgetc(Ctx* c) {
    if (!g_crt_file_ready) { c->eax = 0xFFFFFFFFu; return; }
    CrtFileSlot* f = crt_file_acquire(ARG(0));
    if (!f) {
        crt_set_errno_int(CRT_EBADF);
        c->eax = 0xFFFFFFFFu;
        return;
    }
    int ch = crt_slot_getc(f);
    sysMutexUnlock(f->lock);
    if (ch == -2) {
        crt_set_errno_int(CRT_EIO);
        c->eax = 0xFFFFFFFFu;
    } else if (ch < 0) {
        c->eax = 0xFFFFFFFFu;
    } else {
        c->eax = (uint32_t)ch;
    }
}

static void crt_ungetc(Ctx* c) {
    if (!g_crt_file_ready) { c->eax = 0xFFFFFFFFu; return; }
    int ch = (int)ARG(0);
    CrtFileSlot* f = crt_file_acquire(ARG(1));
    if (!f || ch < 0) {
        if (f) sysMutexUnlock(f->lock);
        c->eax = 0xFFFFFFFFu;
        return;
    }
    f->unget_ch = ch & 0xFF;
    f->eof = 0;
    uint32_t res = (uint32_t)f->unget_ch;
    sysMutexUnlock(f->lock);
    c->eax = res;
}

static void crt_fgets(Ctx* c) {
    if (!g_crt_file_ready) { c->eax = 0u; return; }
    uint32_t dst = ARG(0);
    int32_t  cap = (int32_t)ARG(1);
    if (!dst || cap <= 0 || !usm_guest_ptr_valid(dst, (uint32_t)cap)) {
        c->eax = 0u;
        return;
    }
    CrtFileSlot* f = crt_file_acquire(ARG(2));
    if (!f) {
        crt_set_errno_int(CRT_EBADF);
        c->eax = 0u;
        return;
    }
    int32_t i = 0;
    int io_err = 0;
    while (i + 1 < cap) {
        int ch = crt_slot_getc(f);
        if (ch < 0) {
            if (ch == -2) io_err = 1;
            break;
        }
        ST8(dst + (uint32_t)i, (uint8_t)ch);
        i++;
        if (ch == '\n') break;
    }
    if (i == 0) {
        sysMutexUnlock(f->lock);
        if (io_err) crt_set_errno_int(CRT_EIO);
        c->eax = 0u;
        return;
    }
    ST8(dst + (uint32_t)i, 0u);
    sysMutexUnlock(f->lock);
    if (io_err) crt_set_errno_int(CRT_EIO);
    c->eax = dst;
}

static void crt_fprintf(Ctx* c) {
    uint32_t gf = ARG(0);
    char buf[1024];
    int n = guest_vsnprintf(buf, sizeof(buf), (const char*)RC_H(ARG(1)), c->esp + 8u);
    if (gf == g_crt_iob + 32u || gf == g_crt_iob + 64u) {
        rc_log("STDERR: %s", buf);
        c->eax = (uint32_t)n;
        return;
    }
    if (g_crt_file_ready && n > 0) {
        CrtFileSlot* f = crt_file_acquire(gf);
        if (f) {
            /* guest_vsnprintf returns the untruncated length; never write
             * more bytes than the 1024-byte stack buffer actually holds. */
            size_t nw = ((size_t)n < sizeof(buf)) ? (size_t)n : (sizeof(buf) - 1u);
            uint64_t w = 0u;
            if (crt_rbuf_flush_for_write(f) != 0) f->err = 1;
            else w = crt_slot_write_all(f, (const uint8_t*)buf, (uint64_t)nw);
            if (w > 0u) f->eof = 0;
            sysMutexUnlock(f->lock);
        }
    }
    c->eax = (uint32_t)n;
}

static void crt_access(Ctx* c) {
    char ps3_path[512];
    int exists = fs_resolve_ps3_path((const char*)RC_H(ARG(0)), 0, ps3_path, sizeof(ps3_path));
    if (!exists) crt_set_errno_int(CRT_ENOENT);
    c->eax = exists ? 0u : 0xFFFFFFFFu;
}

/* ============================================================================
 * 7. x87 / MSVCR71 Math Helpers (64-bit IEEE-754 double, zero 128-bit long double)
 * ============================================================================ */

static void crt_ftol(Ctx* c) {
    double v = ST(0);
    FPOP();
    int64_t r = (v >= -0x1p63 && v < 0x1p63) ? (int64_t)trunc(v) : (int64_t)0x8000000000000000ull;
    c->eax = (uint32_t)(uint64_t)r;
    c->edx = (uint32_t)((uint64_t)r >> 32);
}

static void crt_CIpow(Ctx* c)   { double e = ST(0); FPOP(); ST(0) = pow(ST(0), e); }
static void crt_CIfmod(Ctx* c)  { double b = ST(0); FPOP(); ST(0) = fmod(ST(0), b); }
static void crt_CIatan2(Ctx* c) { double x = ST(0); FPOP(); ST(0) = atan2(ST(0), x); }
static void crt_CIsqrt(Ctx* c)  { ST(0) = sqrt(ST(0)); }
static void crt_CIsin(Ctx* c)   { ST(0) = sin(ST(0)); }
static void crt_CIcos(Ctx* c)   { ST(0) = cos(ST(0)); }
static void crt_CItan(Ctx* c)   { ST(0) = tan(ST(0)); }
static void crt_CIasin(Ctx* c)  { ST(0) = asin(ST(0)); }
static void crt_CIacos(Ctx* c)  { ST(0) = acos(ST(0)); }
static void crt_CIatan(Ctx* c)  { ST(0) = atan(ST(0)); }
static void crt_CIexp(Ctx* c)   { ST(0) = exp(ST(0)); }
static void crt_CIlog(Ctx* c)   { ST(0) = log(ST(0)); }
static void crt_CIlog10(Ctx* c) { ST(0) = log10(ST(0)); }

static void crt_sin(Ctx* c)   { FPUSH(sin(LDF64(c->esp))); }
static void crt_cos(Ctx* c)   { FPUSH(cos(LDF64(c->esp))); }
static void crt_tan(Ctx* c)   { FPUSH(tan(LDF64(c->esp))); }
static void crt_asin(Ctx* c)  { FPUSH(asin(LDF64(c->esp))); }
static void crt_acos(Ctx* c)  { FPUSH(acos(LDF64(c->esp))); }
static void crt_atan(Ctx* c)  { FPUSH(atan(LDF64(c->esp))); }
static void crt_atan2(Ctx* c) { FPUSH(atan2(LDF64(c->esp), LDF64(c->esp + 8u))); }
static void crt_sqrt(Ctx* c)  { FPUSH(sqrt(LDF64(c->esp))); }
static void crt_pow(Ctx* c)   { FPUSH(pow(LDF64(c->esp), LDF64(c->esp + 8u))); }
static void crt_exp(Ctx* c)   { FPUSH(exp(LDF64(c->esp))); }
static void crt_log(Ctx* c)   { FPUSH(log(LDF64(c->esp))); }
static void crt_log10(Ctx* c) { FPUSH(log10(LDF64(c->esp))); }
static void crt_fmod(Ctx* c)  { FPUSH(fmod(LDF64(c->esp), LDF64(c->esp + 8u))); }
static void crt_floor(Ctx* c) { FPUSH(floor(LDF64(c->esp))); }
static void crt_ceil(Ctx* c) {
    double x = LDF64(c->esp);
    if (x > -4503599627370496.0 && x < 4503599627370496.0) {
        int64_t ix = (int64_t)x;
        double d = (double)ix;
        FPUSH((x > d) ? (d + 1.0) : d);
    } else {
        FPUSH(ceil(x));
    }
}
static void crt_fabs(Ctx* c)  { FPUSH(fabs(LDF64(c->esp))); }

/* ============================================================================
 * 8. MSVC Runtime Init, Time, Process & Registration
 * ============================================================================ */

static void crt_initterm(Ctx* c) {
    uint32_t p = ARG(0), end = ARG(1);
    for (; p < end; p += 4u) {
        uint32_t fn = LD32(p);
        if (fn != 0u) {
            win32_guest_call(fn, 0, NULL);
        }
    }
}

static void crt_atexit(Ctx* c)   { c->eax = 0u; }
static void crt_onexit(Ctx* c)   { c->eax = ARG(0); }
static void crt_errno(Ctx* c)    { crt_init_data_vars(); c->eax = crt_errno_cell(); }
static void crt_p_fmode(Ctx* c)  { crt_init_data_vars(); c->eax = g_crt_fmode; }
static void crt_p_commode(Ctx* c){ crt_init_data_vars(); c->eax = g_crt_commode; }
static void crt_set_fmode(Ctx* c) {
    crt_init_data_vars();
    uint32_t mode = ARG(0);
    if (mode == 0x4000u || mode == 0x8000u || mode == 0x10000u || mode == 0x20000u || mode == 0x40000u) {
        ST32(g_crt_fmode, mode);
        c->eax = 0u;
    } else {
        c->eax = CRT_EINVAL;
    }
}
static void crt_get_fmode(Ctx* c) {
    crt_init_data_vars();
    uint32_t out = ARG(0);
    if (out) ST32(out, LD32(g_crt_fmode));
    c->eax = out ? 0u : CRT_EINVAL;
}
static void crt_set_commode(Ctx* c) {
    crt_init_data_vars();
    ST32(g_crt_commode, ARG(0));
    c->eax = 0u;
}
static void crt_controlfp(Ctx* c){ c->eax = c->fcw; }
static void crt_purecall(Ctx* c) { rc_trap(c, 0u, "_purecall invoked"); }
static void crt_abort(Ctx* c)    { rc_trap(c, 0u, "CRT abort()"); }

static void crt_exit(Ctx* c) {
    uint32_t code = ARG(0);
    rc_log("crt: exit(%u)\n", code);
    if (code != 0u) {
        telemetry_dump_snapshot("/dev_hdd0/tmp/usm_crash.txt", "crt exit nonzero");
    }
    telemetry_shutdown();
    sysProcessExit((int)code);
}

static void crt_time(Ctx* c) {
    uint32_t t = (uint32_t)time(NULL);
    uint32_t p = ARG(0);
    if (p) ST32(p, t);
    c->eax = t;
}

static void crt_clock(Ctx* c) {
    uint64_t tb;
    __asm__ volatile("mftb %0" : "=r"(tb));
    c->eax = (uint32_t)(tb / 79800ull);
}

static void crt_noop_zero(Ctx* c) { c->eax = 0u; }
static void crt_noop_one(Ctx* c)  { c->eax = 1u; }
static void crt_this_ret(Ctx* c)  { c->eax = c->ecx; }

static void crt_getmainargs(Ctx* c) {
    uint32_t argc_p = ARG(0);
    uint32_t argv_p = ARG(1);
    uint32_t envp_p = ARG(2);

    uint32_t exe_str = win32_perm_alloc(32u);
    const char* exe  = "C:\\USM\\USM.exe";
    for (uint32_t i = 0; exe[i]; i++) ST8(exe_str + i, (uint8_t)exe[i]);

    uint32_t argv_g = win32_perm_alloc(8u);
    ST32(argv_g + 0u, exe_str);
    ST32(argv_g + 4u, 0u);

    uint32_t envp_g = win32_perm_alloc(4u);
    ST32(envp_g + 0u, 0u);

    if (argc_p) ST32(argc_p, 1u);
    if (argv_p) ST32(argv_p, argv_g);
    if (envp_p) ST32(envp_p, envp_g);
    c->eax = 0u;
}

static void crt_isalpha(Ctx* c) {
    unsigned char ch = (unsigned char)ARG(0);
    unsigned char l = (unsigned char)(ch | 0x20u);
    c->eax = (l >= 'a' && l <= 'z') ? 1u : 0u;
}
static void crt_isdigit(Ctx* c) {
    unsigned char ch = (unsigned char)ARG(0);
    c->eax = (ch >= '0' && ch <= '9') ? 1u : 0u;
}
static void crt_isspace(Ctx* c) {
    unsigned char ch = (unsigned char)ARG(0);
    c->eax = (ch == ' ' || (ch >= '\t' && ch <= '\r')) ? 1u : 0u;
}
static void crt_isalnum(Ctx* c) {
    unsigned char ch = (unsigned char)ARG(0);
    unsigned char l = (unsigned char)(ch | 0x20u);
    c->eax = ((l >= 'a' && l <= 'z') || (ch >= '0' && ch <= '9')) ? 1u : 0u;
}
static void crt_isxdigit(Ctx* c) {
    unsigned char ch = (unsigned char)ARG(0);
    unsigned char l = (unsigned char)(ch | 0x20u);
    c->eax = ((ch >= '0' && ch <= '9') || (l >= 'a' && l <= 'f')) ? 1u : 0u;
}
static void crt_isupper(Ctx* c) {
    unsigned char ch = (unsigned char)ARG(0);
    c->eax = (ch >= 'A' && ch <= 'Z') ? 1u : 0u;
}
static void crt_islower(Ctx* c) {
    unsigned char ch = (unsigned char)ARG(0);
    c->eax = (ch >= 'a' && ch <= 'z') ? 1u : 0u;
}
static void crt_isprint(Ctx* c) {
    unsigned char ch = (unsigned char)ARG(0);
    c->eax = (ch >= 0x20u && ch <= 0x7Eu) ? 1u : 0u;
}
static void crt_tolower(Ctx* c) {
    unsigned char ch = (unsigned char)ARG(0);
    c->eax = (uint32_t)((ch >= 'A' && ch <= 'Z') ? (ch + 32u) : ch);
}
static void crt_toupper(Ctx* c) {
    unsigned char ch = (unsigned char)ARG(0);
    c->eax = (uint32_t)((ch >= 'a' && ch <= 'z') ? (ch - 32u) : ch);
}
static void crt_ismbblead(Ctx* c)  { (void)c; c->eax = 0u; }

static void crt_ldexp(Ctx* c) {
    double x = LDF64(c->esp);
    int exp_v = (int)LD32(c->esp + 8u);
    FPUSH(ldexp(x, exp_v));
}

static void crt_frexp(Ctx* c) {
    double x = LDF64(c->esp);
    uint32_t exp_p = LD32(c->esp + 8u);
    int e = 0;
    double r = frexp(x, &e);
    if (exp_p) ST32(exp_p, (uint32_t)e);
    FPUSH(r);
}

static void crt_finite(Ctx* c) {
    double x = LDF64(c->esp);
    c->eax = isfinite(x) ? 1u : 0u;
}

static void crt_modf(Ctx* c) {
    double x = LDF64(c->esp);
    uint32_t ip_g = LD32(c->esp + 8u);
    double ip = 0.0;
    double frac = modf(x, &ip);
    if (ip_g) STF64(ip_g, ip);
    FPUSH(frac);
}

static void crt_fputs(Ctx* c) {
    const char* s = (const char*)RC_H(ARG(0));
    uint32_t gf   = ARG(1);
    if (!s) { c->eax = 0xFFFFFFFFu; return; }
    if (gf == g_crt_iob + 32u || gf == g_crt_iob + 64u) {
        rc_log("STDERR: %s", s);
        c->eax = 0u;
        return;
    }
    if (g_crt_file_ready) {
        CrtFileSlot* f = crt_file_acquire(gf);
        if (f) {
            size_t len = strlen(s);
            uint64_t w = 0u;
            if (crt_rbuf_flush_for_write(f) != 0) f->err = 1;
            else w = crt_slot_write_all(f, (const uint8_t*)s, (uint64_t)len);
            if (w > 0u) f->eof = 0;
            sysMutexUnlock(f->lock);
            if (w != (uint64_t)len) {
                crt_set_errno_int(CRT_EIO);
                c->eax = 0xFFFFFFFFu;
                return;
            }
        }
    }
    c->eax = 0u;
}

static void crt_vfprintf(Ctx* c) {
    uint32_t gf = ARG(0);
    const char* fmt = (const char*)RC_H(ARG(1));
    uint32_t va = ARG(2);
    char buf[1024];
    int n = guest_vsnprintf(buf, sizeof(buf), fmt ? fmt : "", va);
    if (gf == g_crt_iob + 32u || gf == g_crt_iob + 64u) {
        rc_log("STDERR: %s", buf);
    } else if (g_crt_file_ready && n > 0) {
        CrtFileSlot* f = crt_file_acquire(gf);
        if (f) {
            size_t nw = ((size_t)n < sizeof(buf)) ? (size_t)n : (sizeof(buf) - 1u);
            uint64_t w = 0u;
            if (crt_rbuf_flush_for_write(f) != 0) f->err = 1;
            else w = crt_slot_write_all(f, (const uint8_t*)buf, (uint64_t)nw);
            if (w > 0u) f->eof = 0;
            sysMutexUnlock(f->lock);
        }
    }
    c->eax = (uint32_t)n;
}

static void crt_fstat(Ctx* c) {
    uint32_t dst = ARG(1);
    if (dst) memset(RC_H(dst), 0, 36u);
    c->eax = 0u;
}

static void crt_flushall(Ctx* c) {
    if (g_crt_file_ready) {
        uint32_t snap_idx[CRT_MAX_FILES];
        uint32_t snap_gen[CRT_MAX_FILES];
        int n = 0;
        sysMutexLock(g_crt_file_mutex, 0);
        for (int i = 0; i < CRT_MAX_FILES; i++) {
            if (g_crt_files[i].in_use && g_crt_files[i].lock_ok && g_crt_files[i].fd >= 0) {
                snap_idx[n] = (uint32_t)i;
                snap_gen[n] = g_crt_files[i].gen;
                n++;
            }
        }
        sysMutexUnlock(g_crt_file_mutex);
        /* fsync each file under only its own slot lock (WIN12). */
        for (int k = 0; k < n; k++) {
            sysMutexLock(g_crt_file_mutex, 0);
            CrtFileSlot* f = &g_crt_files[snap_idx[k]];
            int ok = (f->in_use && f->lock_ok && f->fd >= 0 && f->gen == snap_gen[k]);
            if (ok) sysMutexLock(f->lock, 0);
            sysMutexUnlock(g_crt_file_mutex);
            if (ok) {
                sysLv2FsFsync(f->fd);
                sysMutexUnlock(f->lock);
            }
        }
    }
    c->eax = 0u;
}

static void crt_getcwd(Ctx* c) {
    uint32_t dst = ARG(0);
    uint32_t cap = ARG(1);
    const char* cwd = "C:\\USM";
    if (dst && cap > 0u) {
        size_t len = strlen(cwd);
        size_t n = (len < cap - 1u) ? len : (cap - 1u);
        for (size_t i = 0; i < n; i++) ST8(dst + (uint32_t)i, (uint8_t)cwd[i]);
        ST8(dst + (uint32_t)n, 0u);
    }
    c->eax = dst;
}

static void crt_chdir(Ctx* c) { (void)c; c->eax = 0u; }

static void crt_mkdir(Ctx* c) {
    char ps3_path[512];
    int exists = fs_resolve_ps3_path((const char*)RC_H(ARG(0)), 1, ps3_path, sizeof(ps3_path));
    if (exists) {
        crt_set_errno_int(CRT_EEXIST);
        c->eax = 0xFFFFFFFFu;
        return;
    }
    s32 rc = sysLv2FsMkdir(ps3_path, 0777);
    if (rc != 0) crt_set_errno_int(CRT_ENOENT);
    c->eax = (rc == 0) ? 0u : 0xFFFFFFFFu;
}

static void crt_remove(Ctx* c) {
    char ps3_path[512];
    if (fs_resolve_ps3_path((const char*)RC_H(ARG(0)), 1, ps3_path, sizeof(ps3_path))) {
        s32 rc = sysLv2FsUnlink(ps3_path);
        if (rc != 0) crt_set_errno_int(CRT_EACCES);
        c->eax = (rc == 0) ? 0u : 0xFFFFFFFFu;
        return;
    }
    crt_set_errno_int(CRT_ENOENT);
    c->eax = 0xFFFFFFFFu;
}

static void crt_tmpfile(Ctx* c) { (void)c; c->eax = 0u; }

static void crt_strtime(Ctx* c) {
    uint32_t dst = ARG(0);
    time_t now = time(NULL);
    struct tm t;
    memset(&t, 0, sizeof(t));
    localtime_r(&now, &t);
    char buf[16];
    snprintf(buf, sizeof(buf), "%02d:%02d:%02d", t.tm_hour, t.tm_min, t.tm_sec);
    if (dst) {
        for (size_t i = 0; i < 9; i++) ST8(dst + (uint32_t)i, (uint8_t)buf[i]);
    }
    c->eax = dst;
}

static void crt_strdate(Ctx* c) {
    uint32_t dst = ARG(0);
    time_t now = time(NULL);
    struct tm t;
    memset(&t, 0, sizeof(t));
    localtime_r(&now, &t);
    char buf[16];
    snprintf(buf, sizeof(buf), "%02d/%02d/%02d", t.tm_mon + 1, t.tm_mday, t.tm_year % 100);
    if (dst) {
        for (size_t i = 0; i < 9; i++) ST8(dst + (uint32_t)i, (uint8_t)buf[i]);
    }
    c->eax = dst;
}

static void crt_setlocale(Ctx* c) {
    static uint32_t loc_str = 0u;
    if (!loc_str) {
        loc_str = win32_perm_alloc(4u);
        ST8(loc_str, 'C');
    }
    (void)c;
    c->eax = loc_str;
}

static void crt_exception_ctor(Ctx* c) {
    if (c->ecx) memset(RC_H(c->ecx + 4u), 0, 8u);
    c->eax = c->ecx;
}

static void crt_CxxThrowException(Ctx* c) {
    rc_trap(c, usm_guest_ptr_valid(c->esp, 4u) ? LD32(c->esp) : 0u, "_CxxThrowException invoked");
}

static void crt_terminate(Ctx* c) {
    rc_trap(c, LD32(c->esp), "std::terminate invoked");
}

static void crt_amsg_exit(Ctx* c) {
    rc_log("crt: _amsg_exit(%d)\n", (int)ARG(0));
    sysProcessExit(255);
}

static void crt_security_error_handler(Ctx* c) {
    uint32_t ret_addr = usm_guest_ptr_valid(c->esp, 4u) ? LD32(c->esp) : 0u;
    rc_log("FATAL CRT: __security_error_handler(code=%u, p=%08x) esp=%08x ebp=%08x ret=%08x\n",
           ARG(0), ARG(1), c->esp, c->ebp, ret_addr);
    rc_trap(c, ret_addr, "__security_error_handler (/GS stack/cookie check failed)");
}

/* MSVC 7.1 std::string layout: [0..3] alloc, [4..19] inline buf or ptr, [20..23] size, [24..27] cap */
static void msvcp_str_set(uint32_t s, const char* txt) {
    if (!s) return;
    if (!txt) txt = "";
    uint32_t n = (uint32_t)strlen(txt);
    if (n < 16u) {
        memcpy(RC_H(s + 4u), txt, n + 1u);
        ST32(s + 24u, 15u);
    } else {
        uint32_t p = win32_arena_alloc(n + 1u);
        if (p) {
            memcpy(RC_H(p), txt, n + 1u);
            ST32(s + 4u, p);
            ST32(s + 24u, n);
        } else {
            /* Never leave cap >= 16 with a NULL data pointer (msvcp_str_get would
             * hand NULL to strlen/strcpy): degrade to an empty inline string. */
            ST32(s + 4u, 0u);
            ST32(s + 24u, 15u);
            ST32(s + 20u, 0u);
            ST8(s + 4u, 0u);
            return;
        }
    }
    ST32(s + 20u, n);
}

static const char* msvcp_str_get(uint32_t s) {
    if (!s) return "";
    return (LD32(s + 24u) < 16u) ? (const char*)RC_H(s + 4u) : (const char*)RC_H(LD32(s + 4u));
}

static void msvcp_string_ctor_cstr(Ctx* c) {
    msvcp_str_set(c->ecx, (const char*)RC_H(ARG(0)));
    c->eax = c->ecx;
}

static void msvcp_string_ctor_copy(Ctx* c) {
    msvcp_str_set(c->ecx, msvcp_str_get(ARG(0)));
    c->eax = c->ecx;
}

static void msvcp_string_dtor(Ctx* c) {
    if (c->ecx && LD32(c->ecx + 24u) >= 16u) {
        win32_arena_free(LD32(c->ecx + 4u));
    }
    if (c->ecx) {
        ST32(c->ecx + 24u, 15u);
        ST32(c->ecx + 20u, 0u);
    }
}

static void msvcp_ostream_put(Ctx* c) { c->eax = ARG(0); }
static void msvcp_nomemory(Ctx* c)    { rc_trap(c, 0u, "std::_Nomemory()"); }

typedef struct CrtShimReg {
    const char* name;
    usm_shim_fn fn;
} CrtShimReg;

static const CrtShimReg k_crt_shims[] = {
    {"malloc",            crt_malloc},
    {"calloc",            crt_calloc},
    {"realloc",           crt_realloc},
    {"free",              crt_free},
    {"_msize",            crt_msize},
    {"_aligned_malloc",   crt_aligned_malloc},
    {"_aligned_free",     crt_aligned_free},
    {"??2@YAPAXI@Z",      crt_malloc},
    {"??_U@YAPAXI@Z",     crt_malloc},
    {"??3@YAXPAX@Z",      crt_free},
    {"??_V@YAXPAX@Z",     crt_free},
    {"longjmp",           crt_longjmp},
    {"memcpy",            crt_memcpy},
    {"memmove",           crt_memcpy},
    {"memset",            crt_memset},
    {"memcmp",            crt_memcmp},
    {"memchr",            crt_memchr},
    {"strlen",            crt_strlen},
    {"strcpy",            crt_strcpy},
    {"strncpy",           crt_strncpy},
    {"strcat",            crt_strcat},
    {"strncat",           crt_strncat},
    {"strcmp",            crt_strcmp},
    {"strncmp",           crt_strncmp},
    {"_stricmp",          crt_stricmp},
    {"_strcmpi",          crt_stricmp},
    {"_strnicmp",         crt_strnicmp},
    {"strchr",            crt_strchr},
    {"strrchr",           crt_strrchr},
    {"strstr",            crt_strstr},
    {"strpbrk",           crt_strpbrk},
    {"strspn",            crt_strspn},
    {"strcspn",           crt_strcspn},
    {"strtok",            crt_strtok},
    {"_strdup",           crt_strdup},
    {"_mbsdup",           crt_strdup},
    {"_strlwr",           crt_strlwr},
    {"_strupr",           crt_strupr},
    {"_strtime",          crt_strtime},
    {"_strdate",          crt_strdate},
    {"isalpha",           crt_isalpha},
    {"isdigit",           crt_isdigit},
    {"isspace",           crt_isspace},
    {"isalnum",           crt_isalnum},
    {"isxdigit",          crt_isxdigit},
    {"isupper",           crt_isupper},
    {"islower",           crt_islower},
    {"isprint",           crt_isprint},
    {"tolower",           crt_tolower},
    {"toupper",           crt_toupper},
    {"_ismbblead",        crt_ismbblead},
    {"atoi",              crt_atoi},
    {"atol",              crt_atoi},
    {"atof",              crt_atof},
    {"strtol",            crt_strtol},
    {"strtoul",           crt_strtoul},
    {"strtod",            crt_strtod},
    {"_itoa",             crt_itoa},
    {"_ltoa",             crt_itoa},
    {"srand",             crt_srand},
    {"rand",              crt_rand},
    {"qsort",             crt_qsort},
    {"bsearch",           crt_bsearch},
    {"sprintf",           crt_sprintf},
    {"_snprintf",         crt_snprintf},
    {"vsprintf",          crt_vsprintf},
    {"_vsnprintf",        crt_vsnprintf},
    {"printf",            crt_printf},
    {"sscanf",            crt_sscanf},
    {"fopen",             crt_fopen},
    {"fclose",            crt_fclose},
    {"fread",             crt_fread},
    {"fwrite",            crt_fwrite},
    {"fseek",             crt_fseek},
    {"ftell",             crt_ftell},
    {"feof",              crt_feof},
    {"ferror",            crt_ferror},
    {"fflush",            crt_fflush},
    {"_flushall",         crt_flushall},
    {"fgetc",             crt_fgetc},
    {"getc",              crt_fgetc},
    {"ungetc",            crt_ungetc},
    {"fgets",             crt_fgets},
    {"fputs",             crt_fputs},
    {"fprintf",           crt_fprintf},
    {"vfprintf",          crt_vfprintf},
    {"_fstat",            crt_fstat},
    {"_access",           crt_access},
    {"_getcwd",           crt_getcwd},
    {"_chdir",            crt_chdir},
    {"_mkdir",            crt_mkdir},
    {"remove",            crt_remove},
    {"tmpfile",           crt_tmpfile},
    {"setlocale",         crt_setlocale},
    {"_ftol",             crt_ftol},
    {"_ftol2",            crt_ftol},
    {"_ftol2_sse",        crt_ftol},
    {"_CIpow",            crt_CIpow},
    {"_CIfmod",           crt_CIfmod},
    {"_CIatan2",          crt_CIatan2},
    {"_CIsqrt",           crt_CIsqrt},
    {"_CIsin",            crt_CIsin},
    {"_CIcos",            crt_CIcos},
    {"_CItan",            crt_CItan},
    {"_CIasin",           crt_CIasin},
    {"_CIacos",           crt_CIacos},
    {"_CIatan",           crt_CIatan},
    {"_CIexp",            crt_CIexp},
    {"_CIlog",            crt_CIlog},
    {"_CIlog10",          crt_CIlog10},
    {"sin",               crt_sin},
    {"cos",               crt_cos},
    {"tan",               crt_tan},
    {"asin",              crt_asin},
    {"acos",              crt_acos},
    {"atan",              crt_atan},
    {"atan2",             crt_atan2},
    {"sqrt",              crt_sqrt},
    {"pow",               crt_pow},
    {"exp",               crt_exp},
    {"log",               crt_log},
    {"log10",             crt_log10},
    {"fmod",              crt_fmod},
    {"floor",             crt_floor},
    {"ceil",              crt_ceil},
    {"fabs",              crt_fabs},
    {"ldexp",             crt_ldexp},
    {"frexp",             crt_frexp},
    {"_finite",           crt_finite},
    {"modf",              crt_modf},
    {"__getmainargs",     crt_getmainargs},
    {"_initterm",         crt_initterm},
    {"atexit",            crt_atexit},
    {"_onexit",           crt_onexit},
    {"__dllonexit",       crt_onexit},
    {"_errno",            crt_errno},
    {"_controlfp",        crt_controlfp},
    {"_control87",        crt_controlfp},
    {"_purecall",         crt_purecall},
    {"abort",             crt_abort},
    {"exit",              crt_exit},
    {"_exit",             crt_exit},
    {"_cexit",            crt_noop_zero},
    {"_c_exit",           crt_noop_zero},
    {"__set_app_type",    crt_noop_zero},
    {"__setusermatherr",  crt_noop_zero},
    {"_callnewh",         crt_noop_one},
    {"__p__fmode",        crt_p_fmode},
    {"__p__commode",      crt_p_commode},
    {"_set_fmode",        crt_set_fmode},
    {"_get_fmode",        crt_get_fmode},
    {"_set_commode",      crt_set_commode},
    {"_except_handler3",  crt_noop_zero},
    {"__CxxFrameHandler", crt_noop_one},
    {"_XcptFilter",       crt_noop_zero},
    {"??1type_info@@UAE@XZ",           crt_noop_zero},
    {"??0exception@@QAE@XZ",           crt_exception_ctor},
    {"??0exception@@QAE@ABV0@@Z",      crt_exception_ctor},
    {"??1exception@@UAE@XZ",           crt_noop_zero},
    {"_CxxThrowException",             crt_CxxThrowException},
    {"?terminate@@YAXXZ",              crt_terminate},
    {"_amsg_exit",                     crt_amsg_exit},
    {"__security_error_handler",       crt_security_error_handler},
    {"time",              crt_time},
    {"clock",             crt_clock},
};

typedef struct MsvcpShimReg {
    const char* name;
    usm_shim_fn fn;
    int         pops;
} MsvcpShimReg;

static const MsvcpShimReg k_msvcp_shims[] = {
    {"??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@PBD@Z",    msvcp_string_ctor_cstr, 4},
    {"??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@ABV01@@Z", msvcp_string_ctor_copy, 4},
    {"??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@XZ",       msvcp_string_dtor,      0},
    {"??0?$basic_ofstream@DU?$char_traits@D@std@@@std@@QAE@PBDHH@Z",                 crt_this_ret,          12},
    {"??0?$basic_ofstream@DU?$char_traits@D@std@@@std@@QAE@XZ",                      crt_this_ret,           0},
    {"?open@?$basic_ofstream@DU?$char_traits@D@std@@@std@@QAEXPBDHH@Z",              crt_noop_zero,         12},
    {"?close@?$basic_ofstream@DU?$char_traits@D@std@@@std@@QAEXXZ",                  crt_noop_zero,          0},
    {"??_D?$basic_ofstream@DU?$char_traits@D@std@@@std@@QAEXXZ",                     crt_noop_zero,          0},
    {"??$?6U?$char_traits@D@std@@@std@@YAAAV?$basic_ostream@DU?$char_traits@D@std@@@0@AAV10@PBD@Z", msvcp_ostream_put, 0},
    {"?_Nomemory@std@@YAXXZ",                                                        msvcp_nomemory,         0},
};

void crt_register_shims(void) {
    crt_init_data_vars();
    crt_files_init();
    for (size_t i = 0; i < sizeof(k_crt_shims) / sizeof(k_crt_shims[0]); i++) {
        /* MSVCR71 functions are cdecl (pops = 0). */
        win32_shim_register("MSVCR71.dll", k_crt_shims[i].name, k_crt_shims[i].fn, 0);
    }
    for (size_t i = 0; i < sizeof(k_msvcp_shims) / sizeof(k_msvcp_shims[0]); i++) {
        win32_shim_register("MSVCP71.dll", k_msvcp_shims[i].name, k_msvcp_shims[i].fn, k_msvcp_shims[i].pops);
    }
}
