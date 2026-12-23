/* Big-Endian-safe native overrides for Ultimate Spider-Man PS3 (Cell PPU PPC64).
 *
 * Overrides the weak f_XXXX wrappers in recomp_table.c for the hottest math,
 * particle, D3D sampler-cache, crowd animation LOD, hero-search cache, and
 * IMA ADPCM decode routines. Compiled with CORE_CFLAGS (-O2).
 *
 * ENDIAN SAFETY: guest RAM (g_mem_base) is Little-Endian while host PPC64 is
 * Big-Endian. Every multi-byte guest access goes through LD16/LD32/LDF32/
 * ST16/ST32/STF32.
 */
#include <math.h>
#include <stdint.h>
#include <string.h>

#include <ppu-lv2.h>
#include <sys/mutex.h>
#include <sys/cond.h>
#include <sys/systime.h>
#include <sys/thread.h>

#include "recomp/recomp.h"
#include "shims/handle_table.h"
#include "telemetry.h"

extern float    d3d9_rsx_get_density_cap(void);
extern void     d3d9_rsx_set_ps_fast(uint32_t ps_g);
extern void     d3d9_rsx_set_vs_decl_fast(uint32_t decl_g, uint32_t vs_g);
extern int      d3d9_rsx_copy_mesh_buffers(uint32_t dst_vb_g, uint32_t src_vb_g, uint32_t vb_bytes,
                                           uint32_t dst_ib_g, uint32_t src_ib_g, uint32_t ib_bytes);
extern void     d3d9_rsx_unbind_stream0(void);
extern void     d3d9_rsx_release_deferred(uint32_t obj_g);
extern void     rc_call(Ctx* c, uint32_t target, uint32_t ret);
extern uint32_t win32_arena_alloc(uint32_t size);
extern void     win32_arena_free(uint32_t guest_ptr);
extern uint32_t win32_perm_alloc(uint32_t size);
extern uint32_t win32_guest_call(uint32_t fn, int nargs, const uint32_t* args);

/* =========================================================================
 * Mode 3 Parallel PPU EXEC Worker State (Big-Endian Safe, Guest-Arena Tables)
 * ========================================================================= */
#define FORK_N    4096u
#define WOV_N     4096u
#define SLAB_LATE 8192u
#define FREE_LATE 4096u
#define REL_LATE  256u
#define PIPE_WORKER_STACK_SZ 0x28000u /* 160 KB PPU stack */

typedef struct Fork {
    uint32_t          key;
    volatile uint32_t gen;
    uint32_t          m[16]; /* raw Little-Endian bytes copied from guest RAM */
} Fork;

volatile int  g_pipe_wbusy = 0;
Ctx* volatile g_pipe_wc    = NULL;
static Ctx*   g_pipe_mc    = NULL;
static int    g_pipe_enabled = 0; /* M7: 2 PPU threads (stable + better Cell L1/L2 & XDR) */
static int    g_pipe_started = 0;

static sys_ppu_thread_t g_pipe_thread;
static sys_mutex_t      g_pipe_mtx;
static sys_cond_t       g_pipe_job_cond;
static sys_cond_t       g_pipe_done_cond;
static int              g_pipe_has_job = 0;
static uint32_t         g_pipe_wsp     = 0u;
static uint32_t         g_pipe_warg    = 0u;
static uint16_t         g_pipe_wfcw    = 0x027Fu;
static uint32_t         g_pipe_wtls[16];
static uint32_t         g_pipe_wtls_blk[16];
static uint32_t         g_pipe_wscratch = 0u;

/* Large tables live in guest arena (0 additional XDR cost). */
static Fork*     g_fork      = NULL;
static uint32_t  g_wov_mem   = 0u;
static uint32_t* g_slab      = NULL; /* SLAB_LATE * 2 uint32_t */
static uint32_t* g_free_late = NULL; /* FREE_LATE uint32_t */

/* Small hot tables in static BSS (~41 KB total). */
static uint32_t g_rows_m[1024];
static uint32_t g_rows_w[1024];
static uint32_t g_wov_key[WOV_N];
static uint32_t g_wov_gen[WOV_N];
static uint32_t g_rel[REL_LATE];
static uint32_t g_rel_n = 0u;
static uint32_t g_slab_n = 0u;
static uint32_t g_free_n = 0u;
static volatile uint32_t g_fgen = 0u;
static sys_mutex_t g_slab_mtx;
static sys_mutex_t g_free_mtx;
static int g_defer_mtx_ready = 0;

/* Worker EXEC timebase accumulator (79.8 MHz) */
static uint64_t g_pipe_w_tb_acc = 0ull;
static uint64_t s_tb_wf_ex      = 0ull;
static const char* g_pipe_why   = NULL;

static inline uint32_t row_hash(uint32_t p) { return (p * 2654435761u) >> 17; }
static inline void rows_mark(uint32_t* t, uint32_t a) {
    for (uint32_t k = 0u; k < 64u; k += 16u) {
        uint32_t h = row_hash(a + k);
        t[h >> 5] |= 1u << (h & 31u);
    }
}
static inline int row_kept(uint32_t p) {
    uint32_t h = row_hash(p), b = 1u << (h & 31u);
    return ((g_rows_m[h >> 5] | g_rows_w[h >> 5]) & b) != 0u;
}
static inline float bswap_u32_to_f32(uint32_t le_raw) {
    uint32_t be = __builtin_bswap32(le_raw);
    float f;
    memcpy(&f, &be, 4);
    return f;
}

static void fork_save(uint32_t a) {
    uint32_t g = g_fgen;
    if (!g || !g_fork) return;
    rows_mark(g_rows_m, a);
    __atomic_thread_fence(__ATOMIC_RELEASE);
    for (uint32_t i = (a * 2654435761u) >> 20, n = 0u; n < 64u; i = (i + 1u) & (FORK_N - 1u), n++) {
        Fork* f = &g_fork[i];
        uint32_t fg = __atomic_load_n(&f->gen, __ATOMIC_ACQUIRE);
        if (fg == g && f->key == a) return;
        if (fg != g) {
            memcpy(f->m, (const void*)RC_P(a), 64);
            f->key = a;
            __atomic_store_n(&f->gen, g, __ATOMIC_RELEASE);
            return;
        }
    }
}

static const uint32_t* fork_find(uint32_t a) {
    uint32_t g = g_fgen;
    if (!g || !g_fork) return NULL;
    for (uint32_t i = (a * 2654435761u) >> 20, n = 0u; n < 64u; i = (i + 1u) & (FORK_N - 1u), n++) {
        Fork* f = &g_fork[i];
        if (__atomic_load_n(&f->gen, __ATOMIC_ACQUIRE) != g) return NULL;
        if (f->key == a) return f->m;
    }
    return NULL;
}

static uint32_t wov_find(uint32_t a, int add) {
    uint32_t g = g_fgen;
    if (!g || !g_wov_mem) return 0u;
    for (uint32_t i = (a * 2654435761u) >> 20, n = 0u; n < 64u; i = (i + 1u) & (WOV_N - 1u), n++) {
        if (g_wov_gen[i] == g && g_wov_key[i] == a) return g_wov_mem + 64u * i;
        if (g_wov_gen[i] != g) {
            if (!add) return 0u;
            g_wov_gen[i] = g;
            g_wov_key[i] = a;
            rows_mark(g_rows_w, a);
            return g_wov_mem + 64u * i;
        }
    }
    return 0u;
}

static void pipe_fence(void);

#define PPU_TB_SLOW_TICKS (18ull * 79800ull) /* ~18 ms at 79.8 MHz Cell timebase */

static inline uint64_t native_read_tb(void) {
    uint64_t tb;
    __asm__ volatile("mftb %0" : "=r"(tb));
    return tb;
}

static inline uint32_t B(float x) {
    uint32_t u;
    memcpy(&u, &x, 4);
    return u;
}

static inline uint32_t arg(Ctx* restrict c, int i) {
    return LD32(c->esp + 4u * (uint32_t)i);
}

static inline void ret_pop(Ctx* restrict c, uint32_t pop) {
    c->target = LD32(c->esp);
    c->esp += 4u + pop;
}

static inline void ldv4(float* d, uint32_t a) {
    d[0] = LDF32(a);
    d[1] = LDF32(a + 4u);
    d[2] = LDF32(a + 8u);
    d[3] = LDF32(a + 12u);
}

static inline void stv4(uint32_t a, const float* s) {
    STF32(a, s[0]);
    STF32(a + 4u, s[1]);
    STF32(a + 8u, s[2]);
    STF32(a + 12u, s[3]);
}

static inline void ldv_n(float* d, uint32_t a, int n) {
    for (int i = 0; i < n; i++) {
        d[i] = LDF32(a + 4u * (uint32_t)i);
    }
}

static inline void read_mat(Ctx* restrict c, uint32_t mp, float* m, int n) {
    if (__builtin_expect(c != g_pipe_wc || !g_fgen, 1)) {
        ldv_n(m, mp, n);
        return;
    }
    if (!row_kept(mp)) {
        ldv_n(m, mp, n);
        __atomic_thread_fence(__ATOMIC_ACQUIRE);
        if (!row_kept(mp)) return;
    }
    uint32_t o = wov_find(mp, 0);
    if (o) {
        ldv_n(m, o, n);
        return;
    }
    const uint32_t* s = fork_find(mp);
    if (!s) {
        ldv_n(m, mp, n);
        __atomic_thread_fence(__ATOMIC_ACQUIRE);
        s = fork_find(mp);
    }
    if (s) {
        for (int i = 0; i < n; i++) m[i] = bswap_u32_to_f32(s[i]);
    }
}

static inline void ldw(Ctx* restrict c, float* d, uint32_t p, int n) {
    if (__builtin_expect(c != g_pipe_wc || !g_fgen || !row_kept(p), 1)) {
        ldv_n(d, p, n);
        return;
    }
    for (uint32_t k = 0u; k + 4u * (uint32_t)n <= 64u; k += 16u) {
        uint32_t o = wov_find(p - k, 0);
        if (o) {
            ldv_n(d, o + k, n);
            return;
        }
        const uint32_t* s = fork_find(p - k);
        if (s) {
            const uint32_t* row = s + (k >> 2);
            for (int i = 0; i < n; i++) d[i] = bswap_u32_to_f32(row[i]);
            return;
        }
    }
    ldv_n(d, p, n);
}

static inline float ldf(Ctx* restrict c, uint32_t p) {
    float f;
    ldw(c, &f, p, 1);
    return f;
}

static inline int64_t tl_f32(float v) {
    return (v != v || v >= 9223372036854775808.0f || v <= -9223372036854775808.0f)
               ? INT64_MIN
               : (int64_t)v;
}

static inline void madd_late(float* C, const float* v, const float* s) {
    C[0] += v[0] * s[0];
    C[1] += v[1] * s[1];
    C[2] += v[2] * s[2];
    C[3] += v[3] * s[3];
}

static inline void madd_x(float* C, const float* v, float x) {
    C[0] += v[0] * x;
    C[1] += v[1] * x;
    C[2] += v[2] * x;
    C[3] += v[3] * x;
}

static inline void tail_x(float* out, const float* L, const float* r, float z) {
    out[0] = L[0] + r[0] * z;
    out[1] = L[1] + r[1] * z;
    out[2] = L[2] + r[2] * z;
    out[3] = L[3] + r[3] * z;
}

static inline void mul_x(float* L, const float* r, float x) {
    L[0] = r[0] * x;
    L[1] = r[1] * x;
    L[2] = r[2] * x;
    L[3] = r[3] * x;
}

static inline void dir3(float* out, const float* r0, const float* r1, const float* r2, const float* v) {
    float L[4];
    mul_x(L, r0, v[0]);
    madd_x(L, r1, v[1]);
    tail_x(out, L, r2, v[2]);
}

static inline void pt3(float* out, const float* r0, const float* r1, const float* r2, const float* r3, const float* v) {
    float L[4] = { r3[0], r3[1], r3[2], r3[3] };
    madd_x(L, r0, v[0]);
    madd_x(L, r1, v[1]);
    tail_x(out, L, r2, v[2]);
}

/* -------------------------------------------------------------------------
 * Vector & 4x4 Matrix Math + _ftol2
 * ------------------------------------------------------------------------- */

void __attribute__((hot)) f_401110(Ctx* restrict c) {
    uint32_t out = arg(c, 1), a = arg(c, 2), b = arg(c, 3);
    float x[4], y[4];
    ldv4(x, a);
    ldv4(y, b);
    x[0] += y[0];
    x[1] += y[1];
    x[2] += y[2];
    x[3] += y[3];
    stv4(out, x);
    c->eax = out;
    c->ecx = b;
    ret_pop(c, 0u);
}

void __attribute__((hot)) f_411a50(Ctx* restrict c) {
    float C[4], v[4], p[4];
    uint32_t cp = c->ecx;
    ldv4(C, cp);
    ldv4(v, arg(c, 1));
    ldv4(p, arg(c, 2));
    madd_x(C, v, p[1]);
    stv4(cp, C);
    c->eax = B(C[2]);
    c->edx = B(C[3]);
    ret_pop(c, 8u);
}

void __attribute__((hot)) f_411ac0(Ctx* restrict c) {
    float C[4], v[4], p[4];
    uint32_t cp = c->ecx;
    ldv4(C, cp);
    ldv4(v, arg(c, 1));
    ldv4(p, arg(c, 2));
    madd_x(C, v, p[2]);
    stv4(cp, C);
    c->eax = B(C[2]);
    c->edx = B(C[3]);
    ret_pop(c, 8u);
}

void __attribute__((hot)) f_504270(Ctx* restrict c) {
    float C[4], v[4], p[4];
    uint32_t cp = c->ecx;
    ldv4(C, cp);
    ldv4(v, arg(c, 1));
    ldv4(p, arg(c, 2));
    madd_late(C, v, p);
    stv4(cp, C);
    c->eax = B(C[2]);
    c->edx = B(C[3]);
    ret_pop(c, 8u);
}

void __attribute__((hot)) f_413530(Ctx* restrict c) {
    float C[4], v[4];
    uint32_t cp = c->ecx;
    ldv4(C, cp);
    ldv4(v, arg(c, 1));
    madd_x(C, v, LDF32(arg(c, 2)));
    stv4(cp, C);
    c->edx = B(C[2]);
    c->eax = B(C[3]);
    ret_pop(c, 8u);
}

void __attribute__((hot)) f_4126e0(Ctx* restrict c) {
    float r0[4], r1[4], r2[4], L[4], o[4];
    uint32_t out = arg(c, 1);
    ldv4(r0, arg(c, 2));
    ldv4(r1, arg(c, 4));
    ldv4(r2, arg(c, 6));
    float x = LDF32(arg(c, 3));
    float y = LDF32(arg(c, 5) + 4u);
    float z = LDF32(arg(c, 7) + 8u);
    mul_x(L, r0, x);
    madd_x(L, r1, y);
    tail_x(o, L, r2, z);
    stv4(out, o);
    c->eax = out;
    c->ecx = arg(c, 6);
    c->edx = B(L[3]);
    ret_pop(c, 0u);
}

void __attribute__((hot)) f_413e90(Ctx* restrict c) {
    float r0[4], r1[4], r2[4], L[4], o[4];
    uint32_t out = arg(c, 1);
    ldv4(L, arg(c, 8));
    ldv4(r0, arg(c, 2));
    ldv4(r1, arg(c, 4));
    ldv4(r2, arg(c, 6));
    madd_x(L, r0, LDF32(arg(c, 3)));
    madd_x(L, r1, LDF32(arg(c, 5) + 4u));
    tail_x(o, L, r2, LDF32(arg(c, 7) + 8u));
    stv4(out, o);
    c->eax = out;
    c->ecx = arg(c, 6);
    c->edx = B(L[3]);
    ret_pop(c, 0u);
}

void __attribute__((hot)) f_4139a0(Ctx* restrict c) {
    float m[12], v[4], o[4];
    uint32_t out = arg(c, 1), mp = arg(c, 3);
    ldv_n(m, mp, 12);
    ldv4(v, arg(c, 2));
    dir3(o, m, m + 4, m + 8, v);
    stv4(out, o);
    c->eax = c->ecx = c->edx = out;
    ret_pop(c, 0u);
}

void __attribute__((hot)) f_414360(Ctx* restrict c) {
    float m[16], v[4], o[4];
    uint32_t out = arg(c, 1), mp = arg(c, 3);
    read_mat(c, mp, m, 16);
    ldw(c, v, arg(c, 2), 4);
    pt3(o, m, m + 4, m + 8, m + 12, v);
    stv4(out, o);
    c->eax = c->ecx = c->edx = out;
    ret_pop(c, 0u);
}

void __attribute__((hot)) f_415a30(Ctx* restrict c) {
    float a[16], b[16], o[16];
    uint32_t dst = c->ecx, th = arg(c, 1);
    read_mat(c, LD32(th), a, 16);
    read_mat(c, LD32(th + 4u), b, 16);
    for (int r = 0; r < 4; r++) {
        if (r < 3) dir3(o + 4 * r, b, b + 4, b + 8, a + 4 * r);
        else pt3(o + 12, b, b + 4, b + 8, b + 12, a + 12);
    }
    if (__builtin_expect(g_fgen != 0u && c != g_pipe_wc, 0)) {
        fork_save(dst);
    }
    for (int r = 0; r < 4; r++) {
        stv4(dst + 16u * (uint32_t)r, o + 4 * r);
    }
    c->eax = dst;
    c->ecx = dst + 0x30u;
    c->edx = B(o[14]);
    ret_pop(c, 4u);
}

void __attribute__((hot)) f_48e900(Ctx* restrict c) {
    float a[16], b[16], o[4];
    uint32_t th = c->ecx, ap = LD32(th);
    ldv_n(a, ap, 16);
    for (int r = 0; r < 4; r++) {
        uint32_t bp = LD32(th + 4u);
        ldv_n(b, bp, 16);
        if (r < 3) dir3(o, b, b + 4, b + 8, a + 4 * r);
        else pt3(o, b, b + 4, b + 8, b + 12, a + 12);
        stv4(arg(c, 1 + r), o);
    }
    c->ecx = arg(c, 4);
    c->edx = B(o[2]);
    c->eax = B(o[3]);
    ret_pop(c, 0x10u);
}

void __attribute__((hot)) f_507130(Ctx* restrict c) {
    float a[16], b[16], r[16], t[4];
    uint32_t out = arg(c, 1), th = arg(c, 2);
    ldv_n(a, LD32(th), 16);
    for (int i = 0; i < 4; i++) {
        ldv_n(b, LD32(th + 4u), 16);
        if (i < 3) dir3(r + 4 * i, b, b + 4, b + 8, a + 4 * i);
        else pt3(r + 4 * i, b, b + 4, b + 8, b + 12, a + 12);
    }
    for (int i = 0; i < 4; i++) {
        t[0] = r[i];
        t[1] = r[4 + i];
        t[2] = r[8 + i];
        t[3] = r[12 + i];
        stv4(out + 16u * (uint32_t)i, t);
    }
    c->eax = out;
    c->ecx = B(r[15]);
    c->edx = out + 0x30u;
    ret_pop(c, 0u);
}

void __attribute__((hot)) f_822160(Ctx* restrict c) {
    f80 v = ST(0);
    FPOP();
    int64_t r = (v != v || v >= 9223372036854775808.0 || v <= -9223372036854775809.0)
                    ? INT64_MIN
                    : (int64_t)v;
    c->eax = (uint32_t)r;
    c->edx = (uint32_t)((uint64_t)r >> 32);
    ret_pop(c, 0u);
}

/* -------------------------------------------------------------------------
 * Particle Helpers & Vector Sine (eliminates 4x ceil shim calls per call)
 * ------------------------------------------------------------------------- */

void __attribute__((hot)) f_75b9e0(Ctx* restrict c) {
    uint32_t o = c->ecx, p = arg(c, 1), u = arg(c, 2) & 255u, v = arg(c, 3);
    int64_t x = tl_f32(LDF32(p));
    int64_t y = tl_f32(LDF32(p + 4u));
    int64_t z = tl_f32(LDF32(p + 8u));
    ST16(o, (uint16_t)x);
    ST16(o + 2u, (uint16_t)y);
    ST16(o + 4u, (uint16_t)z);
    c->eax = (v << 4) | (u & 15u);
    ST16(o + 6u, (uint16_t)c->eax);
    c->ecx = u & 15u;
    c->edx = (uint32_t)((uint64_t)z >> 32);
    ret_pop(c, 12u);
}

void __attribute__((hot)) f_75b950(Ctx* restrict c) {
    uint32_t o = c->ecx, p = arg(c, 1);
    float k = LDF32(0x871978u);
    int64_t a = tl_f32(LDF32(p + 8u) * k);
    int64_t b = tl_f32(LDF32(p + 4u) * k);
    int64_t d = tl_f32(LDF32(p) * k);
    int64_t e = tl_f32(LDF32(p + 12u) * k);
    ST8(o, (uint8_t)a);
    ST8(o + 1u, (uint8_t)b);
    ST8(o + 2u, (uint8_t)d);
    ST8(o + 3u, (uint8_t)e);
    c->eax = o;
    c->edx = (uint32_t)((uint64_t)e >> 32);
    ret_pop(c, 4u);
}

void __attribute__((hot)) f_75bf10(Ctx* restrict c) {
    if ((LD32(0x971638u) & 3u) != 3u) {
        fo_75bf10(c);
        return;
    }
    uint32_t out = arg(c, 1), p = arg(c, 2), r = LD32(0x93ad40u), v[3];
    for (int i = 0; i < 3; i++) {
        r = r * 0x41c64e6du + 0x3039u;
        v[i] = r >> 16;
    }
    ST32(0x93ad40u, r);
    float k  = LDF32(0x8b5544u);
    float x  = (float)(int32_t)v[0] * k;
    float y  = (float)(int32_t)v[1] * k;
    float z  = (float)(int32_t)v[2] * k;
    float s0 = LDF32(0x971618u) * x - LDF32(0x971628u);
    float s1 = LDF32(0x97161cu) * y - LDF32(0x97162cu);
    float s2 = LDF32(0x971620u) * z - LDF32(0x971630u);
    float s3 = LDF32(c->esp - 4u) * LDF32(0x971624u) - LDF32(0x971634u);
    STF32(out,       s0 * LDF32(p));
    STF32(out + 4u,  s1 * LDF32(p + 4u));
    STF32(out + 8u,  s2 * LDF32(p + 8u));
    STF32(out + 12u, s3 * LDF32(p + 12u));
    c->eax = out;
    c->ecx = r;
    c->edx = 0u;
    ret_pop(c, 0u);
}

void __attribute__((hot)) f_75b870(Ctx* restrict c) {
    uint32_t out = arg(c, 1), tb = arg(c, 2);
    float t  = LDF32(c->esp + 12u);
    float hi = LDF32(0x87eb44u);
    float lo = LDF32(0x871780u);
    float x  = (hi < t) ? hi : (lo > t ? lo : t);
    x *= LDF32(0x8a5a68u);
    int64_t i = tl_f32(x);
    uint32_t a = tb + (uint32_t)i * 16u;
    float f = x - (float)(int32_t)i;
    STF32(c->esp + 12u, f);
    float r[4];
    for (int k = 0; k < 4; k++) {
        float v0 = LDF32(a + 4u * (uint32_t)k);
        float v1 = LDF32(a + 16u + 4u * (uint32_t)k);
        r[k] = (v1 - v0) * f + v0;
    }
    stv4(out, r);
    c->eax = out;
    c->ecx = tb;
    c->edx = (uint32_t)((uint64_t)i >> 32);
    ret_pop(c, 0u);
}

void __attribute__((hot)) f_5044f0(Ctx* restrict c) {
    uint32_t out = arg(c, 1), in = arg(c, 2), p = arg(c, 3);
    float half    = LDF32(0x870d44u);
    float quarter = LDF32(0x87e6f0u);
    float k1      = LDF32(0x883528u);
    float k9      = LDF32(0x88352cu);
    float r[4];
    for (int i = 0; i < 4; i++) {
        uint32_t off = 4u * (uint32_t)i;
        float a  = -fabsf(LDF32(in + off));
        float m  = a * LDF32(p + off);
        float f  = ceilf(m) - m;
        float y  = fabsf(f - half) - quarter;
        float y2 = y * y;
        float y3 = y2 * y;
        float y4 = y2 * y2;
        float y5 = y4 * y;
        float y7 = y3 * y4;
        float y9 = y5 * y4;
        float q  = y9 * k9;
        q += y7 * LDF32(0x882578u + off);
        q += y5 * LDF32(0x882568u + off);
        q += y3 * LDF32(0x882558u + off);
        r[i] = y * k1 + q;
    }
    stv4(out, r);
    c->eax = out;
    ret_pop(c, 0u);
}

/* -------------------------------------------------------------------------
 * D3D Sampler State Cache Short-Circuit & Fast Shader/Decl Setters
 * ------------------------------------------------------------------------- */

void __attribute__((hot)) f_76dc30(Ctx* restrict c) {
    if (__builtin_expect(g_pipe_wbusy && c != g_pipe_wc, 0)) {
        g_pipe_why = "76dc30";
        pipe_fence();
    }
    uint32_t s = arg(c, 1), t = arg(c, 2), k = s * 14u + t;
    if (LD32(0x971ff0u + 4u * k) != arg(c, 3)) {
        fo_76dc30(c);
        return;
    }
    c->eax = k;
    c->ecx = s;
    c->edx = t;
    ret_pop(c, 0u);
}

void __attribute__((hot)) f_772250(Ctx* restrict c) {
    if (__builtin_expect(g_pipe_wbusy && c != g_pipe_wc, 0)) {
        g_pipe_why = "772250";
        pipe_fence();
    }
    if (!LD32(0x971f94u)) {
        fo_772250(c);
        return;
    }
    uint32_t p = arg(c, 1);
    d3d9_rsx_set_ps_fast(LD32(p));
    c->eax = 0u;
    ret_pop(c, 0u);
}

void __attribute__((hot)) f_772270(Ctx* restrict c) {
    if (__builtin_expect(g_pipe_wbusy && c != g_pipe_wc, 0)) {
        g_pipe_why = "772270";
        pipe_fence();
    }
    if (!LD32(0x971f94u)) {
        fo_772270(c);
        return;
    }
    uint32_t p = arg(c, 1);
    d3d9_rsx_set_vs_decl_fast(LD32(p + 4u), LD32(p));
    c->eax = 0u;
    ret_pop(c, 0u);
}

/* -------------------------------------------------------------------------
 * Per-Tick Hero Search Cache, Density Cap & Crowd Animation LOD
 * ------------------------------------------------------------------------- */

static uint32_t g_logic_tick    = 0u;
static uint32_t g_pool_free_gen = 0u;
static int      g_slow          = 0;

/* Per-frame usm_logic phase profiler (79.8 MHz Cell timebase -> ms_x100) */
static uint64_t s_tb_tk = 0ull, s_tb_wf = 0ull, s_tb_ex = 0ull;
static uint64_t s_tb_pt = 0ull, s_tb_an = 0ull, s_tb_rc = 0ull;
static uint32_t s_cnt_pt = 0u;

static uint32_t g_np_tk_x100 = 0u, g_np_bd_x100 = 0u, g_np_ex_x100 = 0u;
static uint32_t g_np_pt_x100 = 0u, g_np_an_x100 = 0u, g_np_rc_x100 = 0u;
static uint32_t g_np_pt_cnt  = 0u;

/* M8 sub-phase counters (written from recomp_100.c / recomp_106.c / native.c) */
uint64_t g_m8_tb[10] = { 0ull };
uint32_t g_m8_cnt[3] = { 0u };
static uint32_t g_np_m8_x100[10] = { 0u };
static uint32_t g_np_m8_cnt[3]   = { 0u };

void native_perf_on_present(void) {
    uint64_t bd = (s_tb_wf > s_tb_wf_ex) ? (s_tb_wf - s_tb_wf_ex) : 0ull;
    uint64_t w_ex = __atomic_exchange_n(&g_pipe_w_tb_acc, 0ull, __ATOMIC_RELAXED);
    uint64_t ex = g_pipe_enabled ? w_ex : s_tb_ex;
    __atomic_store_n(&g_np_tk_x100, (uint32_t)((s_tb_tk * 100ull) / 79800ull), __ATOMIC_RELAXED);
    __atomic_store_n(&g_np_bd_x100, (uint32_t)((bd      * 100ull) / 79800ull), __ATOMIC_RELAXED);
    __atomic_store_n(&g_np_ex_x100, (uint32_t)((ex      * 100ull) / 79800ull), __ATOMIC_RELAXED);
    __atomic_store_n(&g_np_pt_x100, (uint32_t)((s_tb_pt * 100ull) / 79800ull), __ATOMIC_RELAXED);
    __atomic_store_n(&g_np_an_x100, (uint32_t)((s_tb_an * 100ull) / 79800ull), __ATOMIC_RELAXED);
    __atomic_store_n(&g_np_rc_x100, (uint32_t)((s_tb_rc * 100ull) / 79800ull), __ATOMIC_RELAXED);
    __atomic_store_n(&g_np_pt_cnt,  s_cnt_pt,                                  __ATOMIC_RELAXED);
    for (int i = 0; i < 10; i++) {
        __atomic_store_n(&g_np_m8_x100[i], (uint32_t)((g_m8_tb[i] * 100ull) / 79800ull), __ATOMIC_RELAXED);
        g_m8_tb[i] = 0ull;
    }
    for (int i = 0; i < 3; i++) {
        __atomic_store_n(&g_np_m8_cnt[i], g_m8_cnt[i], __ATOMIC_RELAXED);
        g_m8_cnt[i] = 0u;
    }
    s_tb_tk = s_tb_wf = s_tb_wf_ex = s_tb_ex = s_tb_pt = s_tb_an = s_tb_rc = 0ull;
    s_cnt_pt = 0u;
}

void native_perf_get_stats(UsmNativePerf* out) {
    if (!out) return;
    out->tick_ms       = (float)__atomic_load_n(&g_np_tk_x100, __ATOMIC_RELAXED) * 0.01f;
    out->build_ms      = (float)__atomic_load_n(&g_np_bd_x100, __ATOMIC_RELAXED) * 0.01f;
    out->exec_ms       = (float)__atomic_load_n(&g_np_ex_x100, __ATOMIC_RELAXED) * 0.01f;
    out->part_ms       = (float)__atomic_load_n(&g_np_pt_x100, __ATOMIC_RELAXED) * 0.01f;
    out->anim_ms       = (float)__atomic_load_n(&g_np_an_x100, __ATOMIC_RELAXED) * 0.01f;
    out->ring_ms       = (float)__atomic_load_n(&g_np_rc_x100, __ATOMIC_RELAXED) * 0.01f;
    out->part_emitters = __atomic_load_n(&g_np_pt_cnt, __ATOMIC_RELAXED);
    out->b_5218_ms     = (float)__atomic_load_n(&g_np_m8_x100[0], __ATOMIC_RELAXED) * 0.01f;
    out->b_6750_ms     = (float)__atomic_load_n(&g_np_m8_x100[1], __ATOMIC_RELAXED) * 0.01f;
    out->b_sort_ms     = (float)__atomic_load_n(&g_np_m8_x100[2], __ATOMIC_RELAXED) * 0.01f;
    out->b_af0_ms      = (float)__atomic_load_n(&g_np_m8_x100[3], __ATOMIC_RELAXED) * 0.01f;
    out->b_b50_1_ms    = (float)__atomic_load_n(&g_np_m8_x100[4], __ATOMIC_RELAXED) * 0.01f;
    out->b_2b2_ms      = (float)__atomic_load_n(&g_np_m8_x100[5], __ATOMIC_RELAXED) * 0.01f;
    out->b_b50_2_ms    = (float)__atomic_load_n(&g_np_m8_x100[6], __ATOMIC_RELAXED) * 0.01f;
    out->b_ex0_ms      = (float)__atomic_load_n(&g_np_m8_x100[7], __ATOMIC_RELAXED) * 0.01f;
    out->ex_77d0_ms    = (float)__atomic_load_n(&g_np_m8_x100[8], __ATOMIC_RELAXED) * 0.01f;
    out->b_73e7_ms     = (float)__atomic_load_n(&g_np_m8_x100[9], __ATOMIC_RELAXED) * 0.01f;
    out->c_af0         = __atomic_load_n(&g_np_m8_cnt[0], __ATOMIC_RELAXED);
    out->c_b50         = __atomic_load_n(&g_np_m8_cnt[1], __ATOMIC_RELAXED);
    out->c_ex0         = __atomic_load_n(&g_np_m8_cnt[2], __ATOMIC_RELAXED);
}

/* -------------------------------------------------------------------------
 * Mode 3 Parallel EXEC Worker Implementation (PSL1GHT LV2)
 * ------------------------------------------------------------------------- */

static void pipe_call0(Ctx* w, void (*f)(Ctx* restrict), uint32_t a0) {
    w->esp = g_pipe_wsp - 8u;
    ST32(w->esp + 4u, a0);
    ST32(w->esp, 0u);
    f(w);
}

static void pipe_worker_main(void* arg) {
    (void)arg;
    Ctx* w = rc_ctx();
    sys_ppu_thread_t tid = 0;
    sysThreadGetId(&tid);
    telemetry_thread_register(tid, 0u, "usm_exec_worker", 0x76ea10u);
    g_pipe_wsp = w->esp;
    for (unsigned k = 0u; k < rc_tls_n; k++) {
        w->tls[k] = g_pipe_wtls[k];
    }
    sysMutexLock(g_pipe_mtx, 0);
    __atomic_store_n(&g_pipe_wc, w, __ATOMIC_RELEASE);
    sysCondSignal(g_pipe_done_cond);
    sysMutexUnlock(g_pipe_mtx);

    for (;;) {
        sysMutexLock(g_pipe_mtx, 0);
        while (!g_pipe_has_job) {
            sysCondWait(g_pipe_job_cond, 0);
        }
        sysMutexUnlock(g_pipe_mtx);

        uint64_t t0 = native_read_tb();
        rc_fldcw(w, g_pipe_wfcw);
        pipe_call0(w, fo_76ea10, g_pipe_warg);
        d3d9_rsx_unbind_stream0();
        pipe_call0(w, fo_775170, 0u);
        __atomic_fetch_add(&g_pipe_w_tb_acc, native_read_tb() - t0, __ATOMIC_RELAXED);

        sysMutexLock(g_pipe_mtx, 0);
        g_pipe_has_job = 0;
        sysCondSignal(g_pipe_done_cond);
        sysMutexUnlock(g_pipe_mtx);
    }
}

static void pipe_start(void) {
    if (g_pipe_started) return;
    g_pipe_started = 1;

    sys_mutex_attr_t mattr;
    sysMutexAttrInitialize(mattr);
    sys_cond_attr_t cattr;
    sysCondAttrInitialize(cattr);
    sysMutexCreate(&g_pipe_mtx, &mattr);
    sysCondCreate(&g_pipe_job_cond, g_pipe_mtx, &cattr);
    sysCondCreate(&g_pipe_done_cond, g_pipe_mtx, &cattr);
    sysMutexCreate(&g_slab_mtx, &mattr);
    sysMutexCreate(&g_free_mtx, &mattr);
    g_defer_mtx_ready = 1;

    uint32_t fork_g = win32_arena_alloc((uint32_t)(FORK_N * sizeof(Fork)));
    uint32_t wov_g  = win32_arena_alloc(WOV_N * 64u);
    uint32_t slab_g = win32_arena_alloc(SLAB_LATE * 8u);
    uint32_t free_g = win32_arena_alloc(FREE_LATE * 4u);
    if (!fork_g || !wov_g || !slab_g || !free_g) {
        rc_log("[PIPE] disabled: guest arena alloc failed (fork=%x wov=%x slab=%x free=%x)\n",
               fork_g, wov_g, slab_g, free_g);
        g_pipe_enabled = 0;
        return;
    }
    g_fork      = (Fork*)RC_H(fork_g);
    g_wov_mem   = wov_g;
    g_slab      = (uint32_t*)RC_H(slab_g);
    g_free_late = (uint32_t*)RC_H(free_g);
    memset(g_fork, 0, FORK_N * sizeof(Fork));
    for (unsigned k = 0u; k < rc_tls_n; k++) {
        g_pipe_wtls[k] = win32_perm_alloc(rc_tls_size[k] + 16u);
    }

    s32 rc = sysThreadCreate(&g_pipe_thread, pipe_worker_main, NULL, 1001,
                             PIPE_WORKER_STACK_SZ, 0, "usm_exec_worker");
    if (rc != 0) {
        rc_log("[PIPE] disabled: sysThreadCreate failed (0x%08x)\n", (unsigned)rc);
        g_pipe_enabled = 0;
        return;
    }
    sysMutexLock(g_pipe_mtx, 0);
    while (!__atomic_load_n(&g_pipe_wc, __ATOMIC_ACQUIRE)) {
        sysCondWait(g_pipe_done_cond, 0);
    }
    sysMutexUnlock(g_pipe_mtx);
    rc_log("[PIPE] Mode 3 worker started (stack=%u KB, %u tls slots)\n",
           PIPE_WORKER_STACK_SZ >> 10, rc_tls_n);
}

int pipe_defer_release(Ctx* c, uint32_t obj_g) {
    if (c != g_pipe_mc || g_rel_n >= REL_LATE) return 0;
    g_rel[g_rel_n++] = obj_g;
    return 1;
}

int pipe_defer_free(uint32_t guest_ptr) {
    if (!g_defer_mtx_ready || !g_free_late) return 0;
    if (rc_ctx() == g_pipe_wc) return 0;
    sysMutexLock(g_free_mtx, 0);
    int kept = (g_free_n < FREE_LATE);
    if (kept) g_free_late[g_free_n++] = guest_ptr;
    sysMutexUnlock(g_free_mtx);
    return kept;
}

int pipe_skip_unbind(Ctx* c) {
    return g_pipe_wbusy && c != g_pipe_wc;
}

static void pipe_fence(void) {
    if (!__atomic_load_n(&g_pipe_wbusy, __ATOMIC_ACQUIRE)) return;
    Ctx* self = rc_ctx();
    if (self == g_pipe_wc) return;
    if (self != g_pipe_mc) {
        while (__atomic_load_n(&g_pipe_wbusy, __ATOMIC_ACQUIRE)) {
            sysUsleep(100);
        }
        return;
    }
    sysMutexLock(g_pipe_mtx, 0);
    while (g_pipe_has_job) {
        sysCondWait(g_pipe_done_cond, 0);
    }
    sysMutexUnlock(g_pipe_mtx);

    g_fgen = 0u;
    __atomic_store_n(&g_pipe_wbusy, 0, __ATOMIC_RELEASE);

    for (unsigned k = 0u; k < rc_tls_n; k++) {
        if (rc_tls_flag[k] & 2u) {
            memcpy((void*)RC_P(rc_tls_addr0[k]), (const void*)RC_P(g_pipe_wtls[k]), rc_tls_size[k]);
        }
    }
    if (g_free_late && g_free_n > 0u) {
        sysMutexLock(g_free_mtx, 0);
        uint32_t nf = g_free_n;
        g_free_n = 0u;
        sysMutexUnlock(g_free_mtx);
        for (uint32_t i = 0u; i < nf; i++) win32_arena_free(g_free_late[i]);
    }
    if (g_slab && g_slab_n > 0u) {
        sysMutexLock(g_slab_mtx, 0);
        uint32_t ns = g_slab_n;
        g_slab_n = 0u;
        sysMutexUnlock(g_slab_mtx);
        for (uint32_t i = 0u; i < ns; i++) {
            uint32_t args[2] = { g_slab[i * 2u], g_slab[i * 2u + 1u] };
            win32_guest_call(0x59dca0u, 2, args);
        }
    }
    for (uint32_t i = 0u; i < g_rel_n; i++) {
        d3d9_rsx_release_deferred(g_rel[i]);
    }
    g_rel_n = 0u;
}

void pipe_fence_d3d(Ctx* c, const char* name) {
    if (g_pipe_wbusy && c != g_pipe_wc) {
        g_pipe_why = name;
        pipe_fence();
    }
}

static uint32_t s_scr_a = 0u, s_scr_b = 0u, s_scr_w = 0u;

static int pipe_ensure_scratch_slices(void) {
    uint32_t base = LD32(0x971f08u);
    uint32_t sz   = LD32(0x971f10u);
    if (base == 0u || sz < 0x10000u) return 0;
    if (base != s_scr_a && base != s_scr_b) {
        /* Split the game's existing 8 MB scratch arena into A (3.5 MB), B (3.5 MB), W (1.0 MB)
         * so parallel EXEC uses 0 bytes of extra guest heap and 0 extra XDR. */
        uint32_t half = ((sz * 7u) / 16u) & ~15u;
        s_scr_a = base;
        s_scr_b = base + half;
        s_scr_w = base + half * 2u;
        g_pipe_wscratch = s_scr_w;
        rc_log("[PIPE] split scratch arena (%u KB): A=0x%08x B=0x%08x W=0x%08x\n",
               sz >> 10, s_scr_a, s_scr_b, s_scr_w);
    }
    return g_pipe_wscratch != 0u;
}

static void pipe_arena_flip(void) {
    if (!pipe_ensure_scratch_slices()) {
        g_pipe_why = "76e050 (scratch arena not ready)";
        pipe_fence();
        return;
    }
    uint32_t base = LD32(0x971f08u);
    ST32(0x971f08u, (base == s_scr_a) ? s_scr_b : s_scr_a);
}

static void pipe_handoff(Ctx* restrict c) {
    if (!g_pipe_wc) pipe_start();
    if (!g_pipe_enabled || !g_pipe_wc || !pipe_ensure_scratch_slices()) {
        uint64_t t0 = native_read_tb();
        fo_76ea10(c);
        uint64_t dt = native_read_tb() - t0;
        s_tb_ex += dt;
        s_tb_wf_ex += dt;
        return;
    }
    g_pipe_mc = c;
    pipe_fence();

    Ctx* w = g_pipe_wc;
    w->eax = c->eax; w->ecx = c->ecx; w->edx = c->edx; w->ebx = c->ebx;
    w->ebp = c->ebp; w->esi = c->esi; w->edi = c->edi;
    w->fsw = c->fsw; w->ftop = c->ftop; w->fdepth = c->fdepth;
    memcpy(w->st, c->st, sizeof(w->st));
    g_pipe_wfcw = c->fcw;
    g_pipe_warg = LD32(c->esp + 4u);

    for (unsigned k = 0u; k < rc_tls_n; k++) {
        if (rc_tls_flag[k] & 1u) {
            memcpy((void*)RC_P(g_pipe_wtls[k]), (const void*)RC_P(rc_tls_addr0[k]), rc_tls_size[k]);
        }
        if (rc_tls_flag[k] & 4u) {
            ST32(g_pipe_wtls[k], g_pipe_wscratch);
        }
        if (rc_tls_flag[k] & 8u) {
            if (!g_pipe_wtls_blk[k]) {
                uint32_t blk_sz = LD32(g_pipe_wtls[k]) + 64u;
                g_pipe_wtls_blk[k] = win32_arena_alloc(blk_sz);
                if (!g_pipe_wtls_blk[k]) {
                    rc_log("[PIPE] fallback: TLS[%u] stack alloc (%u B) failed\n", k, blk_sz);
                    g_pipe_enabled = 0;
                    fo_76ea10(c);
                    return;
                }
            }
            ST32(g_pipe_wtls[k] + 8u,  g_pipe_wtls_blk[k]);
            ST32(g_pipe_wtls[k] + 12u, g_pipe_wtls_blk[k]);
        }
    }

    static uint32_t s_fseq = 0u;
    memset(g_rows_m, 0, sizeof(g_rows_m));
    memset(g_rows_w, 0, sizeof(g_rows_w));
    g_fgen = ++s_fseq ? s_fseq : ++s_fseq;
    __atomic_store_n(&g_pipe_wbusy, 1, __ATOMIC_RELEASE);

    sysMutexLock(g_pipe_mtx, 0);
    g_pipe_has_job = 1;
    sysCondSignal(g_pipe_job_cond);
    sysMutexUnlock(g_pipe_mtx);

    ret_pop(c, 0u);
}

static void w_mul(Ctx* restrict c, uint32_t dst, uint32_t a, uint32_t b) {
    float ma[16], mb[16], o[16];
    read_mat(c, a, ma, 16);
    read_mat(c, b, mb, 16);
    for (int r = 0; r < 4; r++) {
        if (r < 3) dir3(o + 4 * r, mb, mb + 4, mb + 8, ma + 4 * r);
        else pt3(o + 12, mb, mb + 4, mb + 8, mb + 12, ma + 12);
    }
    for (int r = 0; r < 4; r++) {
        stv4(dst + 16u * (uint32_t)r, o + 4 * r);
    }
}

static void w_4db590(Ctx* restrict c) {
    uint32_t e = c->ecx, up = LD8(c->esp + 4u);
    uint32_t st[256];
    int n = 0;
    if (LD32(e + 0x14u) != LD32(e + 0x0cu)) {
        for (uint32_t p; (p = LD32(e + 0x20u)) && ((LD32(p + 8u) >> 28) & 1u);) {
            if (up && n < 255) st[n++] = e;
            e = p;
            if (LD32(e + 0x14u) == LD32(e + 0x0cu)) break;
        }
    }
    st[n++] = e;
    while (n > 0) {
        uint32_t x = st[--n];
        uint32_t w = LD32(x + 0x14u);
        uint32_t l = LD32(x + 0x0cu);
        uint32_t f = LD32(x + 8u);
        uint32_t dst = 0u;
        if (w != l && (dst = wov_find(w, 1)) != 0u) {
            uint32_t par = LD32(x + 0x20u);
            if (!par) {
                float m[16];
                read_mat(c, l, m, 16);
                for (int i = 0; i < 16; i++) STF32(dst + 4u * (uint32_t)i, m[i]);
            } else {
                uint32_t a = 0u, owner = par;
                if ((int8_t)LD8(x + 5u) < 0 && ((f >> 27) & 1u) && !((f >> 8) & 1u)) {
                    uint32_t o = LD32(x + 0x34u);
                    uint32_t k = LD8(x + 0x42u);
                    if (k < LD16(o + 0xe4u)) {
                        a = LD32(o + 0xe0u) + ((k - 1u) & 0xffffu) * 64u;
                        owner = o;
                    }
                }
                if (!a) a = l;
                w_mul(c, dst, a, LD32(owner + 0x14u));
            }
        }
        if (!up) {
            for (uint32_t ch = LD32(x + 0x24u); ch && n < 256; ch = LD32(ch + 0x28u)) {
                st[n++] = ch;
            }
        }
    }
    ret_pop(c, 4u);
}

void f_4db590(Ctx* restrict c) {
    if (__builtin_expect(c == g_pipe_wc, 0)) {
        w_4db590(c);
        return;
    }
    fo_4db590(c);
}

void f_76e050(Ctx* restrict c) {
    if (g_pipe_enabled && LD32(c->esp) == 0x73eaadu) {
        pipe_arena_flip();
    } else if (g_pipe_enabled) {
        g_pipe_why = "76e050";
        pipe_fence();
    }
    fo_76e050(c);
}

void f_52b250(Ctx* restrict c) {
    if (g_pipe_enabled) {
        g_pipe_why = "52b250";
        pipe_fence();
    }
    uint64_t t0 = native_read_tb();
    fo_52b250(c);
    g_m8_tb[5] += (native_read_tb() - t0);
}

void f_55a680(Ctx* restrict c) {
    if (g_pipe_enabled) {
        g_pipe_why = "55a680";
        pipe_fence();
    }
    fo_55a680(c);
}

void f_509d70(Ctx* restrict c) {
    if (g_pipe_enabled) {
        g_pipe_why = "509d70";
        pipe_fence();
    }
    fo_509d70(c);
}

void f_775170(Ctx* restrict c) {
    if (g_pipe_wbusy && LD32(c->esp) == 0x73eb33u && c != g_pipe_wc) {
        ret_pop(c, 0u);
        return;
    }
    fo_775170(c);
}

void f_59dca0(Ctx* restrict c) {
    g_pool_free_gen++;
    if (g_pipe_wbusy && g_slab && g_defer_mtx_ready && arg(c, 1) && c != g_pipe_wc) {
        sysMutexLock(g_slab_mtx, 0);
        int kept = (g_slab_n < SLAB_LATE);
        if (kept) {
            g_slab[g_slab_n * 2u]      = arg(c, 1);
            g_slab[g_slab_n * 2u + 1u] = arg(c, 2);
            g_slab_n++;
        }
        sysMutexUnlock(g_slab_mtx);
        if (kept) {
            ret_pop(c, 0u);
            return;
        }
        g_pipe_why = "59dca0 (slab full)";
        pipe_fence();
    }
    fo_59dca0(c);
}

void f_55d780(Ctx* restrict c) {
    static uint64_t s_last_tb = 0ull;
    g_logic_tick++;
    uint64_t t0 = native_read_tb();
    if (s_last_tb != 0ull && (t0 - s_last_tb) > PPU_TB_SLOW_TICKS) {
        if (g_slow < 16) g_slow++;
    } else if (g_slow > 0) {
        g_slow--;
    }
    s_last_tb = t0;
    fo_55d780(c);
    s_tb_tk += (native_read_tb() - t0);
}

void f_73ea70(Ctx* restrict c) {
    uint64_t t0 = native_read_tb();
    fo_73ea70(c);
    s_tb_wf += (native_read_tb() - t0);
}

void f_76ea10(Ctx* restrict c) {
    if (LD32(c->esp) != 0x73eb15u) {
        if (g_pipe_enabled) {
            g_pipe_why = "76ea10 (other)";
            pipe_fence();
        }
        uint64_t t0 = native_read_tb();
        g_m8_cnt[2]++;
        fo_76ea10(c);
        g_m8_tb[7] += (native_read_tb() - t0);
        return;
    }
    uint64_t t0 = native_read_tb();
    if (g_pipe_enabled) {
        pipe_handoff(c);
        s_tb_wf_ex += (native_read_tb() - t0);
    } else {
        fo_76ea10(c);
        uint64_t dt = native_read_tb() - t0;
        s_tb_ex += dt;
        s_tb_wf_ex += dt;
    }
}

void f_75af90(Ctx* restrict c) {
    uint64_t t0 = native_read_tb();
    s_cnt_pt++;
    fo_75af90(c);
    s_tb_pt += (native_read_tb() - t0);
}

void __attribute__((hot)) f_771e40(Ctx* restrict c) {
    uint64_t t0 = native_read_tb();
    uint32_t dst_mesh = arg(c, 1);
    uint32_t dst_idx  = arg(c, 2);
    uint32_t src_mesh = arg(c, 3);
    uint32_t src_idx  = arg(c, 4);
    uint32_t src_arr  = LD32(src_mesh + 0x0cu);
    uint32_t dst_arr  = LD32(dst_mesh + 0x0cu);
    uint32_t src_sub  = LD32(src_arr + src_idx * 8u + 4u);
    uint32_t dst_sub  = LD32(dst_arr + dst_idx * 8u + 4u);
    uint32_t vb_bytes = LD32(src_sub + 0x40u);
    uint32_t src_vb_g = LD32(src_sub + 0x44u);
    uint32_t dst_vb_g = LD32(dst_sub + 0x44u);
    uint32_t ib_bytes = LD32(src_sub + 0x30u) ? (LD32(src_sub + 0x2cu) << 1) : 0u;
    uint32_t src_ib_g = ib_bytes ? LD32(src_sub + 0x34u) : 0u;
    uint32_t dst_ib_g = ib_bytes ? LD32(dst_sub + 0x34u) : 0u;
    if (d3d9_rsx_copy_mesh_buffers(dst_vb_g, src_vb_g, vb_bytes, dst_ib_g, src_ib_g, ib_bytes)) {
        c->eax = 0u;
        ret_pop(c, 0u);
    } else {
        fo_771e40(c);
    }
    s_tb_rc += (native_read_tb() - t0);
}

void f_6bc150(Ctx* restrict c) {
    static uint32_t s_tick = ~0u, s_gen = 0u, s_r[3] = { 0u, 0u, 0u };
    if (s_tick == g_logic_tick && s_gen == g_pool_free_gen) {
        c->eax = s_r[0];
        c->ecx = s_r[1];
        c->edx = s_r[2];
        ret_pop(c, 0u);
        return;
    }
    fo_6bc150(c);
    s_tick = g_logic_tick;
    s_gen  = g_pool_free_gen;
    s_r[0] = c->eax;
    s_r[1] = c->ecx;
    s_r[2] = c->edx;
}

void f_6c2e10(Ctx* restrict c) {
    float cap = d3d9_rsx_get_density_cap();
    if (cap < 1.0f) {
        uint32_t a = c->esp + 4u;
        float d = LDF32(a);
        if (d > cap) STF32(a, cap);
        if (LDF32(0x937ff8u) > cap) STF32(0x937ff8u, cap);
    }
    fo_6c2e10(c);
}

void f_4a6110(Ctx* restrict c) {
    static struct { uint32_t key; float acc; } s_anim_slots[512];
    uint64_t t0 = native_read_tb();
    const float far_d = 14.0f;
    const float far2  = far_d * far_d;
    uint32_t self  = c->ecx;
    uint32_t ent   = LD32(self + 4u);
    uint32_t world = LD32(0x95c770u);
    uint32_t hero  = world ? LD32(world + 0x230u) : 0u;
    if (ent && hero && ent != hero) {
        uint32_t m  = LD32(ent + 0x14u);
        uint32_t hm = LD32(hero + 0x14u);
        if (m && hm) {
            float dx = LDF32(m + 0x30u) - LDF32(hm + 0x30u);
            float dy = LDF32(m + 0x34u) - LDF32(hm + 0x34u);
            float dz = LDF32(m + 0x38u) - LDF32(hm + 0x38u);
            float d2 = dx * dx + dy * dy + dz * dz;
            int busy = (g_slow >= 8);
            uint32_t mask = (busy && d2 > far2) ? 3u : 1u;
            if (busy ? (d2 > (far2 * (1.0f / 9.0f))) : (d2 > far2)) {
                uint32_t i = ((self >> 4) * 2654435761u) >> 23; /* 0..511 */
                float dt = LDF32(c->esp + 4u);
                if (s_anim_slots[i].key != self) {
                    s_anim_slots[i].key = self;
                    s_anim_slots[i].acc = 0.0f;
                    fo_4a6110(c);
                    s_tb_an += (native_read_tb() - t0);
                    return;
                }
                if ((((self >> 4) + g_logic_tick) & mask) != 0u) {
                    s_anim_slots[i].acc += dt;
                    uint8_t was = LD8(self + 0x50u);
                    ST8(self + 0x50u, 1u);
                    fo_4a6110(c);
                    ST8(self + 0x50u, was);
                    s_tb_an += (native_read_tb() - t0);
                    return;
                }
                STF32(c->esp + 4u, dt + s_anim_slots[i].acc);
                s_anim_slots[i].acc = 0.0f;
            }
        }
    }
    fo_4a6110(c);
    s_tb_an += (native_read_tb() - t0);
}

/* -------------------------------------------------------------------------
 * M5 Hot-Path Native Helpers (direct-called from recomp_000/001/106/108.c)
 * ------------------------------------------------------------------------- */

void __attribute__((hot)) native_ehvec_ctor(Ctx* restrict c) {
    uint32_t esp = c->esp;
    int32_t count = (int32_t)LD32(esp + 12u);
    if (count <= 0) {
        c->eax = (uint32_t)(count - 1);
        ret_pop(c, 16u);
        return;
    }
    uint32_t ptr    = LD32(esp + 4u);
    uint32_t stride = LD32(esp + 8u);
    uint32_t ctor   = LD32(esp + 16u);
    if (__builtin_expect(ctor == 0x41f6e0u, 1)) {
        /* 0x41f6e0 is `mov eax, ecx; ret` (no-op ctor) */
        uint32_t last = ptr + stride * (uint32_t)(count - 1);
        c->eax = last;
        c->ecx = last;
        ret_pop(c, 16u);
        return;
    }
    if (ctor == 0x41f6f0u) {
        /* 0x41f6f0 initializes a 4x4 identity matrix (1.0f = LE bytes 00 00 80 3f) */
        static const uint32_t id_le[16] = {
            0x0000803fu, 0u, 0u, 0u,
            0u, 0x0000803fu, 0u, 0u,
            0u, 0u, 0x0000803fu, 0u,
            0u, 0u, 0u, 0x0000803fu
        };
        uint32_t cur = ptr;
        for (int32_t i = 0; i < count; i++, cur += stride) {
            memcpy((void*)RC_P(cur), id_le, 64);
        }
        c->eax = cur - stride;
        c->ecx = 0u;
        c->edx = 0x3f800000u;
        ret_pop(c, 16u);
        return;
    }
    uint32_t saved_ebx = c->ebx, saved_ebp = c->ebp, saved_esi = c->esi, saved_edi = c->edi;
    rc_fn fn = icall_resolve(ctor);
    uint32_t cur = ptr;
    if (fn) {
        for (int32_t i = 0; i < count; i++, cur += stride) {
            c->ecx = cur;
            c->esp = esp - 4u;
            ST32(c->esp, 0x40fcf4u);
            fn(c);
        }
    } else {
        for (int32_t i = 0; i < count; i++, cur += stride) {
            c->ecx = cur;
            c->esp = esp;
            rc_call(c, ctor, 0x40fcf4u);
        }
    }
    c->ebx = saved_ebx;
    c->ebp = saved_ebp;
    c->esi = saved_esi;
    c->edi = saved_edi;
    c->esp = esp;
    ret_pop(c, 16u);
}

void __attribute__((hot)) native_411f30(Ctx* restrict c) {
    uint32_t esp  = c->esp;
    uint32_t node = (LD32(c->tls[0]) + 0xfu) & 0xfffffff0u;
    ST32(c->tls[0], node + 0x18u);
    if (__builtin_expect(node != 0u, 1)) {
        ST32(node + 0x00u, 0x87193cu);
        ST32(node + 0x0cu, LD32(esp + 4u));
        ST32(node + 0x10u, LD32(esp + 8u));
        ST32(node + 0x14u, LD32(esp + 12u));
    }
    ST32(node + 0x08u, 1u);
    uint32_t view = LD32(c->tls[4]);
    uint32_t head = LD32(view + 0x340u);
    ST32(node + 0x04u, head);
    ST32(view + 0x340u, node);
    ST32(view + 0x348u, LD32(view + 0x348u) + 1u);
    c->eax = view;
    c->ecx = view;
    c->edx = head;
    ret_pop(c, 12u);
}

void __attribute__((hot)) native_411fc0(Ctx* restrict c) {
    uint32_t esp  = c->esp;
    uint32_t node = (LD32(c->tls[0]) + 0xfu) & 0xfffffff0u;
    ST32(c->tls[0], node + 0x18u);
    if (__builtin_expect(node != 0u, 1)) {
        uint32_t a3 = LD32(esp + 12u);
        ST32(node + 0x00u, 0x871948u);
        ST32(node + 0x0cu, LD32(esp + 4u));
        ST32(node + 0x10u, LD32(esp + 8u));
        ST32(node + 0x14u, a3 ? (a3 - 4u) : 0u);
    }
    ST32(node + 0x08u, 0u);
    uint32_t view = LD32(c->tls[4]);
    uint32_t head = LD32(view + 0x340u);
    ST32(node + 0x04u, head);
    ST32(view + 0x340u, node);
    ST32(view + 0x348u, LD32(view + 0x348u) + 1u);
    c->eax = view;
    c->ecx = view;
    c->edx = head;
    ret_pop(c, 12u);
}

typedef struct RenderSortEntry {
    uint32_t ptr;
    uint32_t key;
} RenderSortEntry;

static const uint32_t g_shell_gaps[8] = { 701u, 301u, 132u, 57u, 23u, 10u, 4u, 1u };

void __attribute__((hot)) native_sort_render_opaque(Ctx* restrict c) {
    uint32_t begin = arg(c, 1);
    uint32_t end   = arg(c, 2);
    if (end <= begin + 8u) {
        ret_pop(c, 0u);
        return;
    }
    uint32_t n = (end - begin) >> 3;
    if (n <= 2048u) {
        static RenderSortEntry tmp[2048];
        for (uint32_t i = 0u; i < n; i++) {
            uint32_t a = begin + (i << 3);
            tmp[i].ptr = LD32(a);
            tmp[i].key = LD32(a + 4u);
        }
        for (int g = 0; g < 8; g++) {
            uint32_t gap = g_shell_gaps[g];
            if (gap >= n) continue;
            for (uint32_t i = gap; i < n; i++) {
                RenderSortEntry v = tmp[i];
                uint32_t j = i;
                while (j >= gap && (tmp[j - gap].key > v.key ||
                       (tmp[j - gap].key == v.key && tmp[j - gap].ptr > v.ptr))) {
                    tmp[j] = tmp[j - gap];
                    j -= gap;
                }
                tmp[j] = v;
            }
        }
        for (uint32_t i = 0u; i < n; i++) {
            uint32_t a = begin + (i << 3);
            ST32(a, tmp[i].ptr);
            ST32(a + 4u, tmp[i].key);
        }
    } else {
        for (int g = 0; g < 8; g++) {
            uint32_t gap = g_shell_gaps[g];
            if (gap >= n) continue;
            for (uint32_t i = gap; i < n; i++) {
                uint32_t vp = LD32(begin + (i << 3));
                uint32_t vk = LD32(begin + (i << 3) + 4u);
                uint32_t j = i;
                while (j >= gap) {
                    uint32_t pk = LD32(begin + ((j - gap) << 3) + 4u);
                    uint32_t pp = LD32(begin + ((j - gap) << 3));
                    if (pk < vk || (pk == vk && pp <= vp)) break;
                    ST32(begin + (j << 3), pp);
                    ST32(begin + (j << 3) + 4u, pk);
                    j -= gap;
                }
                ST32(begin + (j << 3), vp);
                ST32(begin + (j << 3) + 4u, vk);
            }
        }
    }
    ret_pop(c, 0u);
}

static inline float rs_bits_f32(uint32_t u) {
    float f;
    memcpy(&f, &u, 4);
    return f;
}

void __attribute__((hot)) native_sort_render_trans(Ctx* restrict c) {
    uint32_t begin = arg(c, 1);
    uint32_t end   = arg(c, 2);
    if (end <= begin + 8u) {
        ret_pop(c, 0u);
        return;
    }
    uint32_t n = (end - begin) >> 3;
    if (n <= 2048u) {
        static RenderSortEntry tmp[2048];
        for (uint32_t i = 0u; i < n; i++) {
            uint32_t a = begin + (i << 3);
            tmp[i].ptr = LD32(a);
            tmp[i].key = LD32(a + 4u);
        }
        for (int g = 0; g < 8; g++) {
            uint32_t gap = g_shell_gaps[g];
            if (gap >= n) continue;
            for (uint32_t i = gap; i < n; i++) {
                RenderSortEntry v = tmp[i];
                float vk = rs_bits_f32(v.key);
                uint32_t j = i;
                while (j >= gap) {
                    float pk = rs_bits_f32(tmp[j - gap].key);
                    if (pk > vk || (pk == vk && tmp[j - gap].ptr <= v.ptr)) break;
                    tmp[j] = tmp[j - gap];
                    j -= gap;
                }
                tmp[j] = v;
            }
        }
        for (uint32_t i = 0u; i < n; i++) {
            uint32_t a = begin + (i << 3);
            ST32(a, tmp[i].ptr);
            ST32(a + 4u, tmp[i].key);
        }
    } else {
        for (int g = 0; g < 8; g++) {
            uint32_t gap = g_shell_gaps[g];
            if (gap >= n) continue;
            for (uint32_t i = gap; i < n; i++) {
                uint32_t vp = LD32(begin + (i << 3));
                uint32_t vu = LD32(begin + (i << 3) + 4u);
                float vk = rs_bits_f32(vu);
                uint32_t j = i;
                while (j >= gap) {
                    uint32_t pu = LD32(begin + ((j - gap) << 3) + 4u);
                    uint32_t pp = LD32(begin + ((j - gap) << 3));
                    float pk = rs_bits_f32(pu);
                    if (pk > vk || (pk == vk && pp <= vp)) break;
                    ST32(begin + (j << 3), pp);
                    ST32(begin + (j << 3) + 4u, pu);
                    j -= gap;
                }
                ST32(begin + (j << 3), vp);
                ST32(begin + (j << 3) + 4u, vu);
            }
        }
    }
    ret_pop(c, 0u);
}

/* -------------------------------------------------------------------------
 * Big-Endian-Safe IMA ADPCM Decoders
 * ------------------------------------------------------------------------- */

static int32_t g_adpcm_steps[89];
static int32_t g_adpcm_adj[8];
static int     g_adpcm_tables_ready = 0;

static void adpcm_ensure_tables(void) {
    if (__builtin_expect(g_adpcm_tables_ready, 1)) return;
    for (uint32_t i = 0u; i < 89u; i++) {
        g_adpcm_steps[i] = (int32_t)LD32(0x9551f0u + 4u * i);
    }
    for (uint32_t i = 0u; i < 8u; i++) {
        g_adpcm_adj[i] = (int32_t)LD32(0x9551d0u + 4u * i);
    }
    g_adpcm_tables_ready = 1;
}

void f_81e430(Ctx* restrict c) {
    uint32_t n = arg(c, 3);
    if ((int32_t)n > 0) {
        adpcm_ensure_tables();
        const uint8_t* in = (const uint8_t*)RC_P(arg(c, 2));
        uint8_t* out = (uint8_t*)RC_P(arg(c, 1));
        uint32_t pred_addr = arg(c, 4);
        uint32_t idx_addr  = arg(c, 5);
        int32_t ch[2][2] = {
            { (int32_t)LD32(pred_addr + 0u), (int32_t)LD32(idx_addr + 0u) },
            { (int32_t)LD32(pred_addr + 4u), (int32_t)LD32(idx_addr + 4u) }
        };
        if (ch[0][1] < 0) ch[0][1] = 0; else if (ch[0][1] > 88) ch[0][1] = 88;
        if (ch[1][1] < 0) ch[1][1] = 0; else if (ch[1][1] > 88) ch[1][1] = 88;
        for (uint32_t i = 0u; i < n; i++, in++, out += 4) {
            uint8_t byte_val = *in;
            for (int k = 0; k < 2; k++) {
                int32_t nib  = k ? (byte_val >> 4) : (byte_val & 15);
                int32_t m    = nib & 7;
                int32_t step = g_adpcm_steps[ch[k][1]];
                int32_t x    = ch[k][1] + g_adpcm_adj[m];
                ch[k][1]     = (x < 0) ? 0 : (x > 88 ? 88 : x);
                int32_t d    = step >> 3;
                if (m & 4) d += step;
                if (m & 2) d += step >> 1;
                if (m & 1) d += step >> 2;
                int32_t v    = (nib & 8) ? (ch[k][0] - d) : (ch[k][0] + d);
                ch[k][0]     = (v > 32767) ? 32767 : (v < -32768 ? -32768 : v);
                out[2 * k]     = (uint8_t)ch[k][0];
                out[2 * k + 1] = (uint8_t)(ch[k][0] >> 8);
            }
        }
        ST32(pred_addr + 0u, (uint32_t)ch[0][0]);
        ST32(idx_addr  + 0u, (uint32_t)ch[0][1]);
        ST32(pred_addr + 4u, (uint32_t)ch[1][0]);
        ST32(idx_addr  + 4u, (uint32_t)ch[1][1]);
    }
    ret_pop(c, 0u);
}

void f_81e320(Ctx* restrict c) {
    int32_t n = (int32_t)arg(c, 3);
    if (n > 0) {
        adpcm_ensure_tables();
        const uint8_t* in = (const uint8_t*)RC_P(arg(c, 2));
        uint8_t* out = (uint8_t*)RC_P(arg(c, 1));
        uint32_t pred_addr = arg(c, 4);
        uint32_t idx_addr  = arg(c, 5);
        int32_t pred = (int32_t)LD32(pred_addr);
        int32_t idx  = (int32_t)LD32(idx_addr);
        if (idx < 0) idx = 0; else if (idx > 88) idx = 88;
        for (int32_t i = 0; i < n; i++, out += 2) {
            int32_t nib  = (i & 1) ? (*in++ >> 4) : (*in & 15);
            int32_t m    = nib & 7;
            int32_t step = g_adpcm_steps[idx];
            int32_t x    = idx + g_adpcm_adj[m];
            idx          = (x < 0) ? 0 : (x > 88 ? 88 : x);
            int32_t d    = step >> 3;
            if (m & 4) d += step;
            if (m & 2) d += step >> 1;
            if (m & 1) d += step >> 2;
            int32_t v    = (nib & 8) ? (pred - d) : (pred + d);
            pred         = (v > 32767) ? 32767 : (v < -32768 ? -32768 : v);
            out[0] = (uint8_t)pred;
            out[1] = (uint8_t)(pred >> 8);
        }
        ST32(pred_addr, (uint32_t)pred);
        ST32(idx_addr,  (uint32_t)idx);
    }
    ret_pop(c, 0u);
}
