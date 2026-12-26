/* Runtime header for statically recompiled USM.exe on PlayStation 3 (Cell PPU PPC64 Big-Endian).
 *
 * Memory model:
 *   - Guest x86 RAM (Little-Endian) resides in a single contiguous arena pointed to by g_mem_base
 *     (<= 105 MB allocated via LV2 sysMMapper / sysMemoryAllocate).
 *   - Guest address translation is strictly branchless:
 *         RC_P(addr) = (uintptr_t)g_mem_base + (uintptr_t)((uint32_t)(addr) - GUEST_BASE)
 *     where GUEST_BASE == 0x00400000 (USM.exe image base, size 0x005EA060 -> 0x00400000..0x009EA060).
 *   - Any host-pointer-bearing struct (Ctx, rc_jmprec with jmp_buf) lives strictly in host memory,
 *     never inside g_mem_base.
 *   - All multi-byte guest memory accesses byte-swap between x86 Little-Endian and PPU Big-Endian
 *     using hardware lhbrx/lwbrx/sthbrx/stwbrx on aligned fast paths and __builtin_bswap* fallbacks
 *     on unaligned addresses (avoiding expensive Cell PPU alignment interrupts).
 */
#pragma once

#include <math.h>
#include <setjmp.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Always use portable double x87 emulation on PPC64 (avoids 128-bit PowerPC long double).
 * The lifted static x87 stack uses rc_ff.  It is double (53-bit significand), which matches
 * the x87 default control word 0x027F (PC = 10b = double precision) and keeps fild/fstp
 * exact for 32-bit integers.  PC = 24-bit (00b) and PC = 64-bit (11b) cannot be expressed
 * by a C scalar type; see rc_fldcw() in fpu_port.c. */
#ifndef RC_PORTABLE
#define RC_PORTABLE 1
#endif

typedef double f80;
typedef double rc_ff;

/* Guest virtual address space parameters (USM.exe PC v1.0.0.1). */
#define GUEST_BASE        0x00400000u
#define GUEST_IMAGE_SIZE  0x005EA060u  /* 0x00400000 .. 0x009EA060 */
#define GUEST_ARENA_MAX   (105u * 1024u * 1024u)
#define GUEST_ARENA_MIN   (64u * 1024u * 1024u)
#define SHIM_BASE         0xFFF00000u

/* Base pointer to the contiguous guest arena in XDR RAM.
 * Only the bootstrap writer (main.c) defines RC_GUEST_WRITER; everywhere else g_mem_base is
 * const-qualified so ppu-gcc keeps it cached in a GPR across guest memory stores. */
#ifdef RC_GUEST_WRITER
extern uint8_t* g_mem_base;
extern uint32_t g_mem_size;
#else
extern uint8_t* const g_mem_base;
extern const uint32_t g_mem_size;
#endif

/* Branchless guest-to-host and host-to-guest address translation. */
#define RC_P(a) ((uintptr_t)g_mem_base + (uintptr_t)((uint32_t)(a) - GUEST_BASE))

static inline uint32_t RC_G(const void* p) {
    return p ? (uint32_t)(((uintptr_t)(p) - (uintptr_t)g_mem_base) + GUEST_BASE) : 0u;
}

static inline void* RC_H(uint32_t a) {
    return a ? (void*)RC_P(a) : NULL;
}

/* ---- Portable MMX helpers (64-bit lane operations on Ctx.mm[]) ---- */
#ifndef USM_MMX_H
#define USM_MMX_H

static inline int64_t mmx_sat(int64_t v, int64_t lo, int64_t hi) {
    return v < lo ? lo : (v > hi ? hi : v);
}

#define MMX_OP(name, W, expr)                                                                             \
    static inline uint64_t name(uint64_t a, uint64_t b) {                                                 \
        uint64_t r = 0, m = (W) == 64 ? ~0ull : ((1ull << (W)) - 1ull);                                   \
        for (int i = 0; i < 64; i += (W)) {                                                               \
            uint64_t ux = (a >> i) & m, uy = (b >> i) & m;                                                \
            int64_t x = (int64_t)(ux << (64 - (W))) >> (64 - (W));                                        \
            int64_t y = (int64_t)(uy << (64 - (W))) >> (64 - (W));                                        \
            (void)x; (void)y; (void)ux; (void)uy;                                                         \
            r |= ((uint64_t)(expr) & m) << i;                                                             \
        }                                                                                                 \
        return r;                                                                                         \
    }

MMX_OP(mmx_paddb, 8, ux + uy)
MMX_OP(mmx_paddw, 16, ux + uy)
MMX_OP(mmx_paddd, 32, ux + uy)
MMX_OP(mmx_psubb, 8, ux - uy)
MMX_OP(mmx_psubw, 16, ux - uy)
MMX_OP(mmx_psubd, 32, ux - uy)
MMX_OP(mmx_paddsb, 8, mmx_sat(x + y, -128, 127))
MMX_OP(mmx_paddsw, 16, mmx_sat(x + y, -32768, 32767))
MMX_OP(mmx_psubsb, 8, mmx_sat(x - y, -128, 127))
MMX_OP(mmx_psubsw, 16, mmx_sat(x - y, -32768, 32767))
MMX_OP(mmx_paddusb, 8, mmx_sat((int64_t)(ux + uy), 0, 255))
MMX_OP(mmx_paddusw, 16, mmx_sat((int64_t)(ux + uy), 0, 65535))
MMX_OP(mmx_psubusb, 8, mmx_sat((int64_t)ux - (int64_t)uy, 0, 255))
MMX_OP(mmx_psubusw, 16, mmx_sat((int64_t)ux - (int64_t)uy, 0, 65535))
MMX_OP(mmx_pmullw, 16, x * y)
MMX_OP(mmx_pmulhw, 16, (x * y) >> 16)
MMX_OP(mmx_pcmpeqb, 8, ux == uy ? ~0ull : 0ull)
MMX_OP(mmx_pcmpeqw, 16, ux == uy ? ~0ull : 0ull)
MMX_OP(mmx_pcmpeqd, 32, ux == uy ? ~0ull : 0ull)
MMX_OP(mmx_pcmpgtb, 8, x > y ? ~0ull : 0ull)
MMX_OP(mmx_pcmpgtw, 16, x > y ? ~0ull : 0ull)
MMX_OP(mmx_pcmpgtd, 32, x > y ? ~0ull : 0ull)
MMX_OP(mmx_psllw, 16, b > 15 ? 0ull : ux << b)
MMX_OP(mmx_pslld, 32, b > 31 ? 0ull : ux << b)
MMX_OP(mmx_psllq, 64, b > 63 ? 0ull : ux << b)
MMX_OP(mmx_psrlw, 16, b > 15 ? 0ull : ux >> b)
MMX_OP(mmx_psrld, 32, b > 31 ? 0ull : ux >> b)
MMX_OP(mmx_psrlq, 64, b > 63 ? 0ull : ux >> b)
MMX_OP(mmx_psraw, 16, x >> (b > 15 ? 15 : b))
MMX_OP(mmx_psrad, 32, x >> (b > 31 ? 31 : b))
#undef MMX_OP

static inline uint64_t mmx_pand(uint64_t a, uint64_t b) { return a & b; }
static inline uint64_t mmx_pandn(uint64_t a, uint64_t b) { return ~a & b; }
static inline uint64_t mmx_por(uint64_t a, uint64_t b) { return a | b; }
static inline uint64_t mmx_pxor(uint64_t a, uint64_t b) { return a ^ b; }

static inline uint64_t mmx_pmaddwd(uint64_t a, uint64_t b) {
    uint64_t r = 0;
    for (int i = 0; i < 2; i++) {
        int32_t s = 0;
        for (int j = 0; j < 2; j++) {
            s += (int32_t)(int16_t)(a >> (32 * i + 16 * j)) *
                 (int32_t)(int16_t)(b >> (32 * i + 16 * j));
        }
        r |= (uint64_t)(uint32_t)s << (32 * i);
    }
    return r;
}

static inline uint64_t mmx_unpack(uint64_t a, uint64_t b, int w, int high) {
    uint64_t r = 0, m = (1ull << w) - 1ull;
    for (int i = 0, n = 32 / w; i < n; i++) {
        int s = (high ? 32 : 0) + i * w;
        r |= ((a >> s) & m) << (2 * i * w) | ((b >> s) & m) << ((2 * i + 1) * w);
    }
    return r;
}

static inline uint64_t mmx_punpcklbw(uint64_t a, uint64_t b) { return mmx_unpack(a, b, 8, 0); }
static inline uint64_t mmx_punpcklwd(uint64_t a, uint64_t b) { return mmx_unpack(a, b, 16, 0); }
static inline uint64_t mmx_punpckldq(uint64_t a, uint64_t b) { return mmx_unpack(a, b, 32, 0); }
static inline uint64_t mmx_punpckhbw(uint64_t a, uint64_t b) { return mmx_unpack(a, b, 8, 1); }
static inline uint64_t mmx_punpckhwd(uint64_t a, uint64_t b) { return mmx_unpack(a, b, 16, 1); }
static inline uint64_t mmx_punpckhdq(uint64_t a, uint64_t b) { return mmx_unpack(a, b, 32, 1); }

static inline uint64_t mmx_pack(uint64_t a, uint64_t b, int w, int64_t lo, int64_t hi) {
    uint64_t r = 0, hm = (1ull << (w / 2)) - 1ull;
    for (int i = 0, n = 64 / w; i < 2 * n; i++) {
        uint64_t s = i < n ? a : b;
        int k = i % n;
        int64_t v = (int64_t)((s >> (k * w)) << (64 - w)) >> (64 - w);
        r |= ((uint64_t)mmx_sat(v, lo, hi) & hm) << (i * w / 2);
    }
    return r;
}

static inline uint64_t mmx_packsswb(uint64_t a, uint64_t b) { return mmx_pack(a, b, 16, -128, 127); }
static inline uint64_t mmx_packuswb(uint64_t a, uint64_t b) { return mmx_pack(a, b, 16, 0, 255); }
static inline uint64_t mmx_packssdw(uint64_t a, uint64_t b) { return mmx_pack(a, b, 32, -32768, 32767); }

#endif /* USM_MMX_H */

/* ---- Host-side setjmp/longjmp record (NEVER allocated inside g_mem_base) ---- */
typedef struct rc_jmprec {
    uint32_t jb;          /* guest jmp_buf 32-bit address used as lookup key */
    uint32_t regs[8];     /* saved eax..edi at setjmp */
    uint32_t fs0;         /* saved guest SEH head [fs:0] */
    jmp_buf  buf;         /* host PPC64 jmp_buf (contains 64-bit host regs/LR/TOC) */
} rc_jmprec;

#define RC_SETJMP(b)     setjmp(b)
#define RC_LONGJMP(b, v) longjmp((b), (v))

/* ---- Per-thread x86 execution context (allocated in host memory) ---- */
typedef struct Ctx {
    uint32_t eax, ecx, edx, ebx, esp, ebp, esi, edi;
    uint32_t target;      /* return address popped by the last translated `ret` */
    uint32_t fsbase;      /* guest fs: TEB 32-bit base address */
    uint32_t ftop;
    uint32_t fdepth;
    uint16_t fsw;
    uint16_t fcw;
    f80      st[8];       /* soft x87 stack (64-bit IEEE-754 double) */
    uint64_t mm[8];       /* MMX registers */
    uint32_t tls[16];     /* per-thread redirected guest global addresses */
    rc_jmprec* jmp;       /* host-allocated open-addressing hash table of records */
    uint32_t jmp_cap;     /* capacity of c->jmp (power of two, 0 when not allocated) */
    uint32_t jmp_used;    /* occupied slots in c->jmp */
#ifdef RC_PROFILE
    uint32_t pdepth;
    uint32_t pstack[256];
#endif
} Ctx;

void rc_tls_init(Ctx* c);
extern const unsigned rc_tls_n;
extern const uint32_t rc_tls_addr0[];
extern const uint32_t rc_tls_size[];
extern const uint8_t  rc_tls_flag[];

#ifdef RC_PROFILE
static inline void rc_prof_push(Ctx* c, uint32_t f) {
    uint32_t d = c->pdepth;
    if (d < 256u) c->pstack[d] = f;
    c->pdepth = d + 1u;
}
static inline void rc_prof_pop(Ctx* c) {
    if (c->pdepth) c->pdepth--;
}
#endif

/* ---- Guest RAM accessors (Little-Endian guest <-> Big-Endian PowerPC64 Cell PPU) ---- */
typedef uint8_t  __attribute__((may_alias))            rc_u8;
typedef uint16_t __attribute__((aligned(1), may_alias)) rc_u16;
typedef uint32_t __attribute__((aligned(1), may_alias)) rc_u32;
typedef uint64_t __attribute__((aligned(1), may_alias)) rc_u64;

#if defined(__BYTE_ORDER__) && (__BYTE_ORDER__ == __ORDER_BIG_ENDIAN__)

static inline uint8_t rc_ld8(uint32_t a) {
    return *(const rc_u8*)RC_P(a);
}

static inline void rc_st8(uint32_t a, uint8_t v) {
    *(rc_u8*)RC_P(a) = v;
}

static inline uint16_t rc_ld16(uint32_t a) {
    uintptr_t p = RC_P(a);
#if defined(__PPC__) || defined(__powerpc__) || defined(__PPU__)
    if (__builtin_expect((p & 1u) == 0u, 1)) {
        uint16_t v;
        __asm__("lhbrx %0, 0, %1" : "=r"(v) : "r"(p), "m"(*(const rc_u16*)p));
        return v;
    }
#endif
    uint16_t v;
    memcpy(&v, (const void*)p, 2);
    return __builtin_bswap16(v);
}

static inline void rc_st16(uint32_t a, uint16_t v) {
    uintptr_t p = RC_P(a);
#if defined(__PPC__) || defined(__powerpc__) || defined(__PPU__)
    if (__builtin_expect((p & 1u) == 0u, 1)) {
        __asm__("sthbrx %1, 0, %2" : "=m"(*(rc_u16*)p) : "r"(v), "r"(p));
        return;
    }
#endif
    uint16_t s = __builtin_bswap16(v);
    memcpy((void*)p, &s, 2);
}

static inline uint32_t rc_ld32(uint32_t a) {
    uintptr_t p = RC_P(a);
#if defined(__PPC__) || defined(__powerpc__) || defined(__PPU__)
    if (__builtin_expect((p & 3u) == 0u, 1)) {
        uint32_t v;
        __asm__("lwbrx %0, 0, %1" : "=r"(v) : "r"(p), "m"(*(const rc_u32*)p));
        return v;
    }
#endif
    uint32_t v;
    memcpy(&v, (const void*)p, 4);
    return __builtin_bswap32(v);
}

static inline void rc_st32(uint32_t a, uint32_t v) {
    uintptr_t p = RC_P(a);
#if defined(__PPC__) || defined(__powerpc__) || defined(__PPU__)
    if (__builtin_expect((p & 3u) == 0u, 1)) {
        __asm__("stwbrx %1, 0, %2" : "=m"(*(rc_u32*)p) : "r"(v), "r"(p));
        return;
    }
#endif
    uint32_t s = __builtin_bswap32(v);
    memcpy((void*)p, &s, 4);
}

/* Note: Cell PPU (PowerPC ISA 2.02) does NOT implement ldbrx/stdbrx (POWER7+).
 * Compose 64-bit Little-Endian accesses from two 32-bit lwbrx/stwbrx operations. */
static inline uint64_t rc_ld64(uint32_t a) {
    uint32_t lo = rc_ld32(a);
    uint32_t hi = rc_ld32(a + 4u);
    return ((uint64_t)hi << 32) | (uint64_t)lo;
}

static inline void rc_st64(uint32_t a, uint64_t v) {
    rc_st32(a, (uint32_t)v);
    rc_st32(a + 4u, (uint32_t)(v >> 32));
}

static inline float rc_ldf32(uint32_t a) {
    uint32_t bits = rc_ld32(a);
    float f;
    memcpy(&f, &bits, 4);
    return f;
}

static inline void rc_stf32(uint32_t a, float v) {
    uint32_t bits;
    memcpy(&bits, &v, 4);
    rc_st32(a, bits);
}

static inline double rc_ldf64(uint32_t a) {
    uint64_t bits = rc_ld64(a);
    double d;
    memcpy(&d, &bits, 8);
    return d;
}

static inline void rc_stf64(uint32_t a, double v) {
    uint64_t bits;
    memcpy(&bits, &v, 8);
    rc_st64(a, bits);
}

extern volatile uint32_t g_rc_unaligned_xchg_lock;

static inline uint32_t rc_xchg32(uint32_t a, uint32_t v) {
    uintptr_t p = RC_P(a);
    if (__builtin_expect((p & 3u) == 0u, 1)) {
        uint32_t swapped_in = __builtin_bswap32(v);
        uint32_t swapped_old = __atomic_exchange_n((rc_u32*)p, swapped_in, __ATOMIC_SEQ_CST);
        return __builtin_bswap32(swapped_old);
    }
    while (__atomic_exchange_n(&g_rc_unaligned_xchg_lock, 1u, __ATOMIC_ACQUIRE) != 0u) {
        __asm__ volatile("or 1,1,1" ::: "memory");
    }
    uint32_t old = rc_ld32(a);
    rc_st32(a, v);
    __atomic_store_n(&g_rc_unaligned_xchg_lock, 0u, __ATOMIC_RELEASE);
    return old;
}

#else /* Little-Endian host fallback (for offline unit tests) */

static inline uint8_t  rc_ld8(uint32_t a) { return *(const rc_u8*)RC_P(a); }
static inline void     rc_st8(uint32_t a, uint8_t v) { *(rc_u8*)RC_P(a) = v; }
static inline uint16_t rc_ld16(uint32_t a) { uint16_t v; memcpy(&v, (const void*)RC_P(a), 2); return v; }
static inline void     rc_st16(uint32_t a, uint16_t v) { memcpy((void*)RC_P(a), &v, 2); }
static inline uint32_t rc_ld32(uint32_t a) { uint32_t v; memcpy(&v, (const void*)RC_P(a), 4); return v; }
static inline void     rc_st32(uint32_t a, uint32_t v) { memcpy((void*)RC_P(a), &v, 4); }
static inline uint64_t rc_ld64(uint32_t a) { uint64_t v; memcpy(&v, (const void*)RC_P(a), 8); return v; }
static inline void     rc_st64(uint32_t a, uint64_t v) { memcpy((void*)RC_P(a), &v, 8); }
static inline float    rc_ldf32(uint32_t a) { float v; memcpy(&v, (const void*)RC_P(a), 4); return v; }
static inline void     rc_stf32(uint32_t a, float v) { memcpy((void*)RC_P(a), &v, 4); }
static inline double   rc_ldf64(uint32_t a) { double v; memcpy(&v, (const void*)RC_P(a), 8); return v; }
static inline void     rc_stf64(uint32_t a, double v) { memcpy((void*)RC_P(a), &v, 8); }
static inline uint32_t rc_xchg32(uint32_t a, uint32_t v) {
    return __atomic_exchange_n((rc_u32*)RC_P(a), v, __ATOMIC_SEQ_CST);
}

#endif /* __BYTE_ORDER__ */

#define LD8(a)      rc_ld8((uint32_t)(a))
#define LD16(a)     rc_ld16((uint32_t)(a))
#define LD32(a)     rc_ld32((uint32_t)(a))
#define LD64(a)     rc_ld64((uint32_t)(a))
#define LDF32(a)    rc_ldf32((uint32_t)(a))
#define LDF64(a)    rc_ldf64((uint32_t)(a))
#define ST8(a, v)   rc_st8((uint32_t)(a), (uint8_t)(v))
#define ST16(a, v)  rc_st16((uint32_t)(a), (uint16_t)(v))
#define ST32(a, v)  rc_st32((uint32_t)(a), (uint32_t)(v))
#define ST64(a, v)  rc_st64((uint32_t)(a), (uint64_t)(v))
#define STF32(a, v) rc_stf32((uint32_t)(a), (float)(v))
#define STF64(a, v) rc_stf64((uint32_t)(a), (double)(v))

double rc_ld80(const void* p);
void   rc_st80(void* p, double v);
#define LDF80(a)    rc_ld80((const void*)RC_P(a))
#define STF80(a, v) rc_st80((void*)RC_P(a), (double)(v))

/* Compiler memory barrier on translated loop back-edges so cross-thread polls reload guest RAM.
 * Cell PPU L1/L2 caches are hardware-coherent across SMT threads; explicit synchronization
 * primitives (CriticalSection, Event, Interlocked*, rc_xchg32) emit hardware barriers. */
#define BARRIER  __asm__ volatile("" ::: "memory")
#define FNCLEX() ((void)0)

/* Fast x86 PF (even parity of low byte) without libgcc __paritysi2 call on PPC64/ARM. */
static inline uint32_t rc_parity(uint32_t x) {
    return (0x9669u >> ((x ^ (x >> 4)) & 0xfu)) & 1u;
}
#define PARITY(x) rc_parity((uint32_t)(x))

/* ---- Soft x87 stack ---- */
#define ST(i)    c->st[(c->ftop + (uint32_t)(i)) & 7u]
#define FPUSH(v) do { f80 v_ = (f80)(v); c->ftop = (c->ftop - 1u) & 7u; c->fdepth += (c->fdepth < 8u); ST(0) = v_; } while (0)
#define FPOP()   (c->ftop = (c->ftop + 1u) & 7u, c->fdepth -= (c->fdepth > 0u))

static inline uint32_t rc_fcc(f80 a, f80 b) {
    return a > b ? 0u : (a < b ? 0x0100u : (a == b ? 0x4000u : 0x4500u));
}
#define FCMP(a, b) (fcc = rc_fcc((f80)(a), (f80)(b)))
#define rc_fsw(c)  ((uint16_t)(0x20u | fcc | (((c)->ftop & 7u) << 11)))
#define FSW()      rc_fsw(c)

void    rc_fldcw(Ctx* c, uint16_t cw);
int16_t rc_fist16(f80 v);
int32_t rc_fist32(f80 v);
int64_t rc_fist64(f80 v);
f80     rc_frndint(f80 v);
f80     rc_fsin(f80 v);
f80     rc_fcos(f80 v);
f80     rc_fptan(f80 v);
f80     rc_fpatan(f80 y, f80 x);
f80     rc_fyl2x(f80 y, f80 x);
f80     rc_fsqrt(f80 v);
f80     rc_fconst(int which);
void    rc_cpuid(uint32_t* a, uint32_t* b, uint32_t* c, uint32_t* d);

/* ---- Recompiled function table & dispatch ---- */
typedef void (*rc_fn)(Ctx* restrict c);

extern const uint32_t rc_addr[];
extern rc_fn const    rc_impl[];
extern unsigned char  rc_on[];
extern const unsigned rc_count;
extern const uint32_t rc_entries[];
extern const unsigned rc_nentries;
extern const unsigned char rc_standalone_only[];

Ctx*       rc_ctx(void);
void       rc_native(Ctx* c, uint32_t target);
void       rc_call(Ctx* c, uint32_t target, uint32_t ret);
void       rc_tail(Ctx* c, uint32_t target);
void       rc_jmp(Ctx* c, uint32_t target, uint32_t at);
void       rc_bad_return(Ctx* c, uint32_t at, uint32_t expected);
void       rc_trap(Ctx* c, uint32_t at, const char* why);
void       rc_log(const char* fmt, ...);
rc_jmprec* rc_setjmp_rec(Ctx* c, uint32_t jb);
void       rc_setjmp_save(Ctx* c, rc_jmprec* r);
int        rc_longjmp(uint32_t jb, int v);

extern void (*rc_on_trap)(uint32_t at);

#ifdef __cplusplus
}
#endif
