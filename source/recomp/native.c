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
#include <stdio.h>
#include <string.h>

#include <ppu-lv2.h>
#include <sys/mutex.h>
#include <sys/cond.h>
#include <sys/systime.h>
#include <sys/thread.h>

#include "recomp/recomp.h"
#include "shims/dinput_ds3.h"
#include "shims/handle_table.h"
#include "telemetry.h"

#ifndef USM_NATIVE_PROF
/* Profiling stays ON by default: the heartbeat m8/m10b/m10e breakdown is the
 * project's main profiler for the 60 FPS loop. Build with -DUSM_NATIVE_PROF=0
 * to strip the timers from release/perf runs if ever needed. */
#define USM_NATIVE_PROF 1
#endif

#ifndef USM_ENABLE_PIPE_WORKER
#define USM_ENABLE_PIPE_WORKER 0
#endif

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
extern void     fo_76dc70(Ctx* restrict c);
extern void     fo_76dba0(Ctx* restrict c);
extern void     fo_7754b0(Ctx* restrict c);
extern void     fo_7791a0(Ctx* restrict c);
extern void     fo_779570(Ctx* restrict c);
extern void     fo_81c580(Ctx* restrict c);
extern void     fo_820890(Ctx* restrict c);
extern void     fo_55f6c0(Ctx* restrict c);
extern void     fo_41f890(Ctx* restrict c);
extern void     fo_4209c0(Ctx* restrict c);
extern void     fo_5b87e0(Ctx* restrict c);
extern void     fo_5b87f0(Ctx* restrict c);
extern void     fo_5b8830(Ctx* restrict c);
extern void     fo_769db0(Ctx* restrict c);
extern void     fo_769de0(Ctx* restrict c);
extern void     fo_769e00(Ctx* restrict c);
extern void     fo_769e20(Ctx* restrict c);
extern void     fo_76a030(Ctx* restrict c);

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
static uint32_t* g_free_late = NULL; /* FREE_LATE uint32_t */

/* Small hot tables in static BSS (~41 KB total). */
static uint32_t g_rows_m[1024];
static uint32_t g_rows_w[1024];
static uint32_t g_wov_key[WOV_N];
static uint32_t g_wov_gen[WOV_N];
static uint32_t g_free_n = 0u;
static volatile uint32_t g_fgen = 0u;
static sys_mutex_t g_free_mtx;
static int g_defer_mtx_ready = 0;

/* Worker EXEC timebase accumulator (79.8 MHz) */
#if USM_NATIVE_PROF
static uint64_t g_pipe_w_tb_acc = 0ull;
static uint64_t s_tb_wf_ex      = 0ull;
#endif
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
#if !USM_ENABLE_PIPE_WORKER
    (void)a;
    return;
#else
    uint32_t g = __atomic_load_n(&g_fgen, __ATOMIC_ACQUIRE);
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
#endif
}

static const uint32_t* fork_find(uint32_t a) {
#if !USM_ENABLE_PIPE_WORKER
    (void)a;
    return NULL;
#else
    uint32_t g = __atomic_load_n(&g_fgen, __ATOMIC_ACQUIRE);
    if (!g || !g_fork) return NULL;
    for (uint32_t i = (a * 2654435761u) >> 20, n = 0u; n < 64u; i = (i + 1u) & (FORK_N - 1u), n++) {
        Fork* f = &g_fork[i];
        if (__atomic_load_n(&f->gen, __ATOMIC_ACQUIRE) != g) return NULL;
        if (f->key == a) return f->m;
    }
    return NULL;
#endif
}

static uint32_t wov_find(uint32_t a, int add) {
#if !USM_ENABLE_PIPE_WORKER
    (void)a; (void)add;
    return 0u;
#else
    uint32_t g = __atomic_load_n(&g_fgen, __ATOMIC_ACQUIRE);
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
#endif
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
    uintptr_t p = RC_P(a);
    if (__builtin_expect((p & 7u) == 0u, 1)) {
        const rc_u64* q = (const rc_u64*)p; /* may_alias: guest RAM is also touched by lifted byte/LE accesses */
        uint64_t w0 = q[0];
        uint64_t w1 = q[1];
        uint32_t u0 = __builtin_bswap32((uint32_t)(w0 >> 32));
        uint32_t u1 = __builtin_bswap32((uint32_t)w0);
        uint32_t u2 = __builtin_bswap32((uint32_t)(w1 >> 32));
        uint32_t u3 = __builtin_bswap32((uint32_t)w1);
        memcpy(&d[0], &u0, 4);
        memcpy(&d[1], &u1, 4);
        memcpy(&d[2], &u2, 4);
        memcpy(&d[3], &u3, 4);
        return;
    }
    d[0] = LDF32(a);
    d[1] = LDF32(a + 4u);
    d[2] = LDF32(a + 8u);
    d[3] = LDF32(a + 12u);
}

static inline void stv4(uint32_t a, const float* s) {
    uintptr_t p = RC_P(a);
    if (__builtin_expect((p & 7u) == 0u, 1)) {
        rc_u64* q = (rc_u64*)p; /* may_alias: guest RAM is also touched by lifted byte/LE accesses */
        q[0] = ((uint64_t)__builtin_bswap32(B(s[0])) << 32) | __builtin_bswap32(B(s[1]));
        q[1] = ((uint64_t)__builtin_bswap32(B(s[2])) << 32) | __builtin_bswap32(B(s[3]));
        return;
    }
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
#if !USM_ENABLE_PIPE_WORKER
    (void)c;
    ldv_n(m, mp, n);
    return;
#else
    if (__builtin_expect(c != g_pipe_wc || !__atomic_load_n(&g_fgen, __ATOMIC_ACQUIRE), 1)) {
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
#endif
}

static inline void ldw(Ctx* restrict c, float* d, uint32_t p, int n) {
#if !USM_ENABLE_PIPE_WORKER
    (void)c;
    ldv_n(d, p, n);
    return;
#else
    if (__builtin_expect(c != g_pipe_wc || !__atomic_load_n(&g_fgen, __ATOMIC_ACQUIRE) || !row_kept(p), 1)) {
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
#endif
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

#if defined(__powerpc__) || defined(__powerpc64__) || defined(__PPC__)
/* Branchless float->int32 truncation to memory via hardware fctiwz+stfiwx.
 * Hardware fctiwz maps NaN / <= -2^31 to 0x80000000 (INT32_MIN), matching
 * (int32_t)tl_f32(v) for all particle coordinates, colors, and LUT indices
 * without emitting 3 fcmpu+branch instructions or serialized FPR->GPR stalls. */
static inline void ppu_st_f2i32(int32_t* dst, float v) {
    double tmp;
    __asm__("fctiwz %0, %1" : "=d"(tmp) : "f"(v));
    __asm__("stfiwx %1, 0, %2" : "=m"(*dst) : "d"(tmp), "b"(dst));
}
#else
static inline void ppu_st_f2i32(int32_t* dst, float v) {
    *dst = (int32_t)tl_f32(v);
}
#endif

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
#if USM_ENABLE_PIPE_WORKER
    if (__builtin_expect(__atomic_load_n(&g_fgen, __ATOMIC_ACQUIRE) != 0u && c != g_pipe_wc, 0)) {
        fork_save(dst);
    }
#endif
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
    /* Lifted fo_75bf10 never writes ecx/edx (RC_RETCHK keeps the incoming
     * values); only eax is returned. */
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
#if USM_ENABLE_PIPE_WORKER
    if (__builtin_expect(__atomic_load_n(&g_pipe_wbusy, __ATOMIC_ACQUIRE) && c != g_pipe_wc, 0)) {
        g_pipe_why = "76dc30";
        pipe_fence();
    }
#endif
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

/* M27: Native render-state cache hit fast path (f_76dc70, ~2.7k calls/frame).
 * Cache key/value table stays byte-identical to the guest layout at 0x972240. */
void __attribute__((hot)) f_76dc70(Ctx* restrict c) {
    uint32_t sp = c->esp;
    uint32_t st  = LD32(sp + 4u);
    uint32_t sub = LD32(sp + 8u);
    uint32_t val = LD32(sp + 12u);
    uint32_t idx = st * 0x21u + sub;
    uint32_t slot = 0x972240u + idx * 4u;
    if (__builtin_expect(LD32(slot) != val, 0)) {
        fo_76dc70(c);
        return;
    }
    c->eax = idx;
    c->ecx = st;
    c->edx = sub;
    ret_pop(c, 0u);
}

/* M27: Native float-state cache for f_76dba0 (~500 calls/frame).
 * Keeps the two device state slots (0xc3/0xaf) and their float bit cache
 * byte-identical, falling through to the virtual setter only on change. */
void __attribute__((hot)) f_76dba0(Ctx* restrict c) {
    uint32_t sp = c->esp;
    float v = LDF32(sp + 4u) * LDF32(0x93af20u);
    uint32_t bits = B(v);
    uint32_t saved_ebx = c->ebx, saved_ebp = c->ebp;
    uint32_t saved_esi = c->esi, saved_edi = c->edi;
    /* 76dbab fstp dword [esp+8]: the scaled float is written back into the
     * caller's argument slot (sp+4 in native terms; entry esp points at the
     * return address).  The pushed-ecx slot at sp-4 is overwritten with the
     * float bits (76dbbd) and is what the final pop ecx reads. */
    STF32(sp + 4u, v);
    ST32(sp - 4u, bits);
    if (__builtin_expect(LDF32(0x973a20u) != v, 1)) {
        uint32_t dev = LD32(0x971f94u);
        uint32_t vt  = LD32(dev);
        uint32_t callsp = sp - 16u;
        ST32(callsp + 0u, dev);
        ST32(callsp + 4u, 0xc3u);
        ST32(callsp + 8u, bits);
        c->ecx = vt;
        c->edx = bits;
        c->esp = callsp;
        rc_call(c, LD32(vt + 0xe4u), 0x76dbe0u);
        c->eax = bits; /* 76dbe0 mov eax, [esp+8] */
        ST32(0x973a20u, bits);
    }
    if (__builtin_expect(LDF32(0x973a24u) != v, 1)) {
        uint32_t dev = LD32(0x971f94u);
        uint32_t vt  = LD32(dev);
        uint32_t callsp = sp - 16u;
        ST32(callsp + 0u, dev);
        ST32(callsp + 4u, 0xafu);
        ST32(callsp + 8u, bits);
        c->ecx = vt;
        c->edx = bits;
        c->esp = callsp;
        rc_call(c, LD32(vt + 0xe4u), 0x76dc17u);
        ST32(0x973a24u, bits);
        c->edx = bits; /* 76dc17 mov edx, [esp+8] */
        /* eax is the virtual setter's return value, exactly as lifted. */
    } else {
        /* 76dbfa fucompp / 76dbfc fnstsw ax: on equality the low word of eax
         * becomes the emulated FPU status word (fcc=0x4000, bit5 set, TOP). */
        c->eax = (bits & 0xffff0000u) |
                 (uint32_t)(uint16_t)(0x4020u | ((c->ftop & 7u) << 11));
    }
    c->ecx = bits; /* 76dbf7 / 76dc21 pop ecx */
    c->ebx = saved_ebx;
    c->ebp = saved_ebp;
    c->esi = saved_esi;
    c->edi = saved_edi;
    c->target = LD32(sp);
    c->esp = sp + 4u;
}

/* M27: Native SetTexture cache fast path (f_7754b0, ~400 calls/frame).
 * Mirrors type 0x10/0x11 aliasing, refreshes the TLS device tag, and skips the
 * guest body only when the stage already binds the same D3D texture and the
 * dirty flag is clear. The remaining f_401e00 state-refresh call is preserved. */
void __attribute__((hot)) f_7754b0(Ctx* restrict c) {
    uint32_t sp    = c->esp;
    uint32_t stage = LD32(sp + 4u);
    uint32_t obj   = LD32(sp + 8u);
    uint32_t type  = LD8(obj + 0xcu);
    if (__builtin_expect(type == 0x10u || type == 0x11u, 1)) {
        uint32_t node = obj;
        if (type == 0x10u) {
            uint32_t cnt = LD32(obj + 0x58u);
            if (__builtin_expect(cnt == 0u, 0)) {
                fo_7754b0(c);
                return;
            }
            uint32_t off = LD32(0x97383cu);
            uint32_t idx = (off < cnt) ? off : (off % cnt);
            node = LD32(LD32(obj + 0x5cu) + idx * 4u);
        }
        uint32_t dirty = LD32(node + 0x48u);
        uint32_t tex = node;
        if (LD8(node + 0xcu) == 0x11u) {
            tex = LD32(node + 0x58u);
        }
        uint32_t d3dtex = LD32(tex + 0x3cu);
        if (__builtin_expect(dirty == 0u && LD32(0x93bd50u + stage * 4u) == d3dtex, 1)) {
            ST32(tex + 0x38u, LD32(c->tls[5]));
            uint32_t flags = LD32(sp + 12u);
            uint32_t val   = LD32(sp + 16u);
            uint32_t callsp = sp - 16u;
            ST32(callsp + 0u, 0x775641u);
            ST32(callsp + 4u, stage);
            ST32(callsp + 8u, flags);
            ST32(callsp + 12u, val);
            uint32_t saved_ebp = c->ebp;
            c->eax = flags;
            c->ecx = 0x93bd50u;
            c->edx = val;
            c->ebp = stage;
            c->esp = callsp;
            f_401e00(c);
            c->ebp = saved_ebp;
            c->target = LD32(sp);
            c->esp = sp + 4u;
            return;
        }
    }
    fo_7754b0(c);
}

/* M28: Native 4x3 matrix sum used per visible item by f_540380. */
void __attribute__((hot)) f_55f6c0(Ctx* restrict c) {
    uint32_t sp  = c->esp;
    uint32_t src = c->ecx;
    uint32_t out = LD32(sp + 4u);
    float q = LDF32(0x87e6f0u);
    float x0 = LDF32(src + 0x00u), x1 = LDF32(src + 0x04u), x2 = LDF32(src + 0x08u);
    float y0 = LDF32(src + 0x0cu), y1 = LDF32(src + 0x10u), y2 = LDF32(src + 0x14u);
    float z0 = LDF32(src + 0x18u), z1 = LDF32(src + 0x1cu), z2 = LDF32(src + 0x20u);
    float w0 = LDF32(src + 0x24u), w1 = LDF32(src + 0x28u), w2 = LDF32(src + 0x2cu);
    float r0 = (x0 + y0 + z0 + w0) * q;
    float r1 = (x1 + y1 + z1 + w1) * q;
    float r2 = (x2 + y2 + z2 + w2) * q;
    STF32(out + 0u, r0);
    STF32(out + 4u, r1);
    STF32(out + 8u, r2);
    c->eax = out;
    c->ecx = B(r2);
    c->edx = B(r1);
    ret_pop(c, 4u);
}

/* M32: native tiny helpers called repeatedly from f_552f50 / f_54e1b0. */
void __attribute__((hot)) f_41f890(Ctx* restrict c) {
    ret_pop(c, 4u);
}

void __attribute__((hot)) f_4209c0(Ctx* restrict c) {
    uint32_t sp = c->esp;
    c->esp = sp - 4u;
    ST32(c->esp, 0x4209c5u);
    f_41f970(c);
    c->esp = sp;
    ST32(0x957cecu, LD32(0x957cecu) - 1u);
    c->target = LD32(sp);
    c->esp = sp + 8u;
}

void __attribute__((hot)) f_5b87e0(Ctx* restrict c) {
    uint32_t sp = c->esp;
    uint32_t p = LD32(sp + 4u);
    c->eax = (p & 0xffffff00u) | LD8(p + c->ecx + 4u);
    ret_pop(c, 4u);
}

void __attribute__((hot)) f_5b87f0(Ctx* restrict c) {
    uint32_t sp = c->esp;
    uint32_t p = LD32(sp + 4u);
    uint32_t b = LD8(p + c->ecx + 4u);
    uint32_t d = (b == 1u) ? 0u : 1u;
    ST8(p + c->ecx + 4u, d);
    c->eax = p;
    c->edx = d;
    ret_pop(c, 4u);
}

void __attribute__((hot)) f_5b8830(Ctx* restrict c) {
    uint32_t sp = c->esp;
    uint32_t i = LD32(sp + 4u);
    c->eax = LD32(c->ecx + i * 4u + 0x17cu);
    ret_pop(c, 4u);
}

/* M34: native tiny TLS-state setters called from logic/render setup. */
void __attribute__((hot)) f_769db0(Ctx* restrict c) {
    uint32_t v = LD32(c->esp + 4u);
    uint32_t d = LD32(c->tls[4]);
    ST32(d + 0x39cu, v);
    c->eax = v;
    c->ecx = d;
    ret_pop(c, 0u);
}

void __attribute__((hot)) f_769de0(Ctx* restrict c) {
    uint32_t v = LD32(c->esp + 4u);
    uint32_t d = LD32(c->tls[4]);
    ST32(d + 0x3b4u, v);
    c->eax = v;
    c->ecx = d;
    ret_pop(c, 0u);
}

void __attribute__((hot)) f_769e00(Ctx* restrict c) {
    uint32_t b = LD8(c->esp + 4u) & 0xffu;
    uint32_t d = LD32(c->tls[4]);
    ST8(d + 0x3b8u, b);
    c->eax = (c->eax & 0xffffff00u) | b;
    c->ecx = d;
    ret_pop(c, 0u);
}

void __attribute__((hot)) f_769e20(Ctx* restrict c) {
    uint32_t b = LD8(c->esp + 4u) & 0xffu;
    uint32_t d = LD32(c->tls[4]);
    ST8(d + 0x3b9u, b);
    c->eax = (c->eax & 0xffffff00u) | b;
    c->ecx = d;
    ret_pop(c, 0u);
}

void __attribute__((hot)) f_76a030(Ctx* restrict c) {
    uint32_t old = LD32(c->tls[4]);
    uint32_t nw  = LD32(old + 0x30cu);
    ST32(c->tls[4], nw);
    c->eax = old;
    c->ecx = nw;
    ret_pop(c, 0u);
}

void __attribute__((hot)) f_772250(Ctx* restrict c) {
#if USM_ENABLE_PIPE_WORKER
    if (__builtin_expect(__atomic_load_n(&g_pipe_wbusy, __ATOMIC_ACQUIRE) && c != g_pipe_wc, 0)) {
        g_pipe_why = "772250";
        pipe_fence();
    }
#endif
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
#if USM_ENABLE_PIPE_WORKER
    if (__builtin_expect(__atomic_load_n(&g_pipe_wbusy, __ATOMIC_ACQUIRE) && c != g_pipe_wc, 0)) {
        g_pipe_why = "772270";
        pipe_fence();
    }
#endif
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

#if USM_NATIVE_PROF
/* Per-frame usm_logic phase profiler (79.8 MHz Cell timebase -> ms_x100) */
static uint64_t s_tb_tk = 0ull, s_tb_wf = 0ull, s_tb_ex = 0ull;
static uint64_t s_tb_pt = 0ull, s_tb_an = 0ull, s_tb_rc = 0ull;
static uint32_t s_cnt_pt = 0u;

static uint32_t g_np_tk_x100 = 0u, g_np_bd_x100 = 0u, g_np_ex_x100 = 0u;
static uint32_t g_np_pt_x100 = 0u, g_np_an_x100 = 0u, g_np_rc_x100 = 0u;
static uint32_t g_np_pt_cnt  = 0u;
#endif

/* M8 sub-phase counters (written from recomp_100.c / recomp_106.c / native.c) */
uint64_t g_m8_tb[10] = { 0ull };
uint32_t g_m8_cnt[3] = { 0u };
#if USM_NATIVE_PROF
static uint32_t g_np_m8_x100[10] = { 0u };
static uint32_t g_np_m8_cnt[3]   = { 0u };

/* M10 flamegraph buckets: b=f_743380 (kind 0), d=f_743440 (kind 1), o=f_77e190 (kind 2), t=f_77e220 (kind 3) */
#define M10_SLOTS 128u
typedef struct M10Slot { uint32_t fn; uint32_t cnt; uint64_t tb; } M10Slot;
static M10Slot g_m10_live[2][M10_SLOTS]; /* [0]=bd (743380/743440), [1]=ex (77e190/77e220) */
static M10Slot g_m10_snap[2][M10_SLOTS];

void m10_prof_add(uint32_t grp, uint32_t fn, uint64_t dt) {
    if (grp > 1u || !fn) return;
    M10Slot* tbl = g_m10_live[grp];
    uint32_t h = ((fn * 2654435761u) >> 25) & (M10_SLOTS - 1u);
    for (uint32_t i = 0u; i < M10_SLOTS; i++) {
        uint32_t idx = (h + i) & (M10_SLOTS - 1u);
        if (tbl[idx].fn == fn || tbl[idx].fn == 0u) {
            tbl[idx].fn = fn;
            tbl[idx].cnt++;
            tbl[idx].tb += dt;
            return;
        }
    }
}

void m10_prof_fmt(uint32_t grp, char* out, size_t cap) {
    if (!out || cap == 0u || grp > 1u) return;
    M10Slot arr[M10_SLOTS];
    memcpy(arr, g_m10_snap[grp], sizeof(arr));
    /* top 12 for grp 0, top 6 for grp 1 */
    int topn = (grp == 0u) ? 12 : 6;
    size_t pos = 0u;
    out[0] = '\0';
    for (int k = 0; k < topn; k++) {
        int best = -1;
        uint64_t btb = 0ull;
        for (uint32_t i = 0u; i < M10_SLOTS; i++) {
            if (arr[i].fn && arr[i].tb > btb) { btb = arr[i].tb; best = (int)i; }
        }
        if (best < 0) break;
        uint32_t x100 = (uint32_t)((arr[best].tb * 100ull) / 79800ull);
        int n = snprintf(out + pos, cap - pos, "%s%06x:%.2f/%u",
                         k ? " " : "", arr[best].fn, (double)x100 * 0.01, arr[best].cnt);
        if (n > 0 && pos + (size_t)n < cap) pos += (size_t)n;
        arr[best].fn = 0u;
    }
}
#else
void m10_prof_add(uint32_t grp, uint32_t fn, uint64_t dt) {
    (void)grp; (void)fn; (void)dt;
}

void m10_prof_fmt(uint32_t grp, char* out, size_t cap) {
    (void)grp;
    if (out && cap > 0u) out[0] = '\0';
}
#endif

void native_perf_on_present(void) {
#if USM_NATIVE_PROF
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
    memcpy(g_m10_snap, g_m10_live, sizeof(g_m10_live));
    memset(g_m10_live, 0, sizeof(g_m10_live));
    s_tb_tk = s_tb_wf = s_tb_wf_ex = s_tb_ex = s_tb_pt = s_tb_an = s_tb_rc = 0ull;
    s_cnt_pt = 0u;
#endif
}

void native_perf_get_stats(UsmNativePerf* out) {
    if (!out) return;
#if USM_NATIVE_PROF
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
#else
    memset(out, 0, sizeof(*out));
#endif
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

#if USM_NATIVE_PROF
        uint64_t t0 = native_read_tb();
#endif
        rc_fldcw(w, g_pipe_wfcw);
        pipe_call0(w, fo_76ea10, g_pipe_warg);
        d3d9_rsx_unbind_stream0();
        pipe_call0(w, fo_775170, 0u);
#if USM_NATIVE_PROF
        __atomic_fetch_add(&g_pipe_w_tb_acc, native_read_tb() - t0, __ATOMIC_RELAXED);
#endif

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
    sysMutexCreate(&g_free_mtx, &mattr);
    g_defer_mtx_ready = 1;

    uint32_t fork_g = win32_arena_alloc((uint32_t)(FORK_N * sizeof(Fork)));
    uint32_t wov_g  = win32_arena_alloc(WOV_N * 64u);
    uint32_t free_g = win32_arena_alloc(FREE_LATE * 4u);
    if (!fork_g || !wov_g || !free_g) {
        rc_log("[PIPE] disabled: guest arena alloc failed (fork=%x wov=%x free=%x)\n",
               fork_g, wov_g, free_g);
        g_pipe_enabled = 0;
        return;
    }
    g_fork      = (Fork*)RC_H(fork_g);
    g_wov_mem   = wov_g;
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
    /* No deferred COM releases: callers fall back to pipe_fence_d3d() + the
     * real Release, so lifetime/order stays exactly synchronous while the
     * worker is fenced before the object can be destroyed. */
    (void)c; (void)obj_g;
    return 0;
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
#if !USM_ENABLE_PIPE_WORKER
    (void)c;
    return 0;
#else
    return __atomic_load_n(&g_pipe_wbusy, __ATOMIC_ACQUIRE) && c != g_pipe_wc;
#endif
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

    __atomic_store_n(&g_fgen, 0u, __ATOMIC_RELEASE);
    __atomic_store_n(&g_pipe_wbusy, 0, __ATOMIC_RELEASE);

    /* TLS blocks are per-thread state: the worker keeps its own copies and
     * they are never merged back into main (the old flag&2 loop was dead
     * because no TLS slot is marked copy-back). */
    if (g_free_late && g_free_n > 0u) {
        sysMutexLock(g_free_mtx, 0);
        uint32_t nf = g_free_n;
        g_free_n = 0u;
        sysMutexUnlock(g_free_mtx);
        for (uint32_t i = 0u; i < nf; i++) win32_arena_free(g_free_late[i]);
    }
}

void pipe_fence_d3d(Ctx* c, const char* name) {
#if !USM_ENABLE_PIPE_WORKER
    (void)c; (void)name;
    return;
#else
    if (__atomic_load_n(&g_pipe_wbusy, __ATOMIC_ACQUIRE) && c != g_pipe_wc) {
        g_pipe_why = name;
        pipe_fence();
    }
#endif
}

static uint32_t s_scr_a = 0u, s_scr_b = 0u, s_scr_w = 0u, s_scr_sz = 0u;

static int pipe_ensure_scratch_slices(void) {
    uint32_t base = LD32(0x971f08u);
    uint32_t sz   = LD32(0x971f10u);
    /* Need at least 512 KB so the worker slice W is >= 64 KB. */
    if (base == 0u || sz < 0x80000u) return 0;
    if ((base != s_scr_a && base != s_scr_b) || sz != s_scr_sz) {
        /* Split the game's existing 8 MB scratch arena into A (3.5 MB), B (3.5 MB), W (1.0 MB)
         * so parallel EXEC uses 0 bytes of extra guest heap and 0 extra XDR. */
        uint32_t half = ((sz * 7u) / 16u) & ~15u;
        s_scr_a = base;
        s_scr_b = base + half;
        s_scr_w = base + half * 2u;
        s_scr_sz = sz;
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
#if USM_NATIVE_PROF
        uint64_t t0 = native_read_tb();
#endif
        fo_76ea10(c);
#if USM_NATIVE_PROF
        uint64_t dt = native_read_tb() - t0;
        s_tb_ex += dt;
        s_tb_wf_ex += dt;
#endif
        return;
    }
    g_pipe_mc = c;
    pipe_fence();

    Ctx* w = g_pipe_wc;
    w->eax = c->eax; w->ecx = c->ecx; w->edx = c->edx; w->ebx = c->ebx;
    w->ebp = c->ebp; w->esi = c->esi; w->edi = c->edi;
    w->fsw = c->fsw; w->ftop = c->ftop; w->fdepth = c->fdepth;
    memcpy(w->st, c->st, sizeof(w->st));
    memcpy(w->mm, c->mm, sizeof(w->mm)); /* MMX state must travel with the job */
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
    uint32_t seq = ++s_fseq ? s_fseq : ++s_fseq;
    __atomic_store_n(&g_fgen, seq, __ATOMIC_RELEASE);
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

/* Round v up to the 0x200-byte granularity used by fo_4db590's per-thread
 * change-stamp protocol: eax = ~(v - 1) & (v + 0x1ff) (4db5af..4db5c2). */
static inline uint32_t w_align_512(uint32_t v) {
    return (~(v - 1u)) & (v + 0x1ffu);
}

/* NAT6(b): lifted f_4d6050(c) call convention used by fo_4db590 at 4db684
 * and 4db6b5: ecx = node, return address pushed on the guest stack.  The
 * callee returns via `ret` (popping that sentinel into c->target), so c->esp
 * is already back at its pre-call value when this returns.  f_4d6050
 * recomputes the node's local matrix (x+0xc) and updates its flags at x+8
 * (clears bit 27, sets bit 8). */
static void w_call_4d6050(Ctx* restrict c, uint32_t x, uint32_t ret_addr) {
    c->ecx = x;
    c->esp -= 4u;
    ST32(c->esp, ret_addr);
    f_4d6050(c);
}

static void w_4db590(Ctx* restrict c) {
    uint32_t e = c->ecx, up = LD8(c->esp + 4u);
    uint32_t tls1 = c->tls[1], tls2 = c->tls[2];
    uint32_t st[256];
    int n = 0;

    /* NAT6(a): change-stamp bookkeeping (lifted 4db590..4db5c4).  The
     * original reads the current stamp [tls1+0xc] and the saved stamp
     * [tls1+8]; when they are equal it marks "changed" via [tls2]=1.  It then
     * advances [tls1+0xc] by align512([tls1+4]) for the duration of the call;
     * nested lifted calls (f_4d6050 -> f_5bd760 / f_415a30) observe the bumped
     * stamp.  The worker's TLS[1] block is a private per-job copy whose +8 and
     * +0xc fields are seeded by pipe_handoff with a 16 KB guest block, so the
     * same protocol (and buffer allocation) applies in the worker. */
    uint32_t stamp0 = LD32(tls1 + 0xcu);
    uint32_t saved  = LD32(tls1 + 8u);
    if (stamp0 == saved) ST8(tls2, 0x1u);
    ST32(tls1 + 0xcu, stamp0 + w_align_512(LD32(tls1 + 4u)));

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
        if (w != l) {
            uint32_t par = LD32(x + 0x20u);
            uint32_t dst = wov_find(w, 1);
            if (!dst) dst = w; /* overlay exhausted: fall back to lifted in-place write */
            if (!par) {
                /* 4db6a9..4db6c5: parentless dirty node.  If flags bit 27 is
                 * set, f_4d6050 recomputes the local matrix first; the raw
                 * 16-dword copy local -> world must still happen afterwards
                 * (it is not an else-branch of the bit-27 test in the
                 * original). */
                if ((f >> 27) & 1u) w_call_4d6050(c, x, 0x4db6bau);
                for (int i = 0; i < 16; i++) {
                    ST32(dst + 4u * (uint32_t)i, LD32(l + 4u * (uint32_t)i));
                }
            } else {
                /* 4db633..4db68f: try the bone/capsule matrix slot.  A valid
                 * slot (x+5 sign, flags bit 27 set and bit 8 clear, index at
                 * x+0x42 < [o+0xe4]) bypasses f_4d6050 and multiplies the bone
                 * matrix by the bone owner's world matrix.  Otherwise, flags
                 * bit 27 triggers f_4d6050(x) (4db677..4db689), which is then
                 * followed by world = parent.world * local (reloaded x+0xc). */
                uint32_t a = 0u, owner = par;
                if ((int8_t)LD8(x + 5u) < 0 && ((f >> 27) & 1u) && !((f >> 8) & 1u)) {
                    uint32_t o = LD32(x + 0x34u);
                    uint32_t k = LD8(x + 0x42u);
                    if (k < LD16(o + 0xe4u)) {
                        a = LD32(o + 0xe0u) + ((k - 1u) & 0xffffu) * 64u;
                        owner = o;
                    }
                }
                if (!a) {
                    /* NAT6(b): bit-27 nodes take the f_4d6050 call before the
                     * local*parent-world product; a valid bone slot above does
                     * not (4db675 jumps straight to 4db68f). */
                    if ((f >> 27) & 1u) w_call_4d6050(c, x, 0x4db689u);
                    a = l; /* refreshed local matrix (x+0xc) after the call */
                }
                w_mul(c, dst, a, LD32(owner + 0x14u));
            }
        }
        /* 4db6cb..4db6da: clear the dirty-world bit (bit 28) on the node using
         * the refreshed flags (f_4d6050 may have cleared bit 27 / set bit 8). */
        ST32(x + 8u, LD32(x + 8u) & 0xefffffffu);
        if (!up) {
            for (uint32_t ch = LD32(x + 0x24u); ch && n < 256; ch = LD32(ch + 0x28u)) {
                st[n++] = ch;
            }
        }
    }

    /* NAT6(a): epilogue (4db6fb..4db72c).  Subtract the aligned size currently
     * in [tls1+4] from the working stamp; if the restored stamp equals the
     * saved stamp, clear the "changed" byte [tls2].  Mirror the lifted ret-4
     * register returns too (eax = stamp difference, ecx = saved stamp). */
    uint32_t newst = LD32(tls1 + 0xcu) - w_align_512(LD32(tls1 + 4u));
    ST32(tls1 + 0xcu, newst);
    uint32_t diff = newst - saved;
    if (diff == 0u) ST8(tls2, 0x0u);
    c->eax = diff;
    c->ecx = saved;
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
#if USM_NATIVE_PROF
    uint64_t t0 = native_read_tb();
    fo_52b250(c);
    g_m8_tb[5] += (native_read_tb() - t0);
#else
    fo_52b250(c);
#endif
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
    /* The worker always runs fo_775170 itself at the end of the job (see
     * pipe_worker_main); this main-thread call is the same unbind, so for the
     * 0x73eb33 return address it is safe to skip the duplicate. */
#if USM_ENABLE_PIPE_WORKER
    if (__atomic_load_n(&g_pipe_wbusy, __ATOMIC_ACQUIRE) && LD32(c->esp) == 0x73eb33u && c != g_pipe_wc) {
        ret_pop(c, 0u);
        return;
    }
#endif
    fo_775170(c);
}

void f_59dca0(Ctx* restrict c) {
    g_pool_free_gen++;
    /* Run the lift synchronously just like the original.  If the pipe worker
     * is busy, fence it first so it can never observe memory freed/reused by
     * this call (previous code replayed a deferred slab at the next fence,
     * which changed allocator reuse order and could free a reallocated block). */
#if USM_ENABLE_PIPE_WORKER
    if (__atomic_load_n(&g_pipe_wbusy, __ATOMIC_ACQUIRE) && c != g_pipe_wc) {
        g_pipe_why = "59dca0";
        pipe_fence();
    }
#endif
    fo_59dca0(c);
}

void f_55d780(Ctx* restrict c) {
#if USM_NATIVE_PROF
    static uint64_t s_last_tb = 0ull;
#endif
    g_logic_tick++;
#if USM_NATIVE_PROF
    uint64_t t0 = native_read_tb();
    if (s_last_tb != 0ull && (t0 - s_last_tb) > PPU_TB_SLOW_TICKS) {
        if (g_slow < 16) g_slow++;
    } else if (g_slow > 0) {
        g_slow--;
    }
    s_last_tb = t0;
    fo_55d780(c);
    s_tb_tk += (native_read_tb() - t0);
#else
    (void)g_slow;
    (void)PPU_TB_SLOW_TICKS;
    fo_55d780(c);
#endif
}

void f_73ea70(Ctx* restrict c) {
#if USM_NATIVE_PROF
    uint64_t t0 = native_read_tb();
    fo_73ea70(c);
    s_tb_wf += (native_read_tb() - t0);
#else
    fo_73ea70(c);
#endif
}

void f_76ea10(Ctx* restrict c) {
    if (LD32(c->esp) != 0x73eb15u) {
        if (g_pipe_enabled) {
            g_pipe_why = "76ea10 (other)";
            pipe_fence();
        }
#if USM_NATIVE_PROF
        uint64_t t0 = native_read_tb();
#endif
        g_m8_cnt[2]++;
        fo_76ea10(c);
#if USM_NATIVE_PROF
        g_m8_tb[7] += (native_read_tb() - t0);
#endif
        return;
    }
#if USM_NATIVE_PROF
    uint64_t t0 = native_read_tb();
#endif
    if (g_pipe_enabled) {
        pipe_handoff(c);
#if USM_NATIVE_PROF
        s_tb_wf_ex += (native_read_tb() - t0);
#endif
    } else {
        fo_76ea10(c);
#if USM_NATIVE_PROF
        uint64_t dt = native_read_tb() - t0;
        s_tb_ex += dt;
        s_tb_wf_ex += dt;
#endif
    }
}

void f_75af90(Ctx* restrict c) {
#if USM_NATIVE_PROF
    uint64_t t0 = native_read_tb();
    s_cnt_pt++;
    fo_75af90(c);
    s_tb_pt += (native_read_tb() - t0);
#else
    fo_75af90(c);
#endif
}

void __attribute__((hot)) f_771e40(Ctx* restrict c) {
#if USM_NATIVE_PROF
    uint64_t t0 = native_read_tb();
#endif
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
#if USM_NATIVE_PROF
    s_tb_rc += (native_read_tb() - t0);
#endif
}

void f_6bc150(Ctx* restrict c) {
    /* No whole-function result cache: the lifted body has world-matrix,
     * allocator and visibility-query side effects that depend on far more
     * state than (logic_tick, pool_free_gen). Always run the original. */
    fo_6bc150(c);
}

void f_6c2e10(Ctx* restrict c) {
    /* The density-cap experiment mutated caller args and the wrong global
     * (0x937ff8 instead of 0x937ff0). It had no callers; keep the original. */
    fo_6c2e10(c);
}

void f_4a6110(Ctx* restrict c) {
    /* Previous "LOD" hack set [self+0x50]=1 so the lifted body returned before
     * the real per-entity animation update, and accumulated dt into a stack
     * slot the original never reads. That changed gameplay/animation parity
     * for distant entities; run the lifted original unchanged. */
    fo_4a6110(c);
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
    uint32_t cur = ptr;
    for (int32_t i = 0; i < count; i++, cur += stride) {
        c->ecx = cur;
        /* Lifted f_40fcd0 pushes ebx/ebp/esi/edi before each ctor call, so the
         * ctor observes esp = entry - 20 (return address at entry - 20, saved
         * regs above it).  rc_call pushes 0x40fcf4 at c->esp - 4 and also keeps
         * icall accounting identical to a lifted call. */
        ST32(esp - 4u, saved_ebx);
        ST32(esp - 8u, saved_ebp);
        ST32(esp - 12u, saved_esi);
        ST32(esp - 16u, saved_edi);
        c->esp = esp - 16u;
        rc_call(c, ctor, 0x40fcf4u);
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

/* Scratch for the <=2048 copies.  Protected by a tiny lock so a concurrent
 * main-thread and worker-thread sort can never clobber each other's buffer
 * (previous code had one unguarded static array per function).  No fence or
 * blocking call runs while the lock is held. */
static volatile int s_rs_lock = 0;
static RenderSortEntry s_rs_tmp[2048];
static RenderSortEntry* rs_tmp_lock(void) {
    while (__atomic_exchange_n(&s_rs_lock, 1, __ATOMIC_ACQUIRE)) {
        while (__atomic_load_n(&s_rs_lock, __ATOMIC_RELAXED)) {
            __asm__ volatile("or 27,27,27" ::: "memory");
        }
    }
    return s_rs_tmp;
}
static void rs_tmp_unlock(void) {
    __atomic_store_n(&s_rs_lock, 0, __ATOMIC_RELEASE);
}

static inline RenderSortEntry rs_ld(uint32_t begin, uint32_t i) {
    RenderSortEntry e;
    uint32_t a = begin + (i << 3);
    e.ptr = LD32(a);
    e.key = LD32(a + 4u);
    return e;
}
static inline void rs_st(uint32_t begin, uint32_t i, RenderSortEntry e) {
    uint32_t a = begin + (i << 3);
    ST32(a, e.ptr);
    ST32(a + 4u, e.key);
}

/* Opaque comparator: lifted f_77d520 only compares the unsigned 32-bit key
 * (cur.key < prev.key => shift), so equal keys keep their relative order. */
static inline int rs_op_before(RenderSortEntry a, RenderSortEntry b) {
    return a.key < b.key;
}

/* Transparent comparator: lifted f_77d5a0 sorts descending by float key
 * (cur.key > prev.key => shift).  For equal OR unordered (NaN) keys it falls
 * through to the unsigned pointer tie-break (shift iff cur.ptr < prev.ptr). */
static inline float rs_bits_f32(uint32_t u) {
    float f;
    memcpy(&f, &u, 4);
    return f;
}
static inline int rs_tr_before(RenderSortEntry a, RenderSortEntry b) {
    float fa = rs_bits_f32(a.key), fb = rs_bits_f32(b.key);
    if (fa > fb) return 1;
    if (fa < fb) return 0;
    return a.ptr < b.ptr;
}

static void rs_heap_sift(uint32_t begin, uint32_t root, uint32_t n, int trans) {
    for (;;) {
        uint32_t child = root * 2u + 1u;
        if (child >= n) break;
        RenderSortEntry cr = rs_ld(begin, child);
        if (child + 1u < n) {
            RenderSortEntry cr1 = rs_ld(begin, child + 1u);
            int bigger = trans ? rs_tr_before(cr, cr1) : rs_op_before(cr, cr1);
            if (bigger) { child++; cr = cr1; }
        }
        RenderSortEntry rr = rs_ld(begin, root);
        int swap = trans ? rs_tr_before(rr, cr) : rs_op_before(rr, cr);
        if (!swap) break;
        rs_st(begin, root, cr);
        rs_st(begin, child, rr);
        root = child;
    }
}

/* In-place O(n log n) fallback for >2048 entries (previous shell sort on guest
 * memory was superlinear with two guest loads/stores per compare). */
static void rs_heap_sort(uint32_t begin, uint32_t n, int trans) {
    for (uint32_t start = n / 2u; start > 0u; start--) {
        rs_heap_sift(begin, start - 1u, n, trans);
    }
    for (uint32_t end = n - 1u; end > 0u; end--) {
        RenderSortEntry a = rs_ld(begin, 0u);
        RenderSortEntry b = rs_ld(begin, end);
        rs_st(begin, 0u, b);
        rs_st(begin, end, a);
        rs_heap_sift(begin, 0u, end, trans);
    }
}

void __attribute__((hot)) native_sort_render_opaque(Ctx* restrict c) {
    uint32_t begin = arg(c, 1);
    uint32_t end   = arg(c, 2);
    if (end <= begin + 8u) {
        ret_pop(c, 0u);
        return;
    }
    uint32_t n = (end - begin) >> 3;
    if (n <= 2048u) {
        RenderSortEntry* tmp = rs_tmp_lock();
        for (uint32_t i = 0u; i < n; i++) tmp[i] = rs_ld(begin, i);
        if (n <= 32u) {
            /* Base case of the lifted sorter (f_77d520): stable insertion sort. */
            for (uint32_t i = 1u; i < n; i++) {
                RenderSortEntry v = tmp[i];
                uint32_t j = i;
                while (j > 0u && rs_op_before(v, tmp[j - 1u])) {
                    tmp[j] = tmp[j - 1u];
                    j--;
                }
                tmp[j] = v;
            }
        } else {
            for (int g = 0; g < 8; g++) {
                uint32_t gap = g_shell_gaps[g];
                if (gap >= n) continue;
                for (uint32_t i = gap; i < n; i++) {
                    RenderSortEntry v = tmp[i];
                    uint32_t j = i;
                    while (j >= gap && rs_op_before(v, tmp[j - gap])) {
                        tmp[j] = tmp[j - gap];
                        j -= gap;
                    }
                    tmp[j] = v;
                }
            }
        }
        for (uint32_t i = 0u; i < n; i++) rs_st(begin, i, tmp[i]);
        rs_tmp_unlock();
    } else {
        rs_heap_sort(begin, n, 0);
    }
    ret_pop(c, 0u);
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
        RenderSortEntry* tmp = rs_tmp_lock();
        for (uint32_t i = 0u; i < n; i++) tmp[i] = rs_ld(begin, i);
        if (n <= 32u) {
            /* Base case of the lifted sorter (f_77d5a0). */
            for (uint32_t i = 1u; i < n; i++) {
                RenderSortEntry v = tmp[i];
                uint32_t j = i;
                while (j > 0u && rs_tr_before(v, tmp[j - 1u])) {
                    tmp[j] = tmp[j - 1u];
                    j--;
                }
                tmp[j] = v;
            }
        } else {
            for (int g = 0; g < 8; g++) {
                uint32_t gap = g_shell_gaps[g];
                if (gap >= n) continue;
                for (uint32_t i = gap; i < n; i++) {
                    RenderSortEntry v = tmp[i];
                    uint32_t j = i;
                    while (j >= gap && rs_tr_before(v, tmp[j - gap])) {
                        tmp[j] = tmp[j - gap];
                        j -= gap;
                    }
                    tmp[j] = v;
                }
            }
        }
        for (uint32_t i = 0u; i < n; i++) rs_st(begin, i, tmp[i]);
        rs_tmp_unlock();
    } else {
        rs_heap_sort(begin, n, 1);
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
    int32_t n = (int32_t)arg(c, 3);
    if (n > 0) {
        uint32_t in_addr  = arg(c, 2);
        uint32_t out_addr = arg(c, 1);
        adpcm_ensure_tables();
        const uint8_t* in = (const uint8_t*)RC_P(in_addr);
        uint8_t* out = (uint8_t*)RC_P(out_addr);
        uint32_t pred_addr = arg(c, 4);
        uint32_t idx_addr  = arg(c, 5);
        int32_t ch[2][2] = {
            { (int32_t)LD32(pred_addr + 0u), (int32_t)LD32(idx_addr + 0u) },
            { (int32_t)LD32(pred_addr + 4u), (int32_t)LD32(idx_addr + 4u) }
        };
        /* Lifted fo_81e430 uses the stored predictor index raw for the step
         * table lookup (no pre-loop clamp); per-sample updates clamp to [0,88]. */
        for (int32_t i = 0; i < n; i++, in++, out += 4) {
            uint8_t byte_val = *in;
            for (int k = 0; k < 2; k++) {
                int32_t nib  = k ? (byte_val >> 4) : (byte_val & 15);
                int32_t m    = nib & 7;
                uint32_t si  = (uint32_t)ch[k][1];
                int32_t step = (si < 89u) ? g_adpcm_steps[si]
                                          : (int32_t)LD32(0x9551f0u + si * 4u);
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
        /* Exit registers of lifted fo_81e430: eax = out + 4n, ecx = in + n. */
        c->eax = out_addr + 4u * (uint32_t)n;
        c->ecx = in_addr + (uint32_t)n;
        c->edx = (uint32_t)(uint16_t)ch[1][0];
    } else {
        c->eax = (uint32_t)n;
        c->ecx = arg(c, 2);
        /* edx stays as the incoming value, as lifted. */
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
        /* Lifted fo_81e320 indexes the step table with the raw initial index. */
        for (int32_t i = 0; i < n; i++, out += 2) {
            int32_t nib  = (i & 1) ? (*in++ >> 4) : (*in & 15);
            int32_t m    = nib & 7;
            uint32_t si  = (uint32_t)idx;
            int32_t step = (si < 89u) ? g_adpcm_steps[si]
                                      : (int32_t)LD32(0x9551f0u + si * 4u);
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
        c->eax = (uint32_t)n;
        c->ecx = (uint32_t)n;
        c->edx = (uint32_t)(uint16_t)pred;
    } else {
        c->eax = (uint32_t)n;
        c->ecx = 0u; /* lifted popped the zeroed ebx slot into ecx */
        /* edx stays as the incoming value, as lifted. */
    }
    ret_pop(c, 0u);
}

/* =========================================================================
 * M12: Native BE-Safe Particle Emitter (replaces 8 clones f_75c1e0..f_7627c0)
 * flags bit 0 (0x1) = rotation (sincos)
 * flags bit 1 (0x2) = random sprite frame index
 * flags bit 2 (0x4) = position jitter + velocity + clamp
 * ========================================================================= */
extern void f_75bb40(Ctx* restrict c);
extern void f_75bc10(Ctx* restrict c);

static inline float pt_sin_lane(float a, float half, float quarter,
                                float m_k, float k3, float k5,
                                float k7, float k1, float k9) {
    float m  = (-fabsf(a)) * m_k;
    float cm = (m <= 0.0f && m >= -2147483648.0f) ? (float)(int32_t)m : ceilf(m);
    float f  = cm - m;
    float y  = fabsf(f - half) - quarter;
    float y2 = y * y;
    float y3 = y2 * y;
    float y4 = y2 * y2;
    float y5 = y4 * y;
    float y7 = y3 * y4;
    float y9 = y5 * y4;
    float q  = y9 * k9;
    q += y7 * k7;
    q += y5 * k5;
    q += y3 * k3;
    return y * k1 + q;
}

static inline void pt_lerp4(float out[4], uint32_t tb, float t,
                            float lo, float hi, float scale) {
    float x = (hi < t) ? hi : (lo > t ? lo : t);
    x *= scale;
    int32_t i = (int32_t)tl_f32(x);
    float f = x - (float)i;
    uint32_t a = tb + (uint32_t)i * 16u;
    uintptr_t p = RC_P(a);
    if (__builtin_expect((p & 3u) == 0u, 1)) {
        const uint32_t* s = (const uint32_t*)p;
        for (int k = 0; k < 4; k++) {
            float v0 = bswap_u32_to_f32(s[k]);
            float v1 = bswap_u32_to_f32(s[k + 4]);
            out[k] = (v1 - v0) * f + v0;
        }
        return;
    }
    for (int k = 0; k < 4; k++) {
        float v0 = LDF32(a + 4u * (uint32_t)k);
        float v1 = LDF32(a + 16u + 4u * (uint32_t)k);
        out[k] = (v1 - v0) * f + v0;
    }
}

static inline void pt_lerp4_cached(float out[4], const float lut[17][4],
                                   uint32_t tb, float t,
                                   float lo, float hi, float scale) {
    float x = (hi < t) ? hi : (lo > t ? lo : t);
    x *= scale;
    int32_t i = (int32_t)tl_f32(x);
    if (__builtin_expect((uint32_t)i < 16u, 1)) {
        float f = x - (float)i;
        const float* r0 = lut[i];
        const float* r1 = lut[i + 1];
        for (int k = 0; k < 4; k++) {
            out[k] = (r1[k] - r0[k]) * f + r0[k];
        }
        return;
    }
    pt_lerp4(out, tb, t, lo, hi, scale);
}

static inline void pt_rand_prepare(void) {
    if (__builtin_expect((LD32(0x971638u) & 3u) != 3u, 0)) {
        uint32_t fl = LD32(0x971638u);
        if (!(fl & 1u)) {
            fl |= 1u;
            ST32(0x971638u, fl);
            ST32(0x971628u, 0x3f800000u); ST32(0x97162cu, 0x3f800000u);
            ST32(0x971630u, 0x3f800000u); ST32(0x971634u, 0x3f800000u);
        }
        if (!(fl & 2u)) {
            fl |= 2u;
            ST32(0x971638u, fl);
            ST32(0x971618u, 0x40000000u); ST32(0x97161cu, 0x40000000u);
            ST32(0x971620u, 0x40000000u); ST32(0x971624u, 0x40000000u);
        }
    }
}

static inline void pt_rand_vec4_cached(float out[4], uint32_t p, float t_arg,
                                       uint32_t* io_rng, float rk,
                                       const float rm[4], const float ra[4]) {
    uint32_t r = *io_rng;
    uint32_t v[3];
    for (int i = 0; i < 3; i++) {
        r = r * 0x41c64e6du + 0x3039u;
        v[i] = r >> 16;
    }
    *io_rng = r;
    float x = (float)(int32_t)v[0] * rk;
    float y = (float)(int32_t)v[1] * rk;
    float z = (float)(int32_t)v[2] * rk;
    out[0] = (rm[0] * x - ra[0]) * LDF32(p);
    out[1] = (rm[1] * y - ra[1]) * LDF32(p + 4u);
    out[2] = (rm[2] * z - ra[2]) * LDF32(p + 8u);
    out[3] = (t_arg * rm[3] - ra[3]) * LDF32(p + 12u);
}

static inline uint32_t pt_alloc_quad_slow(Ctx* restrict c, const float col[4],
                                          int use_comp, uint32_t rng) {
    ST32(0x93ad40u, rng);
    uint32_t s_esp = c->esp, s_ebx = c->ebx, s_esi = c->esi, s_edi = c->edi, s_ebp = c->ebp;
    uint32_t col_addr = (s_esp - 16u) & ~15u;
    stv4(col_addr, col);
    uint32_t call_esp = col_addr - 8u;
    ST32(call_esp + 4u, col_addr);
    ST32(call_esp, 0x75c54au);
    c->esp = call_esp;
    c->ecx = 0x97163cu;
    if (use_comp) f_75bc10(c);
    else          f_75bb40(c);
    uint32_t ret = c->eax;
    c->esp = s_esp; c->ebx = s_ebx; c->esi = s_esi; c->edi = s_edi; c->ebp = s_ebp;
    return ret;
}

static inline void pt_stf32_aligned(uint32_t* d, float f) {
    uint32_t u;
    memcpy(&u, &f, 4);
    *d = __builtin_bswap32(u);
}

static inline void pt_pack_comp_vert(uint32_t dst, const float v[3],
                                     uint32_t u, uint32_t fr) {
    uintptr_t p = RC_P(dst);
    if (__builtin_expect((p & 3u) == 0u, 1)) {
        uint32_t* d = (uint32_t*)p;
        uint32_t x = (uint32_t)tl_f32(v[0]) & 0xffffu;
        uint32_t y = (uint32_t)tl_f32(v[1]) & 0xffffu;
        uint32_t z = (uint32_t)tl_f32(v[2]) & 0xffffu;
        uint32_t w = (uint32_t)((fr << 4) | (u & 15u)) & 0xffffu;
        d[0] = __builtin_bswap32(x | (y << 16));
        d[1] = __builtin_bswap32(z | (w << 16));
        return;
    }
    ST16(dst + 0u, (uint16_t)tl_f32(v[0]));
    ST16(dst + 2u, (uint16_t)tl_f32(v[1]));
    ST16(dst + 4u, (uint16_t)tl_f32(v[2]));
    ST16(dst + 6u, (uint16_t)((fr << 4) | (u & 15u)));
}

static inline void pt_pack_full_vert(uint32_t dst, const float v[3],
                                     float u, float vv) {
    uintptr_t p = RC_P(dst);
    if (__builtin_expect((p & 3u) == 0u, 1)) {
        uint32_t* d = (uint32_t*)p;
        uint32_t xy = B(v[0]), yz = B(v[1]);
        uint32_t uv = B(u), vw = B(vv);
        if (__builtin_expect((p & 7u) == 0u, 1)) {
            uint64_t* q = (uint64_t*)p;
            q[0] = ((uint64_t)__builtin_bswap32(xy) << 32) | __builtin_bswap32(yz);
            d[2] = __builtin_bswap32(B(v[2]));
            q[2] = ((uint64_t)__builtin_bswap32(uv) << 32) | __builtin_bswap32(vw);
            return;
        }
        d[0] = __builtin_bswap32(xy);
        d[1] = __builtin_bswap32(yz);
        d[2] = __builtin_bswap32(B(v[2]));
        d[4] = __builtin_bswap32(uv);
        d[5] = __builtin_bswap32(vw);
        return;
    }
    STF32(dst + 0u,  v[0]);
    STF32(dst + 4u,  v[1]);
    STF32(dst + 8u,  v[2]);
    STF32(dst + 16u, u);
    STF32(dst + 20u, vv);
}

static inline uint64_t pt_pack64(uint32_t lo_word, uint32_t hi_word) {
    return ((uint64_t)__builtin_bswap32(lo_word) << 32) | __builtin_bswap32(hi_word);
}

static inline void pt_pack_quad_comp(uint32_t qptr,
                                     const float v0[3], const float v1[3],
                                     const float v2[3], const float v3[3],
                                     uint32_t fr, uint32_t packed_c) {
    uintptr_t p = RC_P(qptr);
    if (__builtin_expect((p & 7u) == 0u, 1)) {
        int32_t vi[12] __attribute__((aligned(16)));
        ppu_st_f2i32(&vi[0],  v0[0]); ppu_st_f2i32(&vi[1],  v0[1]); ppu_st_f2i32(&vi[2],  v0[2]);
        ppu_st_f2i32(&vi[3],  v1[0]); ppu_st_f2i32(&vi[4],  v1[1]); ppu_st_f2i32(&vi[5],  v1[2]);
        ppu_st_f2i32(&vi[6],  v2[0]); ppu_st_f2i32(&vi[7],  v2[1]); ppu_st_f2i32(&vi[8],  v2[2]);
        ppu_st_f2i32(&vi[9],  v3[0]); ppu_st_f2i32(&vi[10], v3[1]); ppu_st_f2i32(&vi[11], v3[2]);
        __asm__ volatile("" : "+m"(vi));
        uint64_t* q = (uint64_t*)p;
        uint32_t f0 = ((fr << 4) & 0xffffu) << 16;
        uint32_t f1 = (((fr + 1u) << 4) & 0xffffu) << 16;
        uint32_t f2 = ((((fr + 1u) << 4) | 1u) & 0xffffu) << 16;
        uint32_t f3 = (((fr << 4) | 1u) & 0xffffu) << 16;
        uint32_t w00 = ((uint32_t)vi[0] & 0xffffu) | (((uint32_t)vi[1] & 0xffffu) << 16);
        uint32_t w01 = ((uint32_t)vi[2] & 0xffffu) | f0;
        uint32_t w10 = ((uint32_t)vi[3] & 0xffffu) | (((uint32_t)vi[4] & 0xffffu) << 16);
        uint32_t w11 = ((uint32_t)vi[5] & 0xffffu) | f1;
        uint32_t w20 = ((uint32_t)vi[6] & 0xffffu) | (((uint32_t)vi[7] & 0xffffu) << 16);
        uint32_t w21 = ((uint32_t)vi[8] & 0xffffu) | f2;
        uint32_t w30 = ((uint32_t)vi[9] & 0xffffu) | (((uint32_t)vi[10] & 0xffffu) << 16);
        uint32_t w31 = ((uint32_t)vi[11] & 0xffffu) | f3;
        q[0] = pt_pack64(w00, w01);
        q[1] = pt_pack64(packed_c, w10);
        q[2] = pt_pack64(w11, packed_c);
        q[3] = pt_pack64(w20, w21);
        q[4] = pt_pack64(packed_c, w30);
        q[5] = pt_pack64(w31, packed_c);
        return;
    }
    pt_pack_comp_vert(qptr + 0x00u, v0, 0u, fr);
    pt_pack_comp_vert(qptr + 0x0cu, v1, 0u, fr + 1u);
    pt_pack_comp_vert(qptr + 0x18u, v2, 1u, fr + 1u);
    pt_pack_comp_vert(qptr + 0x24u, v3, 1u, fr);
    ST32(qptr + 0x08u, packed_c);
    ST32(qptr + 0x14u, packed_c);
    ST32(qptr + 0x20u, packed_c);
    ST32(qptr + 0x2cu, packed_c);
}

static inline void pt_pack_quad_full(uint32_t qptr,
                                     const float v0[3], const float v1[3],
                                     const float v2[3], const float v3[3],
                                     uint32_t fr, uint32_t packed_c) {
    uint32_t uv0 = 0x9716b8u + ((fr & 0xffffu) << 4);
    uint32_t uv1 = 0x9716b8u + (((fr + 1u) & 0xffffu) << 4);
    uint32_t uv2 = 0x9716b8u + (((fr + 0x11u) & 0xffffu) << 4);
    uint32_t uv3 = 0x9716b8u + (((fr + 0x10u) & 0xffffu) << 4);
    uintptr_t p = RC_P(qptr);
    uintptr_t uvp0 = RC_P(uv0);
    if (__builtin_expect(((p | uvp0) & 7u) == 0u, 1)) {
        union { float f[12]; uint32_t u[12]; } vb __attribute__((aligned(16)));
        vb.f[0] = v0[0]; vb.f[1] = v0[1]; vb.f[2]  = v0[2];
        vb.f[3] = v1[0]; vb.f[4] = v1[1]; vb.f[5]  = v1[2];
        vb.f[6] = v2[0]; vb.f[7] = v2[1]; vb.f[8]  = v2[2];
        vb.f[9] = v3[0]; vb.f[10]= v3[1]; vb.f[11] = v3[2];
        __asm__ volatile("" : "+m"(vb));
        uint64_t* q = (uint64_t*)p;
        uint64_t uv64_0 = *(const uint64_t*)uvp0;
        uint64_t uv64_1 = *(const uint64_t*)RC_P(uv1);
        uint64_t uv64_2 = *(const uint64_t*)RC_P(uv2);
        uint64_t uv64_3 = *(const uint64_t*)RC_P(uv3);
        uint32_t pc_le  = __builtin_bswap32(packed_c);
        q[0]  = pt_pack64(vb.u[0], vb.u[1]);
        q[1]  = ((uint64_t)__builtin_bswap32(vb.u[2]) << 32) | pc_le;
        q[2]  = uv64_0;
        q[3]  = pt_pack64(vb.u[3], vb.u[4]);
        q[4]  = ((uint64_t)__builtin_bswap32(vb.u[5]) << 32) | pc_le;
        q[5]  = uv64_1;
        q[6]  = pt_pack64(vb.u[6], vb.u[7]);
        q[7]  = ((uint64_t)__builtin_bswap32(vb.u[8]) << 32) | pc_le;
        q[8]  = uv64_2;
        q[9]  = pt_pack64(vb.u[9], vb.u[10]);
        q[10] = ((uint64_t)__builtin_bswap32(vb.u[11]) << 32) | pc_le;
        q[11] = uv64_3;
        return;
    }
    pt_pack_full_vert(qptr + 0x00u, v0, LDF32(uv0), LDF32(uv0 + 4u));
    pt_pack_full_vert(qptr + 0x18u, v1, LDF32(uv1), LDF32(uv1 + 4u));
    pt_pack_full_vert(qptr + 0x30u, v2, LDF32(uv2), LDF32(uv2 + 4u));
    pt_pack_full_vert(qptr + 0x48u, v3, LDF32(uv3), LDF32(uv3 + 4u));
    ST32(qptr + 0x0cu, packed_c);
    ST32(qptr + 0x24u, packed_c);
    ST32(qptr + 0x3cu, packed_c);
    ST32(qptr + 0x54u, packed_c);
}

void __attribute__((hot)) native_emit_particles(Ctx* restrict c, uint32_t em,
                                                uint32_t inst, uint32_t flags) {
    const uint32_t count = LD32(inst + 0x74u);
    if (!count) return;

    const int do_rot    = (flags & 1u) != 0u;
    const int do_frame  = (flags & 2u) != 0u;
    const int do_jitter = (flags & 4u) != 0u;
    const int use_comp  = (LD8(0x972ab0u) != 0u);

    const float inv_em_scale = LDF32(0x86f840u) / LDF32(em + 0x28u);
    const uint32_t base  = LD32(inst + 0x70u);
    const uint32_t hdr   = LD32(inst + 0x78u);
    uint32_t p_pos       = base + LD8(hdr + 0x08u);
    uint32_t p_seed      = base + LD8(hdr + 0x1cu);
    uint32_t p_age       = base + LD8(hdr + 0x11u);
    uint32_t p_invl      = base + LD8(hdr + 0x12u);
    uint32_t p_spin      = (LD32(hdr) & (1u << 6)) ? (base + LD8(hdr + 0x0eu)) : 0u;
    const uint32_t stride = LD32(hdr + 0x04u);

    const uint32_t em2   = LD32(inst + 0x90u);
    const float tn_mul   = LDF32(em2 + 0x52cu);
    const float tn_add   = LDF32(em2 + 0x528u);
    const int32_t n_sub_base = (int32_t)tl_f32(LDF32(em2 + 0x520u));
    if (n_sub_base <= 0) return;

    const float k255     = LDF32(0x871978u);
    const float inv255   = 1.0f / k255;
    const float lp_lo    = LDF32(0x871780u);
    const float lp_hi    = LDF32(0x87eb44u);
    const float lp_scale = LDF32(0x8a5a68u);
    const float rk       = LDF32(0x8b5544u);
    const float k_rad    = LDF32(0x870f14u);
    const float k_half   = LDF32(0x870d44u);
    const float k_qtr    = LDF32(0x87e6f0u);
    const float k_s1     = LDF32(0x883528u);
    const float k_s9     = LDF32(0x88352cu);
    const float k_hpi    = LDF32(0x883534u);

    const uint32_t argb  = LD32(inst + 0x88u);
    const float v_col[4] = {
        (float)(argb & 0xffu) * inv255,
        (float)((argb >> 8) & 0xffu) * inv255,
        (float)((argb >> 16) & 0xffu) * inv255,
        (float)((argb >> 24) & 0xffu) * inv255
    };
    const float v_bpos[4] = {
        LDF32(inst + 0x7cu), LDF32(inst + 0x80u), LDF32(inst + 0x84u), 1.0f
    };
    const float v_orig[4] = {
        LDF32(inst + 0x40u), LDF32(inst + 0x44u), LDF32(inst + 0x48u), 1.0f
    };
    const float rb0[4] = {
        LDF32(inst + 0x50u), LDF32(inst + 0x54u), LDF32(inst + 0x58u), LDF32(inst + 0x5cu)
    };
    const float ub0[4] = {
        LDF32(inst + 0x60u), LDF32(inst + 0x64u), LDF32(inst + 0x68u), LDF32(inst + 0x6cu)
    };

    float sz_bias[4], p_min[4], p_max[4], j_d[4], j_acc[4];
    ldv4(sz_bias, em + 0x390u);
    if (do_jitter) {
        ldv4(p_min, em + 0x510u);
        ldv4(p_max, em + 0x500u);
        ldv4(j_d,   em + 0x4d0u);
        ldv4(j_acc, em + 0x4f0u);
    }
    const float spin_mul = do_rot ? (-LDF32(em + 0x53cu)) : 0.0f;
    const uint32_t nfr   = do_frame ? LD32(em + 0x1cu) : 1u;

    uint32_t rng = LD32(0x93ad40u);
    uint32_t q_head = LD32(0x97163cu + 0x10u);
    uint32_t q_tail = LD32(0x97163cu + 0x14u);
    uint32_t q_buf  = LD32(0x97163cu + 0x18u);
    const int cache_lut = ((uint64_t)count * (uint32_t)n_sub_base) >= 16u;
    float col_lut[8][4], sz_lut[8][4];
    float cl_lut[17][4], sl_lut[17][4];
    if (cache_lut) {
        for (uint32_t r = 0u; r < 8u; r++) {
            for (uint32_t k = 0u; k < 4u; k++) {
                col_lut[r][k] = LDF32(em + 0x60u + r * 16u + k * 4u);
                sz_lut[r][k]  = LDF32(em + 0x210u + r * 16u + k * 4u);
            }
        }
        for (uint32_t r = 0u; r < 17u; r++) {
            for (uint32_t k = 0u; k < 4u; k++) {
                cl_lut[r][k] = LDF32(em + 0x0e0u + r * 16u + k * 4u);
                sl_lut[r][k] = LDF32(em + 0x290u + r * 16u + k * 4u);
            }
        }
    }
    float sin_mul[2], sin_c3[2], sin_c5[2], sin_c7[2];
    if (do_rot) {
        for (uint32_t l = 0u; l < 2u; l++) {
            uint32_t off = l * 4u;
            sin_mul[l] = LDF32(0x882518u + off);
            sin_c3[l]  = LDF32(0x882558u + off);
            sin_c5[l]  = LDF32(0x882568u + off);
            sin_c7[l]  = LDF32(0x882578u + off);
        }
    }
    float rand_m[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
    float rand_a[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
    int rand_cached = 0;
    for (uint32_t idx = 0u; idx < count; idx++) {
        float rel[4] = {
            LDF32(p_pos)      - v_orig[0],
            LDF32(p_pos + 4u) - v_orig[1],
            LDF32(p_pos + 8u) - v_orig[2],
            1.0f              - v_orig[3]
        };
        uint32_t s = LD32(p_seed);
        s ^= (s >> 11);
        s ^= (s & 0xff3a58adu) << 7;
        s ^= (s & 0xffffdf8cu) << 15;
        rng = s;

        float age  = LDF32(p_age);
        float invl = LDF32(p_invl);
        float t_norm = age * invl * tn_mul + tn_add;
        float spin_v = p_spin ? LDF32(p_spin) : 0.0f;

        float c_lerp[4], s_lerp[4];
        if (cache_lut) {
            pt_lerp4_cached(c_lerp, cl_lut, em + 0x0e0u, age, lp_lo, lp_hi, lp_scale);
            pt_lerp4_cached(s_lerp, sl_lut, em + 0x290u, age, lp_lo, lp_hi, lp_scale);
        } else {
            pt_lerp4(c_lerp, em + 0x0e0u, age, lp_lo, lp_hi, lp_scale);
            pt_lerp4(s_lerp, em + 0x290u, age, lp_lo, lp_hi, lp_scale);
        }

        for (int32_t sub = n_sub_base; sub > 0; sub--) {
            rng = rng * 0x41c64e6du + 0x3039u;
            uint32_t rc_row = rng >> 29;
            float col[4];
            if (cache_lut) {
                for (int k = 0; k < 4; k++) {
                    col[k] = v_col[k] * col_lut[rc_row][k] * c_lerp[k];
                }
            } else {
                uint32_t rc0 = rc_row << 4;
                for (int k = 0; k < 4; k++) {
                    col[k] = v_col[k] * LDF32(em + 0x60u + rc0 + (uint32_t)k * 4u) * c_lerp[k];
                }
            }
            int32_t c_i32[4] __attribute__((aligned(16)));
            ppu_st_f2i32(&c_i32[0], col[2] * k255);
            ppu_st_f2i32(&c_i32[1], col[1] * k255);
            ppu_st_f2i32(&c_i32[2], col[0] * k255);
            ppu_st_f2i32(&c_i32[3], col[3] * k255);

            uint32_t qptr;
            if (__builtin_expect(q_tail < 0x2580u && q_tail != q_head, 1)) {
                uint32_t qi = q_tail - q_head;
                qptr = q_buf + (use_comp ? (qi * 48u) : (qi * 96u));
                q_tail++;
            } else {
                ST32(0x97163cu + 0x14u, q_tail);
                qptr = pt_alloc_quad_slow(c, col, use_comp, rng);
                if (!qptr) {
                    ST32(0x93ad40u, rng);
                    return;
                }
                q_head = LD32(0x97163cu + 0x10u);
                q_tail = LD32(0x97163cu + 0x14u);
                q_buf  = LD32(0x97163cu + 0x18u);
                rand_cached = 0;
            }

            rng = rng * 0x41c64e6du + 0x3039u;
            uint32_t rs_row = rng >> 29;
            float sz[4];
            if (cache_lut) {
                for (int k = 0; k < 4; k++) {
                    sz[k] = sz_lut[rs_row][k] * s_lerp[k] + sz_bias[k];
                }
            } else {
                uint32_t rs0 = rs_row << 4;
                for (int k = 0; k < 4; k++) {
                    sz[k] = LDF32(em + 0x210u + rs0 + (uint32_t)k * 4u) * s_lerp[k] + sz_bias[k];
                }
            }

            float p[4] = { rel[0], rel[1], rel[2], rel[3] };
            if (do_jitter) {
                float jr0[4], jr1[4];
                if (__builtin_expect(!rand_cached, 0)) {
                    pt_rand_prepare();
                    ldv4(rand_m, 0x971618u);
                    ldv4(rand_a, 0x971628u);
                    rand_cached = 1;
                }
                pt_rand_vec4_cached(jr0, em + 0x4c0u, 0.0f, &rng, rk, rand_m, rand_a);
                pt_rand_vec4_cached(jr1, em + 0x4e0u, t_norm, &rng, rk, rand_m, rand_a);
                float t2 = t_norm * t_norm;
                for (int k = 0; k < 4; k++) {
                    float v = p[k] + jr0[k] + (j_d[k] + jr1[k]) * t_norm + j_acc[k] * t2;
                    if (v < p_min[k]) v = p_min[k];
                    if (v > p_max[k]) v = p_max[k];
                    p[k] = v;
                }
            }
            p[0] += v_bpos[0] * inv_em_scale;
            p[1] += v_bpos[1] * inv_em_scale;
            p[2] += v_bpos[2] * inv_em_scale;

            float rt[4], up[4];
            if (do_rot) {
                rng = rng * 0xc2a29a69u + 0xd3dc167eu;
                uint32_t ri = (rng >> 29) << 4;
                float ang = (t_norm * LDF32(em + 0x3c4u + ri) + LDF32(em + 0x3c0u + ri)) * k_rad;
                if (p_spin) ang += spin_mul * spin_v;
                float sc0 = pt_sin_lane(ang + k_hpi, k_half, k_qtr,
                                        sin_mul[0], sin_c3[0], sin_c5[0], sin_c7[0],
                                        k_s1, k_s9);
                float sc1 = pt_sin_lane(ang, k_half, k_qtr,
                                        sin_mul[1], sin_c3[1], sin_c5[1], sin_c7[1],
                                        k_s1, k_s9);
                for (int k = 0; k < 3; k++) {
                    rt[k] = rb0[k] * sc1 - ub0[k] * sc0;
                    up[k] = ub0[k] * sc1 + rb0[k] * sc0;
                }
            } else {
                rt[0] = rb0[0]; rt[1] = rb0[1]; rt[2] = rb0[2]; rt[3] = rb0[3];
                up[0] = ub0[0]; up[1] = ub0[1]; up[2] = ub0[2]; up[3] = ub0[3];
            }

            float sr = (sz[0] * v_bpos[0]) * inv_em_scale;
            float su = (sz[1] * v_bpos[1]) * inv_em_scale;
            rt[0] *= sr; rt[1] *= sr; rt[2] *= sr;
            up[0] *= su; up[1] *= su; up[2] *= su;

            uint32_t fr = 0u;
            if (do_frame && nfr) {
                rng = rng * 0xc2a29a69u + 0xd3dc167eu;
                uint32_t rf = (rng >> 29) << 4;
                int32_t fi = (int32_t)tl_f32(t_norm * LDF32(em + 0x444u + rf) + LDF32(em + 0x440u + rf));
                fr = ((nfr << 16) + (uint32_t)fi) % nfr;
            }

            float v0[3] = {
                p[0] - (rt[0] * sz[2] + up[0] * sz[3]),
                p[1] - (rt[1] * sz[2] + up[1] * sz[3]),
                p[2] - (rt[2] * sz[2] + up[2] * sz[3])
            };
            float v1[3] = { v0[0] + rt[0], v0[1] + rt[1], v0[2] + rt[2] };
            float v2[3] = { v1[0] + up[0], v1[1] + up[1], v1[2] + up[2] };
            float v3[3] = { v0[0] + up[0], v0[1] + up[1], v0[2] + up[2] };

            __asm__ volatile("" : "+m"(c_i32));
            uint32_t packed_c = ((uint32_t)(uint8_t)c_i32[0]) |
                                (((uint32_t)(uint8_t)c_i32[1]) << 8) |
                                (((uint32_t)(uint8_t)c_i32[2]) << 16) |
                                (((uint32_t)(uint8_t)c_i32[3]) << 24);

            if (use_comp) {
                pt_pack_quad_comp(qptr, v0, v1, v2, v3, fr, packed_c);
            } else {
                pt_pack_quad_full(qptr, v0, v1, v2, v3, fr, packed_c);
            }
        }

        p_pos  += stride;
        p_seed += stride;
        p_age  += stride;
        p_invl += stride;
        if (p_spin) p_spin += stride;
    }
    ST32(0x97163cu + 0x14u, q_tail);
    ST32(0x93ad40u, rng);
}

/* M16: Native -O2 BE-safe port of f_535450 (distant prop/tree/grass cluster emitter).
 * Collapses the 12-deep x87-emulated call chain:
 *   f_535450 -> f_5bd430 -> fi_588db0 -> f_5629b0 -> f_770360 -> f_770230
 *   -> f_76ee90 -> f_771210 -> f_770fb0 -> f_414360 -> f_507130 -> f_76f3e0
 *   -> f_755520 -> f_770190 -> native_411f30/native_411fc0
 * into one hoisted loop with a 512-entry trig LUT and early frustum cull. */
static float    s_m16_sin[512];
static float    s_m16_cos[512];
static uint32_t s_m16_ang_key = 0u;

void __attribute__((hot)) native_535450(Ctx* restrict c) {
    uint32_t esp     = c->esp;
    uint32_t elem    = LD32(esp + 0u);
    uint32_t cam_pos = LD32(esp + 4u);
    uint8_t  flag    = LD8(esp + 8u);

    int32_t count = (int32_t)LD16(elem + 8u);
    if (count <= 0) return;

    uint32_t items = LD32(elem + 4u);
    uint32_t mesh  = LD32(0x95c1d8u);
    uint32_t view = LD32(c->tls[4]);
    /* NAT7: lifted f_535450 only has the count-1 < 0 early-out at the top
     * (535461..535466); items/mesh/view are dereferenced inside the loop with
     * no null guards.  For these degenerate/partial-init states run the lifted
     * body verbatim so behaviour (including the mesh_34+0x144 frame-counter
     * write or the original's fault) is identical instead of silently skipping
     * work.  The generated call sites replace `call 0x535450` with a direct
     * C call that leaves the three args on the caller stack; synthesize the
     * return slot f_535450 expects at [esp], then restore esp on return. */
    if (__builtin_expect(!items || !mesh || !view, 0)) {
        uint32_t sv_esp = c->esp;
        c->esp -= 4u;
        ST32(c->esp, 0x540583u);
        f_535450(c);
        c->esp = sv_esp;
        return;
    }

    float k_d44   = LDF32(0x870d44u);
    float k_s0    = LDF32(0x922440u);
    float k_s1    = LDF32(0x922444u);
    float k_s2    = LDF32(0x922448u);
    float k_ang   = LDF32(0x870f14u);
    float k_rgb2  = LDF32(0x871938u) * 2.0f;
    float max_d2  = LDF32(0x8899e8u);
    float cam_x   = LDF32(cam_pos + 0u);
    float cam_z   = LDF32(cam_pos + 8u);

    /* Cache sin/cos for the 512 possible integer angles (raw_ang in 0..511). */
    uint32_t ang_bits;
    memcpy(&ang_bits, &k_ang, 4);
    if (__builtin_expect(s_m16_ang_key != ang_bits, 0)) {
        for (uint32_t a = 0u; a < 512u; a++) {
            float rad = (float)(int32_t)a * k_ang;
            s_m16_sin[a] = sinf(rad);
            s_m16_cos[a] = cosf(rad);
        }
        s_m16_ang_key = ang_bits;
    }

    /* Hoist mesh fields */
    float    bs[4]       = { LDF32(mesh + 0x20u), LDF32(mesh + 0x24u), LDF32(mesh + 0x28u), LDF32(mesh + 0x2cu) };
    float    mesh_r      = LDF32(mesh + 0x30u);
    uint32_t mesh_18     = LD32(mesh + 0x18u);
    uint32_t mesh_1c     = LD32(mesh + 0x1cu);
    uint32_t mesh_sub_n  = LD32(mesh + 0x08u);
    uint32_t mesh_sub_p  = LD32(mesh + 0x0cu);
    uint32_t mesh_34     = LD32(mesh + 0x34u);
    uint32_t mesh_3c     = LD32(mesh + 0x3cu);
    uint32_t bit_cnt     = LD32(0x971e8cu);
    uint32_t bit_idx     = LD32(0x971e94u);
    uint32_t bit_mask    = 1u << (bit_idx & 31u);
    int      bs_xz_zero  = (fabsf(bs[0]) < 1e-6f && fabsf(bs[2]) < 1e-6f);

    /* Hoist 6 frustum planes from view + 0x2ac (plane i: +0x00 nx, +0x04 ny, +0x08 nz, +0x0c d). */
    float pl[6][4];
    for (uint32_t p = 0u; p < 6u; p++) {
        uint32_t pa = view + 0x2acu + p * 0x10u;
        pl[p][0] = LDF32(pa + 0x00u);
        pl[p][1] = LDF32(pa + 0x04u);
        pl[p][2] = LDF32(pa + 0x08u);
        pl[p][3] = LDF32(pa + 0x0cu);
    }

    /* Hoist view-projection matrix (view + 0x18c) and LOD view matrix (view + 0x14c). */
    float vp[16];
    float vm[16];
    ldv_n(vp, view + 0x18cu, 16);
    if (mesh_18) ldv_n(vm, view + 0x14cu, 16);

    uint32_t flags_dirty = 0u;
    uint32_t tls0_cur = LD32(c->tls[0]);
    for (int32_t i = count - 1; i >= 0; i--) {
        uint32_t esi = items + (uint32_t)i * 24u;
        float pos_x = LDF32(esi + 0x00u);
        float pos_z = LDF32(esi + 0x08u);
        if (flag == 0u) {
            float dx = cam_x - pos_x;
            float dz = cam_z - pos_z;
            /* NAT7 cull: lifted 535549..535558 does fcomp max_d2; fnstsw ax;
             * test ah,0x41; jnp 0x535760 (skip).  jnp is taken on PF=0 (odd
             * parity): ordered "<" gives ah&0x41=0x01 and "==" gives 0x40, both
             * odd -> skip; ">" gives 0 and unordered/NaN gives C3=C2=C0=1 ->
             * ah&0x41=0x41 (two bits, even, PF=1) -> jnp not taken -> process.
             * C's `<=` is false for NaN, so it skips exactly ordered <= and
             * passes > and NaN, matching the lifted comparison.  (The review's
             * NaN claim inverted jnp's parity condition; no change needed.) */
            if (dx * dx + dz * dz <= max_d2) continue;
        }

        float h     = (float)(int32_t)LD16(esi + 0x0eu) * k_d44;
        float pos_y = h + LDF32(esi + 0x04u);
        float sx    = h * k_s0;
        float sy    = ((float)(int32_t)LD8(esi + 0x10u) * k_d44) * k_s1;
        float sz    = ((float)(int32_t)LD8(esi + 0x11u) * k_d44) * k_s2;

        float abs_x = fabsf(sx), abs_y = fabsf(sy), abs_z = fabsf(sz);
        float max_s = (abs_y > abs_z) ? abs_y : abs_z;
        if (abs_x > max_s) max_s = abs_x;
        float s_rad = mesh_r * max_s;

        /* Fast frustum cull before allocating scratch or computing matrix */
        uint32_t raw_ang = (uint32_t)LD8(esi + 0x13u) + ((LD8(esi + 0x12u) & 0x10u) ? 256u : 0u);
        float sn = 0.0f, cs = 1.0f;
        float wx, wy, wz;
        if (bs_xz_zero) {
            wx = pos_x;
            wy = pos_y + sy * bs[1];
            wz = pos_z;
        } else {
            sn = s_m16_sin[raw_ang & 511u];
            cs = s_m16_cos[raw_ang & 511u];
            wx = pos_x + (cs * sx) * bs[0] + (-sn * sz) * bs[2];
            wy = pos_y + sy * bs[1];
            wz = pos_z + (sn * sx) * bs[0] + (cs * sz) * bs[2];
        }

        int culled = 0;
        for (uint32_t p = 0u; p < 6u; p++) {
            float d = wx * pl[p][0] + wy * pl[p][1] + wz * pl[p][2] - pl[p][3] + s_rad;
            if (d < 0.0f) { culled = 1; break; }
        }
        if (culled) continue;
        /* NAT7 dirty flag: lifted f_770360 (77038e/7703a2/7703aa) calls
         * f_770230 only when arg2's header dword has bit 1 set and the mesh
         * is non-null; f_535450 itself builds that header on its stack as 2
         * at 535742 and passes it as arg2, so the &2 gate is statically true
         * for this call site.  The remaining condition is reaching the 535754
         * f_770360 call, i.e. passing both culls above with non-null mesh/view.
         * Only then does f_770230 run and, if bit 0 is clear, OR it into
         * [0x9728f8] (7702cf..7702e4).  Marking before the frustum test used
         * to set the bit for items that never reached f_770360. */
        flags_dirty = 1u;

        if (bs_xz_zero) {
            sn = s_m16_sin[raw_ang & 511u];
            cs = s_m16_cos[raw_ang & 511u];
        }

        /* Handle rare pending-state flush in f_76aba0(0) */
        if (__builtin_expect(LD8(view + 0x3e4u) != 0u, 0)) {
            extern void f_76aba0(Ctx*);
            ST32(c->tls[0], tls0_cur);
            c->esp -= 4u; ST32(c->esp, 0u);
            c->esp -= 4u; ST32(c->esp, 0x7703f6u);
            f_76aba0(c);
            c->esp += 4u;
            tls0_cur = LD32(c->tls[0]);
            /* Refresh view matrices/planes if f_76aba0 changed them */
            ldv_n(vp, view + 0x18cu, 16);
            if (mesh_18) ldv_n(vm, view + 0x14cu, 16);
            for (uint32_t p = 0u; p < 6u; p++) {
                uint32_t pa = view + 0x2acu + p * 0x10u;
                pl[p][0] = LDF32(pa + 0x00u); pl[p][1] = LDF32(pa + 0x04u);
                pl[p][2] = LDF32(pa + 0x08u); pl[p][3] = LDF32(pa + 0x0cu);
            }
        }

        uint32_t tls0_iter = tls0_cur; /* f_770360 entry arena top (for its -1 rollback) */
        /* Scratch allocs matching f_535450 */
        uint32_t tls0 = tls0_cur;
        uint32_t alloc_a = (tls0 + 7u) & 0xfffffff8u;
        tls0 = alloc_a + bit_cnt * 4u + 8u;
        uint32_t alloc_b = (tls0 + 0xfu) & 0xfffffff0u;
        tls0 = alloc_b + 0x10u;

        uint16_t col16 = LD16(esi + 0x0cu);
        float cr = (float)((col16 & 0x1fu) << 3) * k_rgb2;
        float cg = (float)((col16 >> 2) & 0xf8u) * k_rgb2;
        float cb = (float)((col16 >> 7) & 0xf8u) * k_rgb2;
        float ca = (float)((col16 >> 8) & 0x80u) * k_rgb2;
        STF32(alloc_b + 0x00u, cr);
        STF32(alloc_b + 0x04u, cg);
        STF32(alloc_b + 0x08u, cb);
        STF32(alloc_b + 0x0cu, ca);

        ST32(alloc_a + 0x00u, bit_mask);
        ST32(alloc_a + 0x04u, 0u);
        ST32(alloc_a + 0x08u + bit_idx * 4u, alloc_b);

        /* LOD selection (f_770190) */
        uint32_t lod_mesh = mesh;
        if (mesh_18) {
            float vz = vm[14] + vm[2] * wx + vm[6] * wy + vm[10] * wz;
            for (int32_t k = (int32_t)mesh_18 - 1; k >= 0; k--) {
                if (vz > LDF32(mesh_1c + (uint32_t)k * 8u + 4u)) {
                    lod_mesh = LD32(mesh_1c + (uint32_t)k * 8u);
                    break;
                }
            }
        }

        /* Scaled world matrix (sparse Y-rotation * scale + translation) */
        float s0x = cs * sx, s0z = sn * sx;
        float s2x = -sn * sz, s2z = cs * sz;
        float r0[4] = { s0x, 0.0f, s0z, 0.0f };
        float r1[4] = { 0.0f, sy,  0.0f, 0.0f };
        float r2[4] = { s2x, 0.0f, s2z, 0.0f };
        float r3[4] = { pos_x, pos_y, pos_z, 1.0f };

        /* mvp = transpose(smat * vp) matching f_507130 */
        float mr[16];
        dir3(mr + 0,  vp, vp + 4, vp + 8, r0);
        dir3(mr + 4,  vp, vp + 4, vp + 8, r1);
        dir3(mr + 8,  vp, vp + 4, vp + 8, r2);
        pt3 (mr + 12, vp, vp + 4, vp + 8, vp + 12, r3);

        /* Allocate draw node (64-byte aligned, 0x98 bytes) + params copy (0x20 bytes) */
        uint32_t orig_tls0 = tls0;
        uint32_t node = (orig_tls0 + 0x3fu) & 0xffffffc0u;
        uint32_t pcpy = (node + 0x98u + 0xfu) & 0xfffffff0u;
        tls0_cur = pcpy + 0x20u;

        stv4(node + 0x00u, r0);
        stv4(node + 0x10u, r1);
        stv4(node + 0x20u, r2);
        stv4(node + 0x30u, r3);

        for (uint32_t j = 0u; j < 4u; j++) {
            float tc[4] = { mr[j], mr[4u + j], mr[8u + j], mr[12u + j] };
            stv4(node + 0x40u + j * 16u, tc);
        }

        ST32(node + 0x80u, 0u);
        ST32(node + 0x84u, 0u);
        ST32(node + 0x88u, lod_mesh);
        ST32(node + 0x8cu, alloc_a);
        ST32(node + 0x90u, pcpy);
        ST32(node + 0x94u, orig_tls0);

        ST32(pcpy + 0x00u, 2u);
        ST32(pcpy + 0x04u, 0u);
        ST32(pcpy + 0x08u, 0u);
        ST32(pcpy + 0x0cu, 0u);
        STF32(pcpy + 0x10u, sx);
        STF32(pcpy + 0x14u, sy);
        STF32(pcpy + 0x18u, sz);
        ST32(pcpy + 0x1cu, 0x3f800000u);

        /* Enqueue submeshes */
        int sub_aborted = 0;
        for (uint32_t s = 0u; s < mesh_sub_n; s++) {
            uint32_t sub = LD32(mesh_sub_p + s * 8u + 4u);
            /* f_770360 770577..77057a adds each submesh's vertex count to
             * [tls11+4] before invoking its virtual enqueue function, so a -1
             * abort below keeps the counts of the submeshes already visited. */
            ST32(c->tls[11] + 4u, LD32(c->tls[11] + 4u) + LD32(sub + 0x38u));
            uint32_t edx_p = LD32(sub + 0x04u);
            uint32_t ecx_p = LD32(edx_p + 0x04u);
            uint32_t vt    = LD32(ecx_p);
            uint32_t fn    = LD32(vt + 0x08u);
            if (__builtin_expect(fn == 0x411f30u || fn == 0x411fc0u, 1)) {
                uint32_t en = (tls0_cur + 0xfu) & 0xfffffff0u;
                tls0_cur = en + 0x18u;
                if (fn == 0x411f30u) {
                    ST32(en + 0x00u, 0x87193cu);
                    ST32(en + 0x08u, 1u);
                    ST32(en + 0x0cu, node);
                    ST32(en + 0x10u, sub);
                    ST32(en + 0x14u, edx_p);
                } else {
                    ST32(en + 0x00u, 0x871948u);
                    ST32(en + 0x08u, 0u);
                    ST32(en + 0x0cu, node);
                    ST32(en + 0x10u, sub);
                    ST32(en + 0x14u, edx_p ? (edx_p - 4u) : 0u);
                }
                uint32_t head = LD32(view + 0x340u);
                ST32(en + 0x04u, head);
                ST32(view + 0x340u, en);
                ST32(view + 0x348u, LD32(view + 0x348u) + 1u);
            } else {
                uint32_t sv_esp = c->esp;
                ST32(c->tls[0], tls0_cur);
                c->ecx = ecx_p;
                c->edx = edx_p;
                c->esp -= 4u; ST32(c->esp, edx_p);
                c->esp -= 4u; ST32(c->esp, sub);
                c->esp -= 4u; ST32(c->esp, node);
                rc_call(c, fn, 0x77058eu);
                c->esp = sv_esp;
                tls0_cur = LD32(c->tls[0]);
                if (__builtin_expect(c->eax == 0xffffffffu, 0)) {
                    /* f_770360 770548..77055e: a -1 return restores the arena
                     * top captured at f_770360 entry and skips both counter
                     * updates and the mesh_34+0x144 frame stamp for this item.
                     * native_411f30/native_411fc0 return view (never -1), so
                     * only the generic indirect path can trigger this. */
                    tls0_cur = tls0_iter;
                    sub_aborted = 1;
                    break;
                }
            }
        }
        if (sub_aborted) {
            ST32(c->tls[0], tls0_cur);
            continue;
        }
        ST32(c->tls[11] + 0u, LD32(c->tls[11] + 0u) + mesh_3c);
        /* 7705a6 reads [0x972904] (tls[5]) fresh at write time, after the
         * submesh calls; keep that load here instead of caching it at entry. */
        if (mesh_34) ST32(mesh_34 + 0x144u, LD32(c->tls[5]));
    }
    ST32(c->tls[0], tls0_cur);

    if (flags_dirty) {
        ST32(0x9728f8u, LD32(0x9728f8u) | 1u);
    }
}

/* ============================================================================
 * DualShock 3 Button Labels, Prompt Icons & Resume Text Overrides
 * (Overrides weak wrappers in recomp_table.c; Big-Endian safe via LD/ST.)
 * ============================================================================ */

static const uint8_t k_ds3_icon_char[6] = { 0x80u, 0x81u, 0x8Du, 0x8Fu, 0x90u, 0x9Du };

static int ds3_is_icon_char(uint8_t ch) {
    for (size_t i = 0u; i < sizeof(k_ds3_icon_char); i++) {
        if (k_ds3_icon_char[i] == ch) return 1;
    }
    return 0;
}

/* 820890: Display name of a binding (thiscall: input_mgr, device, code; ret 8).
 * Replaces PC strings ("Button 5", "LZ+") with DualShock 3 icons/labels and
 * skips fake keyboard/mouse slots from the tutorial token loop (0x595664..92). */
void f_820890(Ctx* restrict c) {
    uint32_t from = LD32(c->esp);
    uint32_t dev  = LD32(c->esp + 4u);
    uint32_t code = LD32(c->esp + 8u);

    if (dev <= 2u && (from == 0x595664u || from == 0x59567bu || from == 0x595692u)) {
        c->target = from;
        c->esp += 12u;
        c->eax = 0u;
        return;
    }

    const char* s = NULL;
    if (dev >= 3u && dev <= 12u) {
        int swap_cf = dinput_ds3_get_swap_confirm();
        int trig_m  = dinput_ds3_get_trigger_mode();
        const char* b_jump = swap_cf ? "\x81" : "\x80";
        const char* b_wall = swap_cf ? "\x80" : "\x81";
        const char* b_zip  = (trig_m == DS3_TRIG_TRIGGERS_SWAP) ? "L2" : "\x90";
        const char* b_swng = (trig_m == DS3_TRIG_TRIGGERS_SWAP) ? "R2" : "\x9d";
        const char* b_l2   = (trig_m == DS3_TRIG_TRIGGERS_SWAP) ? "\x90" : "L2";
        const char* b_r2   = (trig_m == DS3_TRIG_TRIGGERS_SWAP) ? "\x9d" : "R2";

        if (code >= 0x15u && code <= 0x24u) {
            static const char* const k_fixed[16] = {
                NULL, NULL, "\x8d", "\x8f", NULL, NULL, NULL, NULL,
                "SELECT", "START", "L3", "R3",
                "D-PAD UP", "D-PAD RIGHT", "D-PAD DOWN", "D-PAD LEFT"
            };
            switch (code) {
                case 0x15u: s = b_jump; break;
                case 0x16u: s = b_wall; break;
                case 0x19u: s = b_zip;  break;
                case 0x1Au: s = b_swng; break;
                case 0x1Bu: s = b_l2;   break;
                case 0x1Cu: s = b_r2;   break;
                default:    s = k_fixed[code - 0x15u]; break;
            }
        } else if (code >= 1u && code <= 12u) {
            static const char* const k_ax[12] = {
                "LEFT STICK RIGHT",  "LEFT STICK LEFT",
                "LEFT STICK DOWN",   "LEFT STICK UP",
                "RIGHT STICK RIGHT", "RIGHT STICK LEFT",
                "L2",                "L2",
                "R2",                "R2",
                "RIGHT STICK DOWN",  "RIGHT STICK UP"
            };
            s = k_ax[code - 1u];
        } else if (code >= 0x11u && code <= 0x14u) {
            static const char* const k_pov[4] = {
                "D-PAD RIGHT", "D-PAD LEFT", "D-PAD DOWN", "D-PAD UP"
            };
            s = k_pov[code - 0x11u];
        }
    }

    if (!s) {
        fo_820890(c);
        return;
    }

    const uint32_t buf = 0x987a20u; /* original 80-byte pad label buffer */
    if (!usm_guest_ptr_valid(buf, 80u)) {
        fo_820890(c);
        return;
    }
    char* dst = (char*)RC_H(buf);
    memset(dst, 0, 80u);
    snprintf(dst, 80u, "%s", s);

    c->target = from;
    c->esp += 12u;
    c->eax = buf;
}

/* 7791a0: Font constructor (cdecl: name, descriptor_text -> Font*).
 * Injects 6 square icon glyph slots (0x80, 0x81, 0x8d, 0x8f, 0x90, 0x9d)
 * pointing at sentinel UVs (1000+k, -1000)..(1001+k, -999) which d3d9_rsx.c
 * replaces with the procedural DualShock 3 RGBA atlas. */
void f_7791a0(Ctx* restrict c) {
    fo_7791a0(c);
    uint32_t f = c->eax;
    if (!f || !usm_guest_ptr_valid(f, 0x50u)) return;

    uint32_t first = LD32(f + 0x38u);
    uint32_t num   = LD32(f + 0x3Cu);
    uint32_t gl    = LD32(f + 0x28u);
    uint32_t uv    = LD32(f + 0x4Cu);
    if (!gl || !uv || first > (uint32_t)'A' || first + num <= (uint32_t)'A' ||
        first > (uint32_t)' ' || first + num <= (uint32_t)' ') {
        return;
    }
    if (!usm_guest_ptr_valid(gl, (uint64_t)num * 0x1Cu) ||
        !usm_guest_ptr_valid(uv, (uint64_t)num * 16u)) {
        return;
    }

    if (first + num <= 0x9Du) {
        uint32_t n  = 0x9Eu - first;
        uint32_t g2 = win32_arena_alloc(n * 0x1Cu);
        uint32_t u2 = win32_arena_alloc(n * 16u);
        if (!g2 || !u2) return;
        memcpy(RC_H(g2), RC_H(gl), (size_t)num * 0x1Cu);
        memcpy(RC_H(u2), RC_H(uv), (size_t)num * 16u);
        const uint8_t* sp_g = (const uint8_t*)RC_H(gl + ((uint32_t)' ' - first) * 0x1Cu);
        const uint8_t* sp_u = (const uint8_t*)RC_H(uv + ((uint32_t)' ' - first) * 16u);
        for (uint32_t i = num; i < n; i++) {
            memcpy(RC_H(g2 + i * 0x1Cu), sp_g, 0x1Cu);
            memcpy(RC_H(u2 + i * 16u),   sp_u, 16u);
        }
        gl = g2;
        uv = u2;
        ST32(f + 0x28u, gl);
        ST32(f + 0x4Cu, uv);
        ST32(f + 0x3Cu, n);
    }

    uint32_t a  = gl + ((uint32_t)'A' - first) * 0x1Cu;
    int32_t  ay = (int32_t)LD32(a + 20u);
    int32_t  ah = (int32_t)LD32(a + 12u);
    if (ah <= 0) ah = 16;
    int32_t  s  = (ah * 5) / 4;
    for (int k = 0; k < 6; k++) {
        uint32_t g = gl + ((uint32_t)k_ds3_icon_char[k] - first) * 0x1Cu;
        uint32_t t = uv + ((uint32_t)k_ds3_icon_char[k] - first) * 16u;
        ST32(g +  8u, (uint32_t)s);
        ST32(g + 12u, (uint32_t)s);
        ST32(g + 16u, 0u);
        ST32(g + 20u, (uint32_t)(ay + ah / 2 - s / 2));
        ST32(g + 24u, (uint32_t)(s - s / 16));
        STF32(t +  0u, 1000.0f + (float)k);
        STF32(t +  4u, -1000.0f);
        STF32(t +  8u, 1001.0f + (float)k);
        STF32(t + 12u, -999.0f);
    }
}

/* 779570: Text layout (cdecl: font, out, x, y, sx, sy, color, text, count).
 * Removes quotes around DualShock 3 icon tokens (PRESS "X" -> PRESS X icon). */
void f_779570(Ctx* restrict c) {
    uint32_t sp   = c->esp;
    uint32_t text = LD32(sp + 32u);
    if (!text || !usm_guest_ptr_valid(text, 2u)) {
        fo_779570(c);
        return;
    }
    const uint8_t* s = (const uint8_t*)RC_H(text);
    int has = 0;
    size_t len = 0u;
    while (len < 255u && s[len] != 0u) {
        if (s[len] == '"' && (ds3_is_icon_char(s[len + 1u]) ||
                              (len > 0u && ds3_is_icon_char(s[len - 1u])))) {
            has = 1;
        }
        len++;
    }
    if (!has || len >= 255u) {
        fo_779570(c);
        return;
    }

    static struct { char key[256]; uint32_t copy; } s_cache[32];
    static uint32_t s_next = 0u;
    int k = -1;
    for (int i = 0; i < 32; i++) {
        if (s_cache[i].copy && strncmp(s_cache[i].key, (const char*)s, 255u) == 0) {
            k = i;
            break;
        }
    }
    if (k < 0) {
        k = (int)(s_next++ & 31u);
        memcpy(s_cache[k].key, s, len);
        s_cache[k].key[len] = '\0';
        if (!s_cache[k].copy) {
            s_cache[k].copy = win32_arena_alloc(256u);
        }
        if (!s_cache[k].copy) {
            fo_779570(c);
            return;
        }
        char* o = (char*)RC_H(s_cache[k].copy);
        for (size_t i = 0u; i < len; i++) {
            if (!(s[i] == '"' && (ds3_is_icon_char(s[i + 1u]) ||
                                  (i > 0u && ds3_is_icon_char(s[i - 1u]))))) {
                *o++ = (char)s[i];
            }
        }
        *o = '\0';
    }
    ST32(sp + 32u, s_cache[k].copy);
    fo_779570(c);
    ST32(sp + 32u, text);
}

/* 81c580: Localized text table lookup (cdecl: table, key -> const char*).
 * Replaces PC "PRESS \"SPACE\" TO RESUME" with DualShock 3 START prompt. */
void f_81c580(Ctx* restrict c) {
    static uint32_t s_resume_g = 0u;
    uint32_t key_g = LD32(c->esp + 8u);
    if (key_g && usm_guest_ptr_valid(key_g, 7u) &&
        strcmp((const char*)RC_H(key_g), "RESUME") == 0) {
        if (!s_resume_g) {
            s_resume_g = win32_arena_alloc(32u);
            if (s_resume_g) {
                snprintf((char*)RC_H(s_resume_g), 32u, "PRESS \"START\" TO RESUME");
            }
        }
        if (s_resume_g) {
            c->target = LD32(c->esp);
            c->esp += 4u;
            c->eax = s_resume_g;
            return;
        }
    }
    fo_81c580(c);
}
