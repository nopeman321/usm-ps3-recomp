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
static uint32_t g_crt_errno_guest = 0u;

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

    g_crt_errno_guest = win32_perm_alloc(4u);
    ST32(g_crt_errno_guest, 0u);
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
    uint32_t raw = win32_arena_alloc(size + align + 4u);
    if (!raw) {
        c->eax = 0u;
        return;
    }
    uint32_t aligned = (raw + 4u + (align - 1u)) & ~(align - 1u);
    ST32(aligned - 4u, raw);
    c->eax = aligned;
}

static void crt_aligned_free(Ctx* c) {
    uint32_t p = ARG(0);
    if (!p) return;
    win32_arena_free(LD32(p - 4u));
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
    long v = strtol((const char*)RC_H(s), &end, base);
    if (ep) ST32(ep, end ? RC_G(end) : 0u);
    c->eax = (uint32_t)v;
}

static void crt_strtoul(Ctx* c) {
    uint32_t s = ARG(0), ep = ARG(1);
    int base = (int)ARG(2);
    char* end = NULL;
    unsigned long v = strtoul((const char*)RC_H(s), &end, base);
    if (ep) ST32(ep, end ? RC_G(end) : 0u);
    c->eax = (uint32_t)v;
}

static void crt_strtod(Ctx* c) {
    uint32_t s = ARG(0), ep = ARG(1);
    char* end = NULL;
    double v = strtod((const char*)RC_H(s), &end);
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
    static QSortI32Entry ent[8192];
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
            ent[dst].idx = dst;
            if (src == i) {
                memcpy(base + dst * sz, tmp, sz);
                break;
            }
            memcpy(base + dst * sz, base + src * sz, sz);
            dst = src;
        }
    }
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
    static QSortF32Entry ent[8192];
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
            ent[dst].idx = dst;
            if (src == i) {
                memcpy(base + dst * sz, tmp, sz);
                break;
            }
            memcpy(base + dst * sz, base + src * sz, sz);
            dst = src;
        }
    }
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

static int guest_vsnprintf(char* out, size_t cap, const char* fmt, uint32_t va_guest) {
    size_t pos = 0u;
    uint32_t cur = va_guest;

    for (const char* p = fmt; *p; p++) {
        if (*p != '%') {
            if (out && pos + 1u < cap) out[pos] = *p;
            pos++;
            continue;
        }
        if (p[1] == '%') {
            if (out && pos + 1u < cap) out[pos] = '%';
            pos++;
            p++;
            continue;
        }

        char spec[64];
        size_t sk = 0u;
        spec[sk++] = '%';
        p++;

        /* Flags */
        while (*p && strchr("-+ #0", *p) && sk + 2u < sizeof(spec)) {
            spec[sk++] = *p++;
        }

        /* Width */
        int has_wstar = 0, wstar = 0;
        if (*p == '*') {
            has_wstar = 1;
            wstar = (int)LD32(cur);
            cur += 4u;
            spec[sk++] = *p++;
        } else {
            while (isdigit((unsigned char)*p) && sk + 2u < sizeof(spec)) {
                spec[sk++] = *p++;
            }
        }

        /* Precision */
        int has_pstar = 0, pstar = 0;
        if (*p == '.') {
            spec[sk++] = *p++;
            if (*p == '*') {
                has_pstar = 1;
                pstar = (int)LD32(cur);
                cur += 4u;
                spec[sk++] = *p++;
            } else {
                while (isdigit((unsigned char)*p) && sk + 2u < sizeof(spec)) {
                    spec[sk++] = *p++;
                }
            }
        }

        /* Length modifier */
        int is_64 = 0;
        if (p[0] == 'I' && p[1] == '6' && p[2] == '4') {
            is_64 = 1;
            p += 3;
            if (sk + 3u < sizeof(spec)) { spec[sk++] = 'l'; spec[sk++] = 'l'; }
        } else if (p[0] == 'l' && p[1] == 'l') {
            is_64 = 1;
            p += 2;
            if (sk + 3u < sizeof(spec)) { spec[sk++] = 'l'; spec[sk++] = 'l'; }
        } else if (*p == 'h' || *p == 'l') {
            if (*p == 'h' && sk + 2u < sizeof(spec)) spec[sk++] = 'h';
            p++;
        }

        char conv = *p;
        if (!conv) break;
        if (sk + 2u < sizeof(spec)) spec[sk++] = conv;
        spec[sk] = '\0';

        char piece[512];
        int n = 0;

        if (conv == 'd' || conv == 'i') {
            if (is_64) {
                int64_t v = (int64_t)LD64(cur);
                cur += 8u;
                if (has_wstar && has_pstar) n = snprintf(piece, sizeof(piece), spec, wstar, pstar, (long long)v);
                else if (has_wstar)         n = snprintf(piece, sizeof(piece), spec, wstar, (long long)v);
                else if (has_pstar)         n = snprintf(piece, sizeof(piece), spec, pstar, (long long)v);
                else                        n = snprintf(piece, sizeof(piece), spec, (long long)v);
            } else {
                int v = (int)LD32(cur);
                cur += 4u;
                if (has_wstar && has_pstar) n = snprintf(piece, sizeof(piece), spec, wstar, pstar, v);
                else if (has_wstar)         n = snprintf(piece, sizeof(piece), spec, wstar, v);
                else if (has_pstar)         n = snprintf(piece, sizeof(piece), spec, pstar, v);
                else                        n = snprintf(piece, sizeof(piece), spec, v);
            }
        } else if (conv == 'u' || conv == 'x' || conv == 'X' || conv == 'o') {
            if (is_64) {
                uint64_t v = LD64(cur);
                cur += 8u;
                if (has_wstar && has_pstar) n = snprintf(piece, sizeof(piece), spec, wstar, pstar, (unsigned long long)v);
                else if (has_wstar)         n = snprintf(piece, sizeof(piece), spec, wstar, (unsigned long long)v);
                else if (has_pstar)         n = snprintf(piece, sizeof(piece), spec, pstar, (unsigned long long)v);
                else                        n = snprintf(piece, sizeof(piece), spec, (unsigned long long)v);
            } else {
                unsigned v = (unsigned)LD32(cur);
                cur += 4u;
                if (has_wstar && has_pstar) n = snprintf(piece, sizeof(piece), spec, wstar, pstar, v);
                else if (has_wstar)         n = snprintf(piece, sizeof(piece), spec, wstar, v);
                else if (has_pstar)         n = snprintf(piece, sizeof(piece), spec, pstar, v);
                else                        n = snprintf(piece, sizeof(piece), spec, v);
            }
        } else if (conv == 'p') {
            uint32_t v = LD32(cur);
            cur += 4u;
            n = snprintf(piece, sizeof(piece), "%08X", v);
        } else if (conv == 'c') {
            int v = (int)(LD32(cur) & 0xFFu);
            cur += 4u;
            if (has_wstar) n = snprintf(piece, sizeof(piece), spec, wstar, v);
            else           n = snprintf(piece, sizeof(piece), spec, v);
        } else if (conv == 's') {
            uint32_t sp = LD32(cur);
            cur += 4u;
            const char* str = sp ? (const char*)RC_H(sp) : "(null)";
            if (!has_wstar && !has_pstar && strcmp(spec, "%s") == 0) {
                size_t slen = strlen(str);
                for (size_t i = 0; i < slen; i++) {
                    if (out && pos + 1u < cap) out[pos] = str[i];
                    pos++;
                }
                continue;
            }
            if (has_wstar && has_pstar) n = snprintf(piece, sizeof(piece), spec, wstar, pstar, str);
            else if (has_wstar)         n = snprintf(piece, sizeof(piece), spec, wstar, str);
            else if (has_pstar)         n = snprintf(piece, sizeof(piece), spec, pstar, str);
            else                        n = snprintf(piece, sizeof(piece), spec, str);
        } else if (conv == 'f' || conv == 'F' || conv == 'e' || conv == 'E' || conv == 'g' || conv == 'G') {
            double v = LDF64(cur);
            cur += 8u;
            if (has_wstar && has_pstar) n = snprintf(piece, sizeof(piece), spec, wstar, pstar, v);
            else if (has_wstar)         n = snprintf(piece, sizeof(piece), spec, wstar, v);
            else if (has_pstar)         n = snprintf(piece, sizeof(piece), spec, pstar, v);
            else                        n = snprintf(piece, sizeof(piece), spec, v);
        } else if (conv == 'n') {
            uint32_t np = LD32(cur);
            cur += 4u;
            if (np) ST32(np, (uint32_t)pos);
            n = 0;
        } else {
            piece[0] = conv;
            piece[1] = '\0';
            n = 1;
        }

        if (n > 0) {
            int avail = (n < (int)sizeof(piece)) ? n : ((int)sizeof(piece) - 1);
            for (int i = 0; i < avail; i++) {
                if (out && pos + 1u < cap) out[pos] = piece[i];
                pos++;
            }
        }
    }

    if (out && cap > 0u) {
        out[(pos < cap) ? pos : (cap - 1u)] = '\0';
    }
    return (int)pos;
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

static void crt_sscanf(Ctx* c) {
    uint32_t s_g   = ARG(0);
    uint32_t fmt_g = ARG(1);
    if (!s_g || !fmt_g) { c->eax = 0u; return; }
    const char* s   = (const char*)RC_H(s_g);
    const char* fmt = (const char*)RC_H(fmt_g);
    uint32_t va = c->esp + 8u;
    int matched = 0;

    while (*fmt && *s) {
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
        fmt++;
        int suppress = 0;
        if (*fmt == '*') { suppress = 1; fmt++; }
        int width = 0;
        while (isdigit((unsigned char)*fmt)) {
            width = width * 10 + (*fmt - '0');
            fmt++;
        }
        int is_long = 0, is_short = 0;
        if (*fmt == 'l') { is_long = 1; fmt++; }
        else if (*fmt == 'h') { is_short = 1; fmt++; }

        char conv = *fmt++;
        if (conv == 'd' || conv == 'i' || conv == 'u' || conv == 'x' || conv == 'X') {
            while (isspace((unsigned char)*s)) s++;
            char* end = NULL;
            int base = (conv == 'x' || conv == 'X') ? 16 : (conv == 'i' ? 0 : 10);
            long v = strtol(s, &end, base);
            if (end == s) break;
            s = end;
            if (!suppress) {
                uint32_t dst = LD32(va); va += 4u;
                if (is_short) ST16(dst, (uint16_t)v);
                else          ST32(dst, (uint32_t)v);
                matched++;
            }
        } else if (conv == 'f' || conv == 'g' || conv == 'e') {
            while (isspace((unsigned char)*s)) s++;
            char* end = NULL;
            double v = strtod(s, &end);
            if (end == s) break;
            s = end;
            if (!suppress) {
                uint32_t dst = LD32(va); va += 4u;
                if (is_long) STF64(dst, v);
                else         STF32(dst, (float)v);
                matched++;
            }
        } else if (conv == 's') {
            while (isspace((unsigned char)*s)) s++;
            if (!*s) break;
            uint32_t dst = suppress ? 0u : LD32(va);
            if (!suppress) va += 4u;
            int n = 0;
            while (*s && !isspace((unsigned char)*s) && (width == 0 || n < width)) {
                if (!suppress) ST8(dst + (uint32_t)n, (uint8_t)*s);
                s++;
                n++;
            }
            if (!suppress) {
                ST8(dst + (uint32_t)n, 0u);
                matched++;
            }
        } else if (conv == 'c') {
            int n = (width > 0) ? width : 1;
            uint32_t dst = suppress ? 0u : LD32(va);
            if (!suppress) va += 4u;
            for (int i = 0; i < n && *s; i++) {
                if (!suppress) ST8(dst + (uint32_t)i, (uint8_t)*s);
                s++;
            }
            if (!suppress) matched++;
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

typedef struct CrtFileSlot {
    int      in_use;
    s32      fd;
    uint32_t guest_file_addr;
    int      eof;
    int      err;
    int      unget_ch;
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
        c->eax = 0u;
        return;
    }
    g_crt_files[slot].in_use          = 1;
    g_crt_files[slot].fd              = fd;
    g_crt_files[slot].guest_file_addr = gf;
    g_crt_files[slot].eof             = 0;
    g_crt_files[slot].err             = 0;
    g_crt_files[slot].unget_ch        = -1;
    sysMutexUnlock(g_crt_file_mutex);
    c->eax = gf;
}

static void crt_fclose(Ctx* c) {
    uint32_t gf = ARG(0);
    sysMutexLock(g_crt_file_mutex, 0);
    CrtFileSlot* f = crt_find_file(gf);
    if (!f) {
        sysMutexUnlock(g_crt_file_mutex);
        c->eax = 0xFFFFFFFFu;
        return;
    }
    sysLv2FsClose(f->fd);
    f->in_use = 0;
    f->fd = -1;
    f->guest_file_addr = 0u;
    sysMutexUnlock(g_crt_file_mutex);
    win32_arena_free(gf);
    c->eax = 0u;
}

static void crt_fread(Ctx* c) {
    uint32_t dst_g = ARG(0), sz = ARG(1), cnt = ARG(2), gf = ARG(3);
    if (!g_crt_file_ready || sz == 0u || cnt == 0u) { c->eax = 0u; return; }
    uint64_t want = (uint64_t)sz * (uint64_t)cnt;
    if (want > 0xFFFFFFFFull || !usm_guest_ptr_valid(dst_g, (uint32_t)want)) {
        c->eax = 0u;
        return;
    }

    sysMutexLock(g_crt_file_mutex, 0);
    CrtFileSlot* f = crt_find_file(gf);
    if (!f) {
        sysMutexUnlock(g_crt_file_mutex);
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
        u64 n = 0;
        if (sysLv2FsRead(f->fd, dst + got, want - got, &n) != 0) {
            f->err = 1;
            break;
        }
        if (n == 0) {
            f->eof = 1;
            break;
        }
        got += n;
    }
    sysMutexUnlock(g_crt_file_mutex);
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
        c->eax = 0u;
        return;
    }

    sysMutexLock(g_crt_file_mutex, 0);
    CrtFileSlot* f = crt_find_file(gf);
    if (!f) {
        sysMutexUnlock(g_crt_file_mutex);
        c->eax = 0u;
        return;
    }
    const uint8_t* src = (const uint8_t*)RC_H(src_g);
    uint64_t put = 0u;
    while (put < want) {
        u64 n = 0;
        if (sysLv2FsWrite(f->fd, src + put, want - put, &n) != 0 || n == 0) {
            f->err = 1;
            break;
        }
        put += n;
    }
    sysMutexUnlock(g_crt_file_mutex);
    c->eax = (uint32_t)(put / sz);
}

static void crt_fseek(Ctx* c) {
    if (!g_crt_file_ready) { c->eax = 0xFFFFFFFFu; return; }
    int32_t off = (int32_t)ARG(1);
    int origin  = (int)ARG(2);
    sysMutexLock(g_crt_file_mutex, 0);
    CrtFileSlot* f = crt_find_file(ARG(0));
    if (!f) {
        sysMutexUnlock(g_crt_file_mutex);
        c->eax = 0xFFFFFFFFu;
        return;
    }
    s32 w = (origin == 1) ? SEEK_CUR : (origin == 2 ? SEEK_END : SEEK_SET);
    u64 pos = 0;
    f->unget_ch = -1;
    f->eof = 0;
    uint32_t res = (sysLv2FsLSeek64(f->fd, (u64)(int64_t)off, w, &pos) == 0) ? 0u : 0xFFFFFFFFu;
    sysMutexUnlock(g_crt_file_mutex);
    c->eax = res;
}

static void crt_ftell(Ctx* c) {
    if (!g_crt_file_ready) { c->eax = 0xFFFFFFFFu; return; }
    sysMutexLock(g_crt_file_mutex, 0);
    CrtFileSlot* f = crt_find_file(ARG(0));
    if (!f) {
        sysMutexUnlock(g_crt_file_mutex);
        c->eax = 0xFFFFFFFFu;
        return;
    }
    u64 pos = 0;
    if (sysLv2FsLSeek64(f->fd, 0, SEEK_CUR, &pos) != 0) {
        sysMutexUnlock(g_crt_file_mutex);
        c->eax = 0xFFFFFFFFu;
        return;
    }
    if (f->unget_ch >= 0 && pos > 0u) pos--;
    sysMutexUnlock(g_crt_file_mutex);
    c->eax = (uint32_t)pos;
}

static void crt_feof(Ctx* c) {
    if (!g_crt_file_ready) { c->eax = 1u; return; }
    sysMutexLock(g_crt_file_mutex, 0);
    CrtFileSlot* f = crt_find_file(ARG(0));
    uint32_t res = f ? (uint32_t)f->eof : 1u;
    sysMutexUnlock(g_crt_file_mutex);
    c->eax = res;
}

static void crt_ferror(Ctx* c) {
    if (!g_crt_file_ready) { c->eax = 0u; return; }
    sysMutexLock(g_crt_file_mutex, 0);
    CrtFileSlot* f = crt_find_file(ARG(0));
    uint32_t res = f ? (uint32_t)f->err : 0u;
    sysMutexUnlock(g_crt_file_mutex);
    c->eax = res;
}

static void crt_fflush(Ctx* c) {
    if (g_crt_file_ready) {
        sysMutexLock(g_crt_file_mutex, 0);
        CrtFileSlot* f = crt_find_file(ARG(0));
        if (f) sysLv2FsFsync(f->fd);
        sysMutexUnlock(g_crt_file_mutex);
    }
    c->eax = 0u;
}

static void crt_fgetc(Ctx* c) {
    if (!g_crt_file_ready) { c->eax = 0xFFFFFFFFu; return; }
    sysMutexLock(g_crt_file_mutex, 0);
    CrtFileSlot* f = crt_find_file(ARG(0));
    if (!f) {
        sysMutexUnlock(g_crt_file_mutex);
        c->eax = 0xFFFFFFFFu;
        return;
    }
    if (f->unget_ch >= 0) {
        int ch = f->unget_ch;
        f->unget_ch = -1;
        sysMutexUnlock(g_crt_file_mutex);
        c->eax = (uint32_t)ch;
        return;
    }
    uint8_t b = 0;
    u64 n = 0;
    if (sysLv2FsRead(f->fd, &b, 1, &n) != 0 || n == 0) {
        f->eof = 1;
        sysMutexUnlock(g_crt_file_mutex);
        c->eax = 0xFFFFFFFFu;
        return;
    }
    sysMutexUnlock(g_crt_file_mutex);
    c->eax = (uint32_t)b;
}

static void crt_ungetc(Ctx* c) {
    if (!g_crt_file_ready) { c->eax = 0xFFFFFFFFu; return; }
    int ch = (int)ARG(0);
    sysMutexLock(g_crt_file_mutex, 0);
    CrtFileSlot* f = crt_find_file(ARG(1));
    if (!f || ch < 0) {
        sysMutexUnlock(g_crt_file_mutex);
        c->eax = 0xFFFFFFFFu;
        return;
    }
    f->unget_ch = ch & 0xFF;
    f->eof = 0;
    uint32_t res = (uint32_t)f->unget_ch;
    sysMutexUnlock(g_crt_file_mutex);
    c->eax = res;
}

static void crt_fgets(Ctx* c) {
    if (!g_crt_file_ready) { c->eax = 0u; return; }
    uint32_t dst = ARG(0);
    int32_t  cap = (int32_t)ARG(1);
    sysMutexLock(g_crt_file_mutex, 0);
    CrtFileSlot* f = crt_find_file(ARG(2));
    if (!f || !dst || cap <= 0) {
        sysMutexUnlock(g_crt_file_mutex);
        c->eax = 0u;
        return;
    }
    int32_t i = 0;
    while (i + 1 < cap) {
        uint8_t b = 0;
        u64 n = 0;
        if (f->unget_ch >= 0) {
            b = (uint8_t)f->unget_ch;
            f->unget_ch = -1;
            n = 1;
        } else if (sysLv2FsRead(f->fd, &b, 1, &n) != 0 || n == 0) {
            f->eof = 1;
            break;
        }
        ST8(dst + (uint32_t)i, b);
        i++;
        if (b == '\n') break;
    }
    sysMutexUnlock(g_crt_file_mutex);
    if (i == 0) { c->eax = 0u; return; }
    ST8(dst + (uint32_t)i, 0u);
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
        sysMutexLock(g_crt_file_mutex, 0);
        CrtFileSlot* f = crt_find_file(gf);
        if (f) {
            u64 w = 0;
            /* guest_vsnprintf returns the untruncated length; never write
             * more bytes than the 1024-byte stack buffer actually holds. */
            size_t nw = ((size_t)n < sizeof(buf)) ? (size_t)n : (sizeof(buf) - 1u);
            sysLv2FsWrite(f->fd, buf, (u64)nw, &w);
        }
        sysMutexUnlock(g_crt_file_mutex);
    }
    c->eax = (uint32_t)n;
}

static void crt_access(Ctx* c) {
    char ps3_path[512];
    int exists = fs_resolve_ps3_path((const char*)RC_H(ARG(0)), 0, ps3_path, sizeof(ps3_path));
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
static void crt_errno(Ctx* c)    { crt_init_data_vars(); c->eax = g_crt_errno_guest; }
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
        sysMutexLock(g_crt_file_mutex, 0);
        CrtFileSlot* f = crt_find_file(gf);
        if (f) {
            u64 w = 0;
            sysLv2FsWrite(f->fd, s, (u64)strlen(s), &w);
        }
        sysMutexUnlock(g_crt_file_mutex);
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
        sysMutexLock(g_crt_file_mutex, 0);
        CrtFileSlot* f = crt_find_file(gf);
        if (f) {
            u64 w = 0;
            size_t nw = ((size_t)n < sizeof(buf)) ? (size_t)n : (sizeof(buf) - 1u);
            sysLv2FsWrite(f->fd, buf, (u64)nw, &w);
        }
        sysMutexUnlock(g_crt_file_mutex);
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
        sysMutexLock(g_crt_file_mutex, 0);
        for (int i = 0; i < CRT_MAX_FILES; i++) {
            if (g_crt_files[i].in_use && g_crt_files[i].fd >= 0) {
                sysLv2FsFsync(g_crt_files[i].fd);
            }
        }
        sysMutexUnlock(g_crt_file_mutex);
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
        c->eax = 0xFFFFFFFFu;
        return;
    }
    s32 rc = sysLv2FsMkdir(ps3_path, 0777);
    c->eax = (rc == 0) ? 0u : 0xFFFFFFFFu;
}

static void crt_remove(Ctx* c) {
    char ps3_path[512];
    if (fs_resolve_ps3_path((const char*)RC_H(ARG(0)), 1, ps3_path, sizeof(ps3_path))) {
        c->eax = (sysLv2FsUnlink(ps3_path) == 0) ? 0u : 0xFFFFFFFFu;
        return;
    }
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
        if (p) memcpy(RC_H(p), txt, n + 1u);
        ST32(s + 4u, p);
        ST32(s + 24u, n);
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
    {"__p__fmode",        crt_errno},
    {"__p__commode",      crt_errno},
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
