/* Direct3D 9 -> PlayStation 3 RSX / libGCM Backend + Cg Shader Pipeline
 *
 * Implements the Win32 D3D9 COM shim layer on top of PS3 PSL1GHT (libGCM / RSX)
 * for Ultimate Spider-Man PS3 Static Recompilation (M2).
 *
 * Key architecture guarantees:
 *  - Strict 8-byte guest COM objects: [0x00] lpVtbl (u32) | [0x04] handle (u32)
 *    via USM_HANDLE_D3D9 (no 64-bit host pointers in g_mem_base).
 *  - Exclusive LE/BE boundary via LD8/16/32/LDF32 & ST8/16/32/STF32.
 *  - Dedicated PPU render thread ("usm_rsx_render") solely owning gcmContextData*.
 *  - Static <= 32 MB VRAM render-target pool (720p/900p/1080p/Dynamic + bloom,
 *    zero VRAM fragmentation, zero gcmFinish on dynamic resolution scaling).
 *  - Bounded VRAM texture budget (LRU <= 150 MB), 8 MB dynamic geo ring, ~4 MB
 *    fragment ucode constant-patch ring, 2 MB XDR RSX FIFO in 4 MB IO window.
 */
#define _GNU_SOURCE
#include "shims/d3d9_rsx.h"
#include "overlay/ds3_glyphs.h"
#include "recomp/rt.h"
#include "telemetry.h"
#include "shims/handle_table.h"
#include "usm_vshader_vpo.h"
#include "usm_vp_skin_vpo.h"
#include "usm_fshader_fpo.h"
#include "usm_fp_s0_fpo.h"
#include "usm_fp_s1_fpo.h"
#include "usm_fp_s2_fpo.h"
#include "usm_fp_water_fpo.h"
#include "usm_fp_ps1_fpo.h"
#include "usm_fp_post_fpo.h"

#include <ppu-lv2.h>
#include <ppu-types.h>
#include <rsx/rsx.h>
#include <rsx/rsx_program.h>
#include <rsx/gcm_sys.h>
#include <rsx/mm.h>
#include <sys/thread.h>
#include <sys/mutex.h>
#include <sys/cond.h>
#include <sys/process.h>
#include <sys/systime.h>
#include <sysutil/video.h>
#include <sysutil/sysutil.h>

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <malloc.h>
#include <math.h>
#include <unistd.h>

#if defined(__powerpc__) || defined(__powerpc64__) || defined(__PPC__)
#include <ppu_intrinsics.h>
#if defined(__ALTIVEC__)
#include <altivec.h>
#undef vector
#undef pixel
#undef bool
#endif
/* M36: make CPU-written RSX-visible ranges coherent before RSX consumes them. */
static inline void rsx_dcache_flush_range_nosync(const void* ptr, uint32_t bytes) {
    if (!ptr || bytes == 0u) return;
    uintptr_t a = (uintptr_t)ptr & ~(uintptr_t)127u;
    uintptr_t end = (uintptr_t)ptr + bytes;
    for (; a < end; a += 128u) {
        __dcbf((void*)a);
    }
}
static inline void rsx_dcache_flush_range(const void* ptr, uint32_t bytes) {
    if (!ptr || bytes == 0u) return;
    rsx_dcache_flush_range_nosync(ptr, bytes);
    __sync_synchronize();
}
#else
static inline void rsx_dcache_flush_range_nosync(const void* ptr, uint32_t bytes) {
    (void)ptr; (void)bytes;
}
static inline void rsx_dcache_flush_range(const void* ptr, uint32_t bytes) {
    (void)ptr; (void)bytes;
}
#endif

/* -------------------------------------------------------------------------
 * Strict win32_core.c Shim Contract
 * ------------------------------------------------------------------------- */
typedef void (*usm_shim_fn)(Ctx* c);
extern uint32_t win32_perm_alloc(uint32_t size);
extern uint32_t win32_shim_register(const char* dll, const char* name, usm_shim_fn fn, int pops);
extern uint32_t win32_shim_new(const char* name, usm_shim_fn fn, int pops);
extern uint32_t win32_shim_new_d3d(const char* name, usm_shim_fn fn, int pops, uint8_t fence_mode);

/* Parallel EXEC pipeline hooks implemented in source/recomp/native.c */
extern volatile int  g_pipe_wbusy;
#ifndef USM_ENABLE_PIPE_WORKER
#define USM_ENABLE_PIPE_WORKER 0
#endif
extern Ctx* volatile g_pipe_wc;
extern void pipe_fence_d3d(Ctx* c, const char* name);
extern int  pipe_defer_release(Ctx* c, uint32_t obj_g);
extern int  pipe_skip_unbind(Ctx* c);
extern void     win32_get_staging_arena(uint32_t* out_guest_addr, uint32_t* out_size);
extern uint32_t win32_arena_alloc(uint32_t size);
extern void     win32_arena_free(uint32_t guest_ptr);

#define D3D_ARG(i)  LD32(c->esp + 4u * (uint32_t)(i))
#define D3D_ARGF(i) LDF32(c->esp + 4u * (uint32_t)(i))

static inline void* d3d_guest_ptr(uint32_t guest_addr) {
    return (void*)RC_P(guest_addr);
}

/* 64-bit guest-memory range check: [addr, addr+bytes) inside g_mem_base. */
static inline int guest_span_valid(uint32_t addr, uint64_t bytes) {
    if (addr < GUEST_BASE) return 0;
    if (bytes > (uint64_t)g_mem_size) return 0;
    return (uint64_t)(addr - GUEST_BASE) + bytes <= (uint64_t)g_mem_size;
}

/* -------------------------------------------------------------------------
 * D3D9 Constants & HRESULTs
 * ------------------------------------------------------------------------- */
#define D3D_OK                      0x00000000u
#define D3D_SDK_VERSION_9           32u
#define E_FAIL_HR                   0x80004005u
#define E_INVALIDARG_HR             0x80070057u
#define E_OUTOFMEMORY_HR            0x8007000Eu
#define E_NOINTERFACE_HR            0x80004002u
#define D3DERR_INVALIDCALL_HR       0x8876086Cu
#define D3DERR_NOTAVAILABLE_HR      0x8876086Au

#define D3DFMT_UNKNOWN              0u
#define D3DFMT_R8G8B8               20u
#define D3DFMT_A8R8G8B8             21u
#define D3DFMT_X8R8G8B8             22u
#define D3DFMT_R5G6B5               23u
#define D3DFMT_X1R5G5B5             24u
#define D3DFMT_A1R5G5B5             25u
#define D3DFMT_A4R4G4B4             26u
#define D3DFMT_A8                   28u
#define D3DFMT_X4R4G4B4             30u
#define D3DFMT_A8B8G8R8             32u
#define D3DFMT_X8B8G8R8             33u
#define D3DFMT_L8                   50u
#define D3DFMT_A8L8                 51u
#define D3DFMT_D16                  80u
#define D3DFMT_D24S8                75u
#define D3DFMT_D24X8                77u
#define D3DFMT_INDEX16              101u
#define D3DFMT_INDEX32              102u
#define D3DFMT_DXT1                 0x31545844u
#define D3DFMT_DXT2                 0x32545844u
#define D3DFMT_DXT3                 0x33545844u
#define D3DFMT_DXT4                 0x34545844u
#define D3DFMT_DXT5                 0x35545844u

#define D3DUSAGE_RENDERTARGET       0x00000001u
#define D3DUSAGE_DEPTHSTENCIL       0x00000002u
#define D3DUSAGE_DYNAMIC            0x00000200u

#define D3DLOCK_READONLY            0x00000010u
#define D3DLOCK_DISCARD             0x00002000u
#define D3DLOCK_NOOVERWRITE         0x00001000u

#define D3DRTYPE_SURFACE            1u
#define D3DRTYPE_VOLUME             2u
#define D3DRTYPE_TEXTURE            3u
#define D3DRTYPE_VOLUMETEXTURE      4u
#define D3DRTYPE_CUBETEXTURE        5u
#define D3DRTYPE_VERTEXBUFFER       6u
#define D3DRTYPE_INDEXBUFFER        7u

#define D3DTS_VIEW                  2u
#define D3DTS_PROJECTION            3u
#define D3DTS_WORLD                 256u

#define D3DCLEAR_TARGET             1u
#define D3DCLEAR_ZBUFFER            2u
#define D3DCLEAR_STENCIL            4u

#define D3DDECLTYPE_FLOAT1          0u
#define D3DDECLTYPE_FLOAT2          1u
#define D3DDECLTYPE_FLOAT3          2u
#define D3DDECLTYPE_FLOAT4          3u
#define D3DDECLTYPE_D3DCOLOR        4u
#define D3DDECLTYPE_UBYTE4          5u
#define D3DDECLTYPE_SHORT2          6u
#define D3DDECLTYPE_SHORT4          7u
#define D3DDECLTYPE_UBYTE4N         8u
#define D3DDECLTYPE_SHORT2N         9u
#define D3DDECLTYPE_SHORT4N         10u
#define D3DDECLTYPE_USHORT2N        11u
#define D3DDECLTYPE_USHORT4N        12u
#define D3DDECLTYPE_UDEC3           13u
#define D3DDECLTYPE_DEC3N           14u
#define D3DDECLTYPE_FLOAT16_2       15u
#define D3DDECLTYPE_FLOAT16_4       16u
#define D3DDECLTYPE_UNUSED          17u

#define D3DDECLUSAGE_POSITION       0u
#define D3DDECLUSAGE_BLENDWEIGHT    1u
#define D3DDECLUSAGE_BLENDINDICES   2u
#define D3DDECLUSAGE_NORMAL         3u
#define D3DDECLUSAGE_PSIZE          4u
#define D3DDECLUSAGE_TEXCOORD       5u
#define D3DDECLUSAGE_TANGENT        6u
#define D3DDECLUSAGE_BINORMAL       7u
#define D3DDECLUSAGE_COLOR          10u
#define D3DDECLUSAGE_POSITIONT      9u

#define D3DFVF_POSITION_MASK        0x400Eu
#define D3DFVF_XYZ                  0x0002u
#define D3DFVF_XYZW                 0x4002u
#define D3DFVF_XYZRHW               0x0004u
#define D3DFVF_XYZB1                0x0006u
#define D3DFVF_XYZB2                0x0008u
#define D3DFVF_XYZB3                0x000Au
#define D3DFVF_XYZB4                0x000Cu
#define D3DFVF_XYZB5                0x000Eu
#define D3DFVF_NORMAL               0x0010u
#define D3DFVF_PSIZE                0x0020u
#define D3DFVF_DIFFUSE              0x0040u
#define D3DFVF_SPECULAR             0x0080u
#define D3DFVF_TEXCOUNT_MASK        0x0F00u
#define D3DFVF_TEXCOUNT_SHIFT       8u
#define D3DFVF_LASTBETA_UBYTE4      0x1000u
#define D3DFVF_LASTBETA_D3DCOLOR    0x8000u

/* -------------------------------------------------------------------------
 * Budget & Ring Capacities (VRAM <= 210 MB, RT Pool <= 32 MB, XDR <= 185 MB)
 * ------------------------------------------------------------------------- */
#define RSX_IO_SIZE                 (4u << 20)   /* 4 MB XDR mapped to RSX IO */
#define RSX_FIFO_SIZE               (2u << 20)   /* 2 MB command ring inside IO */
#define RSX_GEO_RING_SIZE           (32u << 20)  /* M36: 32 MB dynamic geo ring (fewer wraps) */
#define RSX_FP_RING_BUDGET          (12u << 20)  /* 12 MB fragment ucode ring */
#define RSX_VRAM_HARD_BUDGET        (208u << 20) /* 208 MB < 210 MB hard cap */
#define RSX_TEX_SOFT_BUDGET         (150u << 20) /* 150 MB LRU texture pool */
#define RSX_XDR_SHADOW_CAP          (12u << 20)  /* 12 MB cap on XDR shadows */
#define CMD_STREAM_CAP              (3u << 20)   /* 3 MB x 2 double-buffered queue */
#define RSX_GEO_LABEL_ID            250u         /* Backend label for geo_ring fence */
#define RSX_RETIRE_LABEL_ID         251u         /* Backend label for non-blocking VRAM retirement */
#define RSX_SEG_LABEL_ID            252u         /* Backend label for geo_ring 4x8 MiB sub-segments */
#define RSX_GEO_SEG_COUNT           4u
#define RSX_GEO_SEG_SIZE            (RSX_GEO_RING_SIZE / RSX_GEO_SEG_COUNT)
#define RSX_DISP_BUF_COUNT          3u
#define BLOOM_W                     256u
#define BLOOM_H                     144u

#define MAX_STREAMS                 4u
#define MAX_SAMPLERS                4u
#define MAX_LIGHTS                  8u
#define MAX_DECL_ELEMS              24u
#define MAX_TEX_MIP                 12u
#define MAX_STAGING_EXTENTS         256u
#define MAX_RETIRE_SLOTS            512u
#define MAX_FREE_GUEST_OBJS         32768u
#define MAX_VB_SLOT                 32768u
#define MAX_IB_SLOT                 32768u
#define MAX_TEX_SLOT                16384u
#define MAX_SURF_SLOT               1024u
#define MAX_VS_CONSTS               96u
#define MAX_PS_CONSTS               8u

#define ALIGN_UP(v, a)              (((uint32_t)(v) + ((uint32_t)(a) - 1u)) & ~((uint32_t)(a) - 1u))

/* -------------------------------------------------------------------------
 * Endianness Helpers
 * ------------------------------------------------------------------------- */
static inline uint16_t bswap16_u(uint16_t v) {
    return (uint16_t)((v >> 8) | (v << 8));
}

static inline uint32_t bswap32_u(uint32_t v) {
    return ((v & 0x000000FFu) << 24) |
           ((v & 0x0000FF00u) <<  8) |
           ((v & 0x00FF0000u) >>  8) |
           ((v & 0xFF000000u) >> 24);
}

static inline void write_be32_f(void* dst, float f) {
    union { float f; uint32_t u; } u;
    u.f = f;
    memcpy(dst, &u.u, 4);
}

static inline float read_le_f32_bytes(const uint8_t* p) {
    uint32_t raw = (uint32_t)p[0]
                 | ((uint32_t)p[1] << 8)
                 | ((uint32_t)p[2] << 16)
                 | ((uint32_t)p[3] << 24);
    union { uint32_t u; float f; } u;
    u.u = raw;
    return u.f;
}

static inline uint16_t read_le_u16_bytes(const uint8_t* p) {
    return (uint16_t)((uint16_t)p[0] | ((uint16_t)p[1] << 8));
}

static inline uint32_t read_le_u32_bytes(const uint8_t* p) {
    return (uint32_t)p[0]
         | ((uint32_t)p[1] << 8)
         | ((uint32_t)p[2] << 16)
         | ((uint32_t)p[3] << 24);
}

static inline float fp16_le_to_f32(uint16_t h) {
    uint32_t sign = ((uint32_t)h & 0x8000u) << 16;
    uint32_t exp  = (h >> 10) & 0x1Fu;
    uint32_t mant = h & 0x03FFu;
    uint32_t out;
    if (exp == 0u) {
        if (mant == 0u) {
            out = sign;
        } else {
            exp = 1u;
            while ((mant & 0x0400u) == 0u) {
                mant <<= 1;
                exp--;
            }
            mant &= 0x03FFu;
            out = sign | ((exp + 112u) << 23) | (mant << 13);
        }
    } else if (exp == 31u) {
        out = sign | 0x7F800000u | (mant << 13);
    } else {
        out = sign | ((exp + 112u) << 23) | (mant << 13);
    }
    union { uint32_t u; float f; } u;
    u.u = out;
    return u.f;
}

static inline void argb_u32_to_floats(uint32_t argb, float out[4]) {
    out[0] = (float)((argb >> 16) & 0xFFu) * (1.0f / 255.0f);
    out[1] = (float)((argb >>  8) & 0xFFu) * (1.0f / 255.0f);
    out[2] = (float)( argb        & 0xFFu) * (1.0f / 255.0f);
    out[3] = (float)((argb >> 24) & 0xFFu) * (1.0f / 255.0f);
}

/* -------------------------------------------------------------------------
 * COM Object Types & Vtables
 * ------------------------------------------------------------------------- */
typedef enum ComObjKind {
    COM_DIRECT3D9 = 1,
    COM_DEVICE9,
    COM_TEXTURE9,
    COM_CUBETEXTURE9,
    COM_VOLUMETEXTURE9,
    COM_SURFACE9,
    COM_VOLUME9,
    COM_VERTEXBUFFER9,
    COM_INDEXBUFFER9,
    COM_VERTEXSHADER9,
    COM_PIXELSHADER9,
    COM_VERTEXDECL9,
    COM_QUERY9,
    COM_STATEBLOCK9,
    COM_SWAPCHAIN9
} ComObjKind;

typedef struct ComHeader {
    ComObjKind kind;
    int32_t    refcount;
    uint32_t   guest_addr;
    uint32_t   handle;
} ComHeader;

typedef struct D3DVertElem {
    uint16_t stream;
    uint16_t offset;
    uint8_t  type;
    uint8_t  method;
    uint8_t  usage;
    uint8_t  usage_index;
} D3DVertElem;

typedef struct RsxAttrDesc {
    uint8_t  slot;       /* shader ATTR0..ATTR9 */
    uint8_t  src_stream; /* 0..MAX_STREAMS-1 */
    uint16_t src_offset;
    uint8_t  src_type;   /* D3DDECLTYPE_* */
    uint8_t  dst_elems;  /* 1..4 */
    uint8_t  dst_type;   /* GCM_VERTEX_DATA_TYPE_F32 or U8 */
    uint8_t  dst_offset;
    uint8_t  swap_bgra;  /* 1 for D3DCOLOR */
    uint8_t  _pad[3];
} RsxAttrDesc;

typedef struct RsxVertexLayout {
    uint64_t    sig;
    uint32_t    attr_count;
    uint32_t    rsx_stride;
    uint32_t    has_pos;
    uint32_t    pos_is_rhw;
    uint32_t    pos_has_w;
    uint32_t    has_normal;
    uint32_t    has_color0;
    uint32_t    has_tc1;
    RsxAttrDesc attrs[10];
} RsxVertexLayout;

typedef struct ComVB {
    ComHeader hdr;
    uint32_t  id;
    uint32_t  length;
    uint32_t  usage;
    uint32_t  fvf;
    uint32_t  pool;
    uint8_t*  shadow;
    uint32_t  shadow_size;
    int       locked;
    uint32_t  lock_staging_addr;
    uint32_t  persistent_stg_addr;
    uint32_t  write_gen;
    uint32_t  lock_offset;
    uint32_t  lock_size;
    uint32_t  lock_flags;
    uint32_t  unlock_frames;
    uint32_t  last_unlock_frame;
    uint64_t  last_layout_sig;
    uint32_t  last_stride;
    uint8_t   uploaded_raw;
    uint32_t  uploaded_bytes;
} ComVB;

typedef struct ComIB {
    ComHeader hdr;
    uint32_t  id;
    uint32_t  length;
    uint32_t  usage;
    uint32_t  format;
    uint32_t  pool;
    uint8_t*  shadow;
    uint32_t  shadow_size;
    int       locked;
    uint32_t  lock_staging_addr;
    uint32_t  persistent_stg_addr;
    uint32_t  write_gen;
    uint32_t  lock_offset;
    uint32_t  lock_size;
    uint32_t  lock_flags;
    uint32_t  unlock_frames;
    uint32_t  last_unlock_frame;
} ComIB;

typedef struct TexLevelLock {
    int      locked;
    uint32_t staging_addr;
    uint32_t staging_bytes;
    uint32_t pitch;
    uint32_t width;
    uint32_t height;
    uint32_t flags;
} TexLevelLock;

typedef struct ComTexture {
    ComHeader    hdr;
    uint32_t     id;
    uint32_t     width;
    uint32_t     height;
    uint32_t     levels;
    uint32_t     usage;
    uint32_t     format;
    uint32_t     pool;
    uint32_t     is_cube;
    uint32_t     is_volume;
    uint32_t     auto_gen_filter;
    uint32_t     lod;
    uint32_t     surf_objs[MAX_TEX_MIP * 6u]; /* guest surface wrappers per face+level */
    TexLevelLock locks[MAX_TEX_MIP * 6u];
    uint8_t*     sysmem_lvl[MAX_TEX_MIP];
    uint32_t     sysmem_bytes[MAX_TEX_MIP];
} ComTexture;

typedef struct ComSurface {
    ComHeader   hdr;
    uint32_t    id;
    uint32_t    width;
    uint32_t    height;
    uint32_t    format;
    uint32_t    usage;
    uint32_t    pool;
    uint32_t    msaa;
    uint32_t    msaa_q;
    int         is_backbuffer;
    int         is_depth;
    ComTexture* owner_tex;
    uint32_t    owner_face;
    uint32_t    owner_level;
    int         locked;
    uint32_t    lock_staging_addr;
    uint32_t    lock_staging_bytes;
    uint32_t    lock_pitch;
} ComSurface;

/* USM_TEX_DIAG_BEGIN: temporary read-only diagnostic probe for dark buildings/bleachers,
 * field lighting cutoff, and wvp_base==-1 clip-space draws. Flip to 0 to disable. */
#ifndef USM_TEX_DIAG
#define USM_TEX_DIAG 0
#endif
/* USM_TEX_DIAG_END */

typedef struct ComVS {
    ComHeader hdr;
    uint32_t  len_bytes;
    uint8_t*  bytecode;
#if USM_TEX_DIAG
    uint32_t  dbg_fnv;
#endif
    int       is_skinned;
    int       wvp_base;
    int       bone_base;
    int       proj_base;
    int       wvp_from_c95;
    int       has_skin_lighting;
    int       has_skin_envmap;
    int       outline_reg;      /* cN.w normal extrusion, -1 if none */
    int       color_mode;       /* 0=v0*u_mat, 1=u_mat, 2=v0.xxxw*cN, 3=v0.xxx*cN.rgb+a, 4=c7*ndl+c8, 5=4-light */
    int       color_reg;        /* constant reg for color_mode 1..3, -1 if none, -2 if white */
    int       alpha_reg;        /* constant reg for .w-only oD0 write, -1 if none */
    int       uv0_add_reg;      /* add oT0.xy, v*, cN -> N, -1 if none */
    int       tc1_gen_mode;     /* 0=pass, 1=N4*c4/c5, 2=pos*c5/c6, 3=tc0*c15, 4=tc2+c16 */
    int       tc2_gen_mode;     /* 0=pass, 1=height LUT (VS #1..4/#41), 2=dp4 oT2 (VS #27/#30) */
    int       has_c21_scale;    /* VS #42..#45 building pos scale */
    int       has_c22_uv;       /* VS #43/#44 building uv xform */
    int       building_uv_mode; /* 0=none, 1=VS #43 normal-based, 2=VS #44 affine */
    int       is_building_lit;  /* 0=none, 1=VS #42/#43, 2=VS #45 */
    int       is_prop_lit;      /* VS #51 */
    int       is_height_tint;   /* VS #11 */
    int       is_particle_uv;   /* VS #53/#54 */
} ComVS;

typedef struct ComPS {
    ComHeader hdr;
    uint32_t  len_bytes;
    uint8_t*  bytecode;
#if USM_TEX_DIAG
    uint32_t  dbg_fnv;
#endif
    int       stage1_mode; /* 0..12 */
    int       stage2_mode; /* 0=off, 1=add, 2=mul_rgb, 3=mul_alpha, 4=ps8_water_alpha */
    int       color_src;   /* 0=v0, 1=c0, 2=c2, 3=tex_only */
    int       alpha_mode;  /* 0=v0.a, 1=t0.a, 2=v0.a*t0.a */
    int       uses_c0_tint;/* PS #36 mul r0, v0, c0 */
    int       mul_x2;      /* mul_sh1 detected */
    int       uses_c1;     /* reads c1 (pass ps_c[1] in u_pc0) */
    int       has_def_c0;
    float     def_c0[4];
    uint32_t  tex_mask;
} ComPS;

typedef struct ComVertDecl {
    ComHeader   hdr;
    uint32_t    count;
    uint64_t    sig;
    D3DVertElem elems[MAX_DECL_ELEMS];
} ComVertDecl;

typedef struct ComQuery {
    ComHeader hdr;
    uint32_t  type;
    uint32_t  issued;
} ComQuery;

typedef struct D3DStageState {
    uint32_t color_op;
    uint32_t color_arg1;
    uint32_t color_arg2;
    uint32_t alpha_op;
    uint32_t alpha_arg1;
    uint32_t alpha_arg2;
    uint32_t texcoord_index;
    uint32_t tex_tf_flags;
} D3DStageState;

typedef struct D3DSamplerState {
    uint32_t addr_u;
    uint32_t addr_v;
    uint32_t addr_w;
    uint32_t border_color;
    uint32_t mag_filter;
    uint32_t min_filter;
    uint32_t mip_filter;
    uint32_t max_aniso;
    float    mip_bias;
    uint32_t srgb;
} D3DSamplerState;

typedef struct D3DDeviceState {
    float           world[16];
    float           view[16];
    float           proj[16];
    uint32_t        vp_x, vp_y, vp_w, vp_h;
    float           vp_minz, vp_maxz;
    int32_t         sc_left, sc_top, sc_right, sc_bottom;
    uint32_t        rs[256];
    D3DStageState   tss[MAX_SAMPLERS];
    D3DSamplerState samp[MAX_SAMPLERS];
    float           mat_diffuse[4];
    float           light_dir[4];
    int             light_enabled[MAX_LIGHTS];
    uint32_t        fvf;
    ComVertDecl*    decl;
    ComVS*          vs;
    ComPS*          ps;
    ComVB*          stream_vb[MAX_STREAMS];
    uint32_t        stream_offset[MAX_STREAMS];
    uint32_t        stream_stride[MAX_STREAMS];
    ComIB*          ib;
    ComTexture*     tex[MAX_SAMPLERS];
    float           vs_c[MAX_VS_CONSTS][4];
    float           ps_c[MAX_PS_CONSTS][4];
    uint32_t        rt_guest;
    uint32_t        ds_guest;
} D3DDeviceState;

typedef struct ComStateBlock {
    ComHeader      hdr;
    uint32_t       type;
    D3DDeviceState snap;
    uint32_t       decl_guest;
    uint32_t       vs_guest;
    uint32_t       ps_guest;
    uint32_t       stream_vb_guest[MAX_STREAMS];
    uint32_t       ib_guest;
    uint32_t       tex_guest[MAX_SAMPLERS];
} ComStateBlock;

typedef struct ComDevice {
    ComHeader      hdr;
    uint32_t       d3d9_guest;
    uint32_t       bb_w;
    uint32_t       bb_h;
    uint32_t       bb_fmt;
    uint32_t       h_window;
    uint32_t       behavior_flags;
    uint32_t       bb_surf_guest;
    uint32_t       ds_surf_guest;
    uint32_t       swapchain_guest;
    D3DDeviceState st;
    int            in_scene;
} ComDevice;

/* -------------------------------------------------------------------------
 * Guest Vtable Addresses (allocated in win32_perm_alloc)
 * ------------------------------------------------------------------------- */
static uint32_t g_vtbl_d3d9;
static uint32_t g_vtbl_device;
static uint32_t g_vtbl_texture;
static uint32_t g_vtbl_cubetex;
static uint32_t g_vtbl_voltex;
static uint32_t g_vtbl_surface;
static uint32_t g_vtbl_volume;
static uint32_t g_vtbl_vb;
static uint32_t g_vtbl_ib;
static uint32_t g_vtbl_vs;
static uint32_t g_vtbl_ps;
static uint32_t g_vtbl_vdecl;
static uint32_t g_vtbl_query;
static uint32_t g_vtbl_stateblock;
static uint32_t g_vtbl_swapchain;

static int            g_vtables_ready = 0;
static sys_mutex_t    g_api_mtx;
static int            g_api_mtx_init = 0;
static uint32_t       g_free_guest_objs[MAX_FREE_GUEST_OBJS];
static uint32_t       g_free_guest_cnt = 0;
static ComDevice*     g_primary_dev = NULL;

static uint32_t       g_next_vb_id   = 1u;
static uint32_t       g_next_ib_id   = 1u;
static uint32_t       g_next_tex_id  = 1u;
static uint32_t       g_next_surf_id = 1u;
static uint32_t       g_xdr_shadow_total = 0u;

static uint16_t       g_free_vb_ids[MAX_VB_SLOT];
static uint32_t       g_free_vb_cnt = 0u;
static uint16_t       g_free_ib_ids[MAX_IB_SLOT];
static uint32_t       g_free_ib_cnt = 0u;
static uint16_t       g_free_tex_ids[MAX_TEX_SLOT];
static uint32_t       g_free_tex_cnt = 0u;

/* COM lifetime helpers (R12). Device slots, state blocks and implicit device
 * objects hold references; free_com_host() releases them when the owner dies. */
static void free_com_host(ComHeader* h);
static void com_addref(ComHeader* h);
static void com_release_host(ComHeader* h);
static void state_addref(D3DDeviceState* st);
static void state_release_refs(D3DDeviceState* st);

static uint32_t alloc_vb_id(void) {
    uint32_t id = 0u;
    if (g_api_mtx_init) sysMutexLock(g_api_mtx, 0);
    if (g_free_vb_cnt > 0u) id = (uint32_t)g_free_vb_ids[--g_free_vb_cnt];
    else if (g_next_vb_id < MAX_VB_SLOT) id = g_next_vb_id++;
    if (g_api_mtx_init) sysMutexUnlock(g_api_mtx);
    return id;
}

static uint32_t alloc_ib_id(void) {
    uint32_t id = 0u;
    if (g_api_mtx_init) sysMutexLock(g_api_mtx, 0);
    if (g_free_ib_cnt > 0u) id = (uint32_t)g_free_ib_ids[--g_free_ib_cnt];
    else if (g_next_ib_id < MAX_IB_SLOT) id = g_next_ib_id++;
    if (g_api_mtx_init) sysMutexUnlock(g_api_mtx);
    return id;
}

static uint32_t alloc_tex_id(void) {
    uint32_t id = 0u;
    if (g_api_mtx_init) sysMutexLock(g_api_mtx, 0);
    if (g_free_tex_cnt > 0u) id = (uint32_t)g_free_tex_ids[--g_free_tex_cnt];
    else if (g_next_tex_id < MAX_TEX_SLOT) id = g_next_tex_id++;
    if (g_api_mtx_init) sysMutexUnlock(g_api_mtx);
    return id;
}

static void recycle_vb_id(uint32_t id) {
    if (id == 0u || id >= MAX_VB_SLOT) return;
    if (g_api_mtx_init) sysMutexLock(g_api_mtx, 0);
    if (g_free_vb_cnt < MAX_VB_SLOT) g_free_vb_ids[g_free_vb_cnt++] = (uint16_t)id;
    if (g_api_mtx_init) sysMutexUnlock(g_api_mtx);
}

static void recycle_ib_id(uint32_t id) {
    if (id == 0u || id >= MAX_IB_SLOT) return;
    if (g_api_mtx_init) sysMutexLock(g_api_mtx, 0);
    if (g_free_ib_cnt < MAX_IB_SLOT) g_free_ib_ids[g_free_ib_cnt++] = (uint16_t)id;
    if (g_api_mtx_init) sysMutexUnlock(g_api_mtx);
}

static void recycle_tex_id(uint32_t id) {
    if (id == 0u || id >= MAX_TEX_SLOT) return;
    if (g_api_mtx_init) sysMutexLock(g_api_mtx, 0);
    if (g_free_tex_cnt < MAX_TEX_SLOT) g_free_tex_ids[g_free_tex_cnt++] = (uint16_t)id;
    if (g_api_mtx_init) sysMutexUnlock(g_api_mtx);
}

/* -------------------------------------------------------------------------
 * Graphics / Overlay Configuration & Telemetry
 * ------------------------------------------------------------------------- */
static volatile int            g_cfg_res_mode     = USM_RES_720P;
static volatile int            g_cfg_msaa         = 0;
static volatile int            g_cfg_aniso        = 1;
static volatile float          g_cfg_fov_scale    = 1.0f;
static volatile int            g_cfg_widescreen   = 1;
static volatile int            g_cfg_cel_shading  = 0;
static volatile float          g_cfg_ink_thick    = 0.0f;
static volatile int            g_cfg_white_webs   = 0;
static volatile int            g_cfg_bloom        = 0;
static volatile int            g_cfg_palette_mode = USM_PALETTE_PC;
/* Display transfer for linear scene values on an sRGB TV (~1/2.2).  A gamma
 * of 1.0 leaves low/mid Mode 0 RGB values (notably after Stage 0 modulation)
 * nearly black on real hardware; P4 localized the drop there.  This only
 * affects the final display composite; diagnostics/shader math stay intact. */
static volatile float          g_cfg_gamma        = 0.4545f;
static volatile int            g_cfg_fog_enabled  = 1;
static volatile float          g_cfg_draw_dist    = 1.0f;
static volatile int            g_cfg_wireframe    = 0;
static volatile int            g_cfg_vsync        = USM_VSYNC_OFF;
static volatile int            g_cfg_fps_cap      = 60;
static volatile float          g_cfg_density_cap  = 1.0f;

static usm_overlay_render_cb   g_overlay_cb       = NULL;
static void*                   g_overlay_user     = NULL;

static sys_mutex_t             g_stats_mtx;
static UsmStats                g_stats;
static UsmRsxDiagStats         g_rsx_diag;
static uint32_t                g_stg_used_bytes = 0u;
static uint32_t                g_stg_peak_bytes = 0u;
static uint32_t                g_stg_ooms       = 0u;
static int                     g_first_present_logged = 0;

/* USM_SHADER_DBG_BEGIN: temporary hardware diagnostics for the 3D darkness bug. */
#ifndef USM_SHADER_DBG
#define USM_SHADER_DBG 0
#endif
#if USM_SHADER_DBG
#define USM_DBG_MAX_KEYS 256u
static uint32_t g_dbg_draw_seq = 0u;
static uint32_t g_dbg_key_count = 0u;
typedef struct UsmDbgDrawKey {
    uint32_t vs_g;
    uint32_t ps_g;
    uint32_t sig0;
    uint32_t sig1;
    uint32_t tex_key;
    uint32_t rt_key;
    uint32_t hits;
} UsmDbgDrawKey;
static UsmDbgDrawKey g_dbg_keys[USM_DBG_MAX_KEYS];

static uint32_t usm_dbg_fnv1a(const uint8_t* p, uint32_t n) {
    uint32_t h = 2166136261u;
    for (uint32_t i = 0u; i < n; i++) {
        h ^= (uint32_t)p[i];
        h *= 16777619u;
    }
    return h;
}

static uint32_t usm_dbg_fbits(float f) {
    union { float f; uint32_t u; } v;
    v.f = f;
    return v.u;
}
#endif
/* USM_SHADER_DBG_END */

#if USM_TEX_DIAG
static uint32_t td_fnv1a(const uint8_t* p, uint32_t n) {
    uint32_t h = 2166136261u;
    for (uint32_t i = 0u; i < n; i++) {
        h ^= (uint32_t)p[i];
        h *= 16777619u;
    }
    return h;
}

typedef struct TdTexStat {
    uint8_t  valid;
    uint8_t  min_rgb[3];
    uint8_t  avg_rgb[3];
    uint8_t  max_rgb[3];
    uint8_t  min_a;
    uint8_t  avg_a;
    uint8_t  max_a;
    uint16_t w;
    uint16_t h;
    uint32_t fmt;
} TdTexStat;

static TdTexStat g_td_tex_stat[MAX_TEX_SLOT];

static void td_record_tex_stat(uint32_t id, uint32_t d3d_fmt, uint32_t w, uint32_t h,
                               const uint8_t* src, uint32_t bytes) {
    if (id >= MAX_TEX_SLOT || !src || bytes == 0u || w == 0u || h == 0u) return;
    uint32_t minr = 255u, ming = 255u, minb = 255u, mina = 255u;
    uint32_t maxr = 0u,   maxg = 0u,   maxb = 0u,   maxa = 0u;
    uint64_t sumr = 0u,   sumg = 0u,   sumb = 0u,   suma = 0u;
    uint32_t cnt = 0u;

    if (d3d_fmt == D3DFMT_A8R8G8B8 || d3d_fmt == D3DFMT_X8R8G8B8 ||
        d3d_fmt == D3DFMT_A8B8G8R8 || d3d_fmt == D3DFMT_X8B8G8R8) {
        uint32_t npx = bytes >> 2;
        uint32_t step = (npx > 256u) ? (npx / 256u) : 1u;
        int is_abgr = (d3d_fmt == D3DFMT_A8B8G8R8 || d3d_fmt == D3DFMT_X8B8G8R8);
        for (uint32_t i = 0u; i < npx; i += step) {
            const uint8_t* p = src + i * 4u;
            uint32_t r = is_abgr ? p[0] : p[2];
            uint32_t g = p[1];
            uint32_t b = is_abgr ? p[2] : p[0];
            uint32_t a = p[3];
            if (r < minr) minr = r;
            if (r > maxr) maxr = r;
            if (g < ming) ming = g;
            if (g > maxg) maxg = g;
            if (b < minb) minb = b;
            if (b > maxb) maxb = b;
            if (a < mina) mina = a;
            if (a > maxa) maxa = a;
            sumr += r; sumg += g; sumb += b; suma += a; cnt++;
        }
    } else if (d3d_fmt == D3DFMT_DXT1 || d3d_fmt == D3DFMT_DXT2 ||
               d3d_fmt == D3DFMT_DXT3 || d3d_fmt == D3DFMT_DXT4 ||
               d3d_fmt == D3DFMT_DXT5) {
        uint32_t bsz = (d3d_fmt == D3DFMT_DXT1) ? 8u : 16u;
        uint32_t co  = (d3d_fmt == D3DFMT_DXT1) ? 0u : 8u;
        uint32_t nblk = bytes / bsz;
        uint32_t step = (nblk > 128u) ? (nblk / 128u) : 1u;
        for (uint32_t i = 0u; i < nblk; i += step) {
            const uint8_t* bp = src + i * bsz;
            uint16_t c0 = (uint16_t)bp[co] | ((uint16_t)bp[co + 1u] << 8);
            uint16_t c1 = (uint16_t)bp[co + 2u] | ((uint16_t)bp[co + 3u] << 8);
            uint32_t r = ((((c0 >> 11) & 31u) + ((c1 >> 11) & 31u)) * 255u) / 62u;
            uint32_t g = ((((c0 >> 5)  & 63u) + ((c1 >> 5)  & 63u)) * 255u) / 126u;
            uint32_t b = (((c0 & 31u)         + (c1 & 31u))         * 255u) / 62u;
            uint32_t a = (d3d_fmt == D3DFMT_DXT1) ? 255u : bp[0];
            if (r < minr) minr = r;
            if (r > maxr) maxr = r;
            if (g < ming) ming = g;
            if (g > maxg) maxg = g;
            if (b < minb) minb = b;
            if (b > maxb) maxb = b;
            if (a < mina) mina = a;
            if (a > maxa) maxa = a;
            sumr += r; sumg += g; sumb += b; suma += a; cnt++;
        }
    }
    if (cnt == 0u) return;
    TdTexStat* st = &g_td_tex_stat[id];
    st->valid = 1u;
    st->min_rgb[0] = (uint8_t)minr; st->min_rgb[1] = (uint8_t)ming; st->min_rgb[2] = (uint8_t)minb;
    st->avg_rgb[0] = (uint8_t)(sumr / cnt); st->avg_rgb[1] = (uint8_t)(sumg / cnt); st->avg_rgb[2] = (uint8_t)(sumb / cnt);
    st->max_rgb[0] = (uint8_t)maxr; st->max_rgb[1] = (uint8_t)maxg; st->max_rgb[2] = (uint8_t)maxb;
    st->min_a = (uint8_t)mina; st->avg_a = (uint8_t)(suma / cnt); st->max_a = (uint8_t)maxa;
    st->w = (uint16_t)w; st->h = (uint16_t)h; st->fmt = d3d_fmt;
}
#endif

/* -------------------------------------------------------------------------
 * Coalescing Staging Arena Allocator (backed by win32_get_staging_arena)
 * ------------------------------------------------------------------------- */
typedef struct StagingExtent {
    uint32_t addr;
    uint32_t size;
} StagingExtent;

static sys_mutex_t    g_stg_mtx;
static StagingExtent  g_stg_free[MAX_STAGING_EXTENTS];
static uint32_t       g_stg_free_cnt  = 0u;
static uint32_t       g_stg_base      = 0u;
static uint32_t       g_stg_total     = 0u;
static int            g_stg_ready     = 0;

static void staging_init(void) {
    if (g_stg_ready) return;
    sys_mutex_attr_t attr;
    sysMutexAttrInitialize(attr);
    sysMutexCreate(&g_stg_mtx, &attr);
    win32_get_staging_arena(&g_stg_base, &g_stg_total);
    if (g_stg_base == 0u || g_stg_total == 0u) {
        g_stg_total = (2u << 20);
        g_stg_base  = win32_perm_alloc(g_stg_total);
    }
    if (g_stg_base != 0u && g_stg_total > 0u) {
        g_stg_free[0].addr = g_stg_base;
        g_stg_free[0].size = g_stg_total;
        g_stg_free_cnt     = 1u;
    }
    g_stg_ready = 1;
    rc_log("[D3D9-RSX] Staging arena ready: guest=0x%08x size=%u KB\n",
           g_stg_base, g_stg_total >> 10);
}

static uint32_t staging_alloc(uint32_t bytes) {
    staging_init();
    uint64_t need64 = ((uint64_t)(bytes == 0u ? 16u : bytes) + 15ull) & ~15ull;
    if (need64 > 0xFFFFFFFFull) return 0u;
    uint32_t need = (uint32_t)need64;
    sysMutexLock(g_stg_mtx, 0);
    for (uint32_t i = 0; i < g_stg_free_cnt; i++) {
        if (g_stg_free[i].size >= need) {
            uint32_t addr = g_stg_free[i].addr;
            if (g_stg_free[i].size == need) {
                for (uint32_t j = i; j + 1u < g_stg_free_cnt; j++) {
                    g_stg_free[j] = g_stg_free[j + 1u];
                }
                g_stg_free_cnt--;
            } else {
                g_stg_free[i].addr += need;
                g_stg_free[i].size -= need;
            }
            sysMutexUnlock(g_stg_mtx);
            uint32_t u = __atomic_add_fetch(&g_stg_used_bytes, need, __ATOMIC_RELAXED);
            uint32_t pk = __atomic_load_n(&g_stg_peak_bytes, __ATOMIC_RELAXED);
            if (u > pk) __atomic_store_n(&g_stg_peak_bytes, u, __ATOMIC_RELAXED);
            return addr;
        }
    }
    sysMutexUnlock(g_stg_mtx);
    uint32_t fb = win32_arena_alloc(need);
    if (fb != 0u) return fb;
    __atomic_fetch_add(&g_stg_ooms, 1u, __ATOMIC_RELAXED);
    telemetry_record_event(USM_EV_OOM, need, g_stg_total, "RSX staging OOM");
    rc_log("[D3D9-RSX] WARN staging_alloc OOM (%u bytes requested, total=%u)\n",
           need, g_stg_total);
    return 0u;
}

static void staging_free(uint32_t addr, uint32_t bytes) {
    if (!g_stg_ready || addr == 0u) return;
    if (addr < g_stg_base || addr >= g_stg_base + g_stg_total) {
        win32_arena_free(addr);
        return;
    }
    uint64_t need64 = ((uint64_t)(bytes == 0u ? 16u : bytes) + 15ull) & ~15ull;
    if (need64 > 0xFFFFFFFFull) return;
    uint32_t need = (uint32_t)need64;
    sysMutexLock(g_stg_mtx, 0);
    {
        uint32_t pos = 0u;
        while (pos < g_stg_free_cnt && g_stg_free[pos].addr < addr) pos++;
        int join_prev = (pos > 0u &&
                          g_stg_free[pos - 1u].addr + g_stg_free[pos - 1u].size == addr);
        int join_next = (pos < g_stg_free_cnt &&
                          addr + need == g_stg_free[pos].addr);
        if (join_prev) {
            g_stg_free[pos - 1u].size += need;
            if (join_next) {
                g_stg_free[pos - 1u].size += g_stg_free[pos].size;
                for (uint32_t j = pos; j + 1u < g_stg_free_cnt; j++) {
                    g_stg_free[j] = g_stg_free[j + 1u];
                }
                g_stg_free_cnt--;
            }
        } else if (join_next) {
            g_stg_free[pos].addr  = addr;
            g_stg_free[pos].size += need;
        } else if (g_stg_free_cnt < MAX_STAGING_EXTENTS) {
            for (uint32_t j = g_stg_free_cnt; j > pos; j--) {
                g_stg_free[j] = g_stg_free[j - 1u];
            }
            g_stg_free[pos].addr = addr;
            g_stg_free[pos].size = need;
            g_stg_free_cnt++;
        } else {
            /* Table full and no adjacent extent to merge with: keep the bytes
             * charged as used instead of pretending they were returned. */
            sysMutexUnlock(g_stg_mtx);
            return;
        }
    }
    sysMutexUnlock(g_stg_mtx);
    {
        uint32_t used_now = __atomic_load_n(&g_stg_used_bytes, __ATOMIC_RELAXED);
        if (used_now >= need) {
            __atomic_sub_fetch(&g_stg_used_bytes, need, __ATOMIC_RELAXED);
        }
    }
}

/* -------------------------------------------------------------------------
 * Guest 8-Byte COM Wrapper & Handle Table Helpers
 * ------------------------------------------------------------------------- */
static uint32_t alloc_guest_com(uint32_t vtbl, void* host_obj) {
    uint32_t h = handle_alloc(host_obj, USM_HANDLE_D3D9);
    if (h == USM_INVALID_HANDLE_VALUE) {
        rc_log("[D3D9-RSX] ERROR: handle_table exhausted allocating D3D9 COM object\n");
        return 0u;
    }
    uint32_t gaddr = 0u;
    sysMutexLock(g_api_mtx, 0);
    if (g_free_guest_cnt > 0u) {
        gaddr = g_free_guest_objs[--g_free_guest_cnt];
    }
    sysMutexUnlock(g_api_mtx);
    if (gaddr == 0u) {
        gaddr = win32_perm_alloc(8u);
    }
    if (gaddr == 0u) {
        handle_free(h, USM_HANDLE_D3D9, NULL);
        return 0u;
    }
    ComHeader* hdr = (ComHeader*)host_obj;
    hdr->guest_addr = gaddr;
    hdr->handle     = h;
    hdr->refcount   = 1;
    ST32(gaddr + 0u, vtbl);
    ST32(gaddr + 4u, h);
    return gaddr;
}

static void recycle_guest_com(ComHeader* hdr) {
    if (!hdr) return;
    uint32_t gaddr = hdr->guest_addr;
    uint32_t h     = hdr->handle;
    if (gaddr != 0u) {
        ST32(gaddr + 0u, 0u);
        ST32(gaddr + 4u, USM_INVALID_HANDLE_VALUE);
        sysMutexLock(g_api_mtx, 0);
        if (g_free_guest_cnt < MAX_FREE_GUEST_OBJS) {
            g_free_guest_objs[g_free_guest_cnt++] = gaddr;
        }
        sysMutexUnlock(g_api_mtx);
    }
    if (h != USM_INVALID_HANDLE_VALUE && h != 0u) {
        handle_free(h, USM_HANDLE_D3D9, NULL);
    }
}

static void* unwrap_com(uint32_t guest_addr, ComObjKind expected_kind) {
    if (!usm_guest_ptr_valid(guest_addr, 8u)) return NULL;
    uint32_t h = LD32(guest_addr + 4u);
    if (h == USM_INVALID_HANDLE_VALUE) return NULL;
    ComHeader* hdr = (ComHeader*)handle_get(h, USM_HANDLE_D3D9);
    if (!hdr) return NULL;
    if (expected_kind != 0 && hdr->kind != expected_kind) return NULL;
    return hdr;
}

static inline ComDevice* unwrap_dev(uint32_t guest_addr) {
    if (g_primary_dev && guest_addr == g_primary_dev->hdr.guest_addr) return g_primary_dev;
    return (ComDevice*)unwrap_com(guest_addr, COM_DEVICE9);
}

static void* unwrap_com_any(uint32_t guest_addr) {
    return unwrap_com(guest_addr, (ComObjKind)0);
}

static ComTexture* unwrap_com_tex(uint32_t guest_addr) {
    ComHeader* hdr = (ComHeader*)unwrap_com_any(guest_addr);
    if (!hdr) return NULL;
    if (hdr->kind == COM_TEXTURE9 || hdr->kind == COM_CUBETEXTURE9 || hdr->kind == COM_VOLUMETEXTURE9) {
        return (ComTexture*)hdr;
    }
    return NULL;
}

static void sb_capture_state(ComStateBlock* sb, const D3DDeviceState* st) {
    /* R12: a state block owns a reference to every device object it can
     * restore. Release the previous snapshot before replacing it. */
    if (sb->snap.decl) com_release_host(&sb->snap.decl->hdr);
    if (sb->snap.vs)   com_release_host(&sb->snap.vs->hdr);
    if (sb->snap.ps)   com_release_host(&sb->snap.ps->hdr);
    if (sb->snap.ib)   com_release_host(&sb->snap.ib->hdr);
    for (uint32_t i = 0u; i < MAX_STREAMS; i++) {
        if (sb->snap.stream_vb[i]) com_release_host(&sb->snap.stream_vb[i]->hdr);
    }
    for (uint32_t i = 0u; i < MAX_SAMPLERS; i++) {
        if (sb->snap.tex[i]) com_release_host(&sb->snap.tex[i]->hdr);
    }
    sb->snap       = *st;
    sb->decl_guest = st->decl ? st->decl->hdr.guest_addr : 0u;
    sb->vs_guest   = st->vs   ? st->vs->hdr.guest_addr   : 0u;
    sb->ps_guest   = st->ps   ? st->ps->hdr.guest_addr   : 0u;
    sb->ib_guest   = st->ib   ? st->ib->hdr.guest_addr   : 0u;
    for (uint32_t i = 0u; i < MAX_STREAMS; i++) {
        sb->stream_vb_guest[i] = st->stream_vb[i] ? st->stream_vb[i]->hdr.guest_addr : 0u;
    }
    for (uint32_t i = 0u; i < MAX_SAMPLERS; i++) {
        sb->tex_guest[i] = st->tex[i] ? st->tex[i]->hdr.guest_addr : 0u;
    }
    if (sb->snap.decl) com_addref(&sb->snap.decl->hdr);
    if (sb->snap.vs)   com_addref(&sb->snap.vs->hdr);
    if (sb->snap.ps)   com_addref(&sb->snap.ps->hdr);
    if (sb->snap.ib)   com_addref(&sb->snap.ib->hdr);
    for (uint32_t i = 0u; i < MAX_STREAMS; i++) {
        if (sb->snap.stream_vb[i]) com_addref(&sb->snap.stream_vb[i]->hdr);
    }
    for (uint32_t i = 0u; i < MAX_SAMPLERS; i++) {
        if (sb->snap.tex[i]) com_addref(&sb->snap.tex[i]->hdr);
    }
}

/* -------------------------------------------------------------------------
 * Render Queue & RSX Render Thread Command Packets
 * ------------------------------------------------------------------------- */
typedef enum RenderCmdOp {
    CMD_INIT = 1,
    CMD_CLEAR,
    CMD_UPLOAD_VB,
    CMD_UPLOAD_IB,
    CMD_UPLOAD_TEX,
    CMD_DRAW,
    CMD_FREE_VRAM,
    CMD_PRESENT,
    CMD_RESET,
    CMD_SYNC,
    CMD_SHUTDOWN
} RenderCmdOp;

typedef struct RenderCmdHdr {
    uint32_t op;
    uint32_t total_bytes; /* aligned to 16 bytes */
} RenderCmdHdr;

typedef struct CmdClearData {
    uint32_t flags;
    uint32_t color;
    float    z;
    uint32_t stencil;
    int      to_rt;
    uint32_t rt_tex_id;
    uint32_t rt_w;
    uint32_t rt_h;
} CmdClearData;

typedef struct CmdUploadBufData {
    uint32_t id;
    uint32_t size;
    uint8_t* xdr_copy; /* owned by queue, freed on render thread */
    int      is_ib_16;
} CmdUploadBufData;

typedef struct CmdUploadTexData {
    uint32_t id;
    uint16_t width;
    uint16_t height;
    uint8_t  levels;
    uint8_t  is_cube;
    uint8_t  face;
    uint8_t  level;
    uint32_t d3d_fmt;
    uint32_t usage;
    uint32_t data_bytes;
    uint8_t* xdr_copy; /* owned by queue, freed on render thread */
} CmdUploadTexData;

typedef struct CmdDrawSamplers {
    uint32_t tex_id[MAX_SAMPLERS];
    uint8_t  addr_u[MAX_SAMPLERS];
    uint8_t  addr_v[MAX_SAMPLERS];
    uint8_t  min_f[MAX_SAMPLERS];
    uint8_t  mag_f[MAX_SAMPLERS];
    uint8_t  mip_f[MAX_SAMPLERS];
    uint8_t  max_aniso[MAX_SAMPLERS];
} CmdDrawSamplers;

typedef struct CmdDrawData {
    uint32_t prim_type;   /* D3DPT_* */
    uint32_t prim_count;
    uint32_t num_verts;
    uint32_t index_count; /* 0 = non-indexed */
    uint32_t rsx_stride;
    uint32_t attr_count;
    uint32_t static_vb_id;    /* non-zero if using static VB VRAM cache */
    uint32_t static_vb_bytes; /* source vertex stride */
    uint32_t static_vb_base_v;/* vertex offset added to static VB */
    uint32_t static_vb_byte_off; /* stream_offset[0] for sub-slice lookup */
    uint64_t static_vb_layout_sig;
    uint32_t static_ib_id;    /* non-zero if using static IB */
    uint32_t static_ib_start; /* start index */
    uint32_t static_ib_is16;
    uint32_t inline_vb_bytes; /* packed BE vertices following CmdDrawData */
    uint32_t inline_ib_bytes; /* packed BE indices following inline_vb */
    uint32_t inline_ib_is16;
    int      to_offscreen_rt;
    uint32_t rt_tex_id;
    uint32_t rt_w;
    uint32_t rt_h;
    uint32_t vp_x, vp_y, vp_w, vp_h;
    float    vp_minz, vp_maxz;
    int      scissor_en;
    int32_t  sc_left, sc_top, sc_right, sc_bottom;
    uint32_t z_en;
    uint32_t z_write;
    uint32_t z_func;
    uint32_t alpha_test_en;
    uint32_t alpha_func;
    uint32_t alpha_ref;
    uint32_t blend_en;
    uint32_t src_blend;
    uint32_t dst_blend;
    uint32_t blend_op;
    uint32_t sep_alpha;
    uint32_t src_blend_a;
    uint32_t dst_blend_a;
    uint32_t blend_op_a;
    uint32_t blend_factor;
    uint32_t poly_offset_en;      /* D3DRS_DEPTHBIAS (195) || D3DRS_SLOPESCALEDEPTHBIAS (175) */
    float    poly_offset_factor;  /* rs[175] as float (slope scale) */
    float    poly_offset_units;   /* rs[195] as float * 2^24 (one D24 unit) */
    uint32_t cull_mode;
    uint32_t fill_mode;
    uint32_t shade_mode;
    uint32_t color_mask;
    uint32_t stencil_en;
    uint32_t stencil_func;
    uint32_t stencil_ref;
    uint32_t stencil_mask;
    uint32_t stencil_wmask;
    uint32_t stencil_fail;
    uint32_t stencil_zfail;
    uint32_t stencil_pass;
    /* Vertex & fragment shader uniforms */
    float    u_mvp[16];
    float    u_fix[4];
    float    u_mat[4];
    float    u_mode[4];
    float    u_skin[4];
    float    u_light_dir[4];
    float    u_ps_ctrl[4];
    float    u_tex_mask[4];
    float    u_stage0[4];
    float    u_stage1[4];
    float    u_tf[4];
    float    u_pc0[4];
    float    u_fog[4];
    float    u_fogc[4];
    float    u_amb[4];
    float    u_pos_scale[4];
    float    u_uv0_xform[4];
    float    u_tc1_u[4];
    float    u_tc1_v[4];
    float    u_tc2_u[4];
    float    u_tc2_v[4];
    float    u_l0[4];
    float    u_l1[4];
    float    u_l2[4];
    float    u_l3[4];
    float    u_lc0[4];
    float    u_lc1[4];
    float    u_lc2[4];
    uint32_t vc_count; /* number of vc[0..vc_count-1] float4s appended before verts */
    uint8_t  rt_skin_en;
    uint8_t  rt_skin_bone_base;
    uint16_t rt_skin_pad;
    uint32_t rt_skin_vbase;
    float    rt_skin_outline_extr;
    uint32_t rt_skin_vb_id[MAX_STREAMS];
    uint32_t rt_skin_vb_off[MAX_STREAMS];
    uint32_t rt_skin_vb_stride[MAX_STREAMS];
    RsxAttrDesc     attrs[10];
    CmdDrawSamplers samp;
} CmdDrawData;

typedef struct CmdFreeData {
    uint32_t kind; /* 1=VB, 2=IB, 3=TEX, 4=SURF */
    uint32_t id;
} CmdFreeData;

typedef struct CmdPresentData {
    uint32_t frame_num;
    int      vsync;
    int      fps_cap;
    int      res_mode;
    int      msaa;
    int      aniso;
    int      cel_shading;
    float    ink_thick;
    int      white_webs;
    int      bloom;
    int      palette_mode;
    float    gamma;
    int      fog_enabled;
    float    draw_dist;
    int      wireframe;
} CmdPresentData;

typedef struct CmdStream {
    uint8_t* buf;
    uint32_t used;
    uint32_t cap;
} CmdStream;

static CmdStream        g_queues[2];
static int              g_front_idx = 0;
static int              g_back_busy = 0;
static int              g_has_pending_back = 0;
static sys_mutex_t      g_q_mtx;
static sys_cond_t       g_q_work_cond;
static sys_cond_t       g_q_idle_cond;
static sys_ppu_thread_t g_render_thread;
static volatile int     g_render_started = 0;
static volatile int     g_render_exit    = 0;
static volatile int     g_sync_seq_req   = 0;
static volatile int     g_sync_seq_ack   = 0;
static int              g_q_sync_inited  = 0;

/* -------------------------------------------------------------------------
 * Render-Thread-Only RSX Hardware State & VRAM Resources
 * ------------------------------------------------------------------------- */
#define MAX_VB_SLICES 16u
typedef struct RsxVBCacheEntry {
    uint64_t layout_sig;
    uint32_t byte_off;
    uint32_t src_stride;
    uint32_t rsx_stride;
    uint8_t* vram_ptr;
    uint32_t vram_off;
    uint32_t vram_bytes;
} RsxVBCacheEntry;

typedef struct RsxVB {
    uint32_t id;
    uint8_t* vram_ptr;
    uint32_t vram_off;
    uint32_t vram_bytes;
    uint32_t xdr_raw_bytes;
    uint8_t* xdr_raw;
    uint64_t cached_sig;
    uint32_t cached_stride;
    uint32_t cached_src_stride;
    uint32_t slice_cnt;
    RsxVBCacheEntry slices[MAX_VB_SLICES];
} RsxVB;

typedef struct RsxIB {
    uint32_t id;
    uint8_t* vram_ptr;
    uint32_t vram_off;
    uint32_t vram_bytes;
    int      is16;
} RsxIB;

typedef struct RsxTex {
    uint32_t   id;
    uint16_t   width;
    uint16_t   height;
    uint8_t    levels;
    uint8_t    uploaded_levels;
    uint8_t    is_cube;
    uint8_t    is_rt;
    uint8_t    swizzled;
    uint8_t    gcm_fmt;
    uint16_t   level_mask;
    uint32_t   remap;
    uint32_t   pitch;
    uint8_t*   vram_ptr;
    uint32_t   vram_off;
    uint32_t   vram_bytes;
    uint32_t   last_used_frame;
    uint32_t   mip_offsets[MAX_TEX_MIP];
} RsxTex;

typedef struct RetireEntry {
    void*    ptr;
    uint32_t bytes;
    uint32_t kind; /* 1=geo, 2=tex */
    uint32_t fence_seq;
} RetireEntry;

typedef struct RsxDrawCache {
    int      valid;
    int      defaults_emitted;
    uint16_t active_attr_mask;
    uint32_t vp_x, vp_y, vp_w, vp_h;
    float    vp_minz, vp_maxz;
    int      scissor_en;
    int32_t  sc_left, sc_top, sc_right, sc_bottom;
    uint32_t z_en, z_write, z_func;
    uint32_t alpha_test_en, alpha_func, alpha_ref;
    uint32_t blend_en, src_blend, dst_blend, sep_alpha, src_blend_a, dst_blend_a, blend_op, blend_op_a, blend_factor;
    uint32_t poly_offset_en;
    float    poly_offset_factor, poly_offset_units;
    uint32_t cull_mode, fill_mode, shade_mode, color_mask;
    uint32_t stencil_en, stencil_func, stencil_ref, stencil_mask, stencil_wmask, stencil_fail, stencil_zfail, stencil_pass;
    int      samp_valid[MAX_SAMPLERS];
    uint32_t samp_tex_id[MAX_SAMPLERS];
    uint8_t  samp_au[MAX_SAMPLERS], samp_av[MAX_SAMPLERS], samp_min[MAX_SAMPLERS], samp_mag[MAX_SAMPLERS], samp_aniso[MAX_SAMPLERS];
    int      active_fp_id_plus1;
    int      active_vp;
    int      vp_mvp_valid;
    int      skin_vc_valid;
    uint32_t last_vp_out_mask;
    int      vp_out_mask_valid;
    int      vcache_valid;
    uint32_t vp_const_mask;
    float    vp_mvp[16];
    float    vp_c[19][4];
    int      vb_valid;
    uint16_t last_attr_mask;
    uint32_t last_attr_count;
    uint32_t last_vb_off;
    uint32_t last_vb_stride;
    uint64_t last_vb_sig;
    int      zcull_valid;
    int      zcull_en;
} RsxDrawCache;

static RsxDrawCache g_rsx_cache;
static float        g_last_skin_vc[MAX_VS_CONSTS * 4];
static int          g_tex_cache_dirty = 0;

static void rsx_draw_cache_invalidate(void) {
    memset(&g_rsx_cache, 0, sizeof(g_rsx_cache));
    g_rsx_cache.active_vp = -1;
}

static gcmContextData* g_ctx             = NULL;
static void*           g_io_buf          = NULL;
static uint32_t        g_disp_w          = 1280u;
static uint32_t        g_disp_h          = 720u;
static uint32_t        g_disp_pitch[RSX_DISP_BUF_COUNT];
static uint8_t*        g_disp_buf[RSX_DISP_BUF_COUNT];
static uint32_t        g_disp_off[RSX_DISP_BUF_COUNT];
static uint32_t        g_cur_disp_idx    = 0u;
static int             g_flip_pending    = 0;
static volatile uint32_t g_xmb_recover_pending = 0u;
static int             g_last_flip_mode  = -1;

void d3d9_rsx_notify_xmb_closed(void) {
    __atomic_store_n(&g_xmb_recover_pending, 1u, __ATOMIC_RELEASE);
}

/* Static <= 32 MB RT Pool */
static uint8_t*        g_scene_color_ptr = NULL;
static uint32_t        g_scene_color_off = 0u;
static uint32_t        g_scene_color_bytes = 0u;
static uint8_t*        g_scene_depth_ptr = NULL;
static uint32_t        g_scene_depth_off = 0u;
static uint32_t        g_scene_depth_bytes = 0u;
static uint8_t*        g_offscreen_depth_ptr = NULL;
static uint32_t        g_offscreen_depth_off = 0u;
static uint8_t*        g_bloom_ptr[2]    = { NULL, NULL };
static uint32_t        g_bloom_off[2]    = { 0u, 0u };
static uint32_t        g_vram_rt_total   = 0u;
static uint32_t        g_scene_rt_pitch  = 0u;
static uint32_t        g_tile_bound_mask = 0u;
static int             g_zcull_bound     = 0;

static uint32_t        g_int_w           = 1280u;
static uint32_t        g_int_h           = 720u;
static int             g_dyn_tier        = 2; /* 0=720p, 1=900p, 2=1080p */
static uint32_t        g_dyn_hold_frames = 0u;

/* Dynamic Geo & Fragment Ucode Rings */
static uint8_t*           g_geo_ring_ptr    = NULL;
static uint32_t           g_geo_ring_off    = 0u;
static uint32_t           g_geo_ring_pos    = 0u;
static volatile uint32_t* g_geo_label_ptr   = NULL;
static uint32_t           g_geo_fence_seq   = 0u;
static volatile uint32_t* g_retire_label_ptr = NULL;
static uint32_t           g_retire_fence_seq = 0u;
static volatile uint32_t* g_seg_label_ptr   = NULL;
static uint32_t           g_seg_fence_seq   = 0u;
static uint32_t           g_geo_cur_seg     = 0u;
static uint32_t           g_geo_seg_fence[RSX_GEO_SEG_COUNT];

static uint8_t*           g_fp_static_ptr   = NULL;
static uint32_t           g_fp_static_off   = 0u;
static int                g_geo_ring_wrapped_since_inval = 1;
static uint32_t        g_vram_geo_total  = 0u;
static uint32_t        g_vram_tex_total  = 0u;

/* Shaders & Resolved Uniform / Attribute Handles */
enum {
    FP_VARIANT_S0    = 0,
    FP_VARIANT_S1    = 1,
    FP_VARIANT_S2    = 2,
    FP_VARIANT_WATER = 3,
    FP_VARIANT_PS1   = 4,
    FP_VARIANT_FULL  = 5,
    FP_VARIANT_POST  = 6,
    FP_VARIANT_COUNT = 7
};
static const rsxVertexProgram*   g_vp        = NULL;
static const rsxVertexProgram*   g_vp_skin   = NULL;
static const rsxFragmentProgram* g_fp        = NULL;
static const rsxFragmentProgram* g_fp_prog[FP_VARIANT_COUNT];
static uint8_t*                  g_fp_vram_ptr[FP_VARIANT_COUNT];
static uint32_t                  g_fp_vram_off[FP_VARIANT_COUNT];
static uint32_t                  g_fp_sizes[FP_VARIANT_COUNT];
static void*                     g_vp_ucode  = NULL;
static uint32_t                  g_vp_size   = 0u;
static void*                     g_vp_skin_ucode = NULL;
static uint32_t                  g_vp_skin_size  = 0u;
static void*                     g_fp_ucode  = NULL;
static uint32_t                  g_fp_size   = 0u;

/* Lightweight mftb per-stage profiler (79.8 MHz Cell timebase -> 79800 ticks/ms) */
static inline uint64_t rsx_read_tb(void) {
    uint64_t tb;
    __asm__ volatile("mftb %0" : "=r"(tb));
    return tb;
}
static uint64_t g_perf_logic_tb_prev = 0ull;
static uint64_t g_perf_sub_tb_acc    = 0ull;
static uint64_t g_perf_vc_tb_acc     = 0ull;
static uint64_t g_perf_sk_tb_acc     = 0ull;
static uint64_t g_perf_qw_tb_acc     = 0ull;
static uint64_t g_perf_rt_draw_tb_acc = 0ull;
static uint64_t g_perf_rt_skin_tb_acc = 0ull;
static uint64_t g_perf_rt_vconv_tb_acc = 0ull;
static uint32_t g_perf_rt_skin_draws  = 0u;
static uint32_t g_m10_sk_dup_cnt      = 0u;
static uint32_t g_m10_sk_vtx_cnt      = 0u;
static uint32_t g_m10_sk_dup_vtx      = 0u;
volatile uint32_t g_m10_sk_dup_last   = 0u;
volatile uint32_t g_m10_sk_vtx_last   = 0u;
volatile uint32_t g_m10_sk_dvtx_last  = 0u;

/* M14 per-frame skinned (pos, nrm) dedup cache: cel-outline & multi-pass reuse.
 * Keeps pre-extrusion BE (pos3, nrm3) floats + exact used_mask bone snapshot. */
#define M11_SKCACHE_ENTRIES 32u
#define M11_SKCACHE_MAX_V   12000u /* 12000 * 24 B = 288,000 B (~281 KB) */
typedef struct M11SkEntry {
    uint64_t stream_key;
    uint32_t vb0_id, vb0_off, vbase, num_verts, bone_base, do_norm;
    uint32_t c90_0, c90_1;
    uint32_t used_mask[3];
    uint32_t vert_off;
} M11SkEntry;
static M11SkEntry g_m11_sk_ent[M11_SKCACHE_ENTRIES];
static uint32_t   g_m11_sk_ent_n = 0u;
static uint32_t   g_m11_sk_vused = 0u;
static float*     g_m11_sk_buf   = NULL; /* 6 floats/vert: px,py,pz,nx,ny,nz (BE) */
static uint32_t*  g_m11_sk_regs  = NULL; /* M11_SKCACHE_ENTRIES * MAX_VS_CONSTS * 4 u32 (72 KB) */
static uint32_t g_perf_fp_s0_cnt     = 0u;
static uint32_t g_perf_fp_s1_cnt     = 0u;
static uint32_t g_perf_fp_full_cnt   = 0u;
static volatile uint32_t g_perf_logic_ms_x100   = 0u;
static volatile uint32_t g_perf_sub_ms_x100     = 0u;
static volatile uint32_t g_perf_vc_ms_x100      = 0u;
static volatile uint32_t g_perf_sk_ms_x100      = 0u;
static volatile uint32_t g_perf_qw_ms_x100      = 0u;
static volatile uint32_t g_perf_rt_draw_ms_x100 = 0u;
static volatile uint32_t g_perf_rt_skin_ms_x100 = 0u;
static volatile uint32_t g_perf_rt_vconv_ms_x100 = 0u;
static volatile uint32_t g_perf_rt_skin_draws_last = 0u;

static inline int rsx_vec4_eq(const float* a, const float* b) {
    const uint32_t* ua = (const uint32_t*)a;
    const uint32_t* ub = (const uint32_t*)b;
    return ((ua[0] ^ ub[0]) | (ua[1] ^ ub[1]) | (ua[2] ^ ub[2]) | (ua[3] ^ ub[3])) == 0u;
}
static inline void rsx_vec4_copy(float* d, const float* s) {
    uint32_t* ud = (uint32_t*)d;
    const uint32_t* us = (const uint32_t*)s;
    ud[0] = us[0]; ud[1] = us[1]; ud[2] = us[2]; ud[3] = us[3];
}
static volatile uint32_t g_perf_pres_ms_x100    = 0u;
static volatile uint32_t g_perf_fw_ms_x100      = 0u;
static volatile uint32_t g_perf_fp_s0_last      = 0u;
static volatile uint32_t g_perf_fp_s1_last      = 0u;
static volatile uint32_t g_perf_fp_full_last    = 0u;

static s32 g_vp_attr_idx[10];
static s32 g_vc_base_reg = -1;
static s32 g_mvp_base_reg = -1;
static const rsxProgramConst* g_vp_c_fix       = NULL;
static const rsxProgramConst* g_vp_c_mat       = NULL;
static const rsxProgramConst* g_vp_c_mode      = NULL;
static const rsxProgramConst* g_vp_c_skin      = NULL;
static const rsxProgramConst* g_vp_c_light_dir = NULL;

static const rsxProgramConst* g_vp_c_ps_ctrl   = NULL;
static const rsxProgramConst* g_vp_c_tex_mask  = NULL;
static const rsxProgramConst* g_vp_c_stage0    = NULL;
static const rsxProgramConst* g_vp_c_stage1    = NULL;
static const rsxProgramConst* g_vp_c_tf        = NULL;
static const rsxProgramConst* g_vp_c_pc0       = NULL;
static const rsxProgramConst* g_vp_c_fog       = NULL;
static const rsxProgramConst* g_vp_c_fogc      = NULL;
static const rsxProgramConst* g_vp_c_amb       = NULL;
static const rsxProgramConst* g_vp_c_pos_scale = NULL;
static const rsxProgramConst* g_vp_c_uv0_xform = NULL;
static const rsxProgramConst* g_vp_c_tc1_u     = NULL;
static const rsxProgramConst* g_vp_c_tc1_v     = NULL;
static const rsxProgramConst* g_vp_c_tc2_u     = NULL;
static const rsxProgramConst* g_vp_c_tc2_v     = NULL;
static const rsxProgramConst* g_vp_c_l0        = NULL;
static const rsxProgramConst* g_vp_c_l1        = NULL;
static const rsxProgramConst* g_vp_c_l2        = NULL;
static const rsxProgramConst* g_vp_c_l3        = NULL;
static const rsxProgramConst* g_vp_c_lc0       = NULL;
static const rsxProgramConst* g_vp_c_lc1       = NULL;
static const rsxProgramConst* g_vp_c_lc2       = NULL;
static uint8_t                g_fp_sampler_idx[4] = { 0u, 1u, 2u, 3u };

/* FP Constant Cache (avoids redundant VRAM InlineTransfer patches when unchanged) */
static float    g_last_fp_consts[11][4];
static int      g_last_fp_valid = 0;

/* Fallback 1x1 white texture in VRAM */
static uint8_t* g_white_tex_ptr = NULL;
static uint32_t g_white_tex_off = 0u;

/* Render-thread resource tables */
static RsxVB*   g_rsx_vbs[MAX_VB_SLOT];
static uint8_t* g_rt_skin_scratch     = NULL;
static uint32_t g_rt_skin_scratch_cap = 0u;
static RsxIB*   g_rsx_ibs[MAX_IB_SLOT];
static RsxTex*  g_rsx_texs[MAX_TEX_SLOT];
static RetireEntry g_retire[MAX_RETIRE_SLOTS];
static uint32_t g_retire_cnt = 0u;
static uint32_t g_rt_frame_idx = 0u;
static uint32_t g_rt_draws = 0u;
static uint32_t g_rt_tris  = 0u;
static uint32_t g_rt_tex_uploads = 0u;
static int      g_rt_surface_bound = 0;

/* Surface target tracking inside frame */
static int      g_cur_surface_is_offscreen = 0;

/* Forward declarations for render queue helpers */
static void flush_queue_async(void);
static void flush_queue_sync(void);
static void ensure_render_thread_started(void);
static void mat4_identity(float m[16]);

/* -------------------------------------------------------------------------
 * Queue Allocation & Submission (Guest Thread -> Render Thread)
 * ------------------------------------------------------------------------- */
/* payload_bytes is 64-bit so callers cannot wrap (guest_count * stride) before
 * the CMD_STREAM_CAP check (RSX-D4). */
static void* q_alloc_cmd(uint32_t op, uint64_t payload_bytes) {
    ensure_render_thread_started();
    uint64_t total64 = ((uint64_t)sizeof(RenderCmdHdr) + payload_bytes + 15ull) & ~15ull;
    if (payload_bytes > (uint64_t)CMD_STREAM_CAP || total64 > (uint64_t)CMD_STREAM_CAP) {
        static uint32_t s_cmd_big_log = 0u;
        if (s_cmd_big_log < 8u) {
            s_cmd_big_log++;
            rc_log("[D3D9-RSX] ERROR cmd too large (op=%u payload=%llu bytes)\n",
                   op, (unsigned long long)payload_bytes);
        }
        return NULL;
    }
    uint32_t total = (uint32_t)total64;
    CmdStream* q = &g_queues[g_front_idx];
    if (q->used + total > q->cap) {
        flush_queue_async();
        q = &g_queues[g_front_idx];
    }
    RenderCmdHdr* hdr = (RenderCmdHdr*)(q->buf + q->used);
    hdr->op          = op;
    hdr->total_bytes = total;
    q->used += total;
    uint32_t prev_peak = __atomic_load_n(&g_rsx_diag.queue_peak_bytes, __ATOMIC_RELAXED);
    if (q->used > prev_peak) {
        __atomic_store_n(&g_rsx_diag.queue_peak_bytes, q->used, __ATOMIC_RELAXED);
    }
    __atomic_store_n(&g_rsx_diag.queue_used_bytes, q->used, __ATOMIC_RELAXED);
    return (void*)(hdr + 1);
}

static void flush_queue_async(void) {
    sysMutexLock(g_q_mtx, 0);
    if (g_back_busy) {
        __atomic_fetch_add(&g_rsx_diag.queue_stalls, 1u, __ATOMIC_RELAXED);
        telemetry_thread_enter_wait(USM_WAIT_RSX_QUEUE, 0u, 0u, "rsx_q_async");
        uint64_t qw0 = rsx_read_tb();
        while (g_back_busy) {
            sysCondWait(g_q_idle_cond, 0);
        }
        g_perf_qw_tb_acc += (rsx_read_tb() - qw0);
        telemetry_thread_leave_wait();
    }
    if (g_queues[g_front_idx].used > 0u) {
        g_front_idx ^= 1;
        g_queues[g_front_idx].used = 0u;
        g_back_busy = 1;
        g_has_pending_back = 1;
        __atomic_fetch_add(&g_rsx_diag.queue_flushes, 1u, __ATOMIC_RELAXED);
        sysCondSignal(g_q_work_cond);
    }
    sysMutexUnlock(g_q_mtx);
}

static void flush_queue_sync(void) {
    if (!g_render_started) return;
    (void)q_alloc_cmd(CMD_SYNC, 0u);
    sysMutexLock(g_q_mtx, 0);
    if (g_back_busy) {
        __atomic_fetch_add(&g_rsx_diag.queue_stalls, 1u, __ATOMIC_RELAXED);
    }
    telemetry_thread_enter_wait(USM_WAIT_RSX_QUEUE, 0u, 0u, "rsx_q_sync");
    while (g_back_busy) {
        sysCondWait(g_q_idle_cond, 0);
    }
    int seq = ++g_sync_seq_req;
    if (g_queues[g_front_idx].used > 0u) {
        g_front_idx ^= 1;
        g_queues[g_front_idx].used = 0u;
        g_back_busy = 1;
        g_has_pending_back = 1;
        __atomic_fetch_add(&g_rsx_diag.queue_flushes, 1u, __ATOMIC_RELAXED);
        sysCondSignal(g_q_work_cond);
    }
    while (g_back_busy || g_sync_seq_ack < seq) {
        sysCondWait(g_q_idle_cond, 0);
    }
    telemetry_thread_leave_wait();
    sysMutexUnlock(g_q_mtx);
}

/* -------------------------------------------------------------------------
 * D3D -> GCM Translation Helpers
 * ------------------------------------------------------------------------- */
static uint16_t d3d_blend_to_gcm(uint32_t b) {
    switch (b) {
        case 1u:  return GCM_ZERO;
        case 2u:  return GCM_ONE;
        case 3u:  return GCM_SRC_COLOR;
        case 4u:  return GCM_ONE_MINUS_SRC_COLOR;
        case 5u:  return GCM_SRC_ALPHA;
        case 6u:  return GCM_ONE_MINUS_SRC_ALPHA;
        case 7u:  return GCM_DST_ALPHA;
        case 8u:  return GCM_ONE_MINUS_DST_ALPHA;
        case 9u:  return GCM_DST_COLOR;
        case 10u: return GCM_ONE_MINUS_DST_COLOR;
        case 11u: return GCM_SRC_ALPHA_SATURATE;
        case 14u: return GCM_CONSTANT_COLOR;
        case 15u: return GCM_ONE_MINUS_CONSTANT_COLOR;
        default:  return GCM_ONE;
    }
}

static uint16_t d3d_blendop_to_gcm(uint32_t op) {
    switch (op) {
        case 2u: return GCM_FUNC_SUBTRACT;
        case 3u: return GCM_FUNC_REVERSE_SUBTRACT;
        case 4u: return GCM_FUNC_MIN;
        case 5u: return GCM_FUNC_MAX;
        case 1u:
        default: return GCM_FUNC_ADD;
    }
}

static uint32_t d3d_cmp_to_gcm(uint32_t cmp) {
    if (cmp >= 1u && cmp <= 8u) {
        return GCM_NEVER + (cmp - 1u);
    }
    return GCM_LEQUAL;
}

static uint32_t d3d_stencilop_to_gcm(uint32_t op) {
    switch (op) {
        case 2u: return GCM_ZERO;
        case 3u: return GCM_REPLACE;
        case 4u: return GCM_INCR;
        case 5u: return GCM_DECR;
        case 6u: return GCM_INVERT;
        case 7u: return GCM_INCR_WRAP;
        case 8u: return GCM_DECR_WRAP;
        case 1u:
        default: return GCM_KEEP;
    }
}

static uint8_t d3d_addr_to_gcm(uint32_t a) {
    switch (a) {
        case 2u: return GCM_TEXTURE_MIRRORED_REPEAT;
        case 3u: return GCM_TEXTURE_CLAMP_TO_EDGE;
        case 4u: return GCM_TEXTURE_BORDER;
        case 5u: return GCM_TEXTURE_MIRROR_ONCE_CLAMP_TO_EDGE;
        case 1u:
        default: return GCM_TEXTURE_REPEAT;
    }
}

static uint8_t d3d_minfilter_to_gcm(uint32_t minf, uint32_t mipf) {
    int is_lin = (minf >= 2u);
    if (mipf == 0u) {
        return is_lin ? GCM_TEXTURE_LINEAR : GCM_TEXTURE_NEAREST;
    }
    if (mipf == 1u) { /* point mip */
        return is_lin ? GCM_TEXTURE_LINEAR_MIPMAP_NEAREST : GCM_TEXTURE_NEAREST_MIPMAP_NEAREST;
    }
    return is_lin ? GCM_TEXTURE_LINEAR_MIPMAP_LINEAR : GCM_TEXTURE_NEAREST_MIPMAP_LINEAR;
}

static uint32_t d3d_prim_to_gcm(uint32_t pt) {
    switch (pt) {
        case 1u: return GCM_TYPE_POINTS;
        case 2u: return GCM_TYPE_LINES;
        case 3u: return GCM_TYPE_LINE_STRIP;
        case 5u: return GCM_TYPE_TRIANGLE_STRIP;
        case 6u: return GCM_TYPE_TRIANGLE_FAN;
        case 4u:
        default: return GCM_TYPE_TRIANGLES;
    }
}

static uint32_t d3d_prim_vertex_count(uint32_t pt, uint32_t pc) {
    uint64_t n;
    switch (pt) {
        case 1u: n = pc; break;
        case 2u: n = (uint64_t)pc * 2ull; break;
        case 3u: n = (uint64_t)pc + 1ull; break;
        case 4u: n = (uint64_t)pc * 3ull; break;
        case 5u:
        case 6u: n = (uint64_t)pc + 2ull; break;
        default: return 0u;
    }
    /* Saturate: callers treat 0xFFFFFFFF as "invalid / too large". */
    return (n >= 0xFFFFFFFFull) ? 0xFFFFFFFFu : (uint32_t)n;
}

static uint32_t d3d_fmt_bpp(uint32_t fmt) {
    switch (fmt) {
        case D3DFMT_A8:
        case D3DFMT_L8:       return 1u;
        case D3DFMT_R5G6B5:
        case D3DFMT_X1R5G5B5:
        case D3DFMT_A1R5G5B5:
        case D3DFMT_A4R4G4B4:
        case D3DFMT_X4R4G4B4:
        case D3DFMT_A8L8:
        case D3DFMT_D16:      return 2u;
        case D3DFMT_R8G8B8:   return 3u;
        default:              return 4u;
    }
}

static uint32_t d3d_level_bytes(uint32_t fmt, uint32_t w, uint32_t h, uint32_t* out_pitch) {
    if (w == 0u) w = 1u;
    if (h == 0u) h = 1u;
    if (fmt == D3DFMT_DXT1) {
        uint32_t bw = (w + 3u) >> 2;
        uint32_t bh = (h + 3u) >> 2;
        if (bw == 0u) bw = 1u;
        if (bh == 0u) bh = 1u;
        if (out_pitch) *out_pitch = bw * 8u;
        return bw * bh * 8u;
    }
    if (fmt == D3DFMT_DXT2 || fmt == D3DFMT_DXT3 || fmt == D3DFMT_DXT4 || fmt == D3DFMT_DXT5) {
        uint32_t bw = (w + 3u) >> 2;
        uint32_t bh = (h + 3u) >> 2;
        if (bw == 0u) bw = 1u;
        if (bh == 0u) bh = 1u;
        if (out_pitch) *out_pitch = bw * 16u;
        return bw * bh * 16u;
    }
    uint32_t pitch = w * d3d_fmt_bpp(fmt);
    if (out_pitch) *out_pitch = pitch;
    return pitch * h;
}

static inline int is_pow2(uint32_t v) {
    return v != 0u && (v & (v - 1u)) == 0u;
}

/* -------------------------------------------------------------------------
 * Texture Format Conversion & Morton Swizzle (runs on Render Thread)
 * ------------------------------------------------------------------------- */
static uint32_t rsx_remap_rgba_default(void) {
    return (GCM_TEXTURE_REMAP_TYPE_REMAP << GCM_TEXTURE_REMAP_TYPE_A_SHIFT) |
           (GCM_TEXTURE_REMAP_TYPE_REMAP << GCM_TEXTURE_REMAP_TYPE_R_SHIFT) |
           (GCM_TEXTURE_REMAP_TYPE_REMAP << GCM_TEXTURE_REMAP_TYPE_G_SHIFT) |
           (GCM_TEXTURE_REMAP_TYPE_REMAP << GCM_TEXTURE_REMAP_TYPE_B_SHIFT) |
           (GCM_TEXTURE_REMAP_COLOR_A    << GCM_TEXTURE_REMAP_COLOR_A_SHIFT) |
           (GCM_TEXTURE_REMAP_COLOR_R    << GCM_TEXTURE_REMAP_COLOR_R_SHIFT) |
           (GCM_TEXTURE_REMAP_COLOR_G    << GCM_TEXTURE_REMAP_COLOR_G_SHIFT) |
           (GCM_TEXTURE_REMAP_COLOR_B    << GCM_TEXTURE_REMAP_COLOR_B_SHIFT);
}

static uint32_t rsx_remap_xrgb(void) {
    return (GCM_TEXTURE_REMAP_TYPE_ONE   << GCM_TEXTURE_REMAP_TYPE_A_SHIFT) |
           (GCM_TEXTURE_REMAP_TYPE_REMAP << GCM_TEXTURE_REMAP_TYPE_R_SHIFT) |
           (GCM_TEXTURE_REMAP_TYPE_REMAP << GCM_TEXTURE_REMAP_TYPE_G_SHIFT) |
           (GCM_TEXTURE_REMAP_TYPE_REMAP << GCM_TEXTURE_REMAP_TYPE_B_SHIFT) |
           (GCM_TEXTURE_REMAP_COLOR_A    << GCM_TEXTURE_REMAP_COLOR_A_SHIFT) |
           (GCM_TEXTURE_REMAP_COLOR_R    << GCM_TEXTURE_REMAP_COLOR_R_SHIFT) |
           (GCM_TEXTURE_REMAP_COLOR_G    << GCM_TEXTURE_REMAP_COLOR_G_SHIFT) |
           (GCM_TEXTURE_REMAP_COLOR_B    << GCM_TEXTURE_REMAP_COLOR_B_SHIFT);
}

static uint32_t rsx_remap_abgr(int force_opaque) {
    uint32_t at = force_opaque ? GCM_TEXTURE_REMAP_TYPE_ONE : GCM_TEXTURE_REMAP_TYPE_REMAP;
    return (at                           << GCM_TEXTURE_REMAP_TYPE_A_SHIFT) |
           (GCM_TEXTURE_REMAP_TYPE_REMAP << GCM_TEXTURE_REMAP_TYPE_R_SHIFT) |
           (GCM_TEXTURE_REMAP_TYPE_REMAP << GCM_TEXTURE_REMAP_TYPE_G_SHIFT) |
           (GCM_TEXTURE_REMAP_TYPE_REMAP << GCM_TEXTURE_REMAP_TYPE_B_SHIFT) |
           (GCM_TEXTURE_REMAP_COLOR_A    << GCM_TEXTURE_REMAP_COLOR_A_SHIFT) |
           (GCM_TEXTURE_REMAP_COLOR_B    << GCM_TEXTURE_REMAP_COLOR_R_SHIFT) |
           (GCM_TEXTURE_REMAP_COLOR_G    << GCM_TEXTURE_REMAP_COLOR_G_SHIFT) |
           (GCM_TEXTURE_REMAP_COLOR_R    << GCM_TEXTURE_REMAP_COLOR_B_SHIFT);
}

static uint32_t g_morton_dil[2048];
static int      g_morton_lut_inited = 0;

static void morton_lut_init(void) {
    if (g_morton_lut_inited) return;
    for (uint32_t v = 0u; v < 2048u; v++) {
        uint32_t r = 0u;
        uint32_t t = v;
        for (uint32_t b = 0u; b < 11u; b++) {
            r |= ((t & 1u) << (b * 2u));
            t >>= 1;
        }
        g_morton_dil[v] = r;
    }
    g_morton_lut_inited = 1;
}

static uint32_t morton_2d_index(uint32_t x, uint32_t y, uint32_t log2w, uint32_t log2h) {
    uint32_t offset = 0u;
    uint32_t shift_count = 0u;
    uint32_t lx = log2w;
    uint32_t ly = log2h;
    while (lx > 0u || ly > 0u) {
        if (lx > 0u) {
            offset |= (x & 1u) << shift_count;
            x >>= 1;
            shift_count++;
            lx--;
        }
        if (ly > 0u) {
            offset |= (y & 1u) << shift_count;
            y >>= 1;
            shift_count++;
            ly--;
        }
    }
    return offset;
}

static uint32_t u32_log2(uint32_t v) {
    uint32_t r = 0u;
    while ((1u << r) < v && r < 16u) r++;
    return r;
}

static uint32_t calc_swizzled_level_size(uint32_t gcm_fmt, uint32_t w, uint32_t h) {
    if (gcm_fmt == GCM_TEXTURE_FORMAT_DXT1) {
        uint32_t bw = (w + 3u) >> 2;
        uint32_t bh = (h + 3u) >> 2;
        return (bw ? bw : 1u) * (bh ? bh : 1u) * 8u;
    }
    if (gcm_fmt == GCM_TEXTURE_FORMAT_DXT23 || gcm_fmt == GCM_TEXTURE_FORMAT_DXT45) {
        uint32_t bw = (w + 3u) >> 2;
        uint32_t bh = (h + 3u) >> 2;
        return (bw ? bw : 1u) * (bh ? bh : 1u) * 16u;
    }
    uint32_t bpp = 4u;
    if (gcm_fmt == GCM_TEXTURE_FORMAT_B8) bpp = 1u;
    else if (gcm_fmt == GCM_TEXTURE_FORMAT_R5G6B5 ||
             gcm_fmt == GCM_TEXTURE_FORMAT_A1R5G5B5 ||
             gcm_fmt == GCM_TEXTURE_FORMAT_A4R4G4B4 ||
             gcm_fmt == GCM_TEXTURE_FORMAT_G8B8) bpp = 2u;
    return w * h * bpp;
}

static void decode_dxt_npot_to_argb(uint32_t fmt, uint32_t w, uint32_t h,
                                    const uint8_t* src, uint32_t src_bytes, uint32_t* dst_be) {
    uint32_t bw = (w + 3u) >> 2;
    uint32_t bh = (h + 3u) >> 2;
    uint32_t blk_bytes = (fmt == D3DFMT_DXT1) ? 8u : 16u;
    for (uint32_t by = 0u; by < bh; by++) {
        for (uint32_t bx = 0u; bx < bw; bx++) {
            if ((by * bw + bx + 1u) * blk_bytes > src_bytes) break;
            const uint8_t* b = src + (by * bw + bx) * blk_bytes;
            const uint8_t* cb = (fmt == D3DFMT_DXT1) ? b : (b + 8);
            uint16_t c0 = read_le_u16_bytes(cb);
            uint16_t c1 = read_le_u16_bytes(cb + 2);
            uint32_t idx = read_le_u32_bytes(cb + 4);

            uint8_t r[4], g[4], bl[4], a[4];
            r[0]  = (uint8_t)(((c0 >> 11) & 31u) * 255u / 31u);
            g[0]  = (uint8_t)(((c0 >> 5)  & 63u) * 255u / 63u);
            bl[0] = (uint8_t)(( c0        & 31u) * 255u / 31u);
            r[1]  = (uint8_t)(((c1 >> 11) & 31u) * 255u / 31u);
            g[1]  = (uint8_t)(((c1 >> 5)  & 63u) * 255u / 63u);
            bl[1] = (uint8_t)(( c1        & 31u) * 255u / 31u);
            a[0] = a[1] = a[2] = a[3] = 255u;

            if (fmt == D3DFMT_DXT1 && c0 <= c1) {
                r[2] = (uint8_t)((r[0] + r[1]) >> 1);
                g[2] = (uint8_t)((g[0] + g[1]) >> 1);
                bl[2]= (uint8_t)((bl[0]+ bl[1])>> 1);
                r[3] = g[3] = bl[3] = a[3] = 0u;
            } else {
                r[2] = (uint8_t)((2u * r[0]  + r[1])  / 3u);
                g[2] = (uint8_t)((2u * g[0]  + g[1])  / 3u);
                bl[2]= (uint8_t)((2u * bl[0] + bl[1]) / 3u);
                r[3] = (uint8_t)((r[0]  + 2u * r[1])  / 3u);
                g[3] = (uint8_t)((g[0]  + 2u * g[1])  / 3u);
                bl[3]= (uint8_t)((bl[0] + 2u * bl[1]) / 3u);
            }

            uint8_t a5[8];
            uint64_t a5_bits = 0ull;
            if (fmt == D3DFMT_DXT4 || fmt == D3DFMT_DXT5) {
                a5[0] = b[0]; a5[1] = b[1];
                if (a5[0] > a5[1]) {
                    for (int k = 0; k < 6; k++)
                        a5[2 + k] = (uint8_t)(((6 - k) * a5[0] + (1 + k) * a5[1]) / 7);
                } else {
                    for (int k = 0; k < 4; k++)
                        a5[2 + k] = (uint8_t)(((4 - k) * a5[0] + (1 + k) * a5[1]) / 5);
                    a5[6] = 0u; a5[7] = 255u;
                }
                for (int k = 0; k < 6; k++)
                    a5_bits |= ((uint64_t)b[2 + k]) << (8 * k);
            }

            for (uint32_t py = 0u; py < 4u; py++) {
                uint32_t y = by * 4u + py;
                if (y >= h) continue;
                for (uint32_t px = 0u; px < 4u; px++) {
                    uint32_t x = bx * 4u + px;
                    if (x >= w) continue;
                    uint32_t pidx = py * 4u + px;
                    uint32_t ci = (idx >> (pidx * 2u)) & 3u;
                    uint8_t pa = a[ci];
                    if (fmt == D3DFMT_DXT2 || fmt == D3DFMT_DXT3) {
                        uint8_t ab = b[pidx >> 1];
                        uint8_t nib = (pidx & 1u) ? (ab >> 4) : (ab & 0x0Fu);
                        pa = (uint8_t)(nib * 17u);
                    } else if (fmt == D3DFMT_DXT4 || fmt == D3DFMT_DXT5) {
                        uint32_t ai = (uint32_t)((a5_bits >> (pidx * 3u)) & 7u);
                        pa = a5[ai];
                    }
                    uint32_t argb_be = ((uint32_t)pa << 24) |
                                       ((uint32_t)r[ci] << 16) |
                                       ((uint32_t)g[ci] << 8) |
                                       (uint32_t)bl[ci];
                    dst_be[y * w + x] = argb_be;
                }
            }
        }
    }
}

static void decode_dxt1_to_a1r5g5b5(uint32_t w, uint32_t h,
                                    const uint8_t* src, uint32_t src_bytes, uint16_t* dst_be) {
    uint32_t bw = (w + 3u) >> 2;
    uint32_t bh = (h + 3u) >> 2;
    for (uint32_t by = 0u; by < bh; by++) {
        for (uint32_t bx = 0u; bx < bw; bx++) {
            if ((by * bw + bx + 1u) * 8u > src_bytes) break;
            const uint8_t* b = src + (by * bw + bx) * 8u;
            uint16_t c0 = read_le_u16_bytes(b);
            uint16_t c1 = read_le_u16_bytes(b + 2);
            uint32_t idx = read_le_u32_bytes(b + 4);

            uint8_t r[4], g[4], bl[4], a[4];
            r[0]  = (uint8_t)(((c0 >> 11) & 31u) * 255u / 31u);
            g[0]  = (uint8_t)(((c0 >> 5)  & 63u) * 255u / 63u);
            bl[0] = (uint8_t)(( c0        & 31u) * 255u / 31u);
            r[1]  = (uint8_t)(((c1 >> 11) & 31u) * 255u / 31u);
            g[1]  = (uint8_t)(((c1 >> 5)  & 63u) * 255u / 63u);
            bl[1] = (uint8_t)(( c1        & 31u) * 255u / 31u);
            a[0] = a[1] = a[2] = a[3] = 255u;

            if (c0 <= c1) {
                r[2] = (uint8_t)((r[0] + r[1]) >> 1);
                g[2] = (uint8_t)((g[0] + g[1]) >> 1);
                bl[2]= (uint8_t)((bl[0]+ bl[1])>> 1);
                r[3] = g[3] = bl[3] = a[3] = 0u;
            } else {
                r[2] = (uint8_t)((2u * r[0]  + r[1])  / 3u);
                g[2] = (uint8_t)((2u * g[0]  + g[1])  / 3u);
                bl[2]= (uint8_t)((2u * bl[0] + bl[1]) / 3u);
                r[3] = (uint8_t)((r[0]  + 2u * r[1])  / 3u);
                g[3] = (uint8_t)((g[0]  + 2u * g[1])  / 3u);
                bl[3]= (uint8_t)((bl[0] + 2u * bl[1]) / 3u);
            }

            for (uint32_t py = 0u; py < 4u; py++) {
                uint32_t y = by * 4u + py;
                if (y >= h) continue;
                for (uint32_t px = 0u; px < 4u; px++) {
                    uint32_t x = bx * 4u + px;
                    if (x >= w) continue;
                    uint32_t pidx = py * 4u + px;
                    uint32_t ci = (idx >> (pidx * 2u)) & 3u;
                    dst_be[y * w + x] = (uint16_t)(((uint16_t)(a[ci] >= 128u ? 1u : 0u) << 15) |
                                                   ((uint16_t)(r[ci] >> 3) << 10) |
                                                   ((uint16_t)(g[ci] >> 3) << 5) |
                                                   (uint16_t)(bl[ci] >> 3));
                }
            }
        }
    }
}

/* -------------------------------------------------------------------------
 * Render Thread RSX Initialization, Pools & LRU Texture Eviction
 * ------------------------------------------------------------------------- */
static inline void rsx_gpu_wait_idle_fence(void) {
    if (!g_ctx || !g_geo_label_ptr) return;
    rsxSetWriteBackendLabel(g_ctx, (u8)RSX_GEO_LABEL_ID, ++g_geo_fence_seq);
    rsxFlushBuffer(g_ctx);
    uint64_t t0 = rsx_read_tb();
    while (*g_geo_label_ptr < g_geo_fence_seq) {
        if (rsx_read_tb() - t0 >= 2000ull * 79800ull) {
            rc_log("[D3D9-RSX] WARN GPU idle fence timeout (label %u < %u)\n",
                   (unsigned)*g_geo_label_ptr, (unsigned)g_geo_fence_seq);
            break;
        }
        usleep(50);
    }
    __sync_synchronize();
}

static void rsx_retire_drain(int force_all);

static void rsx_retire_queue_add(void* ptr, uint32_t bytes, uint32_t kind) {
    if (!ptr) return;
    if (g_retire_cnt >= MAX_RETIRE_SLOTS) {
        /* Try non-blocking drain first */
        rsx_retire_drain(0);
    }
    if (g_retire_cnt >= MAX_RETIRE_SLOTS) {
        /* Still full: wait on the oldest entry's retire label, then drain */
        if (g_ctx && g_retire_label_ptr) {
            uint32_t wait_seq = g_retire[0].fence_seq;
            if (wait_seq > g_retire_fence_seq) {
                rsx_gpu_wait_idle_fence();
                /* The retire label for this frame is only written at the next
                 * Present; GPU-idle proves all previously queued work is done,
                 * so free the queued entries now instead of stalling again on
                 * every further retirement. */
                rsx_retire_drain(1);
            } else {
                rsxFlushBuffer(g_ctx);
                uint64_t t0 = rsx_read_tb();
                while (*g_retire_label_ptr < wait_seq) {
                    if (rsx_read_tb() - t0 >= 2000ull * 79800ull) {
                        rc_log("[D3D9-RSX] WARN retire label timeout (%u < %u)\n",
                               (unsigned)*g_retire_label_ptr, wait_seq);
                        break;
                    }
                    usleep(50);
                }
                __sync_synchronize();
                rsx_retire_drain(0);
            }
        }
    }
    if (g_retire_cnt < MAX_RETIRE_SLOTS) {
        g_retire[g_retire_cnt].ptr       = ptr;
        g_retire[g_retire_cnt].bytes     = bytes;
        g_retire[g_retire_cnt].kind      = kind;
        g_retire[g_retire_cnt].fence_seq = g_retire_fence_seq + 1u;
        g_retire_cnt++;
    } else {
        /* Last-resort fallback: never free VRAM that the RSX may still be reading. */
        rsx_gpu_wait_idle_fence();
        rsxFlushBuffer(g_ctx);
        rsxFree(ptr);
        if (kind == 1u && g_vram_geo_total >= bytes) g_vram_geo_total -= bytes;
        if (kind == 2u && g_vram_tex_total >= bytes) g_vram_tex_total -= bytes;
    }
}

static void rsx_retire_drain(int force_all) {
    if (g_retire_cnt == 0u) return;
    if (force_all) {
        rsx_gpu_wait_idle_fence();
    }
    uint32_t completed = g_retire_label_ptr ? *g_retire_label_ptr : 0u;
    uint32_t dst = 0u;
    for (uint32_t i = 0u; i < g_retire_cnt; i++) {
        if (force_all || completed >= g_retire[i].fence_seq) {
            rsxFree(g_retire[i].ptr);
            if (g_retire[i].kind == 1u && g_vram_geo_total >= g_retire[i].bytes)
                g_vram_geo_total -= g_retire[i].bytes;
            if (g_retire[i].kind == 2u && g_vram_tex_total >= g_retire[i].bytes)
                g_vram_tex_total -= g_retire[i].bytes;
        } else {
            g_retire[dst++] = g_retire[i];
        }
    }
    g_retire_cnt = dst;
}

/* RSX-R4: evicted textures have no host copy, so eviction is irreversible
 * (the next sample falls back to the white 1x1 texture). Never evict merely
 * to satisfy the 150 MB soft budget; evict only when the 208 MB hard VRAM
 * budget would be exceeded, or (desperate=1) after an rsxMemalign failure. */
static void rsx_evict_lru_textures(uint32_t need_bytes, int desperate) {
    int guard = desperate ? 1 : 64;
    while (guard-- > 0) {
        uint64_t hard_need = (uint64_t)g_vram_rt_total + (uint64_t)g_vram_geo_total +
                             (uint64_t)g_vram_tex_total + (uint64_t)need_bytes;
        if (!desperate && hard_need <= (uint64_t)RSX_VRAM_HARD_BUDGET) break;
        RsxTex* oldest = NULL;
        for (uint32_t i = 0u; i < MAX_TEX_SLOT; i++) {
            RsxTex* t = g_rsx_texs[i];
            if (!t || !t->vram_ptr || t->is_rt) continue;
            /* Never evict textures used in the current or previous frame unless desperate */
            if (t->last_used_frame + 1u >= g_rt_frame_idx) continue;
            if (!oldest || t->last_used_frame < oldest->last_used_frame) {
                oldest = t;
            }
        }
        if (!oldest) break;
        uint32_t freed = oldest->vram_bytes;
        rsx_gpu_wait_idle_fence();
        rsxFree(oldest->vram_ptr);
        oldest->vram_ptr   = NULL;
        oldest->vram_off   = 0u;
        oldest->vram_bytes = 0u;
        if (g_vram_tex_total >= freed) g_vram_tex_total -= freed;
        for (uint32_t s = 0u; s < MAX_SAMPLERS; s++) {
            if (g_rsx_cache.samp_tex_id[s] == oldest->id) g_rsx_cache.samp_valid[s] = 0;
        }
        __atomic_fetch_add(&g_rsx_diag.tex_evictions, 1u, __ATOMIC_RELAXED);
        rc_log("[D3D9-RSX] WARN evicted LRU tex %u (%u KB, no restore copy)\n",
               oldest->id, freed >> 10);
        if (desperate) break;
    }
}

static void rsx_bind_shaders_and_init_constants(void) {
    g_vp      = (const rsxVertexProgram*)usm_vshader_vpo;
    g_vp_skin = (const rsxVertexProgram*)usm_vp_skin_vpo;
    g_fp      = (const rsxFragmentProgram*)usm_fshader_fpo;

    rsxVertexProgramGetUCode(g_vp, &g_vp_ucode, &g_vp_size);
    rsxVertexProgramGetUCode(g_vp_skin, &g_vp_skin_ucode, &g_vp_skin_size);
    rsxFragmentProgramGetUCode(g_fp, &g_fp_ucode, &g_fp_size);

    static const char* const k_attr_names[10] = {
        "i.pos", "i.blendweight", "i.normal", "i.col0", "i.col1",
        "i.blendidx", "i.tc0", "i.tc1", "i.tc2", "i.tc3"
    };
    for (int i = 0; i < 10; i++) {
        rsxProgramAttrib* a = rsxVertexProgramGetAttrib(g_vp, k_attr_names[i]);
        g_vp_attr_idx[i] = a ? (s32)a->index : (s32)i;
    }

    rsxProgramConst* c_vc0  = rsxVertexProgramGetConst(g_vp, "vc[0]");
    rsxProgramConst* c_mvp0 = rsxVertexProgramGetConst(g_vp, "u_mvp[0]");
    g_vc_base_reg  = c_vc0  ? ((s32)g_vp->const_start + (s32)c_vc0->index)  : -1;
    g_mvp_base_reg = c_mvp0 ? ((s32)g_vp->const_start + (s32)c_mvp0->index) : -1;

    g_vp_c_fix       = rsxVertexProgramGetConst(g_vp, "u_fix");
    g_vp_c_mat       = rsxVertexProgramGetConst(g_vp, "u_mat");
    g_vp_c_mode      = rsxVertexProgramGetConst(g_vp, "u_mode");
    g_vp_c_skin      = rsxVertexProgramGetConst(g_vp, "u_skin");
    g_vp_c_light_dir = rsxVertexProgramGetConst(g_vp, "u_light_dir");

    g_vp_c_ps_ctrl   = rsxVertexProgramGetConst(g_vp, "u_ps_ctrl");
    g_vp_c_tex_mask  = rsxVertexProgramGetConst(g_vp, "u_tex_mask");
    g_vp_c_stage0    = rsxVertexProgramGetConst(g_vp, "u_stage0");
    g_vp_c_stage1    = rsxVertexProgramGetConst(g_vp, "u_stage1");
    g_vp_c_tf        = rsxVertexProgramGetConst(g_vp, "u_tf");
    g_vp_c_pc0       = rsxVertexProgramGetConst(g_vp, "u_pc0");
    g_vp_c_fog       = rsxVertexProgramGetConst(g_vp, "u_fog");
    g_vp_c_fogc      = rsxVertexProgramGetConst(g_vp, "u_fogc");
    g_vp_c_amb       = rsxVertexProgramGetConst(g_vp, "u_amb");
    g_vp_c_pos_scale = rsxVertexProgramGetConst(g_vp, "u_pos_scale");
    g_vp_c_uv0_xform = rsxVertexProgramGetConst(g_vp, "u_uv0_xform");
    g_vp_c_tc1_u     = rsxVertexProgramGetConst(g_vp, "u_tc1_u");
    g_vp_c_tc1_v     = rsxVertexProgramGetConst(g_vp, "u_tc1_v");
    g_vp_c_tc2_u     = rsxVertexProgramGetConst(g_vp, "u_tc2_u");
    g_vp_c_tc2_v     = rsxVertexProgramGetConst(g_vp, "u_tc2_v");
    g_vp_c_l0        = rsxVertexProgramGetConst(g_vp, "u_l0");
    g_vp_c_l1        = rsxVertexProgramGetConst(g_vp, "u_l1");
    g_vp_c_l2        = rsxVertexProgramGetConst(g_vp, "u_l2");
    g_vp_c_l3        = rsxVertexProgramGetConst(g_vp, "u_l3");
    g_vp_c_lc0       = rsxVertexProgramGetConst(g_vp, "u_lc0");
    g_vp_c_lc1       = rsxVertexProgramGetConst(g_vp, "u_lc1");
    g_vp_c_lc2       = rsxVertexProgramGetConst(g_vp, "u_lc2");

    static const char* const k_samp_names[4] = { "s0", "s1", "s2", "s3" };
    for (int i = 0; i < 4; i++) {
        rsxProgramConst* sc = rsxFragmentProgramGetConst(g_fp, k_samp_names[i]);
        g_fp_sampler_idx[i] = sc ? (uint8_t)sc->index : (uint8_t)i;
    }

    const rsxFragmentProgram* const k_fp_bins[FP_VARIANT_COUNT] = {
        (const rsxFragmentProgram*)usm_fp_s0_fpo,
        (const rsxFragmentProgram*)usm_fp_s1_fpo,
        (const rsxFragmentProgram*)usm_fp_s2_fpo,
        (const rsxFragmentProgram*)usm_fp_water_fpo,
        (const rsxFragmentProgram*)usm_fp_ps1_fpo,
        (const rsxFragmentProgram*)usm_fshader_fpo,
        (const rsxFragmentProgram*)usm_fp_post_fpo
    };
    for (int v = 0; v < FP_VARIANT_COUNT; v++) {
        g_fp_prog[v] = k_fp_bins[v];
        void* ucode = NULL;
        uint32_t usz = 0u;
        rsxFragmentProgramGetUCode(g_fp_prog[v], &ucode, &usz);
        g_fp_sizes[v] = usz;
        uint32_t fp_bytes = ALIGN_UP(usz, 64u);
        uint8_t* ptr = (uint8_t*)rsxMemalign(64u, fp_bytes);
        if (!ptr) {
            rc_log("[D3D9-RSX] FATAL: rsxMemalign(%u) for static FP[%d] failed\n", fp_bytes, v);
            return;
        }
        memcpy(ptr, ucode, usz);
        rsx_dcache_flush_range(ptr, usz);
        g_fp_vram_ptr[v] = ptr;
        rsxAddressToOffset(ptr, &g_fp_vram_off[v]);
        g_vram_geo_total += fp_bytes;
    }
    g_fp_static_ptr = g_fp_vram_ptr[FP_VARIANT_FULL];
    g_fp_static_off = g_fp_vram_off[FP_VARIANT_FULL];

    rsxLoadVertexProgram(g_ctx, g_vp, g_vp_ucode);
    g_rsx_cache.active_vp = 0;
    rsxLoadFragmentProgramLocation(g_ctx, g_fp_prog[FP_VARIANT_FULL], g_fp_vram_off[FP_VARIANT_FULL], GCM_LOCATION_RSX);
    g_rsx_cache.active_fp_id_plus1 = FP_VARIANT_FULL + 1;

    const rsxProgramConst* const k_vp_fp_consts[8] = {
        g_vp_c_ps_ctrl, g_vp_c_tex_mask, g_vp_c_stage0, g_vp_c_stage1,
        g_vp_c_tf, g_vp_c_pc0, g_vp_c_fog, g_vp_c_fogc
    };
    int vp_fp_ok = 0;
    for (int i = 0; i < 8; i++) {
        if (k_vp_fp_consts[i]) vp_fp_ok++;
    }
    rc_log("[D3D9-RSX] Shaders loaded: VP=%u B (%u regs, vc=%d mvp=%d, vp_fp_ok=%d/8), vp_skin=%uB(%ur), FP s0=%u B s1=%u B s2=%u B water=%u B ps1=%u B full=%u B post=%u B\n",
           g_vp_size, g_vp->num_regs, g_vc_base_reg, g_mvp_base_reg, vp_fp_ok,
           g_vp_skin_size, g_vp_skin ? g_vp_skin->num_regs : 0u,
           g_fp_sizes[FP_VARIANT_S0], g_fp_sizes[FP_VARIANT_S1],
           g_fp_sizes[FP_VARIANT_S2], g_fp_sizes[FP_VARIANT_WATER],
            g_fp_sizes[FP_VARIANT_PS1], g_fp_sizes[FP_VARIANT_FULL],
            g_fp_sizes[FP_VARIANT_POST]);
}

static inline void rsx_ensure_vp(int want_skin) {
    if (want_skin && g_vp_skin && g_vp_skin_ucode) {
        if (g_rsx_cache.active_vp != 1) {
            rsxLoadVertexProgram(g_ctx, g_vp_skin, g_vp_skin_ucode);
            g_rsx_cache.active_vp     = 1;
            g_rsx_cache.vp_const_mask = 0u;
            g_rsx_cache.vp_mvp_valid  = 0;
            g_last_fp_valid           = 0;
        }
    } else {
        if (g_rsx_cache.active_vp != 0) {
            rsxLoadVertexProgram(g_ctx, g_vp, g_vp_ucode);
            g_rsx_cache.active_vp     = 0;
            g_rsx_cache.vp_const_mask = 0u;
            g_rsx_cache.vp_mvp_valid  = 0;
            g_rsx_cache.skin_vc_valid = 0;
            g_last_fp_valid           = 0;
        }
    }
}

static inline void rsx_select_and_bind_fp(int variant_id) {
    if (variant_id < 0 || variant_id >= FP_VARIANT_COUNT) variant_id = FP_VARIANT_FULL;
    if (g_rsx_cache.active_fp_id_plus1 != variant_id + 1) {
        rsxLoadFragmentProgramLocation(g_ctx, g_fp_prog[variant_id], g_fp_vram_off[variant_id], GCM_LOCATION_RSX);
        g_rsx_cache.active_fp_id_plus1 = variant_id + 1;
        /* Keep NV47 VP->FP interpolator output mask explicitly synced on every FP transition */
        const rsxVertexProgram* cur_vp = (g_rsx_cache.active_vp == 1 && g_vp_skin) ? g_vp_skin : g_vp;
        if (cur_vp) {
            u32 mask = cur_vp->output_mask;
            rsxSetVertexAttribOutputMask(g_ctx, mask);
            g_rsx_cache.last_vp_out_mask  = mask;
            g_rsx_cache.vp_out_mask_valid = 1;
        }
    }
}

static void rsx_set_viewport_helper(uint32_t x, uint32_t y, uint32_t w, uint32_t h,
                                    float minz, float maxz) {
    if (w == 0u) w = 1u;
    if (h == 0u) h = 1u;
    float scale[4]  = { (float)w * 0.5f, -(float)h * 0.5f, (maxz - minz) * 0.5f, 0.0f };
    float offset[4] = { (float)x + (float)w * 0.5f, (float)y + (float)h * 0.5f,
                        (maxz + minz) * 0.5f, 0.0f };
    rsxSetViewport(g_ctx, (u16)x, (u16)y, (u16)w, (u16)h, minz, maxz, scale, offset);
}

static void rsx_apply_zminmax(void) {
    if (!g_ctx) return;
    /* Disable near/far primitive culling and enable Z clamp so primitives
     * crossing clip planes (sky dome, ground) are not dropped on real NV47. */
    rsxSetZMinMaxControl(g_ctx, GCM_FALSE, GCM_TRUE, GCM_FALSE);
    rsxSetDepthBoundsTestEnable(g_ctx, GCM_FALSE);
}

static void rsx_bind_scene_surface(uint32_t w, uint32_t h, int use_msaa_2x) {
    /* Scene color/depth are statically allocated for 1280x720 at 1x.
     * Clamp larger requests and keep MSAA off until a resolve pass exists. */
    (void)use_msaa_2x;
    if (w > 1280u) w = 1280u;
    if (h > 720u) h = 720u;
    int msaa_ok = 0;
    int was_offscreen = g_cur_surface_is_offscreen;
    uint32_t pitch = (g_scene_rt_pitch != 0u && w == g_disp_w && h == g_disp_h)
                   ? g_scene_rt_pitch : ALIGN_UP(w * 4u, 64u);

    gcmSurface sf;
    memset(&sf, 0, sizeof(sf));
    sf.type             = GCM_SURFACE_TYPE_LINEAR;
    sf.antiAlias        = msaa_ok ? GCM_SURFACE_DIAGONAL_CENTERED_2 : GCM_SURFACE_CENTER_1;
    sf.colorFormat      = GCM_SURFACE_A8R8G8B8;
    sf.colorTarget      = GCM_SURFACE_TARGET_0;
    sf.colorLocation[0] = GCM_LOCATION_RSX;
    sf.colorOffset[0]   = g_scene_color_off;
    sf.colorPitch[0]    = pitch;
    for (int i = 1; i < 4; i++) {
        sf.colorLocation[i] = GCM_LOCATION_RSX;
        sf.colorOffset[i]   = 0u;
        sf.colorPitch[i]    = 64u;
    }
    sf.depthFormat      = GCM_SURFACE_ZETA_Z24S8;
    sf.depthLocation    = GCM_LOCATION_RSX;
    sf.depthOffset      = g_scene_depth_off;
    sf.depthPitch       = pitch;
    sf.width            = (u16)w;
    sf.height           = (u16)h;
    sf.x                = 0u;
    sf.y                = 0u;

    if (g_zcull_bound) rsxSetZCullEnable(g_ctx, GCM_FALSE, GCM_FALSE);
    rsxSetSurface(g_ctx, &sf);
    rsx_apply_zminmax();
    rsxSetScissor(g_ctx, 0u, 0u, (u16)w, (u16)h);
    rsx_set_viewport_helper(0u, 0u, w, h, 0.0f, 1.0f);
    if (was_offscreen) rsxInvalidateTextureCache(g_ctx, GCM_INVALIDATE_TEXTURE);
    g_cur_surface_is_offscreen = 0;
    g_rt_surface_bound = 1;
    rsx_draw_cache_invalidate();
}

static int rsx_bind_tex_surface(RsxTex* rt, uint32_t w, uint32_t h) {
    if (!rt || !rt->vram_ptr) return 0;
    if (w == 0u) w = 1u;
    if (h == 0u) h = 1u;
    /* Depth must fit the pool we bind: 1 MiB for <=512x512 offscreen targets,
     * otherwise the 1280x720 scene depth buffer. Refuse a bind that would
     * write past the selected depth allocation. */
    uint32_t depth_pitch = ALIGN_UP(w * 4u, 64u);
    int use_small_depth  = (g_offscreen_depth_ptr && w <= 512u && h <= 512u);
    if (!use_small_depth && (g_tile_bound_mask & (1u << 1)) != 0u && g_scene_rt_pitch != 0u) {
        /* Never bind tiled/Z-compressed g_scene_depth_off with a mismatched pitch. */
        depth_pitch = g_scene_rt_pitch;
    }
    uint64_t depth_need  = (uint64_t)depth_pitch * (uint64_t)h;
    if (!use_small_depth && depth_need > (uint64_t)g_scene_depth_bytes) return 0;
    rt->last_used_frame = g_rt_frame_idx;
    gcmSurface sf;
    memset(&sf, 0, sizeof(sf));
    sf.type             = GCM_SURFACE_TYPE_LINEAR;
    sf.antiAlias        = GCM_SURFACE_CENTER_1;
    sf.colorFormat      = GCM_SURFACE_A8R8G8B8;
    sf.colorTarget      = GCM_SURFACE_TARGET_0;
    sf.colorLocation[0] = GCM_LOCATION_RSX;
    sf.colorOffset[0]   = rt->vram_off;
    sf.colorPitch[0]    = rt->pitch ? rt->pitch : ALIGN_UP(w * 4u, 64u);
    for (int i = 1; i < 4; i++) {
        sf.colorLocation[i] = GCM_LOCATION_RSX;
        sf.colorPitch[i]    = 64u;
    }
    sf.depthFormat      = GCM_SURFACE_ZETA_Z24S8;
    sf.depthLocation    = GCM_LOCATION_RSX;
    sf.depthOffset      = use_small_depth ? g_offscreen_depth_off : g_scene_depth_off;
    sf.depthPitch       = depth_pitch;
    sf.width            = (u16)w;
    sf.height           = (u16)h;
    if (g_zcull_bound) rsxSetZCullEnable(g_ctx, GCM_FALSE, GCM_FALSE);
    rsxSetSurface(g_ctx, &sf);
    rsx_apply_zminmax();
    rsxSetScissor(g_ctx, 0u, 0u, (u16)w, (u16)h);
    rsx_set_viewport_helper(0u, 0u, w, h, 0.0f, 1.0f);
    g_cur_surface_is_offscreen = 1;
    rsx_draw_cache_invalidate();
    return 1;
}

static void rsx_bind_display_surface(uint32_t buf_idx) {
    gcmSurface sf;
    memset(&sf, 0, sizeof(sf));
    sf.type             = GCM_SURFACE_TYPE_LINEAR;
    sf.antiAlias        = GCM_SURFACE_CENTER_1;
    sf.colorFormat      = GCM_SURFACE_A8R8G8B8;
    sf.colorTarget      = GCM_SURFACE_TARGET_0;
    sf.colorLocation[0] = GCM_LOCATION_RSX;
    sf.colorOffset[0]   = g_disp_off[buf_idx];
    sf.colorPitch[0]    = g_disp_pitch[buf_idx];
    for (int i = 1; i < 4; i++) {
        sf.colorLocation[i] = GCM_LOCATION_RSX;
        sf.colorPitch[i]    = 64u;
    }
    sf.depthFormat      = GCM_SURFACE_ZETA_Z24S8;
    sf.depthLocation    = GCM_LOCATION_RSX;
    sf.depthOffset      = g_scene_depth_off;
    sf.depthPitch       = g_disp_pitch[buf_idx];
    sf.width            = (u16)g_disp_w;
    sf.height           = (u16)g_disp_h;
    if (g_zcull_bound) rsxSetZCullEnable(g_ctx, GCM_FALSE, GCM_FALSE);
    rsxSetSurface(g_ctx, &sf);
    rsx_apply_zminmax();
    rsxSetScissor(g_ctx, 0u, 0u, (u16)g_disp_w, (u16)g_disp_h);
    rsx_set_viewport_helper(0u, 0u, g_disp_w, g_disp_h, 0.0f, 1.0f);
}

static void rsx_hw_init(void) {
    videoState vstate;
    memset(&vstate, 0, sizeof(vstate));
    (void)videoGetState(0, 0, &vstate);
    /* M29 720p target: always present at 1280x720 regardless of the XMB output mode.
     * This keeps the display/scene buffers and fill-rate cost bounded on real PS3. */
    g_disp_w = 1280u;
    g_disp_h = 720u;

    g_io_buf = memalign(1u << 20, RSX_IO_SIZE);
    if (!g_io_buf) {
        rc_log("[D3D9-RSX] FATAL: memalign(4MB) for RSX IO failed\n");
        g_ctx = NULL;
        return;
    }
    if (rsxInit(&g_ctx, RSX_FIFO_SIZE, RSX_IO_SIZE, g_io_buf) != 0) {
        rc_log("[D3D9-RSX] FATAL: rsxInit failed\n");
        g_ctx = NULL;
        return;
    }

    g_geo_label_ptr = (volatile uint32_t*)gcmGetLabelAddress((u8)RSX_GEO_LABEL_ID);
    if (g_geo_label_ptr) *g_geo_label_ptr = 0u;
    g_geo_fence_seq = 0u;
    g_retire_label_ptr = (volatile uint32_t*)gcmGetLabelAddress((u8)RSX_RETIRE_LABEL_ID);
    if (g_retire_label_ptr) *g_retire_label_ptr = 0u;
    g_retire_fence_seq = 0u;
    g_seg_label_ptr = (volatile uint32_t*)gcmGetLabelAddress((u8)RSX_SEG_LABEL_ID);
    if (g_seg_label_ptr) *g_seg_label_ptr = 0u;
    g_seg_fence_seq = 0u;
    g_geo_cur_seg = 0u;
    memset(g_geo_seg_fence, 0, sizeof(g_geo_seg_fence));
    /* FP is static in VRAM (no ring label needed) */

    uint32_t req_pitch   = ALIGN_UP(g_disp_w * 4u, 64u);
    uint32_t tiled_pitch = gcmGetTiledPitchSize(req_pitch);
    uint32_t disp_pitch  = (tiled_pitch != 0u) ? tiled_pitch : req_pitch;
    uint32_t rt_h_align  = ALIGN_UP(g_disp_h, (uint32_t)GCM_TILE_LOCAL_ALIGN_HEIGHT);
    uint32_t disp_bytes  = ALIGN_UP(disp_pitch * rt_h_align, (uint32_t)GCM_TILE_ALIGN_SIZE);
    g_scene_rt_pitch     = disp_pitch;

    videoConfiguration vcfg;
    memset(&vcfg, 0, sizeof(vcfg));
    vcfg.resolution = VIDEO_RESOLUTION_720;
    vcfg.format     = VIDEO_BUFFER_FORMAT_XRGB;
    vcfg.pitch      = disp_pitch;
    videoConfigure(0, &vcfg, NULL, 0);
    gcmSetFlipMode(GCM_FLIP_VSYNC);

    /* Allocate Static <= 32 MB RT Pool (triple buffer, 64 KiB aligned for A1.3/Q2 + A3.1 tiles) */
    for (int i = 0; i < (int)RSX_DISP_BUF_COUNT; i++) {
        g_disp_pitch[i] = disp_pitch;
        g_disp_buf[i]   = (uint8_t*)rsxMemalign(GCM_TILE_ALIGN_OFFSET, disp_bytes);
        if (!g_disp_buf[i]) {
            rc_log("[D3D9-RSX] FATAL: rsxMemalign(%u) for display buffer %d failed\n", disp_bytes, i);
            g_ctx = NULL;
            return;
        }
        rsxAddressToOffset(g_disp_buf[i], &g_disp_off[i]);
        memset(g_disp_buf[i], 0, disp_bytes);
        rsx_dcache_flush_range(g_disp_buf[i], disp_bytes);
        gcmSetDisplayBuffer((u8)i, g_disp_off[i], disp_pitch, g_disp_w, g_disp_h);
        g_vram_rt_total += disp_bytes;
    }

    /* Scene Color + Depth sized for the 1280x720 target (64 KiB aligned for Tile + ZCull). */
    g_scene_color_bytes = disp_bytes;
    g_scene_depth_bytes = disp_bytes;
    g_scene_color_ptr   = (uint8_t*)rsxMemalign(GCM_TILE_ALIGN_OFFSET, g_scene_color_bytes);
    if (!g_scene_color_ptr) {
        rc_log("[D3D9-RSX] FATAL: rsxMemalign(%u) for scene color failed\n", g_scene_color_bytes);
        g_ctx = NULL;
        return;
    }
    g_scene_depth_ptr   = (uint8_t*)rsxMemalign(GCM_TILE_ALIGN_OFFSET, g_scene_depth_bytes);
    if (!g_scene_depth_ptr) {
        rc_log("[D3D9-RSX] FATAL: rsxMemalign(%u) for scene depth failed\n", g_scene_depth_bytes);
        g_ctx = NULL;
        return;
    }
    rsxAddressToOffset(g_scene_color_ptr, &g_scene_color_off);
    rsxAddressToOffset(g_scene_depth_ptr, &g_scene_depth_off);
    g_vram_rt_total += g_scene_color_bytes + g_scene_depth_bytes;

    /* Fase A3.1: RSX Tile + ZCull on 1280x720 scene color/depth + display buffers */
    g_tile_bound_mask = 0u;
    g_zcull_bound     = 0;
    if (telemetry_get_tile_zcull() && tiled_pitch != 0u) {
        const uint32_t tile_offs[5]  = { g_scene_color_off, g_scene_depth_off,
                                         g_disp_off[0], g_disp_off[1], g_disp_off[2] };
        const uint8_t  tile_comps[5] = { GCM_COMPMODE_DISABLED, GCM_COMPMODE_Z32_SEPSTENCIL_REGULAR,
                                         GCM_COMPMODE_DISABLED, GCM_COMPMODE_DISABLED, GCM_COMPMODE_DISABLED };
        const uint8_t  tile_banks[5] = { 0u, 1u, 2u, 3u, 0u };
        for (u8 ti = 0u; ti < 5u; ti++) {
            s32 trc = gcmSetTileInfo(ti, GCM_LOCATION_RSX, tile_offs[ti], disp_bytes,
                                     disp_pitch, tile_comps[ti], 0u, tile_banks[ti]);
            if (trc != 0 && ti == 1u) {
                /* Fallback: try Z32_SEPSTENCIL or uncompressed tile on depth */
                trc = gcmSetTileInfo(ti, GCM_LOCATION_RSX, tile_offs[ti], disp_bytes,
                                     disp_pitch, GCM_COMPMODE_Z32_SEPSTENCIL, 0u, tile_banks[ti]);
                if (trc != 0) {
                    trc = gcmSetTileInfo(ti, GCM_LOCATION_RSX, tile_offs[ti], disp_bytes,
                                         disp_pitch, GCM_COMPMODE_DISABLED, 0u, tile_banks[ti]);
                }
            }
            if (trc == 0 && gcmBindTile(ti) == 0) {
                g_tile_bound_mask |= (1u << ti);
            } else {
                rc_log("[D3D9-RSX] WARN tile %u bind failed (trc=%d)\n", (unsigned)ti, trc);
            }
        }
        if ((g_tile_bound_mask & (1u << 1)) != 0u) {
            u32 zw = ALIGN_UP(g_disp_w, (uint32_t)GCM_ZCULL_ALIGN_WIDTH);
            u32 zh = ALIGN_UP(g_disp_h, (uint32_t)GCM_ZCULL_ALIGN_HEIGHT);
            s32 zrc = gcmBindZcull(0u, g_scene_depth_off, zw, zh, 0u,
                                   GCM_ZCULL_Z24S8, GCM_SURFACE_CENTER_1,
                                   GCM_ZCULL_LESS, GCM_ZCULL_MSB,
                                   GCM_SCULL_SFUNC_ALWAYS, 0u, 0u);
            if (zrc == 0) {
                g_zcull_bound = 1;
                rsxSetZCullControl(g_ctx, GCM_ZCULL_LESS, GCM_ZCULL_MSB);
                rsxSetZCullLimit(g_ctx, 0x0100u, 0x0100u);
                rsxSetSCullControl(g_ctx, GCM_SCULL_SFUNC_ALWAYS, 0u, 0u);
                rsxSetZCullStatsEnable(g_ctx, GCM_FALSE);
                rsxSetZCullEnable(g_ctx, GCM_FALSE, GCM_FALSE);
                rsxSetClearZCullSurface(g_ctx, GCM_TRUE, GCM_TRUE);
            } else {
                rc_log("[D3D9-RSX] WARN gcmBindZcull failed (zrc=%d)\n", zrc);
            }
        }
        rc_log("[D3D9-RSX] Tile/ZCull: pitch=%u (req=%u) size=%u tiles=0x%x zcull=%d\n",
               disp_pitch, req_pitch, disp_bytes, g_tile_bound_mask, g_zcull_bound);
    }

    uint32_t off_depth_bytes = 512u * 512u * 4u;
    g_offscreen_depth_ptr = (uint8_t*)rsxMemalign(128u, off_depth_bytes);
    if (g_offscreen_depth_ptr) {
        rsxAddressToOffset(g_offscreen_depth_ptr, &g_offscreen_depth_off);
        g_vram_rt_total += off_depth_bytes;
    }

    uint32_t bloom_pitch = ALIGN_UP(BLOOM_W * 4u, 64u);
    uint32_t bloom_bytes = bloom_pitch * BLOOM_H;
    for (int i = 0; i < 2; i++) {
        g_bloom_ptr[i] = (uint8_t*)rsxMemalign(128u, bloom_bytes);
        if (!g_bloom_ptr[i]) {
            rc_log("[D3D9-RSX] FATAL: rsxMemalign(%u) for bloom buffer %d failed\n", bloom_bytes, i);
            g_ctx = NULL;
            return;
        }
        rsxAddressToOffset(g_bloom_ptr[i], &g_bloom_off[i]);
        g_vram_rt_total += bloom_bytes;
    }

    /* Dynamic Geo Ring (8 MB VRAM) */
    g_geo_ring_ptr = (uint8_t*)rsxMemalign(128u, RSX_GEO_RING_SIZE);
    if (!g_geo_ring_ptr) {
        rc_log("[D3D9-RSX] FATAL: rsxMemalign(%u) for geo ring failed\n", RSX_GEO_RING_SIZE);
        g_ctx = NULL;
        return;
    }
    rsxAddressToOffset(g_geo_ring_ptr, &g_geo_ring_off);
    g_geo_ring_pos = 0u;
    g_vram_geo_total += RSX_GEO_RING_SIZE;

    /* 1x1 White fallback texture */
    g_white_tex_ptr = (uint8_t*)rsxMemalign(64u, 64u);
    if (!g_white_tex_ptr) {
        rc_log("[D3D9-RSX] FATAL: rsxMemalign(64) for white texture failed\n");
        g_ctx = NULL;
        return;
    }
    g_white_tex_ptr[0] = 0xFFu; g_white_tex_ptr[1] = 0xFFu;
    g_white_tex_ptr[2] = 0xFFu; g_white_tex_ptr[3] = 0xFFu;
    rsxAddressToOffset(g_white_tex_ptr, &g_white_tex_off);
    rsx_dcache_flush_range(g_white_tex_ptr, 4u);
    g_vram_tex_total += 64u;

    rsx_bind_shaders_and_init_constants();
    if (!g_fp_static_ptr) {
        rc_log("[D3D9-RSX] FATAL: static FP VRAM allocation failed\n");
        g_ctx = NULL;
        return;
    }

    /* Initial resolution target: scene buffers are fixed at 1280x720 (hard gate). */
    g_int_w = 1280u; g_int_h = 720u; g_dyn_tier = 0;

    rsxLoadVertexProgram(g_ctx, g_vp, g_vp_ucode);
    rsx_bind_scene_surface(g_int_w, g_int_h, g_cfg_msaa);
    gcmResetFlipStatus();
    g_flip_pending = 0;

    rc_log("[D3D9-RSX] RSX Ready: disp=%ux%u, rt_pool=%u KB (<= 32 MB), geo_ring=%u MB, io=%u MB\n",
           g_disp_w, g_disp_h, g_vram_rt_total >> 10, RSX_GEO_RING_SIZE >> 20, RSX_IO_SIZE >> 20);
    telemetry_set_phase(USM_PHASE_RSX_INIT, "RSX initialized");
}

static uint32_t geo_ring_alloc(uint32_t bytes, uint8_t** out_ptr) {
    if (!g_geo_ring_ptr || bytes == 0u) {
        if (out_ptr) *out_ptr = NULL;
        return 0u;
    }
    uint32_t need = ALIGN_UP(bytes, 64u);
    if (need > RSX_GEO_SEG_SIZE) {
        rc_log("[D3D9-RSX] ERROR: geo_ring_alloc(%u -> %u) exceeds RSX_GEO_SEG_SIZE (%u)\n",
               bytes, need, RSX_GEO_SEG_SIZE);
        if (out_ptr) *out_ptr = NULL;
        return 0u;
    }
    uint32_t seg_end = (g_geo_cur_seg + 1u) * RSX_GEO_SEG_SIZE;
    if (g_geo_ring_pos + need > seg_end) {
        /* A1.3: close current 8 MiB sub-segment with label 252u */
        if (g_ctx && g_seg_label_ptr) {
            rsxSetWriteBackendLabel(g_ctx, (u8)RSX_SEG_LABEL_ID, ++g_seg_fence_seq);
            g_geo_seg_fence[g_geo_cur_seg] = g_seg_fence_seq;
        }
        uint32_t next_seg = (g_geo_cur_seg + 1u) % RSX_GEO_SEG_COUNT;
        if (next_seg == 0u) {
            g_geo_ring_wrapped_since_inval = 1;
            __atomic_fetch_add(&g_rsx_diag.geo_ring_wraps, 1u, __ATOMIC_RELAXED);
        }
        if (g_ctx && g_seg_label_ptr && g_geo_seg_fence[next_seg] != 0u &&
            *g_seg_label_ptr < g_geo_seg_fence[next_seg]) {
            rsxFlushBuffer(g_ctx);
            uint64_t seg_t0 = rsx_read_tb();
            while (*g_seg_label_ptr < g_geo_seg_fence[next_seg]) {
                if (rsx_read_tb() - seg_t0 >= 2000ull * 79800ull) {
                    rc_log("[D3D9-RSX] WARN geo segment %u fence timeout; dropping draw\n", (unsigned)next_seg);
                    if (out_ptr) *out_ptr = NULL;
                    return 0u;
                }
                usleep(50);
            }
            __sync_synchronize();
        }
        g_geo_cur_seg  = next_seg;
        g_geo_ring_pos = next_seg * RSX_GEO_SEG_SIZE;
    }
    uint32_t off = g_geo_ring_off + g_geo_ring_pos;
    if (out_ptr) *out_ptr = g_geo_ring_ptr + g_geo_ring_pos;
    g_geo_ring_pos += need;
    return off;
}

static void rsx_upload_fp_constants(const float vals[11][4]) {
    float packed[8][4];
    float pass = vals[0][0];
    /* 0: u_ps_ctrl = (pass, specular_en, use_tf_tint, cel_en) */
    packed[0][0] = pass;
    packed[0][1] = vals[0][1];
    packed[0][2] = vals[0][2];
    packed[0][3] = vals[8][0];
    /* 1: u_tex_mask */
    memcpy(packed[1], vals[1], 16u);
    /* 2: u_stage0 */
    memcpy(packed[2], vals[2], 16u);
    /* 3: u_stage1 = (stage1_mode, white_webs, s2_add, s3_mul) */
    packed[3][0] = vals[3][0];
    packed[3][1] = vals[8][2];
    packed[3][2] = vals[3][2];
    packed[3][3] = vals[3][3];
    /* 4: u_tf */
    memcpy(packed[4], vals[4], 16u);
    /* 5: u_pc0 (Mode 0) or u_post (Mode 1..3) */
    memcpy(packed[5], (pass > 0.5f && pass < 3.5f) ? vals[9] : vals[5], 16u);
    /* 6: u_fog */
    memcpy(packed[6], vals[6], 16u);
    /* 7: u_fogc (Mode 0) or u_gamma (Mode 3) */
    memcpy(packed[7], (pass > 2.5f && pass < 3.5f) ? vals[10] : vals[7], 16u);

    const rsxProgramConst* const k_vp_fp_consts[8] = {
        g_vp_c_ps_ctrl, g_vp_c_tex_mask, g_vp_c_stage0, g_vp_c_stage1,
        g_vp_c_tf, g_vp_c_pc0, g_vp_c_fog, g_vp_c_fogc
    };
    for (int i = 0; i < 8; i++) {
        if (!g_last_fp_valid ||
            g_last_fp_consts[i][0] != packed[i][0] ||
            g_last_fp_consts[i][1] != packed[i][1] ||
            g_last_fp_consts[i][2] != packed[i][2] ||
            g_last_fp_consts[i][3] != packed[i][3]) {
            if (k_vp_fp_consts[i]) {
                rsxSetVertexProgramParameter(g_ctx, g_vp, k_vp_fp_consts[i], packed[i]);
            }
            memcpy(g_last_fp_consts[i], packed[i], 16u);
        }
    }
    g_last_fp_valid = 1;
}

static inline void rsx_upload_fp_constants_mode0(const CmdDrawData* dd) {
    float p0[4] = { dd->u_ps_ctrl[0], dd->u_ps_ctrl[1], dd->u_ps_ctrl[2], g_cfg_cel_shading ? 1.0f : 0.0f };
    float p3[4] = { dd->u_stage1[0], g_cfg_white_webs ? 1.0f : 0.0f, dd->u_stage1[2], dd->u_stage1[3] };
    const float* const ptrs[8] = {
        p0, dd->u_tex_mask, dd->u_stage0, p3,
        dd->u_tf, dd->u_pc0, dd->u_fog, dd->u_fogc
    };
    const rsxProgramConst* const k_vp_fp_consts[8] = {
        g_vp_c_ps_ctrl, g_vp_c_tex_mask, g_vp_c_stage0, g_vp_c_stage1,
        g_vp_c_tf, g_vp_c_pc0, g_vp_c_fog, g_vp_c_fogc
    };
    for (int i = 0; i < 8; i++) {
        if (!g_last_fp_valid || !rsx_vec4_eq(g_last_fp_consts[i], ptrs[i])) {
            if (k_vp_fp_consts[i]) {
                rsxSetVertexProgramParameter(g_ctx, g_vp, k_vp_fp_consts[i], ptrs[i]);
            }
            rsx_vec4_copy(g_last_fp_consts[i], ptrs[i]);
        }
    }
    g_last_fp_valid = 1;
}

static void rsx_bind_sampler_tex(uint8_t unit, RsxTex* tex,
                                 uint8_t addr_u, uint8_t addr_v,
                                 uint8_t minf, uint8_t magf, uint8_t mipf,
                                 uint8_t max_aniso, int force_linear_post) {
    (void)mipf;
    gcmTexture gt;
    memset(&gt, 0, sizeof(gt));
    if (tex && tex->vram_ptr) {
        tex->last_used_frame = g_rt_frame_idx;
        uint8_t mips = tex->swizzled ? (tex->uploaded_levels ? tex->uploaded_levels : 1u) : 1u;
        gt.format    = tex->gcm_fmt | (tex->swizzled ? GCM_TEXTURE_FORMAT_SWZ : GCM_TEXTURE_FORMAT_LIN) | GCM_TEXTURE_FORMAT_NRM;
        gt.mipmap    = mips;
        gt.dimension = GCM_TEXTURE_DIMS_2D;
        gt.cubemap   = GCM_FALSE;
        gt.remap     = tex->remap;
        gt.width     = tex->width;
        gt.height    = tex->height;
        gt.depth     = 1u;
        gt.location  = GCM_LOCATION_RSX;
        gt.pitch     = tex->swizzled ? 0u : tex->pitch;
        gt.offset    = tex->vram_off;
    } else {
        gt.format    = GCM_TEXTURE_FORMAT_A8R8G8B8 | GCM_TEXTURE_FORMAT_LIN | GCM_TEXTURE_FORMAT_NRM;
        gt.mipmap    = 1u;
        gt.dimension = GCM_TEXTURE_DIMS_2D;
        gt.cubemap   = GCM_FALSE;
        gt.remap     = rsx_remap_rgba_default();
        gt.width     = 1u;
        gt.height    = 1u;
        gt.depth     = 1u;
        gt.location  = GCM_LOCATION_RSX;
        gt.pitch     = 64u;
        gt.offset    = g_white_tex_off;
    }
    rsxLoadTexture(g_ctx, unit, &gt);
    u16 maxlod = (gt.mipmap > 1u) ? (u16)((gt.mipmap - 1u) << 8) : 0u;
    u8 aniso_code = GCM_TEXTURE_MAX_ANISO_1;
    int target_aniso = force_linear_post ? 1 : (max_aniso > g_cfg_aniso ? (int)max_aniso : g_cfg_aniso);
    if (target_aniso >= 16) aniso_code = GCM_TEXTURE_MAX_ANISO_16;
    else if (target_aniso >= 12) aniso_code = GCM_TEXTURE_MAX_ANISO_12;
    else if (target_aniso >= 8)  aniso_code = GCM_TEXTURE_MAX_ANISO_8;
    else if (target_aniso >= 4)  aniso_code = GCM_TEXTURE_MAX_ANISO_4;
    else if (target_aniso >= 2)  aniso_code = GCM_TEXTURE_MAX_ANISO_2;

    rsxTextureControl(g_ctx, unit, GCM_TRUE, 0u, maxlod, aniso_code);
    int force_clamp = force_linear_post ||
                      (tex && !tex->swizzled && (!is_pow2(tex->width) || !is_pow2(tex->height)));
    rsxTextureWrapMode(g_ctx, unit,
                       force_clamp ? GCM_TEXTURE_CLAMP_TO_EDGE : addr_u,
                       force_clamp ? GCM_TEXTURE_CLAMP_TO_EDGE : addr_v,
                       GCM_TEXTURE_CLAMP_TO_EDGE,
                       GCM_TEXTURE_UNSIGNED_REMAP_NORMAL,
                       GCM_TEXTURE_ZFUNC_LESS, 0u);
    uint8_t eff_minf = minf;
    if (gt.mipmap <= 1u && !force_linear_post) {
        eff_minf = (minf == GCM_TEXTURE_NEAREST ||
                    minf == GCM_TEXTURE_NEAREST_MIPMAP_NEAREST ||
                    minf == GCM_TEXTURE_NEAREST_MIPMAP_LINEAR)
                 ? GCM_TEXTURE_NEAREST : GCM_TEXTURE_LINEAR;
    }
    rsxTextureFilter(g_ctx, unit, 0u,
                     force_linear_post ? GCM_TEXTURE_LINEAR : eff_minf,
                     force_linear_post ? GCM_TEXTURE_LINEAR : magf,
                     GCM_TEXTURE_CONVOLUTION_QUINCUNX);
#if USM_TEX_DIAG
    if (tex && tex->vram_ptr && (tex->height == 1u || tex->id == 28u || tex->id == 54u)) {
        static uint64_t s_td_samp_keys[24];
        static uint32_t s_td_samp_cnt = 0u;
        uint64_t sk = ((uint64_t)tex->id << 40) | ((uint64_t)unit << 36) |
                      ((uint64_t)addr_u << 28) | ((uint64_t)addr_v << 20) |
                      ((uint64_t)eff_minf << 12) | ((uint64_t)magf << 4) | (uint64_t)gt.mipmap;
        int seen = 0;
        for (uint32_t k = 0u; k < s_td_samp_cnt; k++) {
            if (s_td_samp_keys[k] == sk) { seen = 1; break; }
        }
        if (!seen && s_td_samp_cnt < 24u) {
            s_td_samp_keys[s_td_samp_cnt++] = sk;
            rc_log("[TDIAG-SAMP] u=%u id=%u %ux%u gfmt=0x%x swz=%u mips=%u maxlod=%u pitch=%u off=0x%x remap=0x%x au=%u av=%u fc=%d min=%u mag=%u aniso=%u\n",
                   unit, tex->id, tex->width, tex->height, gt.format, (unsigned)tex->swizzled,
                   gt.mipmap, maxlod, gt.pitch, gt.offset, gt.remap,
                   addr_u, addr_v, force_clamp, eff_minf, magf, aniso_code);
        }
    }
#endif
}

static uint32_t g_ds3_glyph_vram_off   = 0u;
static int      g_ds3_glyph_init_tried = 0;

static uint32_t ensure_ds3_glyph_atlas(void) {
    if (!g_ds3_glyph_init_tried) {
        uint8_t* ptr = NULL;
        uint32_t off = d3d9_rsx_overlay_alloc_vram(DS3_GLYPH_ATLAS_BYTES, &ptr);
        if (ptr && off) {
            ds3_glyphs_render_atlas((uint32_t*)ptr);
            rsx_dcache_flush_range(ptr, DS3_GLYPH_ATLAS_BYTES);
            g_ds3_glyph_vram_off = off;
            g_ds3_glyph_init_tried = 1;
        } else {
            static uint32_t s_glyph_fail_log = 0u;
            if (s_glyph_fail_log < 4u) { s_glyph_fail_log++; rc_log("[D3D9-RSX] WARN DS3 glyph atlas VRAM alloc failed; will retry\n"); }
        }
    }
    return g_ds3_glyph_vram_off;
}

uint32_t d3d9_rsx_get_glyph_atlas_vram(uint32_t* out_w, uint32_t* out_h, uint32_t* out_pitch) {
    uint32_t off = ensure_ds3_glyph_atlas();
    if (out_w)     *out_w     = DS3_GLYPH_ATLAS_W;
    if (out_h)     *out_h     = DS3_GLYPH_ATLAS_H;
    if (out_pitch) *out_pitch = DS3_GLYPH_ATLAS_W * 4u;
    return off;
}

static void rsx_bind_ds3_glyph_atlas(uint8_t unit) {
    uint32_t off = ensure_ds3_glyph_atlas();
    if (!off || !g_ctx) return;
    gcmTexture gt;
    memset(&gt, 0, sizeof(gt));
    gt.format    = GCM_TEXTURE_FORMAT_A8R8G8B8 | GCM_TEXTURE_FORMAT_LIN | GCM_TEXTURE_FORMAT_NRM;
    gt.mipmap    = 1u;
    gt.dimension = GCM_TEXTURE_DIMS_2D;
    gt.cubemap   = GCM_FALSE;
    gt.remap     = rsx_remap_rgba_default();
    gt.width     = (u16)DS3_GLYPH_ATLAS_W;
    gt.height    = (u16)DS3_GLYPH_ATLAS_H;
    gt.depth     = 1u;
    gt.location  = GCM_LOCATION_RSX;
    gt.pitch     = DS3_GLYPH_ATLAS_W * 4u;
    gt.offset    = off;
    rsxLoadTexture(g_ctx, unit, &gt);
    rsxTextureControl(g_ctx, unit, GCM_TRUE, 0u, 0u, GCM_TEXTURE_MAX_ANISO_1);
    rsxTextureWrapMode(g_ctx, unit, GCM_TEXTURE_CLAMP_TO_EDGE, GCM_TEXTURE_CLAMP_TO_EDGE,
                       GCM_TEXTURE_CLAMP_TO_EDGE, GCM_TEXTURE_UNSIGNED_REMAP_NORMAL,
                       GCM_TEXTURE_ZFUNC_LESS, 0u);
    rsxTextureFilter(g_ctx, unit, 0u, GCM_TEXTURE_LINEAR, GCM_TEXTURE_LINEAR,
                     GCM_TEXTURE_CONVOLUTION_QUINCUNX);
    rsxInvalidateTextureCache(g_ctx, GCM_INVALIDATE_TEXTURE);
}

/* Intercept font icon quads emitted by native.c f_7791a0 (sentinel UVs 1000+k, -1000)
 * and swap in the procedural DualShock 3 RGBA atlas while resetting RGB to white. */
static int rsx_try_patch_icon_quad(const CmdDrawData* dd, uint8_t* vptr) {
    if (!dd || !vptr || dd->u_ps_ctrl[0] > 0.5f ||
        dd->num_verts < 3u || dd->num_verts > 6u || dd->rsx_stride == 0u ||
        (uint64_t)dd->num_verts * (uint64_t)dd->rsx_stride > (uint64_t)dd->inline_vb_bytes) {
        return 0;
    }
    const RsxAttrDesc* tc_ad  = NULL;
    const RsxAttrDesc* col_ad = NULL;
    for (uint32_t a = 0u; a < dd->attr_count; a++) {
        const RsxAttrDesc* ad = &dd->attrs[a];
        if (ad->slot == 6u && ad->dst_type == GCM_VERTEX_DATA_TYPE_F32 &&
            ad->dst_elems >= 2u && ad->dst_offset + 8u <= dd->rsx_stride) {
            tc_ad = ad;
        } else if (ad->slot == 3u) {
            col_ad = ad;
        }
    }
    if (!tc_ad) return 0;

    float umin = 1e9f;
    for (uint32_t v = 0u; v < dd->num_verts; v++) {
        const float* tc = (const float*)(vptr + v * dd->rsx_stride + tc_ad->dst_offset);
        float u = tc[0], w = tc[1];
        if (!(u > 999.5f && u < 1009.5f && w > -1000.5f && w < -998.5f)) {
            return 0;
        }
        if (u < umin) umin = u;
    }
    int slot = (int)(umin + 0.5f) - 1000;
    if (slot < 0 || slot >= (int)DS3_GLYPH_SLOT_COUNT) return 0;
    if (!ensure_ds3_glyph_atlas()) return 0;

    for (uint32_t v = 0u; v < dd->num_verts; v++) {
        float* tc = (float*)(vptr + v * dd->rsx_stride + tc_ad->dst_offset);
        tc[0] = ((float)slot + ((tc[0] - umin > 0.5f) ? 1.0f : 0.0f)) * (1.0f / (float)DS3_GLYPH_SLOT_COUNT);
        tc[1] = (tc[1] + 1000.0f > 0.5f) ? 1.0f : 0.0f;
        if (col_ad) {
            uint8_t* cp = vptr + v * dd->rsx_stride + col_ad->dst_offset;
            if (col_ad->dst_type == GCM_VERTEX_DATA_TYPE_U8 && col_ad->dst_offset + 4u <= dd->rsx_stride) {
                cp[0] = 0xFFu; cp[1] = 0xFFu; cp[2] = 0xFFu;
            } else if (col_ad->dst_type == GCM_VERTEX_DATA_TYPE_F32 &&
                       col_ad->dst_elems >= 3u && col_ad->dst_offset + 12u <= dd->rsx_stride) {
                float* cf = (float*)cp;
                cf[0] = 1.0f; cf[1] = 1.0f; cf[2] = 1.0f;
            }
        }
    }
    rsx_bind_ds3_glyph_atlas(g_fp_sampler_idx[0]);
    g_rsx_cache.samp_valid[0] = 0;
    return 1;
}

static void rsx_bind_raw_rt_sampler(uint8_t unit, uint32_t off, uint32_t w, uint32_t h, uint32_t pitch) {
    gcmTexture gt;
    memset(&gt, 0, sizeof(gt));
    gt.format    = GCM_TEXTURE_FORMAT_A8R8G8B8 | GCM_TEXTURE_FORMAT_LIN | GCM_TEXTURE_FORMAT_NRM;
    gt.mipmap    = 1u;
    gt.dimension = GCM_TEXTURE_DIMS_2D;
    gt.cubemap   = GCM_FALSE;
    gt.remap     = rsx_remap_xrgb();
    gt.width     = (u16)w;
    gt.height    = (u16)h;
    gt.depth     = 1u;
    gt.location  = GCM_LOCATION_RSX;
    gt.pitch     = pitch;
    gt.offset    = off;
    rsxLoadTexture(g_ctx, unit, &gt);
    rsxTextureControl(g_ctx, unit, GCM_TRUE, 0u, 0u, GCM_TEXTURE_MAX_ANISO_1);
    rsxTextureWrapMode(g_ctx, unit, GCM_TEXTURE_CLAMP_TO_EDGE, GCM_TEXTURE_CLAMP_TO_EDGE,
                       GCM_TEXTURE_CLAMP_TO_EDGE, GCM_TEXTURE_UNSIGNED_REMAP_NORMAL,
                       GCM_TEXTURE_ZFUNC_LESS, 0u);
    rsxTextureFilter(g_ctx, unit, 0u, GCM_TEXTURE_LINEAR, GCM_TEXTURE_LINEAR,
                     GCM_TEXTURE_CONVOLUTION_QUINCUNX);
}

static void rsx_draw_fullscreen_quad(float u_max, float v_max) {
    /* 4 vertices in BE: pos(float4), tc0(float4) */
    uint8_t* ptr = NULL;
    uint32_t off = geo_ring_alloc(4u * 32u, &ptr);
    if (!ptr) return;
    const float qv[4][8] = {
        { -1.0f,  1.0f, 0.0f, 1.0f, 0.0f,  0.0f,  0.0f, 1.0f },
        {  1.0f,  1.0f, 0.0f, 1.0f, u_max, 0.0f,  0.0f, 1.0f },
        { -1.0f, -1.0f, 0.0f, 1.0f, 0.0f,  v_max, 0.0f, 1.0f },
        {  1.0f, -1.0f, 0.0f, 1.0f, u_max, v_max, 0.0f, 1.0f }
    };
    memcpy(ptr, qv, sizeof(qv));
    rsx_dcache_flush_range(ptr, (uint32_t)sizeof(qv));

    for (int i = 0; i < 10; i++) {
        rsxBindVertexArrayAttrib(g_ctx, (u8)g_vp_attr_idx[i], 0u, 0u, 0u, 0u,
                                 GCM_VERTEX_DATA_TYPE_F32, GCM_LOCATION_RSX);
    }
    g_rsx_cache.vb_valid = 0;
    const float white[4] = { 1.0f, 1.0f, 1.0f, 1.0f };
    rsxDrawVertex4f(g_ctx, (u8)g_vp_attr_idx[3], white);
    rsxBindVertexArrayAttrib(g_ctx, (u8)g_vp_attr_idx[0], 0u, off, 32u, 4u,
                             GCM_VERTEX_DATA_TYPE_F32, GCM_LOCATION_RSX);
    rsxBindVertexArrayAttrib(g_ctx, (u8)g_vp_attr_idx[6], 0u, off + 16u, 32u, 4u,
                             GCM_VERTEX_DATA_TYPE_F32, GCM_LOCATION_RSX);
    rsxInvalidateVertexCache(g_ctx);
    rsxDrawVertexArray(g_ctx, GCM_TYPE_TRIANGLE_STRIP, 0u, 4u);
}

/* -------------------------------------------------------------------------
 * Render Command Execution Handlers
 * ------------------------------------------------------------------------- */
static void exec_cmd_clear(const CmdClearData* cd) {
    if (!g_ctx) return;
    if (cd->to_rt && cd->rt_tex_id < MAX_TEX_SLOT && g_rsx_texs[cd->rt_tex_id]) {
        if (!rsx_bind_tex_surface(g_rsx_texs[cd->rt_tex_id], cd->rt_w, cd->rt_h)) return;
    } else if (!g_rt_surface_bound || g_cur_surface_is_offscreen) {
        rsx_bind_scene_surface(g_int_w, g_int_h, g_cfg_msaa);
    }
    uint32_t mask = 0u;
    if (cd->flags & D3DCLEAR_TARGET) {
        rsxSetClearColor(g_ctx, cd->color);
        mask |= GCM_CLEAR_R | GCM_CLEAR_G | GCM_CLEAR_B | GCM_CLEAR_A;
    }
    if (cd->flags & (D3DCLEAR_ZBUFFER | D3DCLEAR_STENCIL)) {
        uint32_t zi = (uint32_t)((double)cd->z * 16777215.0 + 0.5);
        if (zi > 0xFFFFFFu) zi = 0xFFFFFFu;
        uint32_t zs = (zi << 8) | (cd->stencil & 0xFFu);
        rsxSetClearDepthStencil(g_ctx, zs);
        if (cd->flags & D3DCLEAR_ZBUFFER) mask |= GCM_CLEAR_Z;
        if (cd->flags & D3DCLEAR_STENCIL) mask |= GCM_CLEAR_S;
    }
    if (mask) {
        rsxClearSurface(g_ctx, mask);
        if (g_zcull_bound && !cd->to_rt &&
            (mask & (GCM_CLEAR_Z | GCM_CLEAR_S)) != 0u) {
            rsxSetClearZCullSurface(g_ctx,
                                    (mask & GCM_CLEAR_Z) ? GCM_TRUE : GCM_FALSE,
                                    (mask & GCM_CLEAR_S) ? GCM_TRUE : GCM_FALSE);
        }
    }
}

static void exec_cmd_upload_vb(const CmdUploadBufData* ud) {
    if (ud->id >= MAX_VB_SLOT || !ud->xdr_copy) {
        free(ud->xdr_copy);
        return;
    }
    RsxVB* vb = g_rsx_vbs[ud->id];
    if (!vb) {
        vb = (RsxVB*)calloc(1, sizeof(RsxVB));
        vb->id = ud->id;
        g_rsx_vbs[ud->id] = vb;
    }
    if (vb->xdr_raw) free(vb->xdr_raw);
    vb->xdr_raw       = ud->xdr_copy; /* transfer ownership */
    vb->xdr_raw_bytes = ud->size;
    vb->cached_sig    = 0ull; /* invalidate converted VRAM cache */
    vb->cached_stride = 0u;
    vb->cached_src_stride = 0u;
    /* The full-buffer converted cache is also reused by the next draw. Retire
     * it now so a queued RSX draw never sees vertices overwritten in place. */
    if (vb->vram_ptr) {
        rsx_retire_queue_add(vb->vram_ptr, vb->vram_bytes, 1u);
        vb->vram_ptr   = NULL;
        vb->vram_off   = 0u;
        vb->vram_bytes = 0u;
    }
    for (uint32_t i = 0u; i < vb->slice_cnt; i++) {
        if (vb->slices[i].vram_ptr) {
            rsx_retire_queue_add(vb->slices[i].vram_ptr, vb->slices[i].vram_bytes, 1u);
            vb->slices[i].vram_ptr = NULL;
        }
    }
    vb->slice_cnt = 0u;
}

static void exec_cmd_upload_ib(const CmdUploadBufData* ud) {
    if (ud->id >= MAX_IB_SLOT || !ud->xdr_copy) {
        free(ud->xdr_copy);
        return;
    }
    RsxIB* ib = g_rsx_ibs[ud->id];
    if (!ib) {
        ib = (RsxIB*)calloc(1, sizeof(RsxIB));
        ib->id = ud->id;
        g_rsx_ibs[ud->id] = ib;
    }
    uint32_t aligned = ALIGN_UP(ud->size, 64u);
    /* Never overwrite index VRAM that queued RSX draws may still be reading:
     * retire the previous buffer (freed behind a GPU fence) and use a fresh
     * allocation for the new contents. */
    if (ib->vram_ptr) {
        rsx_retire_queue_add(ib->vram_ptr, ib->vram_bytes, 1u);
        ib->vram_ptr   = NULL;
        ib->vram_bytes = 0u;
    }
    ib->vram_ptr = (uint8_t*)rsxMemalign(64u, aligned);
    if (!ib->vram_ptr) {
        free(ud->xdr_copy);
        return;
    }
    rsxAddressToOffset(ib->vram_ptr, &ib->vram_off);
    ib->vram_bytes = aligned;
    g_vram_geo_total += aligned;
    if (ud->is_ib_16) {
        const uint8_t* s = (const uint8_t*)ud->xdr_copy;
        uint8_t* d = (uint8_t*)ib->vram_ptr;
        uint32_t n = ud->size >> 1;
        for (uint32_t i = 0u; i < n; i++) {
            uint16_t v;
            memcpy(&v, s + i * 2u, 2);
            v = bswap16_u(v);
            memcpy(d + i * 2u, &v, 2);
        }
    } else {
        const uint8_t* s = (const uint8_t*)ud->xdr_copy;
        uint8_t* d = (uint8_t*)ib->vram_ptr;
        uint32_t n = ud->size >> 2;
        for (uint32_t i = 0u; i < n; i++) {
            uint32_t v;
            memcpy(&v, s + i * 4u, 4);
            v = bswap32_u(v);
            memcpy(d + i * 4u, &v, 4);
        }
    }
    ib->is16 = ud->is_ib_16;
    rsx_dcache_flush_range(ib->vram_ptr, aligned);
    free(ud->xdr_copy);
}

static void exec_cmd_upload_tex(const CmdUploadTexData* ut) {
    if (ut->id >= MAX_TEX_SLOT || !ut->xdr_copy) {
        free(ut->xdr_copy);
        return;
    }
    RsxTex* t = g_rsx_texs[ut->id];
    if (!t) {
        t = (RsxTex*)calloc(1, sizeof(RsxTex));
        t->id = ut->id;
        g_rsx_texs[ut->id] = t;
    }

    uint32_t w = ut->width ? ut->width : 1u;
    uint32_t h = ut->height ? ut->height : 1u;
    uint32_t levels = ut->levels ? ut->levels : 1u;
    if (levels > MAX_TEX_MIP) levels = MAX_TEX_MIP;

    int pot = is_pow2(w) && is_pow2(h);
    int is_dxt = (ut->d3d_fmt == D3DFMT_DXT1 || ut->d3d_fmt == D3DFMT_DXT2 ||
                  ut->d3d_fmt == D3DFMT_DXT3 || ut->d3d_fmt == D3DFMT_DXT4 ||
                  ut->d3d_fmt == D3DFMT_DXT5);
    int swizzle = pot && !(ut->usage & D3DUSAGE_RENDERTARGET);
    uint8_t gfmt = GCM_TEXTURE_FORMAT_A8R8G8B8;
    uint32_t remap = rsx_remap_rgba_default();
    uint32_t elem_bytes = 4u;

    switch (ut->d3d_fmt) {
        case D3DFMT_A8R8G8B8: gfmt = GCM_TEXTURE_FORMAT_A8R8G8B8; remap = rsx_remap_rgba_default(); elem_bytes = 4u; break;
        case D3DFMT_X8R8G8B8: gfmt = GCM_TEXTURE_FORMAT_A8R8G8B8; remap = rsx_remap_xrgb(); elem_bytes = 4u; break;
        case D3DFMT_A8B8G8R8: gfmt = GCM_TEXTURE_FORMAT_A8R8G8B8; remap = rsx_remap_abgr(0); elem_bytes = 4u; break;
        case D3DFMT_X8B8G8R8: gfmt = GCM_TEXTURE_FORMAT_A8R8G8B8; remap = rsx_remap_abgr(1); elem_bytes = 4u; break;
        case D3DFMT_R5G6B5:   gfmt = GCM_TEXTURE_FORMAT_R5G6B5;   remap = rsx_remap_xrgb(); elem_bytes = 2u; break;
        case D3DFMT_A1R5G5B5: gfmt = GCM_TEXTURE_FORMAT_A1R5G5B5; remap = rsx_remap_rgba_default(); elem_bytes = 2u; break;
        case D3DFMT_X1R5G5B5: gfmt = GCM_TEXTURE_FORMAT_A1R5G5B5; remap = rsx_remap_xrgb(); elem_bytes = 2u; break;
        case D3DFMT_A4R4G4B4: gfmt = GCM_TEXTURE_FORMAT_A4R4G4B4; remap = rsx_remap_rgba_default(); elem_bytes = 2u; break;
        case D3DFMT_X4R4G4B4: gfmt = GCM_TEXTURE_FORMAT_A4R4G4B4; remap = rsx_remap_xrgb(); elem_bytes = 2u; break;
        case D3DFMT_A8:
            gfmt = GCM_TEXTURE_FORMAT_B8; elem_bytes = 1u;
            remap = (GCM_TEXTURE_REMAP_TYPE_REMAP << GCM_TEXTURE_REMAP_TYPE_A_SHIFT) |
                    (GCM_TEXTURE_REMAP_TYPE_ONE   << GCM_TEXTURE_REMAP_TYPE_R_SHIFT) |
                    (GCM_TEXTURE_REMAP_TYPE_ONE   << GCM_TEXTURE_REMAP_TYPE_G_SHIFT) |
                    (GCM_TEXTURE_REMAP_TYPE_ONE   << GCM_TEXTURE_REMAP_TYPE_B_SHIFT) |
                    (GCM_TEXTURE_REMAP_COLOR_B    << GCM_TEXTURE_REMAP_COLOR_A_SHIFT);
            break;
        case D3DFMT_L8:
            gfmt = GCM_TEXTURE_FORMAT_B8; elem_bytes = 1u;
            remap = (GCM_TEXTURE_REMAP_TYPE_ONE   << GCM_TEXTURE_REMAP_TYPE_A_SHIFT) |
                    (GCM_TEXTURE_REMAP_TYPE_REMAP << GCM_TEXTURE_REMAP_TYPE_R_SHIFT) |
                    (GCM_TEXTURE_REMAP_TYPE_REMAP << GCM_TEXTURE_REMAP_TYPE_G_SHIFT) |
                    (GCM_TEXTURE_REMAP_TYPE_REMAP << GCM_TEXTURE_REMAP_TYPE_B_SHIFT) |
                    (GCM_TEXTURE_REMAP_COLOR_B    << GCM_TEXTURE_REMAP_COLOR_R_SHIFT) |
                    (GCM_TEXTURE_REMAP_COLOR_B    << GCM_TEXTURE_REMAP_COLOR_G_SHIFT) |
                    (GCM_TEXTURE_REMAP_COLOR_B    << GCM_TEXTURE_REMAP_COLOR_B_SHIFT);
            break;
        case D3DFMT_A8L8:
            gfmt = GCM_TEXTURE_FORMAT_G8B8; elem_bytes = 2u;
            remap = (GCM_TEXTURE_REMAP_TYPE_REMAP << GCM_TEXTURE_REMAP_TYPE_A_SHIFT) |
                    (GCM_TEXTURE_REMAP_TYPE_REMAP << GCM_TEXTURE_REMAP_TYPE_R_SHIFT) |
                    (GCM_TEXTURE_REMAP_TYPE_REMAP << GCM_TEXTURE_REMAP_TYPE_G_SHIFT) |
                    (GCM_TEXTURE_REMAP_TYPE_REMAP << GCM_TEXTURE_REMAP_TYPE_B_SHIFT) |
                    (GCM_TEXTURE_REMAP_COLOR_B    << GCM_TEXTURE_REMAP_COLOR_A_SHIFT) |
                    (GCM_TEXTURE_REMAP_COLOR_G    << GCM_TEXTURE_REMAP_COLOR_R_SHIFT) |
                    (GCM_TEXTURE_REMAP_COLOR_G    << GCM_TEXTURE_REMAP_COLOR_G_SHIFT) |
                    (GCM_TEXTURE_REMAP_COLOR_G    << GCM_TEXTURE_REMAP_COLOR_B_SHIFT);
            break;
        case D3DFMT_DXT1: gfmt = GCM_TEXTURE_FORMAT_DXT1;  elem_bytes = 8u;  break;
        case D3DFMT_DXT2:
        case D3DFMT_DXT3: gfmt = GCM_TEXTURE_FORMAT_DXT23; elem_bytes = 16u; break;
        case D3DFMT_DXT4:
        case D3DFMT_DXT5: gfmt = GCM_TEXTURE_FORMAT_DXT45; elem_bytes = 16u; break;
        default: break;
    }

    int use_native_dxt = telemetry_get_native_dxt();
    if (is_dxt && !use_native_dxt) {
        if (ut->d3d_fmt == D3DFMT_DXT1) {
            gfmt       = GCM_TEXTURE_FORMAT_A1R5G5B5;
            remap      = rsx_remap_rgba_default();
            elem_bytes = 2u;
        } else {
            gfmt       = GCM_TEXTURE_FORMAT_A8R8G8B8;
            remap      = rsx_remap_rgba_default();
            elem_bytes = 4u;
        }
    }

    /* Allocate VRAM backing once for the whole texture mip chain */
    if (!t->vram_ptr) {
        uint64_t total64 = 0u;
        uint32_t mw = w, mh = h;
        /* Real NV47/RSX hardware does not support mipmap chains on linear
         * (NPOT/RT) textures: allocate single-level linear storage. */
        uint32_t eff_levels = swizzle ? levels : 1u;
        for (uint32_t l = 0u; l < eff_levels; l++) {
            t->mip_offsets[l] = (uint32_t)total64;
            if (swizzle) {
                total64 += calc_swizzled_level_size(gfmt, mw, mh);
            } else if (is_dxt && use_native_dxt) {
                uint32_t bw = (w + 3u) >> 2;
                uint32_t bh = (h + 3u) >> 2;
                if (bw == 0u) bw = 1u;
                if (bh == 0u) bh = 1u;
                uint32_t pitch = ALIGN_UP(bw * elem_bytes, 64u);
                t->pitch = pitch;
                total64 += (uint64_t)pitch * (uint64_t)bh;
            } else {
                uint32_t pitch = ALIGN_UP(w * elem_bytes, 64u);
                t->pitch = pitch;
                total64 += (uint64_t)pitch * (uint64_t)h;
            }
            if (mw > 1u) mw >>= 1;
            if (mh > 1u) mh >>= 1;
        }
        total64 = (total64 + 127ull) & ~127ull;
        if (total64 > (192ull << 20)) {
            /* No single texture may consume the whole VRAM budget. */
            rc_log("[D3D9-RSX] WARN texture %u chain too large (%llu B), upload dropped\n",
                   t->id, (unsigned long long)total64);
            free(ut->xdr_copy);
            __atomic_fetch_add(&g_rsx_diag.tex_alloc_fails, 1u, __ATOMIC_RELAXED);
            return;
        }
        uint32_t total = (uint32_t)total64;
        rsx_evict_lru_textures(total, 0);
        t->vram_ptr = (uint8_t*)rsxMemalign(128u, total);
        if (!t->vram_ptr) {
            /* Desperate: try one LRU victim before reporting OOM. */
            rsx_evict_lru_textures(total, 1);
            t->vram_ptr = (uint8_t*)rsxMemalign(128u, total);
        }
        if (!t->vram_ptr) {
            free(ut->xdr_copy);
            __atomic_fetch_add(&g_rsx_diag.tex_alloc_fails, 1u, __ATOMIC_RELAXED);
            telemetry_record_event(USM_EV_OOM, total, t->id, "RSX tex VRAM fail");
            rc_log("[D3D9-RSX] WARN texture VRAM alloc failed (%u B)\n", total);
            return;
        }
        memset(t->vram_ptr, 0, total);
        rsxAddressToOffset(t->vram_ptr, &t->vram_off);
        t->vram_bytes = total;
        t->width      = (u16)w;
        t->height     = (u16)h;
        t->levels     = (uint8_t)eff_levels;
        t->is_cube    = ut->is_cube;
        t->swizzled   = (uint8_t)swizzle;
        t->gcm_fmt    = gfmt;
        t->remap      = remap;
        t->level_mask = 0u;
        t->uploaded_levels = 1u;
        g_vram_tex_total += total;
    }

    t->last_used_frame = g_rt_frame_idx;
    t->is_rt = (ut->usage & D3DUSAGE_RENDERTARGET) ? 1u : 0u;

    if (ut->level < t->levels) {
        /* M38: streaming/animated textures may still be sampled by a queued
         * draw; drain the RSX before overwriting pixels already uploaded.
         * A level uploaded for the first time cannot be referenced yet, so
         * it must not stall the whole pipeline. */
        /* A1.3: on re-upload of an existing mip, retire the old VRAM buffer and
         * allocate a fresh one when within RSX_VRAM_HARD_BUDGET; fall back to
         * rsx_gpu_wait_idle_fence() only under critical VRAM pressure. */
        if (t->level_mask & (uint16_t)(1u << ut->level)) {
            int replaced = 0;
            uint64_t hard_need = (uint64_t)g_vram_rt_total + (uint64_t)g_vram_geo_total +
                                 (uint64_t)g_vram_tex_total + (uint64_t)t->vram_bytes;
            if (hard_need <= (uint64_t)RSX_VRAM_HARD_BUDGET) {
                uint8_t* new_ptr = (uint8_t*)rsxMemalign(128u, t->vram_bytes);
                if (new_ptr) {
                    if (t->levels > 1u) {
                        memcpy(new_ptr, t->vram_ptr, t->vram_bytes);
                    }
                    rsx_retire_queue_add(t->vram_ptr, t->vram_bytes, 2u);
                    t->vram_ptr = new_ptr;
                    rsxAddressToOffset(t->vram_ptr, &t->vram_off);
                    g_vram_tex_total += t->vram_bytes;
                    for (uint32_t s = 0u; s < MAX_SAMPLERS; s++) {
                        if (g_rsx_cache.samp_tex_id[s] == t->id) g_rsx_cache.samp_valid[s] = 0;
                    }
                    replaced = 1;
                }
            }
            if (!replaced) {
                rsx_gpu_wait_idle_fence();
            }
        }
        uint32_t lw = w >> ut->level; if (lw == 0u) lw = 1u;
        uint32_t lh = h >> ut->level; if (lh == 0u) lh = 1u;
        uint8_t* dst_lvl = t->vram_ptr + t->mip_offsets[ut->level];
        /* Never let a short upload make the copy loops read past ut->xdr_copy. */
        {
            uint64_t exp_src;
            if (is_dxt) {
                uint32_t bw = (lw + 3u) >> 2, bh = (lh + 3u) >> 2;
                if (bw == 0u) bw = 1u;
                if (bh == 0u) bh = 1u;
                exp_src = (uint64_t)bw * (uint64_t)bh * ((ut->d3d_fmt == D3DFMT_DXT1) ? 8ull : 16ull);
            } else {
                exp_src = (uint64_t)lw * (uint64_t)lh * (uint64_t)elem_bytes;
            }
            if ((uint64_t)ut->data_bytes < exp_src) {
                rc_log("[D3D9-RSX] WARN texture %u upload too short: %u < %llu bytes (%ux%u lv %u); dropped\n",
                       ut->id, ut->data_bytes, (unsigned long long)exp_src, lw, lh, ut->level);
                free(ut->xdr_copy);
                return;
            }
        }

        if (is_dxt && use_native_dxt) {
            uint32_t bw = (lw + 3u) >> 2;
            uint32_t bh = (lh + 3u) >> 2;
            if (bw == 0u) bw = 1u;
            if (bh == 0u) bh = 1u;
            uint32_t row_bytes = bw * elem_bytes;
            if (t->swizzled) {
                /* POT DXT on NV47: 4x4 blocks in linear row-major order (no Morton per block). */
                uint32_t copy_bytes = bh * row_bytes;
                if (copy_bytes > ut->data_bytes) copy_bytes = ut->data_bytes;
                memcpy(dst_lvl, ut->xdr_copy, copy_bytes);
            } else {
                /* NPOT/RT DXT: linear layout with 64 B aligned row pitch. */
                for (uint32_t by = 0u; by < bh; by++) {
                    uint32_t src_off = by * row_bytes;
                    if (src_off + row_bytes > ut->data_bytes) break;
                    memcpy(dst_lvl + by * t->pitch, ut->xdr_copy + src_off, row_bytes);
                }
            }
        } else if (is_dxt) {
            if (ut->d3d_fmt == D3DFMT_DXT1) {
                uint16_t* tmp = (uint16_t*)calloc(lw * lh, 2u);
                if (!tmp) {
                    rc_log("[D3D9-RSX] WARN texture %u DXT1 decode OOM (%ux%u); level dropped\n", ut->id, lw, lh);
                    free(ut->xdr_copy);
                    return;
                }
                {
                    decode_dxt1_to_a1r5g5b5(lw, lh, ut->xdr_copy, ut->data_bytes, tmp);
                    if (t->swizzled) {
                        uint32_t l2w = u32_log2(lw), l2h = u32_log2(lh);
                        uint16_t* d16 = (uint16_t*)dst_lvl;
                        for (uint32_t y = 0u; y < lh; y++) {
                            for (uint32_t x = 0u; x < lw; x++) {
                                d16[morton_2d_index(x, y, l2w, l2h)] = tmp[y * lw + x];
                            }
                        }
                    } else {
                        for (uint32_t y = 0u; y < lh; y++) {
                            memcpy(dst_lvl + y * t->pitch, tmp + y * lw, lw * 2u);
                        }
                    }
                    free(tmp);
                }
            } else {
                uint32_t* tmp = (uint32_t*)calloc(lw * lh, 4u);
                if (!tmp) {
                    rc_log("[D3D9-RSX] WARN texture %u DXT decode OOM (%ux%u); level dropped\n", ut->id, lw, lh);
                    free(ut->xdr_copy);
                    return;
                }
                {
                    decode_dxt_npot_to_argb(ut->d3d_fmt, lw, lh, ut->xdr_copy, ut->data_bytes, tmp);
                    if (t->swizzled) {
                        uint32_t l2w = u32_log2(lw), l2h = u32_log2(lh);
                        uint32_t* d32 = (uint32_t*)dst_lvl;
                        for (uint32_t y = 0u; y < lh; y++) {
                            for (uint32_t x = 0u; x < lw; x++) {
                                d32[morton_2d_index(x, y, l2w, l2h)] = tmp[y * lw + x];
                            }
                        }
                    } else {
                        for (uint32_t y = 0u; y < lh; y++) {
                            memcpy(dst_lvl + y * t->pitch, tmp + y * lw, lw * 4u);
                        }
                    }
                    free(tmp);
                }
            }
        } else if (swizzle) {
            uint32_t l2w = u32_log2(lw), l2h = u32_log2(lh);
            int use_lut = (lw == lh && lw <= 2048u);
            if (use_lut) morton_lut_init();
            for (uint32_t y = 0u; y < lh; y++) {
                uint32_t y_part = use_lut ? (g_morton_dil[y] << 1) : 0u;
                for (uint32_t x = 0u; x < lw; x++) {
                    uint32_t midx = use_lut ? (g_morton_dil[x] | y_part)
                                            : morton_2d_index(x, y, l2w, l2h);
                    const uint8_t* s = ut->xdr_copy + (y * lw + x) * elem_bytes;
                    uint8_t* d = dst_lvl + midx * elem_bytes;
                    if (elem_bytes == 4u) {
                        uint32_t v;
                        memcpy(&v, s, 4);
                        v = bswap32_u(v);
                        memcpy(d, &v, 4);
                    } else if (elem_bytes == 2u && ut->d3d_fmt != D3DFMT_A8L8) {
                        uint16_t v;
                        memcpy(&v, s, 2);
                        v = bswap16_u(v);
                        memcpy(d, &v, 2);
                    } else if (elem_bytes == 2u) {
                        d[0] = s[0]; d[1] = s[1];
                    } else {
                        d[0] = s[0];
                    }
                }
            }
        } else {
            /* Linear NPOT or RT */
            for (uint32_t y = 0u; y < lh; y++) {
                const uint8_t* s = ut->xdr_copy + y * lw * elem_bytes;
                uint8_t* d = dst_lvl + y * t->pitch;
                if (elem_bytes == 4u) {
                    const uint32_t* sw = (const uint32_t*)s;
                    uint32_t* dw = (uint32_t*)d;
                    for (uint32_t x = 0u; x < lw; x++) dw[x] = bswap32_u(sw[x]);
                } else if (elem_bytes == 2u && ut->d3d_fmt != D3DFMT_A8L8) {
                    const uint16_t* sh = (const uint16_t*)s;
                    uint16_t* dh = (uint16_t*)d;
                    for (uint32_t x = 0u; x < lw; x++) dh[x] = bswap16_u(sh[x]);
                } else {
                    memcpy(d, s, lw * elem_bytes);
                }
            }
        }
        t->level_mask |= (uint16_t)(1u << ut->level);
        {
            uint8_t cnt = 0u;
            while (cnt < t->levels && (t->level_mask & (1u << cnt)) != 0u) cnt++;
            t->uploaded_levels = cnt ? cnt : 1u;
        }
    }

    /* M37: make the freshly written mip level coherent before RSX samples it
     * (sky/fog procedural textures are uploaded dynamically on real hardware). */
    if (t->vram_ptr && ut->level < t->levels) {
        uint32_t lvl_off = t->mip_offsets[ut->level];
        uint32_t lvl_bytes = ((ut->level + 1u) < t->levels)
            ? (t->mip_offsets[ut->level + 1u] - lvl_off)
            : (t->vram_bytes - lvl_off);
        (void)lvl_bytes;
        /* The replacement path may have memcpy'd every mip level into a new
         * buffer, so flush the full chain, not only the updated level. */
        rsx_dcache_flush_range(t->vram_ptr, t->vram_bytes);
#if USM_TEX_DIAG
        if (ut->level == 0u) {
            uint32_t lw0 = w, lh0 = h;
            td_record_tex_stat(ut->id, ut->d3d_fmt, lw0, lh0, ut->xdr_copy, ut->data_bytes);
            if ((ut->d3d_fmt == D3DFMT_DXT2 || ut->d3d_fmt == D3DFMT_DXT3) &&
                (ut->id == 796u || ut->id == 798u || ut->id == 799u || ut->id == 800u ||
                 ut->id == 804u || ut->id == 805u || ut->id == 819u || ut->id == 837u)) {
                uint32_t bw0 = (lw0 + 3u) >> 2, bh0 = (lh0 + 3u) >> 2;
                uint32_t nblk = bw0 * bh0;
                uint32_t n0 = 0u, nlow = 0u, nhi = 0u, n255 = 0u;
                for (uint32_t bi = 0u; bi < nblk && (bi + 1u) * 16u <= ut->data_bytes; bi++) {
                    const uint8_t* bp = ut->xdr_copy + bi * 16u;
                    for (uint32_t p = 0u; p < 16u; p++) {
                        uint8_t nib = (p & 1u) ? (bp[p >> 1] >> 4) : (bp[p >> 1] & 0x0Fu);
                        if (nib == 0u) n0++;
                        else if (nib <= 7u) nlow++;
                        else if (nib < 15u) nhi++;
                        else n255++;
                    }
                }
                const uint8_t* b0 = ut->xdr_copy;
                rc_log("[DXT3-HIST] id=%u %ux%u swz=%u lv=%u up_lv=%u pitch=%u bytes=%u gfmt=0x%x remap=0x%x a=[0:%u 1-7:%u 8-14:%u 15:%u] b0=%02x%02x%02x%02x%02x%02x%02x%02x_%02x%02x%02x%02x%02x%02x%02x%02x\n",
                       ut->id, lw0, lh0, (unsigned)t->swizzled, (unsigned)t->levels, (unsigned)t->uploaded_levels,
                       t->pitch, ut->data_bytes, gfmt, t->remap, n0, nlow, nhi, n255,
                       b0[0],b0[1],b0[2],b0[3],b0[4],b0[5],b0[6],b0[7],
                       b0[8],b0[9],b0[10],b0[11],b0[12],b0[13],b0[14],b0[15]);
            }
            if (lh0 == 1u || ut->id == 28u || ut->id == 54u) {
                static uint32_t s_td_h1_logged = 0u;
                if (s_td_h1_logged < 32u) {
                    s_td_h1_logged++;
                    rc_log("[TDIAG-TEX] id=%u %ux%u d3dfmt=0x%x gfmt=0x%x swz=%u lv=%u pitch=%u bytes=%u voff=0x%x remap=0x%x elem=%u\n",
                           ut->id, lw0, lh0, ut->d3d_fmt, gfmt, (unsigned)t->swizzled,
                           levels, t->pitch, ut->data_bytes, t->vram_off, t->remap, elem_bytes);
                    if (elem_bytes == 4u && ut->data_bytes >= 4u) {
                        static const uint32_t k_idx[9] = { 0u, 16u, 32u, 64u, 96u, 128u, 192u, 240u, 255u };
                        char sx[160], sv[160];
                        int px = 0, pv = 0;
                        uint32_t max_i = (ut->data_bytes >> 2) - 1u;
                        for (int k = 0; k < 9; k++) {
                            uint32_t ix = (k_idx[k] <= max_i) ? k_idx[k] : max_i;
                            uint32_t le = 0u, be = 0u;
                            memcpy(&le, ut->xdr_copy + ix * 4u, 4u);
                            if (ix * 4u + 4u <= lvl_bytes) {
                                memcpy(&be, t->vram_ptr + lvl_off + ix * 4u, 4u);
                            }
                            px += snprintf(sx + px, (size_t)(sizeof(sx) - px), " %u:%08x", ix, le);
                            pv += snprintf(sv + pv, (size_t)(sizeof(sv) - pv), " %u:%08x", ix, be);
                        }
                        rc_log("  XDR_LE:%s\n", sx);
                        rc_log("  VRM_BE:%s\n", sv);
                    }
                }
            }
        }
#endif
    }

    g_tex_cache_dirty = 1;
    for (uint32_t s = 0u; s < MAX_SAMPLERS; s++) {
        if (g_rsx_cache.samp_tex_id[s] == ut->id) g_rsx_cache.samp_valid[s] = 0;
    }
    if (is_dxt && ut->level == 0u && w >= 32u && h >= 32u) {
        static uint32_t s_dxt_log_cnt = 0u;
        if (s_dxt_log_cnt < 12u) {
            s_dxt_log_cnt++;
            uint32_t first_px = 0u;
            if (t->vram_ptr && t->vram_bytes >= 2u) {
                first_px = ((uint32_t)t->vram_ptr[0] << 8) | (uint32_t)t->vram_ptr[1];
            }
            rc_log("[D3D9-RSX] DXT tex %u: %ux%u fmt=0x%08x lv=%u swz=%u px0=0x%04x\n",
                   ut->id, w, h, ut->d3d_fmt, levels, (unsigned)t->swizzled, first_px);
        }
    }
    g_rt_tex_uploads++;
    free(ut->xdr_copy);
}

static void convert_vertices_le_to_be_masked(const uint8_t* const stream_ptrs[MAX_STREAMS],
                                             const uint32_t stream_strides[MAX_STREAMS],
                                             const RsxAttrDesc* attrs, uint32_t attr_count,
                                             uint32_t rsx_stride,
                                             uint32_t start_vert, uint32_t count,
                                             uint8_t* dst, uint16_t skip_slot_mask) {
    /* Fast path for 4-byte-aligned FLOAT1..4 / U8 attributes (covers >95% of draws) */
    if ((rsx_stride & 3u) == 0u && (((uintptr_t)dst) & 3u) == 0u && attr_count > 0u && attr_count <= 10u) {
        int all_fast = 1;
        uint32_t nact = 0u;
        const RsxAttrDesc* act[10];
        for (uint32_t a = 0u; a < attr_count; a++) {
            const RsxAttrDesc* ad = &attrs[a];
            if (skip_slot_mask & (uint16_t)(1u << ad->slot)) continue;
            const uint8_t* sp = stream_ptrs[ad->src_stream];
            if (!sp) { all_fast = 0; break; }
            uint32_t st = stream_strides[ad->src_stream];
            if ((ad->src_offset & 3u) != 0u || (st & 3u) != 0u || (ad->dst_offset & 3u) != 0u ||
                (((uintptr_t)sp) & 3u) != 0u) {
                all_fast = 0;
                break;
            }
            if (ad->dst_type != GCM_VERTEX_DATA_TYPE_U8) {
                if (ad->src_type > D3DDECLTYPE_FLOAT4) {
                    all_fast = 0;
                    break;
                }
            }
            act[nact++] = ad;
        }
        if (all_fast) {
            if (nact == 0u) return;
            const uint32_t* sbase[10];
            uint32_t sstep[10];
            uint32_t doff[10];
            uint8_t  tag[10]; /* 0x80=U8 swap_bgra, 0x40=U8 copy, else float word count */
            for (uint32_t a = 0u; a < nact; a++) {
                const RsxAttrDesc* ad = act[a];
                uint32_t st = stream_strides[ad->src_stream];
                sbase[a] = (const uint32_t*)(stream_ptrs[ad->src_stream] + start_vert * st + ad->src_offset);
                sstep[a] = st >> 2;
                doff[a]  = ad->dst_offset >> 2;
                if (ad->dst_type == GCM_VERTEX_DATA_TYPE_U8) {
                    tag[a] = ad->swap_bgra ? 0x80u : 0x40u;
                } else {
                    tag[a] = ad->dst_elems;
                }
            }
            uint32_t dstep = rsx_stride >> 2;
            uint32_t* dptr = (uint32_t*)dst;
            for (uint32_t v = 0u; v < count; v++) {
                for (uint32_t a = 0u; a < nact; a++) {
                    const uint32_t* s = sbase[a];
                    uint32_t* d = dptr + doff[a];
                    uint8_t tg = tag[a];
                    if (tg == 0x80u) {
                        uint32_t w = *s;
                        *d = ((w & 0x0000FF00u) << 16) | (w & 0x00FF00FFu) | ((w & 0xFF000000u) >> 16);
                    } else if (tg == 0x40u) {
                        *d = *s;
                    } else {
                        for (uint8_t k = 0u; k < tg; k++) {
                            d[k] = __builtin_bswap32(s[k]);
                        }
                    }
                    sbase[a] = s + sstep[a];
                }
                dptr += dstep;
            }
            return;
        }
    }

    for (uint32_t v = 0u; v < count; v++) {
        uint8_t* vout = dst + v * rsx_stride;
        for (uint32_t a = 0u; a < attr_count; a++) {
            const RsxAttrDesc* ad = &attrs[a];
            if (skip_slot_mask & (uint16_t)(1u << ad->slot)) continue;
            uint8_t* out = vout + ad->dst_offset;
            if (!stream_ptrs[ad->src_stream]) {
                memset(out, 0, (ad->dst_type == GCM_VERTEX_DATA_TYPE_U8) ? 4u : ((uint32_t)ad->dst_elems * 4u));
                continue;
            }
            const uint8_t* src = stream_ptrs[ad->src_stream]
                               + (start_vert + v) * stream_strides[ad->src_stream]
                               + ad->src_offset;

            if (ad->dst_type == GCM_VERTEX_DATA_TYPE_U8) {
                if (ad->swap_bgra) {
                    /* D3DCOLOR LE [B,G,R,A] -> RSX [R,G,B,A] */
                    out[0] = src[2];
                    out[1] = src[1];
                    out[2] = src[0];
                    out[3] = src[3];
                } else {
                    out[0] = src[0]; out[1] = src[1];
                    out[2] = src[2]; out[3] = src[3];
                }
            } else {
                float f[4] = { 0.0f, 0.0f, 0.0f, 1.0f };
                switch (ad->src_type) {
                    case D3DDECLTYPE_FLOAT1:
                    case D3DDECLTYPE_FLOAT2:
                    case D3DDECLTYPE_FLOAT3:
                    case D3DDECLTYPE_FLOAT4:
                        for (uint32_t k = 0u; k < ad->dst_elems; k++) {
                            f[k] = read_le_f32_bytes(src + k * 4u);
                        }
                        break;
                    case D3DDECLTYPE_SHORT2:
                    case D3DDECLTYPE_SHORT4:
                        for (uint32_t k = 0u; k < ad->dst_elems; k++) {
                            f[k] = (float)(int16_t)read_le_u16_bytes(src + k * 2u);
                        }
                        break;
                    case D3DDECLTYPE_SHORT2N:
                    case D3DDECLTYPE_SHORT4N:
                        for (uint32_t k = 0u; k < ad->dst_elems; k++) {
                            f[k] = (float)(int16_t)read_le_u16_bytes(src + k * 2u) * (1.0f / 32767.0f);
                        }
                        break;
                    case D3DDECLTYPE_USHORT2N:
                    case D3DDECLTYPE_USHORT4N:
                        for (uint32_t k = 0u; k < ad->dst_elems; k++) {
                            f[k] = (float)read_le_u16_bytes(src + k * 2u) * (1.0f / 65535.0f);
                        }
                        break;
                    case D3DDECLTYPE_FLOAT16_2:
                    case D3DDECLTYPE_FLOAT16_4:
                        for (uint32_t k = 0u; k < ad->dst_elems; k++) {
                            f[k] = fp16_le_to_f32(read_le_u16_bytes(src + k * 2u));
                        }
                        break;
                    default:
                        break;
                }
                for (uint32_t k = 0u; k < ad->dst_elems; k++) {
                    write_be32_f(out + k * 4u, f[k]);
                }
            }
        }
    }
}

static void convert_vertices_le_to_be(const uint8_t* const stream_ptrs[MAX_STREAMS],
                                      const uint32_t stream_strides[MAX_STREAMS],
                                      const RsxAttrDesc* attrs, uint32_t attr_count,
                                      uint32_t rsx_stride,
                                      uint32_t start_vert, uint32_t count,
                                      uint8_t* dst) {
    convert_vertices_le_to_be_masked(stream_ptrs, stream_strides, attrs, attr_count,
                                     rsx_stride, start_vert, count, dst, 0u);
}

static void read_le_attr_floats(const RsxAttrDesc* ad, const uint8_t* src, float out[4]) {
    out[0] = out[1] = out[2] = 0.0f;
    out[3] = 1.0f;
    if (!ad || !src) return;
    switch (ad->src_type) {
        case D3DDECLTYPE_FLOAT1:
        case D3DDECLTYPE_FLOAT2:
        case D3DDECLTYPE_FLOAT3:
        case D3DDECLTYPE_FLOAT4:
            for (uint32_t k = 0u; k < ad->dst_elems && k < 4u; k++) {
                out[k] = read_le_f32_bytes(src + k * 4u);
            }
            break;
        case D3DDECLTYPE_D3DCOLOR:
            out[0] = (float)src[2] * (1.0f / 255.0f);
            out[1] = (float)src[1] * (1.0f / 255.0f);
            out[2] = (float)src[0] * (1.0f / 255.0f);
            out[3] = (float)src[3] * (1.0f / 255.0f);
            break;
        case D3DDECLTYPE_UBYTE4:
            for (uint32_t k = 0u; k < 4u; k++) out[k] = (float)src[k];
            break;
        case D3DDECLTYPE_UBYTE4N:
            for (uint32_t k = 0u; k < 4u; k++) out[k] = (float)src[k] * (1.0f / 255.0f);
            break;
        case D3DDECLTYPE_SHORT2:
        case D3DDECLTYPE_SHORT4:
            for (uint32_t k = 0u; k < ad->dst_elems && k < 4u; k++) {
                out[k] = (float)(int16_t)read_le_u16_bytes(src + k * 2u);
            }
            break;
        case D3DDECLTYPE_SHORT2N:
        case D3DDECLTYPE_SHORT4N:
            for (uint32_t k = 0u; k < ad->dst_elems && k < 4u; k++) {
                out[k] = (float)(int16_t)read_le_u16_bytes(src + k * 2u) * (1.0f / 32767.0f);
            }
            break;
        case D3DDECLTYPE_USHORT2N:
        case D3DDECLTYPE_USHORT4N:
            for (uint32_t k = 0u; k < ad->dst_elems && k < 4u; k++) {
                out[k] = (float)read_le_u16_bytes(src + k * 2u) * (1.0f / 65535.0f);
            }
            break;
        case D3DDECLTYPE_FLOAT16_2:
        case D3DDECLTYPE_FLOAT16_4:
            for (uint32_t k = 0u; k < ad->dst_elems && k < 4u; k++) {
                out[k] = fp16_le_to_f32(read_le_u16_bytes(src + k * 2u));
            }
            break;
        default:
            break;
    }
}

static inline float rsx_fast_rsqrtf(float x) {
#if defined(__PPC__) || defined(__powerpc__) || defined(__PPU__)
    double y;
    __asm__("frsqrte %0, %1" : "=f"(y) : "f"((double)x));
    float fy = (float)y;
    return fy * (1.5f - 0.5f * x * fy * fy);
#else
    return 1.0f / sqrtf(x);
#endif
}

/* 4-bone linear blend skinning on PPU into RSX BE output vertices (avoids cgcomp ARL bug).
 * If cache_out != NULL, writes pre-extrusion (px,py,pz,nx,ny,nz) into cache_out[6*v] as well. */
static void ppu_skin_vertices_be(const RsxVertexLayout* lay, const float vs_c[MAX_VS_CONSTS][4],
                                 uint32_t bone_base, uint32_t start_vert, uint32_t vert_count,
                                 const uint8_t* const sptrs[MAX_STREAMS],
                                 const uint32_t sstrides[MAX_STREAMS],
                                 uint8_t* dst_be, float outline_extr,
                                 float* cache_out, uint32_t used_mask_out[3]) {
    if (used_mask_out) {
        used_mask_out[0] = 0u; used_mask_out[1] = 0u; used_mask_out[2] = 0u;
    }
    const RsxAttrDesc* ad_pos  = NULL;
    const RsxAttrDesc* ad_bw   = NULL;
    const RsxAttrDesc* ad_norm = NULL;
    const RsxAttrDesc* ad_bi   = NULL;
    for (uint32_t a = 0u; a < lay->attr_count; a++) {
        uint8_t s = lay->attrs[a].slot;
        if (s == 0u) ad_pos  = &lay->attrs[a];
        else if (s == 1u) ad_bw   = &lay->attrs[a];
        else if (s == 2u) ad_norm = &lay->attrs[a];
        else if (s == 5u) ad_bi   = &lay->attrs[a];
    }
    if (!ad_pos || !ad_bi) return;
    if (!sptrs[ad_pos->src_stream] || !sptrs[ad_bi->src_stream]) return;

    const float c90_scale = (fabsf(vs_c[90][0]) >= 1e-6f)
        ? vs_c[90][0]
        : (((ad_bi->src_type == D3DDECLTYPE_D3DCOLOR) || ad_bi->swap_bgra) ? 765.0f : 3.0f);
    const float eff_bias = (bone_base == 0u) ? vs_c[90][1] : 0.0f;
    const int do_norm = (ad_norm && ad_norm->dst_type == GCM_VERTEX_DATA_TYPE_F32 && sptrs[ad_norm->src_stream]);
    const int do_extr = (do_norm && fabsf(outline_extr) > 1e-7f);
    const uint8_t* const pos_base  = sptrs[ad_pos->src_stream] + ad_pos->src_offset;
    const uint32_t pos_stride      = sstrides[ad_pos->src_stream];
    const uint8_t* const bi_base   = sptrs[ad_bi->src_stream] + ad_bi->src_offset;
    const uint32_t bi_stride       = sstrides[ad_bi->src_stream];
    const uint8_t* const bw_base   = (ad_bw && sptrs[ad_bw->src_stream]) ? (sptrs[ad_bw->src_stream] + ad_bw->src_offset) : NULL;
    const uint32_t bw_stride       = bw_base ? sstrides[ad_bw->src_stream] : 0u;
    const uint8_t* const nrm_base  = do_norm ? (sptrs[ad_norm->src_stream] + ad_norm->src_offset) : NULL;
    const uint32_t nrm_stride      = do_norm ? sstrides[ad_norm->src_stream] : 0u;

    /* Fast path: FLOAT3 pos, optional FLOAT3 norm, UBYTE4/D3DCOLOR/FLOAT4 bi, optional FLOAT1..4 bw */
    int pos_f3 = (ad_pos->src_type == D3DDECLTYPE_FLOAT3 && ad_pos->dst_elems >= 3u);
    int nrm_f3 = (!do_norm || (ad_norm->src_type == D3DDECLTYPE_FLOAT3 && ad_norm->dst_elems >= 3u));
    int bi_u8  = (ad_bi->src_type == D3DDECLTYPE_D3DCOLOR || ad_bi->src_type == D3DDECLTYPE_UBYTE4 || ad_bi->src_type == D3DDECLTYPE_UBYTE4N);
    int bi_f4  = (ad_bi->src_type == D3DDECLTYPE_FLOAT4);
    int bw_f   = (!bw_base || (ad_bw->src_type <= D3DDECLTYPE_FLOAT4 && ad_bw->dst_elems >= 1u && ad_bw->dst_elems <= 4u));
    if (pos_f3 && nrm_f3 && (bi_u8 || bi_f4) && bw_f) {
        const int bi_is_d3dcolor = (ad_bi->src_type == D3DDECLTYPE_D3DCOLOR) ||
                                    (ad_bi->src_type == D3DDECLTYPE_UBYTE4 && ad_bi->swap_bgra != 0u);
        const int bi_is_norm     = (bi_is_d3dcolor || ad_bi->src_type == D3DDECLTYPE_UBYTE4N);
        const float bi_scale     = bi_is_norm ? (c90_scale * (1.0f / 255.0f)) : c90_scale;
        const int int_bone_3     = (!bi_f4 && fabsf(eff_bias) < 1e-6f && fabsf(bi_scale - 3.0f) < 1e-4f);
        const uint32_t bw_ne     = bw_base ? ad_bw->dst_elems : 0u;
        const uint32_t pos_doff  = ad_pos->dst_offset;
        const uint32_t nrm_doff  = do_norm ? ad_norm->dst_offset : 0u;
        const uint32_t stride    = lay->rsx_stride;
        const uint32_t bb_clamped = (bone_base < MAX_VS_CONSTS) ? bone_base : 0u;
        const float (* const bones)[4] = vs_c + bb_clamped;
        const int32_t max_rel_r  = (int32_t)MAX_VS_CONSTS - (int32_t)((bone_base < MAX_VS_CONSTS) ? bone_base : MAX_VS_CONSTS);
        const int pos_aligned    = ((((uintptr_t)pos_base | pos_stride) & 3u) == 0u);
        const int nrm_aligned    = (!do_norm || ((((uintptr_t)nrm_base | nrm_stride) & 3u) == 0u));
        const int bw_aligned     = (!bw_base || ((((uintptr_t)bw_base | bw_stride) & 3u) == 0u));
        const int bi_aligned     = (!bi_f4 || ((((uintptr_t)bi_base | bi_stride) & 3u) == 0u));
        const int dst_aligned    = ((((uintptr_t)dst_be | stride | pos_doff | nrm_doff) & 3u) == 0u);
        uint32_t um0 = 0u, um1 = 0u, um2 = 0u;

        for (uint32_t v = 0u; v < vert_count; v++) {
            uint32_t sv = start_vert + v;
            uint8_t* vout = dst_be + v * stride;

            const uint8_t* psrc = pos_base + sv * pos_stride;
            uint32_t pu0, pu1, pu2;
            if (__builtin_expect(pos_aligned, 1)) {
                const uint32_t* p32 = (const uint32_t*)psrc;
                pu0 = __builtin_bswap32(p32[0]); pu1 = __builtin_bswap32(p32[1]); pu2 = __builtin_bswap32(p32[2]);
            } else {
                memcpy(&pu0, psrc + 0u, 4); memcpy(&pu1, psrc + 4u, 4); memcpy(&pu2, psrc + 8u, 4);
                pu0 = __builtin_bswap32(pu0); pu1 = __builtin_bswap32(pu1); pu2 = __builtin_bswap32(pu2);
            }
            float px, py, pz;
            memcpy(&px, &pu0, 4); memcpy(&py, &pu1, 4); memcpy(&pz, &pu2, 4);

            float w[4] = { 1.0f, 0.0f, 0.0f, 0.0f };
            if (bw_base) {
                const uint8_t* bw_src = bw_base + sv * bw_stride;
                float sum = 0.0f;
                if (__builtin_expect(bw_aligned, 1)) {
                    const uint32_t* bw32 = (const uint32_t*)bw_src;
                    for (uint32_t k = 0u; k < bw_ne; k++) {
                        uint32_t wu = __builtin_bswap32(bw32[k]);
                        memcpy(&w[k], &wu, 4);
                        sum += w[k];
                    }
                } else {
                    for (uint32_t k = 0u; k < bw_ne; k++) {
                        uint32_t wu; memcpy(&wu, bw_src + k * 4u, 4);
                        wu = __builtin_bswap32(wu);
                        memcpy(&w[k], &wu, 4);
                        sum += w[k];
                    }
                }
                if (bw_ne < 4u) {
                    w[bw_ne] = (sum < 1.0f) ? (1.0f - sum) : 0.0f;
                }
            }

            const uint8_t* bis = bi_base + sv * bi_stride;
            uint8_t bi_u[4] = { 0u, 0u, 0u, 0u };
            float   bi_fv[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
            if (bi_f4) {
                uint32_t bu0, bu1, bu2, bu3;
                if (__builtin_expect(bi_aligned, 1)) {
                    const uint32_t* b32 = (const uint32_t*)bis;
                    bu0 = __builtin_bswap32(b32[0]); bu1 = __builtin_bswap32(b32[1]);
                    bu2 = __builtin_bswap32(b32[2]); bu3 = __builtin_bswap32(b32[3]);
                } else {
                    memcpy(&bu0, bis + 0u, 4); memcpy(&bu1, bis + 4u, 4);
                    memcpy(&bu2, bis + 8u, 4); memcpy(&bu3, bis + 12u, 4);
                    bu0 = __builtin_bswap32(bu0); bu1 = __builtin_bswap32(bu1);
                    bu2 = __builtin_bswap32(bu2); bu3 = __builtin_bswap32(bu3);
                }
                memcpy(&bi_fv[0], &bu0, 4); memcpy(&bi_fv[1], &bu1, 4);
                memcpy(&bi_fv[2], &bu2, 4); memcpy(&bi_fv[3], &bu3, 4);
            } else if (bi_is_d3dcolor) {
                bi_u[0] = bis[2]; bi_u[1] = bis[1]; bi_u[2] = bis[0]; bi_u[3] = bis[3];
            } else {
                bi_u[0] = bis[0]; bi_u[1] = bis[1]; bi_u[2] = bis[2]; bi_u[3] = bis[3];
            }

            float nx = 0.0f, ny = 1.0f, nz = 0.0f;
            if (do_norm) {
                const uint8_t* nsrc = nrm_base + sv * nrm_stride;
                uint32_t nu0, nu1, nu2;
                if (__builtin_expect(nrm_aligned, 1)) {
                    const uint32_t* n32 = (const uint32_t*)nsrc;
                    nu0 = __builtin_bswap32(n32[0]); nu1 = __builtin_bswap32(n32[1]); nu2 = __builtin_bswap32(n32[2]);
                } else {
                    memcpy(&nu0, nsrc + 0u, 4); memcpy(&nu1, nsrc + 4u, 4); memcpy(&nu2, nsrc + 8u, 4);
                    nu0 = __builtin_bswap32(nu0); nu1 = __builtin_bswap32(nu1); nu2 = __builtin_bswap32(nu2);
                }
                memcpy(&nx, &nu0, 4); memcpy(&ny, &nu1, 4); memcpy(&nz, &nu2, 4);
            }

            float sp0 = 0.0f, sp1 = 0.0f, sp2 = 0.0f;
            float sn0 = 0.0f, sn1 = 0.0f, sn2 = 0.0f;
            float used_w = 0.0f;
            if (w[0] >= 0.9999f) {
                int32_t r_s;
                if (bi_f4) {
                    float idx_f = bi_fv[0] * bi_scale + eff_bias + 0.5f;
                    r_s = (idx_f >= 0.0f ? (int32_t)idx_f : (int32_t)(idx_f - 1.0f));
                } else if (int_bone_3) {
                    r_s = (int32_t)bi_u[0] * 3;
                } else {
                    float idx_f = (float)bi_u[0] * bi_scale + eff_bias + 0.5f;
                    r_s = (idx_f >= 0.0f ? (int32_t)idx_f : (int32_t)(idx_f - 1.0f));
                }
                if (r_s >= 0 && r_s + 3 <= max_rel_r) {
                    if (used_mask_out) {
                        uint32_t ar = bb_clamped + (uint32_t)r_s;
                        for (uint32_t q = 0u; q < 3u; q++) {
                            uint32_t rr = ar + q;
                            if (rr < 32u) um0 |= 1u << rr;
                            else if (rr < 64u) um1 |= 1u << (rr - 32u);
                            else um2 |= 1u << (rr - 64u);
                        }
                    }
                    const float* m0 = bones[r_s];
                    const float* m1 = bones[r_s + 1];
                    const float* m2 = bones[r_s + 2];
                    used_w = 1.0f;
                    sp0 = px * m0[0] + py * m0[1] + pz * m0[2] + m0[3];
                    sp1 = px * m1[0] + py * m1[1] + pz * m1[2] + m1[3];
                    sp2 = px * m2[0] + py * m2[1] + pz * m2[2] + m2[3];
                    if (do_norm) {
                        sn0 = nx * m0[0] + ny * m0[1] + nz * m0[2];
                        sn1 = nx * m1[0] + ny * m1[1] + nz * m1[2];
                        sn2 = nx * m2[0] + ny * m2[1] + nz * m2[2];
                    }
                }
            } else {
                for (uint32_t k = 0u; k < 4u; k++) {
                    float wk = w[k];
                    if (wk <= 1e-6f) continue;
                    int32_t r_s;
                    if (bi_f4) {
                        float idx_f = bi_fv[k] * bi_scale + eff_bias + 0.5f;
                        r_s = (idx_f >= 0.0f ? (int32_t)idx_f : (int32_t)(idx_f - 1.0f));
                    } else if (int_bone_3) {
                        r_s = (int32_t)bi_u[k] * 3;
                    } else {
                        float idx_f = (float)bi_u[k] * bi_scale + eff_bias + 0.5f;
                        r_s = (idx_f >= 0.0f ? (int32_t)idx_f : (int32_t)(idx_f - 1.0f));
                    }
                    if (r_s < 0 || r_s + 3 > max_rel_r) continue;
                    if (used_mask_out) {
                        uint32_t ar = bb_clamped + (uint32_t)r_s;
                        for (uint32_t q = 0u; q < 3u; q++) {
                            uint32_t rr = ar + q;
                            if (rr < 32u) um0 |= 1u << rr;
                            else if (rr < 64u) um1 |= 1u << (rr - 32u);
                            else um2 |= 1u << (rr - 64u);
                        }
                    }
                    const float* m0 = bones[r_s];
                    const float* m1 = bones[r_s + 1];
                    const float* m2 = bones[r_s + 2];
                    used_w += wk;
                    sp0 += wk * (px * m0[0] + py * m0[1] + pz * m0[2] + m0[3]);
                    sp1 += wk * (px * m1[0] + py * m1[1] + pz * m1[2] + m1[3]);
                    sp2 += wk * (px * m2[0] + py * m2[1] + pz * m2[2] + m2[3]);
                    if (do_norm) {
                        sn0 += wk * (nx * m0[0] + ny * m0[1] + nz * m0[2]);
                        sn1 += wk * (nx * m1[0] + ny * m1[1] + nz * m1[2]);
                        sn2 += wk * (nx * m2[0] + ny * m2[1] + nz * m2[2]);
                    }
                }
            }
            if (used_w <= 1e-6f) {
                /* No usable bone/weight: keep the unskinned vertex instead of leaving
                 * stale bytes in the destination vertex buffer. */
                sp0 = px; sp1 = py; sp2 = pz;
                if (do_norm) { sn0 = nx; sn1 = ny; sn2 = nz; }
                used_w = 1.0f;
            }
            if (used_w > 1e-6f) {
                if (do_norm) {
                    float nl2 = sn0 * sn0 + sn1 * sn1 + sn2 * sn2;
                    float inv = (nl2 > 1e-12f) ? rsx_fast_rsqrtf(nl2) : 1.0f;
                    sn0 *= inv; sn1 *= inv; sn2 *= inv;
                    if (cache_out) {
                        float* co = cache_out + v * 6u;
                        co[0] = sp0; co[1] = sp1; co[2] = sp2;
                        co[3] = sn0; co[4] = sn1; co[5] = sn2;
                    }
                    if (do_extr) {
                        sp0 += sn0 * outline_extr;
                        sp1 += sn1 * outline_extr;
                        sp2 += sn2 * outline_extr;
                    }
                    if (__builtin_expect(dst_aligned, 1)) {
                        float* n_out = (float*)(vout + nrm_doff);
                        n_out[0] = sn0; n_out[1] = sn1; n_out[2] = sn2;
                    } else {
                        uint8_t* n_out = vout + nrm_doff;
                        memcpy(n_out + 0u, &sn0, 4); memcpy(n_out + 4u, &sn1, 4); memcpy(n_out + 8u, &sn2, 4);
                    }
                } else if (cache_out) {
                    float* co = cache_out + v * 6u;
                    co[0] = sp0; co[1] = sp1; co[2] = sp2;
                    co[3] = 0.0f; co[4] = 1.0f; co[5] = 0.0f;
                }
                if (__builtin_expect(dst_aligned, 1)) {
                    float* p_out = (float*)(vout + pos_doff);
                    p_out[0] = sp0; p_out[1] = sp1; p_out[2] = sp2;
                } else {
                    uint8_t* p_out = vout + pos_doff;
                    memcpy(p_out + 0u, &sp0, 4); memcpy(p_out + 4u, &sp1, 4); memcpy(p_out + 8u, &sp2, 4);
                }
            }
        }
        if (used_mask_out) {
            used_mask_out[0] = um0; used_mask_out[1] = um1; used_mask_out[2] = um2;
        }
        return;
    }

    for (uint32_t v = 0u; v < vert_count; v++) {
        uint32_t sv = start_vert + v;
        uint8_t* vout = dst_be + v * lay->rsx_stride;

        float pos[4];
        read_le_attr_floats(ad_pos, pos_base + sv * pos_stride, pos);

        float w[4] = { 1.0f, 0.0f, 0.0f, 0.0f };
        if (bw_base) {
            const uint8_t* bw_src = bw_base + sv * bw_stride;
            float raw_w[4];
            read_le_attr_floats(ad_bw, bw_src, raw_w);
            uint32_t ne = ad_bw->dst_elems;
            if (ne >= 4u) {
                w[0] = raw_w[0]; w[1] = raw_w[1]; w[2] = raw_w[2]; w[3] = raw_w[3];
            } else {
                float sum = 0.0f;
                for (uint32_t k = 0u; k < ne; k++) { w[k] = raw_w[k]; sum += raw_w[k]; }
                w[ne] = (sum < 1.0f) ? (1.0f - sum) : 0.0f;
                for (uint32_t k = ne + 1u; k < 4u; k++) w[k] = 0.0f;
            }
        }

        float bf[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
        read_le_attr_floats(ad_bi, bi_base + sv * bi_stride, bf);
        if (ad_bi->src_type == D3DDECLTYPE_UBYTE4 && ad_bi->swap_bgra != 0u) {
            /* FVF LASTBETA_D3DCOLOR arrives as [B,G,R,A] bytes: swap to [R,G,B,A] and normalize. */
            float b0 = bf[0] * (1.0f / 255.0f), b1 = bf[1] * (1.0f / 255.0f);
            float b2 = bf[2] * (1.0f / 255.0f), b3 = bf[3] * (1.0f / 255.0f);
            bf[0] = b2; bf[1] = b1; bf[2] = b0; bf[3] = b3;
        }

        float sp[3] = { 0.0f, 0.0f, 0.0f };
        float sn[3] = { 0.0f, 0.0f, 0.0f };
        float nrm[4] = { 0.0f, 1.0f, 0.0f, 0.0f };
        if (do_norm) {
            read_le_attr_floats(ad_norm, nrm_base + sv * nrm_stride, nrm);
        }

        float used_w = 0.0f;
        for (uint32_t k = 0u; k < 4u; k++) {
            float wk = w[k];
            if (wk <= 1e-6f) continue;
            float idx_f = bf[k] * c90_scale + eff_bias + 0.5f;
            int32_t r_s = (idx_f >= 0.0f ? (int32_t)idx_f : (int32_t)(idx_f - 1.0f)) + (int32_t)bone_base;
            if (r_s < 0 || (uint32_t)r_s + 3u > MAX_VS_CONSTS) continue;
            uint32_t r = (uint32_t)r_s;
            used_w += wk;
            sp[0] += wk * (pos[0] * vs_c[r][0] + pos[1] * vs_c[r][1] + pos[2] * vs_c[r][2] + vs_c[r][3]);
            sp[1] += wk * (pos[0] * vs_c[r + 1u][0] + pos[1] * vs_c[r + 1u][1] + pos[2] * vs_c[r + 1u][2] + vs_c[r + 1u][3]);
            sp[2] += wk * (pos[0] * vs_c[r + 2u][0] + pos[1] * vs_c[r + 2u][1] + pos[2] * vs_c[r + 2u][2] + vs_c[r + 2u][3]);
            if (do_norm) {
                sn[0] += wk * (nrm[0] * vs_c[r][0] + nrm[1] * vs_c[r][1] + nrm[2] * vs_c[r][2]);
                sn[1] += wk * (nrm[0] * vs_c[r + 1u][0] + nrm[1] * vs_c[r + 1u][1] + nrm[2] * vs_c[r + 1u][2]);
                sn[2] += wk * (nrm[0] * vs_c[r + 2u][0] + nrm[1] * vs_c[r + 2u][1] + nrm[2] * vs_c[r + 2u][2]);
            }
        }
        if (used_w <= 1e-6f) {
            /* No usable bone/weight: keep the unskinned vertex. */
            sp[0] = pos[0]; sp[1] = pos[1]; sp[2] = pos[2];
            if (do_norm) { sn[0] = nrm[0]; sn[1] = nrm[1]; sn[2] = nrm[2]; }
            used_w = 1.0f;
        }
        if (used_w > 1e-6f) {
            if (do_norm) {
                float nl2 = sn[0] * sn[0] + sn[1] * sn[1] + sn[2] * sn[2];
                float inv = (nl2 > 1e-12f) ? (1.0f / sqrtf(nl2)) : 1.0f;
                float nn0 = sn[0] * inv, nn1 = sn[1] * inv, nn2 = sn[2] * inv;
                if (do_extr) {
                    sp[0] += nn0 * outline_extr;
                    sp[1] += nn1 * outline_extr;
                    sp[2] += nn2 * outline_extr;
                }
                uint8_t* n_out = vout + ad_norm->dst_offset;
                write_be32_f(n_out + 0u, nn0);
                write_be32_f(n_out + 4u, nn1);
                write_be32_f(n_out + 8u, nn2);
            }
            uint8_t* p_out = vout + ad_pos->dst_offset;
            write_be32_f(p_out + 0u, sp[0]);
            write_be32_f(p_out + 4u, sp[1]);
            write_be32_f(p_out + 8u, sp[2]);
            if (ad_pos->dst_elems >= 4u) write_be32_f(p_out + 12u, 1.0f);
        }
    }
}

static void exec_cmd_draw(const CmdDrawData* dd) {
    if (!g_ctx || dd->prim_count == 0u || dd->rsx_stride == 0u) return;
    uint64_t draw_tb0 = rsx_read_tb();

    if (dd->to_offscreen_rt && dd->rt_tex_id < MAX_TEX_SLOT && g_rsx_texs[dd->rt_tex_id]) {
        if (!rsx_bind_tex_surface(g_rsx_texs[dd->rt_tex_id], dd->rt_w, dd->rt_h)) return;
    } else if (!g_rt_surface_bound || g_cur_surface_is_offscreen) {
        rsx_bind_scene_surface(g_int_w, g_int_h, g_cfg_msaa);
    }

    /* Fixed-function + programmable RSX render states (cached across draws) */
    int cvalid = g_rsx_cache.valid;

    /* Diagnostic RSX ROP overrides (E4). OFF by default: telemetry.cfg keys
     * rsx_diag_alpha_test_off / rsx_diag_blend_off default to 0 and are read
     * once at boot by telemetry_init(). Scope is limited to Mode 0 draws
     * (game scene pass: u_ps_ctrl[0] is the fragment-shader pass, 0 = Mode 0).
     * Only the effective RSX alpha-test enable and blend enable presented to
     * libGCM are derived here; depth test/write/func, stencil, color mask,
     * culling and every shader constant stay untouched. With both keys at 0
     * the effective values equal the original D3D state and the call sequence
     * is byte-for-byte the pre-existing one. */
    const uint32_t diag_mode0 = (dd->u_ps_ctrl[0] == 0.0f) ? 1u : 0u;
    const uint32_t diag_atest_off = (diag_mode0 && telemetry_rsx_diag_alpha_test_off()) ? 1u : 0u;
    const int diag_bo_mode = diag_mode0 ? telemetry_rsx_diag_blend_off() : 0;
    const uint32_t diag_blend_off = (diag_bo_mode == 1) ? 1u : 0u;
    if (diag_bo_mode >= 2 && dd->to_offscreen_rt && dd->blend_en && dd->u_fog[2] > 0.5f) {
        int s0_only = (dd->u_tex_mask[1] < 0.5f && dd->u_tex_mask[2] < 0.5f && dd->u_tex_mask[3] < 0.5f);
        if (diag_bo_mode == 3 && s0_only) return;
        if (diag_bo_mode == 4 && dd->src_blend == 5u && dd->dst_blend == 2u) return;
        if (diag_bo_mode == 2 && s0_only) {
            uint32_t tid0 = dd->samp.tex_id[0];
            RsxTex* tx0 = (tid0 > 0u && tid0 < MAX_TEX_SLOT) ? g_rsx_texs[tid0] : NULL;
            if (tx0 && tx0->gcm_fmt == GCM_TEXTURE_FORMAT_DXT23) return;
        }
    }
    const uint32_t eff_alpha_test_en = diag_atest_off ? 0u : dd->alpha_test_en;
    const uint32_t eff_blend_en      = diag_blend_off ? 0u : dd->blend_en;
    if (diag_atest_off || diag_blend_off) {
        /* Evidencia E4: primeras 24 llamadas con override activo; muestra el
         * estado D3D original y el estado RSX efectivo. Con flags a 0 no se
         * emite ninguna linea (log identico a la baseline). */
        static uint32_t diag_ovr_logged = 0u;
        if (diag_ovr_logged < 24u) {
            diag_ovr_logged++;
            rc_log("[RSXOVR] mode0=%u atestOff=%u blendOff=%u effAlphaTestEn=%u effBlendEn=%u (orig atest=%u blendEn=%u src=%u dst=%u cmask=0x%x)\n",
                   diag_mode0, diag_atest_off, diag_blend_off, eff_alpha_test_en, eff_blend_en,
                   dd->alpha_test_en, dd->blend_en, dd->src_blend, dd->dst_blend, dd->color_mask);
        }
    }
    if (!cvalid || g_rsx_cache.vp_x != dd->vp_x || g_rsx_cache.vp_y != dd->vp_y ||
        g_rsx_cache.vp_w != dd->vp_w || g_rsx_cache.vp_h != dd->vp_h ||
        g_rsx_cache.vp_minz != dd->vp_minz || g_rsx_cache.vp_maxz != dd->vp_maxz) {
        rsx_set_viewport_helper(dd->vp_x, dd->vp_y, dd->vp_w, dd->vp_h, dd->vp_minz, dd->vp_maxz);
        g_rsx_cache.vp_x = dd->vp_x; g_rsx_cache.vp_y = dd->vp_y;
        g_rsx_cache.vp_w = dd->vp_w; g_rsx_cache.vp_h = dd->vp_h;
        g_rsx_cache.vp_minz = dd->vp_minz; g_rsx_cache.vp_maxz = dd->vp_maxz;
    }
    if (!cvalid || g_rsx_cache.scissor_en != dd->scissor_en ||
        (dd->scissor_en && (g_rsx_cache.sc_left != dd->sc_left || g_rsx_cache.sc_top != dd->sc_top ||
                            g_rsx_cache.sc_right != dd->sc_right || g_rsx_cache.sc_bottom != dd->sc_bottom))) {
        if (dd->scissor_en) {
            int32_t l = dd->sc_left < 0 ? 0 : dd->sc_left;
            int32_t t = dd->sc_top < 0 ? 0 : dd->sc_top;
            int32_t w = dd->sc_right - l;
            int32_t h = dd->sc_bottom - t;
            rsxSetScissor(g_ctx, (u16)l, (u16)t, (u16)(w > 0 ? w : 1), (u16)(h > 0 ? h : 1));
        } else {
            rsxSetScissor(g_ctx, 0u, 0u, (u16)(dd->to_offscreen_rt ? dd->rt_w : g_int_w),
                                          (u16)(dd->to_offscreen_rt ? dd->rt_h : g_int_h));
        }
        g_rsx_cache.scissor_en = dd->scissor_en;
        g_rsx_cache.sc_left = dd->sc_left; g_rsx_cache.sc_top = dd->sc_top;
        g_rsx_cache.sc_right = dd->sc_right; g_rsx_cache.sc_bottom = dd->sc_bottom;
    }

    if (!cvalid || g_rsx_cache.z_en != dd->z_en) {
        rsxSetDepthTestEnable(g_ctx, dd->z_en ? GCM_TRUE : GCM_FALSE);
        g_rsx_cache.z_en = dd->z_en;
    }
    if (!cvalid || g_rsx_cache.z_write != dd->z_write) {
        rsxSetDepthWriteEnable(g_ctx, dd->z_write ? GCM_TRUE : GCM_FALSE);
        g_rsx_cache.z_write = dd->z_write;
    }
    if (!cvalid || g_rsx_cache.z_func != dd->z_func) {
        rsxSetDepthFunc(g_ctx, d3d_cmp_to_gcm(dd->z_func));
        g_rsx_cache.z_func = dd->z_func;
    }
    if (g_zcull_bound) {
        int want_zc = (!dd->to_offscreen_rt && dd->z_en &&
                       (dd->z_func == 2u || dd->z_func == 4u)) ? 1 : 0;
        if (!g_rsx_cache.zcull_valid || g_rsx_cache.zcull_en != want_zc) {
            rsxSetZCullEnable(g_ctx, want_zc ? GCM_TRUE : GCM_FALSE, GCM_FALSE);
            g_rsx_cache.zcull_valid = 1;
            g_rsx_cache.zcull_en    = want_zc;
        }
        /* Non-LESS/LEQUAL depth writes invalidate conservative LESS ZCull bounds. */
        if (!want_zc && !dd->to_offscreen_rt && dd->z_en && dd->z_write) {
            rsxSetZCullInvalidate(g_ctx);
        }
    }

    if (!cvalid || g_rsx_cache.alpha_test_en != eff_alpha_test_en) {
        rsxSetAlphaTestEnable(g_ctx, eff_alpha_test_en ? GCM_TRUE : GCM_FALSE);
        g_rsx_cache.alpha_test_en = eff_alpha_test_en;
    }
    if (!cvalid || g_rsx_cache.alpha_func != dd->alpha_func || g_rsx_cache.alpha_ref != dd->alpha_ref) {
        rsxSetAlphaFunc(g_ctx, d3d_cmp_to_gcm(dd->alpha_func), dd->alpha_ref & 0xFFu);
        g_rsx_cache.alpha_func = dd->alpha_func; g_rsx_cache.alpha_ref = dd->alpha_ref;
    }

    /* D3DRS_DEPTHBIAS (195) / D3DRS_SLOPESCALEDEPTHBIAS (175): decals and coplanar
     * overlays rely on this to win the depth test; both are IEEE float bit patterns. */
    if (!cvalid || g_rsx_cache.poly_offset_en != dd->poly_offset_en) {
        rsxSetPolygonOffsetFillEnable(g_ctx, dd->poly_offset_en ? GCM_TRUE : GCM_FALSE);
        g_rsx_cache.poly_offset_en = dd->poly_offset_en;
    }
    if (dd->poly_offset_en && (!cvalid ||
        g_rsx_cache.poly_offset_factor != dd->poly_offset_factor ||
        g_rsx_cache.poly_offset_units  != dd->poly_offset_units)) {
        rsxSetPolygonOffset(g_ctx, dd->poly_offset_factor, dd->poly_offset_units);
        g_rsx_cache.poly_offset_factor = dd->poly_offset_factor;
        g_rsx_cache.poly_offset_units  = dd->poly_offset_units;
    }

    if (!cvalid || g_rsx_cache.blend_en != eff_blend_en) {
        rsxSetBlendEnable(g_ctx, eff_blend_en ? GCM_TRUE : GCM_FALSE);
        g_rsx_cache.blend_en = eff_blend_en;
    }
    if (!cvalid || g_rsx_cache.blend_factor != dd->blend_factor) {
        rsxSetBlendColor(g_ctx, dd->blend_factor, 0u);
        g_rsx_cache.blend_factor = dd->blend_factor;
    }
    if (eff_blend_en) {
        const int sep_changed = (!cvalid || g_rsx_cache.sep_alpha != dd->sep_alpha);
        if (!cvalid || g_rsx_cache.src_blend != dd->src_blend || g_rsx_cache.dst_blend != dd->dst_blend ||
            sep_changed || g_rsx_cache.src_blend_a != dd->src_blend_a ||
            g_rsx_cache.dst_blend_a != dd->dst_blend_a) {
            u16 sf = d3d_blend_to_gcm(dd->src_blend);
            u16 df = d3d_blend_to_gcm(dd->dst_blend);
            /* D3DBLEND_BOTHSRCALPHA (12) / BOTHINVSRCALPHA (13) are pair factors. */
            if (dd->src_blend == 12u)      { sf = GCM_SRC_ALPHA; df = GCM_ONE_MINUS_SRC_ALPHA; }
            else if (dd->src_blend == 13u) { sf = GCM_ONE_MINUS_SRC_ALPHA; df = GCM_SRC_ALPHA; }
            u16 sfa = dd->sep_alpha ? d3d_blend_to_gcm(dd->src_blend_a) : sf;
            u16 dfa = dd->sep_alpha ? d3d_blend_to_gcm(dd->dst_blend_a) : df;
            if (dd->sep_alpha) {
                if (dd->src_blend_a == 12u)      { sfa = GCM_SRC_ALPHA; dfa = GCM_ONE_MINUS_SRC_ALPHA; }
                else if (dd->src_blend_a == 13u) { sfa = GCM_ONE_MINUS_SRC_ALPHA; dfa = GCM_SRC_ALPHA; }
            }
            rsxSetBlendFunc(g_ctx, sf, df, sfa, dfa);
            g_rsx_cache.src_blend = dd->src_blend; g_rsx_cache.dst_blend = dd->dst_blend;
            g_rsx_cache.src_blend_a = dd->src_blend_a; g_rsx_cache.dst_blend_a = dd->dst_blend_a;
        }
        if (!cvalid || g_rsx_cache.blend_op != dd->blend_op || g_rsx_cache.blend_op_a != dd->blend_op_a ||
            sep_changed) {
            u16 bop = d3d_blendop_to_gcm(dd->blend_op);
            u16 bopa = dd->sep_alpha ? d3d_blendop_to_gcm(dd->blend_op_a) : bop;
            rsxSetBlendEquation(g_ctx, bop, bopa);
            g_rsx_cache.blend_op = dd->blend_op; g_rsx_cache.blend_op_a = dd->blend_op_a;
            g_rsx_cache.sep_alpha = dd->sep_alpha;
        }
    }

    if (!cvalid || g_rsx_cache.cull_mode != dd->cull_mode) {
        if (dd->cull_mode == 1u) {
            rsxSetCullFaceEnable(g_ctx, GCM_FALSE);
        } else {
            rsxSetCullFaceEnable(g_ctx, GCM_TRUE);
            rsxSetCullFace(g_ctx, GCM_CULL_BACK);
            rsxSetFrontFace(g_ctx, (dd->cull_mode == 2u) ? GCM_FRONTFACE_CCW : GCM_FRONTFACE_CW);
        }
        g_rsx_cache.cull_mode = dd->cull_mode;
    }

    if (!cvalid || g_rsx_cache.fill_mode != dd->fill_mode) {
        u32 poly_mode = (g_cfg_wireframe || dd->fill_mode == 2u) ? GCM_POLYGON_MODE_LINE
                      : ((dd->fill_mode == 1u) ? GCM_POLYGON_MODE_POINT : GCM_POLYGON_MODE_FILL);
        rsxSetFrontPolygonMode(g_ctx, poly_mode);
        rsxSetBackPolygonMode(g_ctx, poly_mode);
        g_rsx_cache.fill_mode = dd->fill_mode;
    }
    if (!cvalid || g_rsx_cache.shade_mode != dd->shade_mode) {
        rsxSetShadeModel(g_ctx, (dd->shade_mode == 1u) ? GCM_SHADE_MODEL_FLAT : GCM_SHADE_MODEL_SMOOTH);
        g_rsx_cache.shade_mode = dd->shade_mode;
    }

    if (!cvalid || g_rsx_cache.color_mask != dd->color_mask) {
        u32 cmask = 0u;
        if (dd->color_mask & 1u) cmask |= GCM_COLOR_MASK_R;
        if (dd->color_mask & 2u) cmask |= GCM_COLOR_MASK_G;
        if (dd->color_mask & 4u) cmask |= GCM_COLOR_MASK_B;
        if (dd->color_mask & 8u) cmask |= GCM_COLOR_MASK_A;
        rsxSetColorMask(g_ctx, cmask);
        g_rsx_cache.color_mask = dd->color_mask;
    }

    if (!cvalid || g_rsx_cache.stencil_en != dd->stencil_en) {
        rsxSetStencilTestEnable(g_ctx, dd->stencil_en ? GCM_TRUE : GCM_FALSE);
        g_rsx_cache.stencil_en = dd->stencil_en;
    }
    if (dd->stencil_en && (!cvalid || g_rsx_cache.stencil_func != dd->stencil_func ||
        g_rsx_cache.stencil_ref != dd->stencil_ref || g_rsx_cache.stencil_mask != dd->stencil_mask ||
        g_rsx_cache.stencil_wmask != dd->stencil_wmask || g_rsx_cache.stencil_fail != dd->stencil_fail ||
        g_rsx_cache.stencil_zfail != dd->stencil_zfail || g_rsx_cache.stencil_pass != dd->stencil_pass)) {
        rsxSetStencilFunc(g_ctx, d3d_cmp_to_gcm(dd->stencil_func),
                          dd->stencil_ref & 0xFFu, dd->stencil_mask & 0xFFu);
        rsxSetStencilMask(g_ctx, dd->stencil_wmask & 0xFFu);
        rsxSetStencilOp(g_ctx, d3d_stencilop_to_gcm(dd->stencil_fail),
                        d3d_stencilop_to_gcm(dd->stencil_zfail),
                        d3d_stencilop_to_gcm(dd->stencil_pass));
        g_rsx_cache.stencil_func = dd->stencil_func; g_rsx_cache.stencil_ref = dd->stencil_ref;
        g_rsx_cache.stencil_mask = dd->stencil_mask; g_rsx_cache.stencil_wmask = dd->stencil_wmask;
        g_rsx_cache.stencil_fail = dd->stencil_fail; g_rsx_cache.stencil_zfail = dd->stencil_zfail;
        g_rsx_cache.stencil_pass = dd->stencil_pass;
    }
    g_rsx_cache.valid = 1;

    /* Vertex shader parameters (cached across draws to eliminate redundant FIFO writes) */
    const uint8_t* payload = (const uint8_t*)(dd + 1);
    uint32_t vc_bytes = dd->vc_count * 16u;

    /* A3.2: Evaluate hardware skinning path (usm_vp_skin.vpa) under vp_skin flag */
    int use_vp_skin = 0;
    const RsxAttrDesc* sk_ad_pos  = NULL;
    const RsxAttrDesc* sk_ad_bw   = NULL;
    const RsxAttrDesc* sk_ad_norm = NULL;
    const RsxAttrDesc* sk_ad_bi   = NULL;
    if (telemetry_get_vp_skin() && g_vp_skin && dd->rt_skin_en &&
        vc_bytes == MAX_VS_CONSTS * 16u &&
        dd->u_mode[1] < 4.5f && dd->u_light_dir[3] < 0.5f) {
        for (uint32_t a = 0u; a < dd->attr_count; a++) {
            uint8_t sl = dd->attrs[a].slot;
            if (sl == 0u) sk_ad_pos = &dd->attrs[a];
            else if (sl == 1u) sk_ad_bw = &dd->attrs[a];
            else if (sl == 2u) sk_ad_norm = &dd->attrs[a];
            else if (sl == 5u) sk_ad_bi = &dd->attrs[a];
        }
        int bi_ok = (sk_ad_bi && (sk_ad_bi->src_type == D3DDECLTYPE_D3DCOLOR ||
                                  sk_ad_bi->src_type == D3DDECLTYPE_UBYTE4 ||
                                  sk_ad_bi->src_type == D3DDECLTYPE_UBYTE4N ||
                                  sk_ad_bi->src_type == D3DDECLTYPE_FLOAT4));
        int bw_ok = (!sk_ad_bw || (sk_ad_bw->src_type <= D3DDECLTYPE_FLOAT4 &&
                                   sk_ad_bw->dst_elems >= 1u && sk_ad_bw->dst_elems <= 4u));
        if (sk_ad_pos && bi_ok && bw_ok) {
            use_vp_skin = 1;
        }
    }

    if (use_vp_skin) {
        rsx_ensure_vp(1);
        if (!g_rsx_cache.skin_vc_valid ||
            memcmp(g_last_skin_vc, payload, MAX_VS_CONSTS * 16u) != 0) {
            rsxLoadVertexProgramParameterBlock(g_ctx, 0u, MAX_VS_CONSTS, (const float*)payload);
            memcpy(g_last_skin_vc, payload, MAX_VS_CONSTS * 16u);
            g_rsx_cache.skin_vc_valid = 1;
        }
        const float (*vs_c)[4] = (const float (*)[4])payload;
        float c90_scale = (fabsf(vs_c[90][0]) >= 1e-6f)
            ? vs_c[90][0]
            : ((sk_ad_bi->src_type == D3DDECLTYPE_D3DCOLOR) ? 765.0f : 3.0f);
        float eff_bias = (dd->rt_skin_bone_base == 0u) ? vs_c[90][1] : 0.0f;
        float bi_scale_rsx = (sk_ad_bi->src_type == D3DDECLTYPE_UBYTE4) ? (c90_scale * 255.0f) : c90_scale;
        uint32_t bw_ne = sk_ad_bw ? sk_ad_bw->dst_elems : 0u;
        float skin_c[28][4];
        memcpy(skin_c[0], dd->u_mvp, 64u);
        memcpy(skin_c[4], dd->u_fix, 16u);
        memcpy(skin_c[5], dd->u_mat, 16u);
        memcpy(skin_c[6], dd->u_mode, 16u);
        memcpy(skin_c[7], dd->u_skin, 16u);
        memcpy(skin_c[8], dd->u_light_dir, 16u);
        skin_c[9][0] = dd->u_ps_ctrl[0];
        skin_c[9][1] = dd->u_ps_ctrl[1];
        skin_c[9][2] = dd->u_ps_ctrl[2];
        skin_c[9][3] = g_cfg_cel_shading ? 1.0f : 0.0f;
        memcpy(skin_c[10], dd->u_tex_mask, 16u);
        memcpy(skin_c[11], dd->u_stage0, 16u);
        skin_c[12][0] = dd->u_stage1[0];
        skin_c[12][1] = g_cfg_white_webs ? 1.0f : 0.0f;
        skin_c[12][2] = dd->u_stage1[2];
        skin_c[12][3] = dd->u_stage1[3];
        memcpy(skin_c[13], dd->u_tf, 16u);
        memcpy(skin_c[14], dd->u_pc0, 16u);
        memcpy(skin_c[15], dd->u_fog, 16u);
        memcpy(skin_c[16], dd->u_fogc, 16u);
        memcpy(skin_c[17], dd->u_amb, 16u);
        memcpy(skin_c[18], dd->u_pos_scale, 16u);
        memcpy(skin_c[19], dd->u_uv0_xform, 16u);
        memcpy(skin_c[20], dd->u_tc1_u, 16u);
        memcpy(skin_c[21], dd->u_tc1_v, 16u);
        skin_c[22][0] = bi_scale_rsx;
        skin_c[22][1] = eff_bias + 0.5f;
        skin_c[22][2] = (float)dd->rt_skin_bone_base;
        skin_c[22][3] = sk_ad_norm ? dd->rt_skin_outline_extr : 0.0f;
        skin_c[23][0] = (bw_ne >= 1u) ? 1.0f : 0.0f;
        skin_c[23][1] = (bw_ne >= 2u) ? 1.0f : 0.0f;
        skin_c[23][2] = (bw_ne >= 3u) ? 1.0f : 0.0f;
        skin_c[23][3] = (bw_ne >= 4u) ? 1.0f : 0.0f;
        skin_c[24][0] = (bw_ne == 0u) ? 1.0f : 0.0f;
        skin_c[24][1] = (bw_ne == 1u) ? 1.0f : 0.0f;
        skin_c[24][2] = (bw_ne == 2u) ? 1.0f : 0.0f;
        skin_c[24][3] = (bw_ne == 3u) ? 1.0f : 0.0f;
        skin_c[25][0] = 0.0f; skin_c[25][1] = 1.0f; skin_c[25][2] = 2.0f; skin_c[25][3] = 0.5f;
        skin_c[26][0] = 0.5f; skin_c[26][1] = 1.5f; skin_c[26][2] = 2.5f; skin_c[26][3] = 3.5f;
        skin_c[27][0] = 1e-6f; skin_c[27][1] = 1e-12f; skin_c[27][2] = 93.0f; skin_c[27][3] = 0.0f;
        rsxLoadVertexProgramParameterBlock(g_ctx, 96u, 28u, &skin_c[0][0]);
    } else {
        rsx_ensure_vp(0);
        if (g_mvp_base_reg >= 0) {
            if (!cvalid || !g_rsx_cache.vp_mvp_valid || memcmp(g_rsx_cache.vp_mvp, dd->u_mvp, 64u) != 0) {
                rsxLoadVertexProgramParameterBlock(g_ctx, (u32)g_mvp_base_reg, 4u, dd->u_mvp);
                memcpy(g_rsx_cache.vp_mvp, dd->u_mvp, 64u);
                g_rsx_cache.vp_mvp_valid = 1;
            }
        }
#define RSX_SET_VP4(bit, hnd, val4) do { \
            if (hnd) { \
                uint32_t _m = (1u << (bit)); \
                if (!(g_rsx_cache.vp_const_mask & _m) || !rsx_vec4_eq(g_rsx_cache.vp_c[bit], (val4))) { \
                    rsxSetVertexProgramParameter(g_ctx, g_vp, (hnd), (val4)); \
                    rsx_vec4_copy(g_rsx_cache.vp_c[bit], (val4)); \
                    g_rsx_cache.vp_const_mask |= _m; \
                } \
            } \
        } while (0)
        RSX_SET_VP4(0,  g_vp_c_fix,       dd->u_fix);
        RSX_SET_VP4(1,  g_vp_c_mat,       dd->u_mat);
        RSX_SET_VP4(2,  g_vp_c_mode,      dd->u_mode);
        RSX_SET_VP4(3,  g_vp_c_skin,      dd->u_skin);
        RSX_SET_VP4(4,  g_vp_c_light_dir, dd->u_light_dir);
        RSX_SET_VP4(5,  g_vp_c_amb,       dd->u_amb);
        RSX_SET_VP4(6,  g_vp_c_pos_scale, dd->u_pos_scale);
        RSX_SET_VP4(7,  g_vp_c_uv0_xform, dd->u_uv0_xform);
        RSX_SET_VP4(8,  g_vp_c_tc1_u,     dd->u_tc1_u);
        RSX_SET_VP4(9,  g_vp_c_tc1_v,     dd->u_tc1_v);
        RSX_SET_VP4(10, g_vp_c_tc2_u,     dd->u_tc2_u);
        RSX_SET_VP4(11, g_vp_c_tc2_v,     dd->u_tc2_v);
        RSX_SET_VP4(12, g_vp_c_l0,        dd->u_l0);
        RSX_SET_VP4(13, g_vp_c_l1,        dd->u_l1);
        RSX_SET_VP4(14, g_vp_c_l2,        dd->u_l2);
        RSX_SET_VP4(15, g_vp_c_l3,        dd->u_l3);
        RSX_SET_VP4(16, g_vp_c_lc0,       dd->u_lc0);
        RSX_SET_VP4(17, g_vp_c_lc1,       dd->u_lc1);
        RSX_SET_VP4(18, g_vp_c_lc2,       dd->u_lc2);
#undef RSX_SET_VP4
    }

    /* A1.1 / A3.3: Select specialized FP variant (S0 / S1 / S2 / WATER / FULL) when fp_variants=1.
     * Force FULL whenever cel_shading or white_webs is active because S0/S1/S2/WATER omit
     * i.f_ctrl.y (cel) and i.f_ctrl.z (white webs). */
    int fp_var = FP_VARIANT_FULL;
    uint32_t samp_bind_mask = 0xFu;
    if (telemetry_get_fp_variants() && dd->u_ps_ctrl[0] <= 0.5f &&
        !g_cfg_cel_shading && !g_cfg_white_webs) {
        float s1_eff = (dd->u_tex_mask[1] > 0.5f) ? dd->u_stage1[0] : 0.0f;
        int has_s2   = (dd->u_tex_mask[2] > 0.5f && dd->u_stage1[2] > 0.001f);
        int has_s3   = (dd->u_tex_mask[3] > 0.5f && dd->u_stage1[3] > 0.001f);
        if (s1_eff < 0.5f && !has_s2 && !has_s3) {
            fp_var = FP_VARIANT_S0;
            samp_bind_mask = 0x1u;
        } else if (s1_eff > 0.5f && s1_eff < 10.5f && !has_s2 && !has_s3) {
            fp_var = FP_VARIANT_S1;
            samp_bind_mask = 0x3u;
        } else if (s1_eff < 0.5f && has_s2 && !has_s3) {
            fp_var = FP_VARIANT_S2;
            samp_bind_mask = 0x5u;
        } else if (s1_eff > 10.5f && s1_eff < 11.5f) {
            fp_var = FP_VARIANT_PS1;
            samp_bind_mask = 0xFu; /* usm_fp_ps1 samples all 4 units (s0..s3) */
        } else if (s1_eff < 0.5f || (s1_eff > 8.5f && s1_eff < 11.5f) ||
                   (s1_eff > 12.5f && s1_eff < 13.5f)) {
            fp_var = FP_VARIANT_WATER;
            samp_bind_mask = 0xFu; /* usm_fp_water samples all 4 units (s0..s3) */
        }
    }
    rsx_select_and_bind_fp(fp_var);
    /* Diagnostic FP-variant skipping (rsx_diag_blend_off values 5..10). */
    if (diag_bo_mode >= 5 && dd->to_offscreen_rt && dd->u_fog[2] > 0.5f) {
        int skip = 0;
        switch (diag_bo_mode) {
            case 5:  skip = (fp_var == FP_VARIANT_S2); break;
            case 6:  skip = (fp_var == FP_VARIANT_WATER); break;
            case 7:  skip = (fp_var == FP_VARIANT_S2 || fp_var == FP_VARIANT_WATER); break;
            case 8:  skip = (fp_var == FP_VARIANT_S1); break;
            case 9:  skip = (fp_var == FP_VARIANT_FULL); break;
            case 10: skip = (fp_var == FP_VARIANT_S0); break;
            case 11: skip = (fp_var == FP_VARIANT_WATER && dd->u_stage1[0] > 10.5f && dd->u_stage1[0] < 11.5f); break;
            case 12: skip = (fp_var == FP_VARIANT_WATER && dd->u_stage1[0] > 9.5f  && dd->u_stage1[0] < 10.5f); break;
            case 13: skip = (fp_var == FP_VARIANT_WATER && dd->u_stage1[0] > 8.5f  && dd->u_stage1[0] < 9.5f); break;
            case 14: skip = (fp_var == FP_VARIANT_WATER && dd->u_stage1[0] > 12.5f && dd->u_stage1[0] < 13.5f); break;
            case 15: skip = (fp_var == FP_VARIANT_WATER && dd->u_stage1[0] < 0.5f); break;
            default: break;
        }
        if (skip) return;
    }
    if (dd->u_ps_ctrl[0] <= 0.5f) {
        if (fp_var == FP_VARIANT_S0)        g_perf_fp_s0_cnt++;
        else if (fp_var != FP_VARIANT_FULL) g_perf_fp_s1_cnt++;
        else                                g_perf_fp_full_cnt++;
    }

    /* Fragment shader constants (packed directly via VP40 TEXCOORD2..7) */
    if (!use_vp_skin) {
        rsx_upload_fp_constants_mode0(dd);
    }

    /* A1.2: Flush texture cache once per batch after texture uploads */
    if (g_tex_cache_dirty) {
        rsxInvalidateTextureCache(g_ctx, GCM_INVALIDATE_TEXTURE);
        g_tex_cache_dirty = 0;
    }

    for (uint32_t s = 0u; s < MAX_SAMPLERS; s++) {
        if (!(samp_bind_mask & (1u << s))) continue;
        uint32_t tid = dd->samp.tex_id[s];
        if (!g_rsx_cache.samp_valid[s] || g_rsx_cache.samp_tex_id[s] != tid ||
            g_rsx_cache.samp_au[s] != dd->samp.addr_u[s] || g_rsx_cache.samp_av[s] != dd->samp.addr_v[s] ||
            g_rsx_cache.samp_min[s] != dd->samp.min_f[s] || g_rsx_cache.samp_mag[s] != dd->samp.mag_f[s] ||
            g_rsx_cache.samp_aniso[s] != dd->samp.max_aniso[s]) {
            RsxTex* t = (tid > 0u && tid < MAX_TEX_SLOT) ? g_rsx_texs[tid] : NULL;
            rsx_bind_sampler_tex(g_fp_sampler_idx[s], t,
                                 dd->samp.addr_u[s], dd->samp.addr_v[s],
                                 dd->samp.min_f[s], dd->samp.mag_f[s], dd->samp.mip_f[s],
                                 dd->samp.max_aniso[s], 0);
            g_rsx_cache.samp_valid[s]  = 1;
            g_rsx_cache.samp_tex_id[s] = tid;
            g_rsx_cache.samp_au[s]     = dd->samp.addr_u[s];
            g_rsx_cache.samp_av[s]     = dd->samp.addr_v[s];
            g_rsx_cache.samp_min[s]    = dd->samp.min_f[s];
            g_rsx_cache.samp_mag[s]    = dd->samp.mag_f[s];
            g_rsx_cache.samp_aniso[s]  = dd->samp.max_aniso[s];
        }
    }

    /* Vertex source: either packed inline bytes -> geo_ring, or static VB VRAM cache */
    const uint8_t* vb_src = payload + vc_bytes;
    uint32_t vb_vram_off = 0u;
    uint32_t base_vertex = 0u;
    uint64_t eff_vb_sig = dd->static_vb_layout_sig;
    int vb_dirty = 0;

    if (dd->rt_skin_en && use_vp_skin) {
        const uint8_t* sptrs[MAX_STREAMS];
        uint32_t sstrides[MAX_STREAMS];
        memset((void*)sptrs, 0, sizeof(sptrs));
        memset(sstrides, 0, sizeof(sstrides));
        int single_stream = 1;
        for (uint32_t a = 0u; a < dd->attr_count; a++) {
            if (dd->attrs[a].src_stream != 0u) single_stream = 0;
        }
        for (uint32_t s = 0u; s < MAX_STREAMS; s++) {
            uint32_t vid = dd->rt_skin_vb_id[s];
            uint32_t off = dd->rt_skin_vb_off[s];
            if (vid > 0u && vid < MAX_VB_SLOT && g_rsx_vbs[vid] && g_rsx_vbs[vid]->xdr_raw &&
                off < g_rsx_vbs[vid]->xdr_raw_bytes) {
                sptrs[s]    = g_rsx_vbs[vid]->xdr_raw + off;
                sstrides[s] = dd->rt_skin_vb_stride[s];
            }
        }
        if (!sptrs[0]) return;
        uint32_t vid0 = dd->rt_skin_vb_id[0];
        RsxVB* vb0 = (vid0 > 0u && vid0 < MAX_VB_SLOT) ? g_rsx_vbs[vid0] : NULL;
        int cached_ok = 0;
        if (single_stream && vb0 && vb0->xdr_raw && dd->rt_skin_vb_stride[0] > 0u &&
            dd->rt_skin_vb_off[0] < vb0->xdr_raw_bytes) {
            uint64_t lsig = 1469598103934665603ull;
            for (uint32_t a = 0u; a < dd->attr_count; a++) {
                const RsxAttrDesc* ad = &dd->attrs[a];
                uint64_t v = ((uint64_t)ad->slot << 40) | ((uint64_t)ad->src_offset << 24) |
                             ((uint64_t)ad->src_type << 16) | ((uint64_t)ad->dst_elems << 8) |
                             ((uint64_t)ad->dst_type << 1) | (uint64_t)ad->swap_bgra;
                lsig = (lsig ^ v) * 1099511628211ull;
            }
            lsig = (lsig ^ (uint64_t)dd->rsx_stride) * 1099511628211ull;
            if (lsig == 0ull) lsig = 1ull;
            uint32_t boff = dd->rt_skin_vb_off[0];
            uint32_t sstr = dd->rt_skin_vb_stride[0];
            if (boff == 0u && (vb0->cached_sig == 0ull ||
                (vb0->cached_sig == lsig && vb0->cached_stride == dd->rsx_stride &&
                 vb0->cached_src_stride == sstr))) {
                if (!vb0->vram_ptr || vb0->cached_sig == 0ull) {
                    uint32_t max_verts = vb0->xdr_raw_bytes / sstr;
                    if (max_verts > 0u) {
                        uint32_t need_bytes = ALIGN_UP(max_verts * dd->rsx_stride, 64u);
                        if (!vb0->vram_ptr || vb0->vram_bytes < need_bytes) {
                            if (vb0->vram_ptr) rsx_retire_queue_add(vb0->vram_ptr, vb0->vram_bytes, 1u);
                            vb0->vram_ptr = (uint8_t*)rsxMemalign(64u, need_bytes);
                            if (vb0->vram_ptr) {
                                rsxAddressToOffset(vb0->vram_ptr, &vb0->vram_off);
                                vb0->vram_bytes = need_bytes;
                                g_vram_geo_total += need_bytes;
                            }
                        }
                        if (vb0->vram_ptr) {
                            const uint8_t* sp[MAX_STREAMS] = { vb0->xdr_raw, vb0->xdr_raw, vb0->xdr_raw, vb0->xdr_raw };
                            uint32_t ss[MAX_STREAMS]       = { sstr, 0u, 0u, 0u };
                            convert_vertices_le_to_be(sp, ss, dd->attrs, dd->attr_count,
                                                      dd->rsx_stride, 0u, max_verts, vb0->vram_ptr);
                            rsx_dcache_flush_range(vb0->vram_ptr, need_bytes);
                            vb0->cached_sig    = lsig;
                            vb0->cached_stride = dd->rsx_stride;
                            vb0->cached_src_stride = sstr;
                            vb_dirty = 1;
                        }
                    }
                }
                if (vb0->vram_ptr) {
                    vb_vram_off = vb0->vram_off;
                    base_vertex = dd->rt_skin_vbase;
                    eff_vb_sig  = lsig;
                    cached_ok   = 1;
                }
            } else {
                RsxVBCacheEntry* hit = NULL;
                for (uint32_t i = 0u; i < vb0->slice_cnt; i++) {
                    RsxVBCacheEntry* e = &vb0->slices[i];
                    if (e->byte_off == boff && e->layout_sig == lsig &&
                        e->src_stride == sstr && e->rsx_stride == dd->rsx_stride) {
                        hit = e;
                        break;
                    }
                }
                if (!hit && vb0->slice_cnt < MAX_VB_SLICES) {
                    uint32_t max_verts = (vb0->xdr_raw_bytes - boff) / sstr;
                    if (max_verts > 0u) {
                        uint32_t need_bytes = ALIGN_UP(max_verts * dd->rsx_stride, 64u);
                        uint8_t* vp = (uint8_t*)rsxMemalign(64u, need_bytes);
                        if (vp) {
                            uint32_t voff = 0u;
                            rsxAddressToOffset(vp, &voff);
                            g_vram_geo_total += need_bytes;
                            const uint8_t* bp = vb0->xdr_raw + boff;
                            const uint8_t* sp[MAX_STREAMS] = { bp, bp, bp, bp };
                            uint32_t ss[MAX_STREAMS]       = { sstr, 0u, 0u, 0u };
                            convert_vertices_le_to_be(sp, ss, dd->attrs, dd->attr_count,
                                                      dd->rsx_stride, 0u, max_verts, vp);
                            rsx_dcache_flush_range(vp, need_bytes);
                            hit = &vb0->slices[vb0->slice_cnt++];
                            hit->layout_sig = lsig;
                            hit->byte_off   = boff;
                            hit->src_stride = sstr;
                            hit->rsx_stride = dd->rsx_stride;
                            hit->vram_ptr   = vp;
                            hit->vram_off   = voff;
                            hit->vram_bytes = need_bytes;
                            vb_dirty = 1;
                        }
                    }
                }
                if (hit && hit->vram_ptr) {
                    vb_vram_off = hit->vram_off;
                    base_vertex = dd->rt_skin_vbase;
                    eff_vb_sig  = lsig;
                    cached_ok   = 1;
                }
            }
        }
        if (!cached_ok) {
            uint32_t need_b = dd->num_verts * dd->rsx_stride;
            uint8_t* vptr = NULL;
            vb_vram_off = geo_ring_alloc(need_b, &vptr);
            if (!vptr) return;
            convert_vertices_le_to_be(sptrs, sstrides, dd->attrs, dd->attr_count,
                                      dd->rsx_stride, dd->rt_skin_vbase, dd->num_verts, vptr);
            rsx_dcache_flush_range(vptr, need_b);
            base_vertex = 0u;
            eff_vb_sig  = 0ull;
        }
    } else if (dd->rt_skin_en) {
        uint32_t need_b = dd->num_verts * dd->rsx_stride;
        uint8_t* vptr = NULL;
        vb_vram_off = geo_ring_alloc(need_b, &vptr);
        if (!vptr) return;
        const uint8_t* sptrs[MAX_STREAMS];
        uint32_t sstrides[MAX_STREAMS];
        memset((void*)sptrs, 0, sizeof(sptrs));
        memset(sstrides, 0, sizeof(sstrides));
        for (uint32_t s = 0u; s < MAX_STREAMS; s++) {
            uint32_t vid = dd->rt_skin_vb_id[s];
            uint32_t off = dd->rt_skin_vb_off[s];
            if (vid > 0u && vid < MAX_VB_SLOT && g_rsx_vbs[vid] && g_rsx_vbs[vid]->xdr_raw &&
                off < g_rsx_vbs[vid]->xdr_raw_bytes) {
                sptrs[s]    = g_rsx_vbs[vid]->xdr_raw + off;
                sstrides[s] = dd->rt_skin_vb_stride[s];
            }
        }
        if (!sptrs[0]) return;
        RsxVertexLayout lay_tmp;
        memset(&lay_tmp, 0, sizeof(lay_tmp));
        lay_tmp.attr_count = dd->attr_count;
        lay_tmp.rsx_stride = dd->rsx_stride;
        memcpy(lay_tmp.attrs, dd->attrs, sizeof(dd->attrs));
        uint16_t skip_mask = (uint16_t)((1u << 0) | (1u << 1) | (1u << 5));
        for (uint32_t a = 0u; a < dd->attr_count; a++) {
            if (dd->attrs[a].slot == 2u && dd->attrs[a].dst_type == GCM_VERTEX_DATA_TYPE_F32 &&
                sptrs[dd->attrs[a].src_stream]) {
                skip_mask |= (uint16_t)(1u << 2);
            }
        }
        if (need_b > g_rt_skin_scratch_cap) {
            uint32_t new_cap = ALIGN_UP(need_b, 4096u);
            uint8_t* ns = (uint8_t*)realloc(g_rt_skin_scratch, new_cap);
            if (ns) {
                g_rt_skin_scratch     = ns;
                g_rt_skin_scratch_cap = new_cap;
            }
        }
        uint8_t* skin_dst = (g_rt_skin_scratch && need_b <= g_rt_skin_scratch_cap) ? g_rt_skin_scratch : vptr;
        uint64_t rvc_tb0 = rsx_read_tb();
        convert_vertices_le_to_be_masked(sptrs, sstrides, dd->attrs, dd->attr_count,
                                         dd->rsx_stride, dd->rt_skin_vbase, dd->num_verts,
                                         skin_dst, skip_mask);
        uint64_t rsk_tb0 = rsx_read_tb();
        g_perf_rt_vconv_tb_acc += (rsk_tb0 - rvc_tb0);
        {
            const RsxAttrDesc* ad_p  = NULL;
            const RsxAttrDesc* ad_n  = NULL;
            const RsxAttrDesc* ad_bw = NULL;
            const RsxAttrDesc* ad_bi = NULL;
            for (uint32_t a = 0u; a < lay_tmp.attr_count; a++) {
                uint8_t sl = lay_tmp.attrs[a].slot;
                if (sl == 0u) ad_p = &lay_tmp.attrs[a];
                else if (sl == 1u && sptrs[lay_tmp.attrs[a].src_stream]) ad_bw = &lay_tmp.attrs[a];
                else if (sl == 2u &&
                         lay_tmp.attrs[a].dst_type == GCM_VERTEX_DATA_TYPE_F32 &&
                         sptrs[lay_tmp.attrs[a].src_stream]) ad_n = &lay_tmp.attrs[a];
                else if (sl == 5u) ad_bi = &lay_tmp.attrs[a];
            }
            int bi_ok = (ad_bi && (ad_bi->src_type == D3DDECLTYPE_D3DCOLOR ||
                                   ad_bi->src_type == D3DDECLTYPE_UBYTE4 ||
                                   ad_bi->src_type == D3DDECLTYPE_UBYTE4N ||
                                   ad_bi->src_type == D3DDECLTYPE_FLOAT4));
            int bw_ok = (!ad_bw || (ad_bw->src_type <= D3DDECLTYPE_FLOAT4 &&
                                    ad_bw->dst_elems >= 1u && ad_bw->dst_elems <= 4u));
            int can_cache = (ad_p && bi_ok && bw_ok &&
                             ad_p->src_type == D3DDECLTYPE_FLOAT3 && ad_p->dst_elems >= 3u &&
                             (!ad_n || (ad_n->src_type == D3DDECLTYPE_FLOAT3 && ad_n->dst_elems >= 3u)));
            if (can_cache && !g_m11_sk_buf) {
                static int s_m11_sk_init = 0;
                if (!s_m11_sk_init) {
                    s_m11_sk_init = 1;
                    uint32_t gb = win32_perm_alloc((uint32_t)((size_t)M11_SKCACHE_MAX_V * 6u * sizeof(float)));
                    uint32_t gr = win32_perm_alloc((uint32_t)((size_t)M11_SKCACHE_ENTRIES * MAX_VS_CONSTS * 4u * sizeof(uint32_t)));
                    if (gb && gr) {
                        g_m11_sk_buf  = (float*)RC_H(gb);
                        g_m11_sk_regs = (uint32_t*)RC_H(gr);
                    }
                }
            }
            int cache_hit = 0;
            uint32_t do_norm_f = ad_n ? 1u : 0u;
            uint64_t stream_key = 1469598103934665603ull;
            uint32_t total_w = vc_bytes >> 2;
            const uint32_t* bp = (const uint32_t*)payload;
            uint32_t c90_0 = (90u * 4u + 1u < total_w) ? bp[90u * 4u + 0u] : 0u;
            uint32_t c90_1 = (dd->rt_skin_bone_base == 0u && 90u * 4u + 1u < total_w) ? bp[90u * 4u + 1u] : 0u;
            if (can_cache && g_m11_sk_buf && g_m11_sk_regs) {
                for (uint32_t s = 0u; s < MAX_STREAMS; s++) {
                    stream_key = (stream_key ^ (((uint64_t)dd->rt_skin_vb_id[s] << 32) | dd->rt_skin_vb_off[s])) * 1099511628211ull;
                    stream_key = (stream_key ^ (uint64_t)dd->rt_skin_vb_stride[s]) * 0xbf58476d1ce4e5b9ull;
                }
                for (uint32_t i = 0u; i < g_m11_sk_ent_n; i++) {
                    const M11SkEntry* e = &g_m11_sk_ent[i];
                    if (e->stream_key != stream_key ||
                        e->vb0_id != dd->rt_skin_vb_id[0] || e->vb0_off != dd->rt_skin_vb_off[0] ||
                        e->vbase != dd->rt_skin_vbase || e->num_verts != dd->num_verts ||
                        e->bone_base != (uint32_t)dd->rt_skin_bone_base || e->do_norm != do_norm_f ||
                        e->c90_0 != c90_0 || e->c90_1 != c90_1) {
                        continue;
                    }
                    const uint32_t* snap = g_m11_sk_regs + i * (MAX_VS_CONSTS * 4u);
                    int regs_eq = 1;
                    for (uint32_t grp = 0u; grp < 3u && regs_eq; grp++) {
                        uint32_t m = e->used_mask[grp];
                        while (m) {
                            uint32_t bit = (uint32_t)__builtin_ctz(m);
                            m &= m - 1u;
                            uint32_t rw = (grp * 32u + bit) * 4u;
                            if (rw + 3u < total_w) {
                                if (bp[rw + 0u] != snap[rw + 0u] || bp[rw + 1u] != snap[rw + 1u] ||
                                    bp[rw + 2u] != snap[rw + 2u] || bp[rw + 3u] != snap[rw + 3u]) {
                                    regs_eq = 0;
                                    break;
                                }
                            }
                        }
                    }
                    if (regs_eq) {
                        const float* src = g_m11_sk_buf + e->vert_off * 6u;
                        const uint32_t stride = lay_tmp.rsx_stride;
                        const uint32_t pdoff = ad_p->dst_offset;
                        const uint32_t ndoff = ad_n ? ad_n->dst_offset : 0u;
                        const float extr = dd->rt_skin_outline_extr;
                        const int do_extr = (ad_n && fabsf(extr) > 1e-7f);
                        const int dalign = ((((uintptr_t)skin_dst | stride | pdoff | ndoff) & 3u) == 0u);
                        for (uint32_t v = 0u; v < dd->num_verts; v++) {
                            const float* cv = src + v * 6u;
                            uint8_t* vo = skin_dst + v * stride;
                            float sp0 = cv[0], sp1 = cv[1], sp2 = cv[2];
                            if (do_extr) {
                                sp0 += cv[3] * extr;
                                sp1 += cv[4] * extr;
                                sp2 += cv[5] * extr;
                            }
                            if (__builtin_expect(dalign, 1)) {
                                float* po = (float*)(vo + pdoff);
                                po[0] = sp0; po[1] = sp1; po[2] = sp2;
                                if (ad_n) {
                                    float* no = (float*)(vo + ndoff);
                                    no[0] = cv[3]; no[1] = cv[4]; no[2] = cv[5];
                                }
                            } else {
                                memcpy(vo + pdoff + 0u, &sp0, 4);
                                memcpy(vo + pdoff + 4u, &sp1, 4);
                                memcpy(vo + pdoff + 8u, &sp2, 4);
                                if (ad_n) {
                                    memcpy(vo + ndoff + 0u, &cv[3], 4);
                                    memcpy(vo + ndoff + 4u, &cv[4], 4);
                                    memcpy(vo + ndoff + 8u, &cv[5], 4);
                                }
                            }
                        }
                        cache_hit = 1;
                        g_m10_sk_dup_cnt++;
                        g_m10_sk_dup_vtx += dd->num_verts;
                        break;
                    }
                }
            }
            if (!cache_hit) {
                float* co = NULL;
                uint32_t um[3] = { 0u, 0u, 0u };
                uint32_t ei = g_m11_sk_ent_n;
                if (can_cache && g_m11_sk_buf && g_m11_sk_regs &&
                    ei < M11_SKCACHE_ENTRIES &&
                    g_m11_sk_vused + dd->num_verts <= M11_SKCACHE_MAX_V) {
                    co = g_m11_sk_buf + g_m11_sk_vused * 6u;
                }
                ppu_skin_vertices_be(&lay_tmp, (const float (*)[4])payload,
                                     (uint32_t)dd->rt_skin_bone_base, dd->rt_skin_vbase, dd->num_verts,
                                     sptrs, sstrides, skin_dst, dd->rt_skin_outline_extr,
                                     co, co ? um : NULL);
                if (co && (um[0] | um[1] | um[2])) {
                    M11SkEntry* e = &g_m11_sk_ent[ei];
                    e->stream_key = stream_key;
                    e->vb0_id = dd->rt_skin_vb_id[0]; e->vb0_off = dd->rt_skin_vb_off[0];
                    e->vbase = dd->rt_skin_vbase; e->num_verts = dd->num_verts;
                    e->bone_base = (uint32_t)dd->rt_skin_bone_base; e->do_norm = do_norm_f;
                    e->c90_0 = c90_0; e->c90_1 = c90_1;
                    e->used_mask[0] = um[0]; e->used_mask[1] = um[1]; e->used_mask[2] = um[2];
                    e->vert_off = g_m11_sk_vused;
                    uint32_t* snap = g_m11_sk_regs + ei * (MAX_VS_CONSTS * 4u);
                    for (uint32_t grp = 0u; grp < 3u; grp++) {
                        uint32_t m = um[grp];
                        while (m) {
                            uint32_t bit = (uint32_t)__builtin_ctz(m);
                            m &= m - 1u;
                            uint32_t rw = (grp * 32u + bit) * 4u;
                            if (rw + 3u < total_w) {
                                snap[rw + 0u] = bp[rw + 0u]; snap[rw + 1u] = bp[rw + 1u];
                                snap[rw + 2u] = bp[rw + 2u]; snap[rw + 3u] = bp[rw + 3u];
                            }
                        }
                    }
                    g_m11_sk_ent_n = ei + 1u;
                    g_m11_sk_vused += dd->num_verts;
                }
            }
            g_m10_sk_vtx_cnt += dd->num_verts;
        }
        if (skin_dst != vptr) {
            memcpy(vptr, skin_dst, need_b);
            rsx_dcache_flush_range(vptr, need_b);
        } else {
            rsx_dcache_flush_range(vptr, need_b);
        }
        g_perf_rt_skin_tb_acc += (rsx_read_tb() - rsk_tb0);
        g_perf_rt_skin_draws++;
        base_vertex = 0u;
        /* Fresh non-overlapping geo_ring slot: vertex cache only needs invalidation on wrap. */
        vb_dirty = 0;
    } else if (dd->inline_vb_bytes > 0u) {
        uint8_t* vptr = NULL;
        vb_vram_off = geo_ring_alloc(dd->inline_vb_bytes, &vptr);
        if (!vptr) return;
        memcpy(vptr, vb_src, dd->inline_vb_bytes);
        (void)rsx_try_patch_icon_quad(dd, vptr);
        if (dd->inline_ib_bytes > 0u) {
            rsx_dcache_flush_range_nosync(vptr, dd->inline_vb_bytes);
        } else {
            rsx_dcache_flush_range(vptr, dd->inline_vb_bytes);
        }
        base_vertex = 0u;
    } else if (dd->static_vb_id > 0u && dd->static_vb_id < MAX_VB_SLOT && g_rsx_vbs[dd->static_vb_id]) {
        RsxVB* vb = g_rsx_vbs[dd->static_vb_id];
        if (dd->static_vb_byte_off == 0u &&
            (vb->cached_sig == 0ull || (vb->cached_sig == dd->static_vb_layout_sig &&
                                          vb->cached_stride == dd->rsx_stride &&
                                          vb->cached_src_stride == dd->static_vb_bytes))) {
            if (dd->static_vb_bytes > 0u && vb->xdr_raw &&
                (!vb->vram_ptr || vb->cached_sig == 0ull)) {
                uint32_t max_verts = vb->xdr_raw_bytes / dd->static_vb_bytes;
                if (max_verts > 0u) {
                    uint32_t need_bytes = ALIGN_UP(max_verts * dd->rsx_stride, 64u);
                    if (!vb->vram_ptr || vb->cached_sig == 0ull || vb->vram_bytes < need_bytes) {
                        if (vb->vram_ptr) rsx_retire_queue_add(vb->vram_ptr, vb->vram_bytes, 1u);
                        vb->vram_ptr = (uint8_t*)rsxMemalign(64u, need_bytes);
                        if (vb->vram_ptr) {
                            rsxAddressToOffset(vb->vram_ptr, &vb->vram_off);
                            vb->vram_bytes = need_bytes;
                            g_vram_geo_total += need_bytes;
                        }
                    }
                    if (vb->vram_ptr) {
                        const uint8_t* sptrs[MAX_STREAMS] = { vb->xdr_raw, vb->xdr_raw, vb->xdr_raw, vb->xdr_raw };
                        uint32_t sstrides[MAX_STREAMS]    = { dd->static_vb_bytes, 0u, 0u, 0u };
                        convert_vertices_le_to_be(sptrs, sstrides, dd->attrs, dd->attr_count,
                                                  dd->rsx_stride, 0u, max_verts, vb->vram_ptr);
                        rsx_dcache_flush_range(vb->vram_ptr, need_bytes);
                        vb->cached_sig    = dd->static_vb_layout_sig ? dd->static_vb_layout_sig : 1ull;
                        vb->cached_stride = dd->rsx_stride;
                        vb->cached_src_stride = dd->static_vb_bytes;
                        vb_dirty = 1;
                    }
                }
            }
            if (!vb->vram_ptr) return;
            vb_vram_off = vb->vram_off;
            base_vertex = dd->static_vb_base_v;
        } else {
            RsxVBCacheEntry* hit = NULL;
            for (uint32_t i = 0u; i < vb->slice_cnt; i++) {
                RsxVBCacheEntry* e = &vb->slices[i];
                if (e->byte_off == dd->static_vb_byte_off &&
                    e->layout_sig == dd->static_vb_layout_sig &&
                    e->src_stride == dd->static_vb_bytes &&
                    e->rsx_stride == dd->rsx_stride) {
                    hit = e;
                    break;
                }
            }
            if (!hit && vb->xdr_raw && dd->static_vb_bytes > 0u &&
                dd->static_vb_byte_off < vb->xdr_raw_bytes && vb->slice_cnt < MAX_VB_SLICES) {
                uint32_t max_verts = (vb->xdr_raw_bytes - dd->static_vb_byte_off) / dd->static_vb_bytes;
                if (max_verts > 0u) {
                    uint32_t need_bytes = ALIGN_UP(max_verts * dd->rsx_stride, 64u);
                    uint8_t* vp = (uint8_t*)rsxMemalign(64u, need_bytes);
                    if (vp) {
                        uint32_t voff = 0u;
                        rsxAddressToOffset(vp, &voff);
                        g_vram_geo_total += need_bytes;
                        const uint8_t* base_p = vb->xdr_raw + dd->static_vb_byte_off;
                        const uint8_t* sptrs[MAX_STREAMS] = { base_p, base_p, base_p, base_p };
                        uint32_t sstrides[MAX_STREAMS]    = { dd->static_vb_bytes, 0u, 0u, 0u };
                        convert_vertices_le_to_be(sptrs, sstrides, dd->attrs, dd->attr_count,
                                                  dd->rsx_stride, 0u, max_verts, vp);
                        rsx_dcache_flush_range(vp, need_bytes);
                        hit = &vb->slices[vb->slice_cnt++];
                        hit->layout_sig = dd->static_vb_layout_sig;
                        hit->byte_off   = dd->static_vb_byte_off;
                        hit->src_stride = dd->static_vb_bytes;
                        hit->rsx_stride = dd->rsx_stride;
                        hit->vram_ptr   = vp;
                        hit->vram_off   = voff;
                        hit->vram_bytes = need_bytes;
                        vb_dirty = 1;
                    }
                }
            }
            if (hit && hit->vram_ptr) {
                vb_vram_off = hit->vram_off;
                base_vertex = dd->static_vb_base_v;
            } else if (vb->xdr_raw && dd->static_vb_bytes > 0u && dd->num_verts > 0u &&
                       dd->static_vb_byte_off < vb->xdr_raw_bytes) {
                uint8_t* vptr = NULL;
                uint32_t need_b = dd->num_verts * dd->rsx_stride;
                vb_vram_off = geo_ring_alloc(need_b, &vptr);
                if (!vptr) return;
                const uint8_t* base_p = vb->xdr_raw + dd->static_vb_byte_off;
                const uint8_t* sptrs[MAX_STREAMS] = { base_p, base_p, base_p, base_p };
                uint32_t sstrides[MAX_STREAMS]    = { dd->static_vb_bytes, 0u, 0u, 0u };
                convert_vertices_le_to_be(sptrs, sstrides, dd->attrs, dd->attr_count,
                                          dd->rsx_stride, dd->static_vb_base_v, dd->num_verts, vptr);
                rsx_dcache_flush_range(vptr, need_b);
                base_vertex = 0u;
                vb_dirty = 1;
            } else {
                return;
            }
        }
    } else {
        return;
    }

    /* Disable only newly unused attribute slots; emit defaults once per pass */
    uint16_t cur_mask = 0u;
    for (uint32_t a = 0u; a < dd->attr_count; a++) {
        cur_mask |= (uint16_t)(1u << dd->attrs[a].slot);
    }
    static const float def_bw[4]   = { 1.0f, 0.0f, 0.0f, 0.0f };
    static const float def_norm[4] = { 0.0f, 1.0f, 0.0f, 0.0f };
    static const float def_col0[4] = { 1.0f, 1.0f, 1.0f, 1.0f };
    static const float def_col1[4] = { 0.0f, 0.0f, 0.0f, 1.0f };
    static const float def_zero[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
    if (!g_rsx_cache.defaults_emitted) {
        rsxDrawVertex4f(g_ctx, (u8)g_vp_attr_idx[1], def_bw);
        rsxDrawVertex4f(g_ctx, (u8)g_vp_attr_idx[2], def_norm);
        rsxDrawVertex4f(g_ctx, (u8)g_vp_attr_idx[3], def_col0);
        rsxDrawVertex4f(g_ctx, (u8)g_vp_attr_idx[4], def_col1);
        rsxDrawVertex4f(g_ctx, (u8)g_vp_attr_idx[5], def_zero);
        for (int t = 6; t < 10; t++) {
            rsxDrawVertex4f(g_ctx, (u8)g_vp_attr_idx[t], def_zero);
        }
        g_rsx_cache.defaults_emitted = 1;
        g_rsx_cache.active_attr_mask = 0x3FFu;
    }
    uint16_t disable_mask = g_rsx_cache.active_attr_mask & (uint16_t)~cur_mask;
    if (disable_mask) g_rsx_cache.vb_valid = 0;
    for (int i = 0; i < 10; i++) {
        if (disable_mask & (uint16_t)(1u << i)) {
            rsxBindVertexArrayAttrib(g_ctx, (u8)g_vp_attr_idx[i], 0u, 0u, 0u, 0u,
                                     GCM_VERTEX_DATA_TYPE_F32, GCM_LOCATION_RSX);
            const float* def_v = def_zero;
            if (i == 1)      def_v = def_bw;
            else if (i == 2) def_v = def_norm;
            else if (i == 3) def_v = def_col0;
            else if (i == 4) def_v = def_col1;
            if (i > 0) rsxDrawVertex4f(g_ctx, (u8)g_vp_attr_idx[i], def_v);
        }
    }
    g_rsx_cache.active_attr_mask = cur_mask;

    uint32_t vb_eff_off = vb_vram_off + base_vertex * dd->rsx_stride;
    if (!g_rsx_cache.vb_valid ||
        g_rsx_cache.last_vb_off != vb_eff_off ||
        g_rsx_cache.last_vb_stride != dd->rsx_stride ||
        g_rsx_cache.last_vb_sig != eff_vb_sig ||
        g_rsx_cache.last_attr_mask != cur_mask ||
        g_rsx_cache.last_attr_count != dd->attr_count ||
        eff_vb_sig == 0ull) {
        for (uint32_t a = 0u; a < dd->attr_count; a++) {
            const RsxAttrDesc* ad = &dd->attrs[a];
            uint32_t off = vb_eff_off + ad->dst_offset;
            rsxBindVertexArrayAttrib(g_ctx, (u8)g_vp_attr_idx[ad->slot], 0u, off,
                                     (u8)dd->rsx_stride, ad->dst_elems, ad->dst_type,
                                     GCM_LOCATION_RSX);
        }
        g_rsx_cache.vb_valid        = 1;
        g_rsx_cache.last_vb_off     = vb_eff_off;
        g_rsx_cache.last_vb_stride  = dd->rsx_stride;
        g_rsx_cache.last_vb_sig     = eff_vb_sig;
        g_rsx_cache.last_attr_mask  = cur_mask;
        g_rsx_cache.last_attr_count = dd->attr_count;
    }

    /* Always invalidate both NV47 raw vertex/index prefetch (VERTEX_FILE) and
     * index-tagged post-transform cache (VERTEX_CACHE_FILE) immediately before
     * every draw (and after inline IB write + dcache/sync flush). Skipping this
     * on real PS3 hardware allowed post-VP clip-space vertices to leak across
     * dynamic UI/particle quads and skinned/world draws (flashing white/lavender
     * triangles). Costs only 2 FIFO words per draw. */
    u32 gprim = d3d_prim_to_gcm(dd->prim_type);
    if (dd->index_count == 0u) {
        rsxInvalidateVertexCache(g_ctx);
        g_geo_ring_wrapped_since_inval = 0;
        g_rsx_cache.vcache_valid = 1;
        (void)vb_dirty;
        rsxDrawVertexArray(g_ctx, (u8)gprim, 0u, dd->num_verts);
    } else if (dd->inline_ib_bytes > 0u) {
        const uint8_t* ib_src = vb_src + dd->inline_vb_bytes;
        uint8_t* iptr = NULL;
        uint32_t ioff = geo_ring_alloc(dd->inline_ib_bytes, &iptr);
        if (!iptr) return;
        memcpy(iptr, ib_src, dd->inline_ib_bytes);
        /* A2/A5: single __sync_synchronize() covering inline VB + inline IB */
        rsx_dcache_flush_range_nosync(iptr, dd->inline_ib_bytes);
        __sync_synchronize();
        rsxInvalidateVertexCache(g_ctx);
        g_geo_ring_wrapped_since_inval = 0;
        g_rsx_cache.vcache_valid = 1;
        (void)vb_dirty;
        rsxDrawIndexArray(g_ctx, (u8)gprim, ioff, dd->index_count,
                          dd->inline_ib_is16 ? GCM_INDEX_TYPE_16B : GCM_INDEX_TYPE_32B,
                          GCM_LOCATION_RSX);
    } else if (dd->static_ib_id > 0u && dd->static_ib_id < MAX_IB_SLOT && g_rsx_ibs[dd->static_ib_id]) {
        RsxIB* ib = g_rsx_ibs[dd->static_ib_id];
        if (ib->vram_ptr) {
            uint32_t isz = ib->is16 ? 2u : 4u;
            uint32_t ioff = ib->vram_off + dd->static_ib_start * isz;
            rsxInvalidateVertexCache(g_ctx);
            g_geo_ring_wrapped_since_inval = 0;
            g_rsx_cache.vcache_valid = 1;
            rsxDrawIndexArray(g_ctx, (u8)gprim, ioff, dd->index_count,
                              ib->is16 ? GCM_INDEX_TYPE_16B : GCM_INDEX_TYPE_32B,
                              GCM_LOCATION_RSX);
        }
    }

    g_rt_draws++;
    g_rt_tris += dd->prim_count;
    g_perf_rt_draw_tb_acc += (rsx_read_tb() - draw_tb0);
}

static void exec_cmd_free(const CmdFreeData* fd) {
    if (fd->kind == 1u && fd->id > 0u && fd->id < MAX_VB_SLOT) {
        RsxVB* vb = g_rsx_vbs[fd->id];
        if (vb) {
            if (vb->vram_ptr) rsx_retire_queue_add(vb->vram_ptr, vb->vram_bytes, 1u);
            for (uint32_t i = 0u; i < vb->slice_cnt; i++) {
                if (vb->slices[i].vram_ptr) rsx_retire_queue_add(vb->slices[i].vram_ptr, vb->slices[i].vram_bytes, 1u);
            }
            if (vb->xdr_raw) free(vb->xdr_raw);
            free(vb);
            g_rsx_vbs[fd->id] = NULL;
        }
        recycle_vb_id(fd->id);
    } else if (fd->kind == 2u && fd->id > 0u && fd->id < MAX_IB_SLOT) {
        RsxIB* ib = g_rsx_ibs[fd->id];
        if (ib) {
            if (ib->vram_ptr) rsx_retire_queue_add(ib->vram_ptr, ib->vram_bytes, 1u);
            free(ib);
            g_rsx_ibs[fd->id] = NULL;
        }
        recycle_ib_id(fd->id);
    } else if (fd->kind == 3u && fd->id > 0u && fd->id < MAX_TEX_SLOT) {
        RsxTex* t = g_rsx_texs[fd->id];
        if (t) {
            if (t->vram_ptr) rsx_retire_queue_add(t->vram_ptr, t->vram_bytes, 2u);
            free(t);
            g_rsx_texs[fd->id] = NULL;
        }
        recycle_tex_id(fd->id);
        for (uint32_t s = 0u; s < MAX_SAMPLERS; s++) {
            if (g_rsx_cache.samp_tex_id[s] == fd->id) g_rsx_cache.samp_valid[s] = 0;
        }
    }
}

static void rsx_update_dynamic_resolution(const CmdPresentData* pd, float rsx_ms) {
    /* Scene color/depth are statically allocated for 1280x720, so 900p/1080p
     * and dynamic scaling tiers are not available: keep the internal target
     * pinned to 1280x720 until larger buffers exist. */
    (void)pd; (void)rsx_ms;
    g_int_w = 1280u; g_int_h = 720u; g_dyn_tier = 0; g_dyn_hold_frames = 0u;
}

static void rsx_recover_after_xmb_overlay(int want_flip_mode) {
    if (!g_ctx) return;
    videoConfiguration vcfg;
    memset(&vcfg, 0, sizeof(vcfg));
    vcfg.resolution = VIDEO_RESOLUTION_720;
    vcfg.format     = VIDEO_BUFFER_FORMAT_XRGB;
    vcfg.pitch      = g_disp_pitch[0] ? g_disp_pitch[0] : ALIGN_UP(g_disp_w * 4u, 64u);
    videoConfigure(0, &vcfg, NULL, 0);
    for (int i = 0; i < (int)RSX_DISP_BUF_COUNT; i++) {
        if (g_disp_buf[i]) {
            gcmSetDisplayBuffer((u8)i, g_disp_off[i], g_disp_pitch[i], g_disp_w, g_disp_h);
        }
    }
    gcmResetFlipStatus();
    g_flip_pending   = 0;
    g_last_flip_mode = -1;
    gcmSetFlipMode(want_flip_mode);
    g_last_flip_mode = want_flip_mode;
    rsxInvalidateTextureCache(g_ctx, GCM_INVALIDATE_TEXTURE);
    rsxInvalidateVertexCache(g_ctx);
    rsx_draw_cache_invalidate();
    if (g_vp && g_vp_ucode) {
        rsxLoadVertexProgram(g_ctx, g_vp, g_vp_ucode);
        g_rsx_cache.active_vp = 0;
    }
    if (g_fp && g_fp_static_ptr) {
        rsxLoadFragmentProgramLocation(g_ctx, g_fp, g_fp_static_off, GCM_LOCATION_RSX);
        g_rsx_cache.active_fp_id_plus1 = FP_VARIANT_FULL + 1;
    }
    rc_log("[D3D9-RSX] XMB overlay closed: recovered videoConfigure + display buffers + shaders\n");
}

static void exec_cmd_present(const CmdPresentData* pd) {
    if (!g_ctx) return;

    int want_flip_mode = (pd->vsync == USM_VSYNC_OFF) ? GCM_FLIP_HSYNC : GCM_FLIP_VSYNC;
    if (__atomic_exchange_n(&g_xmb_recover_pending, 0u, __ATOMIC_ACQ_REL)) {
        rsx_recover_after_xmb_overlay(want_flip_mode);
    }

    rsx_draw_cache_invalidate();
    rsx_ensure_vp(0);
    rsx_select_and_bind_fp(telemetry_get_fp_variants() ? FP_VARIANT_POST : FP_VARIANT_FULL);
    rsxInvalidateTextureCache(g_ctx, GCM_INVALIDATE_TEXTURE);
    g_tex_cache_dirty = 0;
    uint64_t pres_tb0 = rsx_read_tb();
    uint64_t fw_tb_this = 0ull;
    u64 start_sec = 0ull, start_nsec = 0ull;
    sysGetCurrentTime(&start_sec, &start_nsec);

    /* Post-process pass uses normalized NDC quad, no depth/alpha/blend/cull */
    rsxSetDepthTestEnable(g_ctx, GCM_FALSE);
    rsxSetDepthWriteEnable(g_ctx, GCM_FALSE);
    rsxSetAlphaTestEnable(g_ctx, GCM_FALSE);
    rsxSetBlendEnable(g_ctx, GCM_FALSE);
    rsxSetCullFaceEnable(g_ctx, GCM_FALSE);
    rsxSetStencilTestEnable(g_ctx, GCM_FALSE);
    rsxSetFrontPolygonMode(g_ctx, GCM_POLYGON_MODE_FILL);
    rsxSetBackPolygonMode(g_ctx, GCM_POLYGON_MODE_FILL);
    rsxSetColorMask(g_ctx, GCM_COLOR_MASK_R | GCM_COLOR_MASK_G | GCM_COLOR_MASK_B | GCM_COLOR_MASK_A);

    static const float mode4[4] = { 4.0f, 0.0f, 0.0f, 0.0f };
    static const float zero4[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
    static const float one4[4]  = { 1.0f, 1.0f, 1.0f, 1.0f };
    if (g_vp_c_mode) rsxSetVertexProgramParameter(g_ctx, g_vp, g_vp_c_mode, mode4);
    if (g_vp_c_fix)  rsxSetVertexProgramParameter(g_ctx, g_vp, g_vp_c_fix,  zero4);
    if (g_vp_c_skin) rsxSetVertexProgramParameter(g_ctx, g_vp, g_vp_c_skin, one4);

    /* 2x MSAA resolve requires rsxSetTransferScaleSurface; force msaa_ok = 0
     * until an explicit resolve pass is implemented instead of sampling a 2x
     * MSAA buffer with mismatched pitch/width. */
    int msaa_ok = 0;
    (void)pd->msaa;
    uint32_t scene_pitch = ALIGN_UP(g_int_w * (msaa_ok ? 8u : 4u), 64u);
    uint32_t bloom_pitch = ALIGN_UP(BLOOM_W * 4u, 64u);

    float fp_vals[11][4];
    memset(fp_vals, 0, sizeof(fp_vals));

    /* Optional 2-pass Bloom (256x144) */
    if (pd->bloom) {
        gcmSurface bs;
        memset(&bs, 0, sizeof(bs));
        bs.type = GCM_SURFACE_TYPE_LINEAR;
        bs.antiAlias = GCM_SURFACE_CENTER_1;
        bs.colorFormat = GCM_SURFACE_A8R8G8B8;
        bs.colorTarget = GCM_SURFACE_TARGET_0;
        bs.colorLocation[0] = GCM_LOCATION_RSX;
        bs.colorOffset[0]   = g_bloom_off[0];
        bs.colorPitch[0]    = bloom_pitch;
        for (int i = 1; i < 4; i++) { bs.colorLocation[i] = GCM_LOCATION_RSX; bs.colorPitch[i] = 64u; }
        bs.depthFormat = GCM_SURFACE_ZETA_Z24S8;
        bs.depthLocation = GCM_LOCATION_RSX;
        bs.depthOffset = g_offscreen_depth_ptr ? g_offscreen_depth_off : g_scene_depth_off;
        bs.depthPitch = g_offscreen_depth_ptr ? bloom_pitch : (g_scene_rt_pitch ? g_scene_rt_pitch : bloom_pitch);
        bs.width = (u16)BLOOM_W; bs.height = (u16)BLOOM_H;
        if (g_zcull_bound) rsxSetZCullEnable(g_ctx, GCM_FALSE, GCM_FALSE);

        /* Pass 1: Bright pass + downsample into bloom[0] */
        rsxSetSurface(g_ctx, &bs);
        rsxSetScissor(g_ctx, 0u, 0u, (u16)BLOOM_W, (u16)BLOOM_H);
        rsx_set_viewport_helper(0u, 0u, BLOOM_W, BLOOM_H, 0.0f, 1.0f);
        fp_vals[0][0] = 1.0f;
        fp_vals[9][0] = 1.0f / (float)g_int_w;
        fp_vals[9][1] = 1.0f / (float)g_int_h;
        fp_vals[9][2] = 0.0f;
        fp_vals[9][3] = 0.72f;
        rsx_upload_fp_constants(fp_vals);
        rsx_bind_raw_rt_sampler(g_fp_sampler_idx[0], g_scene_color_off, g_int_w, g_int_h, scene_pitch);
        rsx_draw_fullscreen_quad(1.0f, 1.0f);
        rsxInvalidateTextureCache(g_ctx, GCM_INVALIDATE_TEXTURE);

        /* Pass 2: Tent blur into bloom[1] */
        bs.colorOffset[0] = g_bloom_off[1];
        rsxSetSurface(g_ctx, &bs);
        fp_vals[0][0] = 2.0f;
        fp_vals[9][0] = 1.5f / (float)BLOOM_W;
        fp_vals[9][1] = 1.5f / (float)BLOOM_H;
        rsx_upload_fp_constants(fp_vals);
        rsx_bind_raw_rt_sampler(g_fp_sampler_idx[0], g_bloom_off[0], BLOOM_W, BLOOM_H, bloom_pitch);
        rsx_draw_fullscreen_quad(1.0f, 1.0f);
        rsxInvalidateTextureCache(g_ctx, GCM_INVALIDATE_TEXTURE);
    }

    /* Wait for prior flip cleanly before drawing into back display buffer */
    if (g_flip_pending) {
        if (gcmGetFlipStatus() != 0) {
            __atomic_fetch_add(&g_rsx_diag.flip_waits, 1u, __ATOMIC_RELAXED);
            __atomic_store_n(&g_rsx_diag.rt_state, "FLIP_WAIT", __ATOMIC_RELEASE);
            uint64_t fw_tb0 = rsx_read_tb();
            const uint64_t timeout_ticks = 250ull * 79800ull; /* 250 ms at 79.8 MHz */
            int timed_out = 0;
            while (gcmGetFlipStatus() != 0) {
                usleep(200);
                if ((rsx_read_tb() - fw_tb0) >= timeout_ticks) {
                    timed_out = 1;
                    break;
                }
            }
            fw_tb_this = rsx_read_tb() - fw_tb0;
            uint64_t dus = (fw_tb_this * 10ull) / 798ull;
            if (dus > 0ull) __atomic_fetch_add(&g_rsx_diag.flip_wait_us, (uint32_t)dus, __ATOMIC_RELAXED);
            if (timed_out) {
                rc_log("[D3D9-RSX] WARN flip wait timeout (>250 ms); forcing display recovery\n");
                rsx_recover_after_xmb_overlay(want_flip_mode);
            }
        }
        gcmResetFlipStatus();
        g_flip_pending = 0;
    }
    __atomic_store_n(&g_rsx_diag.rt_state, "COMPOSITE", __ATOMIC_RELEASE);

    /* Pass 3: Final Composite -> Display Backbuffer (90% TV overscan safe area) */
    rsx_bind_display_surface(g_cur_disp_idx);
    rsxSetClearColor(g_ctx, 0x00000000u);
    rsxClearSurface(g_ctx, GCM_CLEAR_R | GCM_CLEAR_G | GCM_CLEAR_B | GCM_CLEAR_A);
    {
        uint32_t ov_w = (g_disp_w * 90u) / 100u;
        uint32_t ov_h = (g_disp_h * 90u) / 100u;
        uint32_t ov_x = (g_disp_w - ov_w) / 2u;
        uint32_t ov_y = (g_disp_h - ov_h) / 2u;
        rsxSetScissor(g_ctx, (u16)ov_x, (u16)ov_y, (u16)ov_w, (u16)ov_h);
        rsx_set_viewport_helper(ov_x, ov_y, ov_w, ov_h, 0.0f, 1.0f);
    }
    fp_vals[0][0] = 3.0f;
    fp_vals[9][0] = 0.0f; fp_vals[9][1] = 0.0f;
    fp_vals[9][2] = pd->bloom ? 0.35f : 0.0f;
    fp_vals[9][3] = 0.0f;
    float gam = (pd->gamma > 0.2f && pd->gamma < 3.0f) ? pd->gamma : 1.0f;
    fp_vals[10][0] = gam; fp_vals[10][1] = gam; fp_vals[10][2] = gam;
    fp_vals[10][3] = (pd->palette_mode == USM_PALETTE_CONSOLE) ? 1.0f : 0.0f;
    rsx_upload_fp_constants(fp_vals);

    rsx_bind_raw_rt_sampler(g_fp_sampler_idx[0], g_scene_color_off, g_int_w, g_int_h, scene_pitch);
    if (pd->bloom) {
        rsx_bind_raw_rt_sampler(g_fp_sampler_idx[1], g_bloom_off[1], BLOOM_W, BLOOM_H, bloom_pitch);
    }
    rsx_draw_fullscreen_quad(1.0f, 1.0f);

    /* A1.3: Non-blocking retirement behind label 251u queued BEFORE gcmSetFlip.
     * Writing the label after gcmSetFlip cannot retire until vblank completes. */
    if (g_retire_label_ptr) {
        rsxSetWriteBackendLabel(g_ctx, (u8)RSX_RETIRE_LABEL_ID, ++g_retire_fence_seq);
    }
    rsx_retire_drain(0);

    /* Optional M4 Overlay Hook on Render Thread before flip */
    if (g_overlay_cb) {
        g_overlay_cb(g_ctx, g_disp_w, g_disp_h, g_overlay_user);
    }

    if (want_flip_mode != g_last_flip_mode) {
        gcmSetFlipMode(want_flip_mode);
        g_last_flip_mode = want_flip_mode;
    }
    int flip_ok = (gcmSetFlip(g_ctx, (u8)g_cur_disp_idx) == 0);
    if (flip_ok) {
        rsxFlushBuffer(g_ctx);
        gcmSetWaitFlip(g_ctx);
        g_flip_pending = 1;
    } else {
        static uint32_t s_flip_fail_log = 0u;
        if (s_flip_fail_log < 8u) { s_flip_fail_log++; rc_log("[D3D9-RSX] WARN gcmSetFlip failed\n"); }
        rsxFlushBuffer(g_ctx);
    }

    if (flip_ok) g_cur_disp_idx = (g_cur_disp_idx + 1u) % RSX_DISP_BUF_COUNT;
    g_rt_frame_idx++;
    if (!g_first_present_logged) {
        g_first_present_logged = 1;
        telemetry_set_phase(USM_PHASE_FIRST_PRESENT, "first RSX frame presented");
        telemetry_set_phase(USM_PHASE_RUNNING, "active rendering loop");
    }

    /* PSL1GHT's rsxSetTimeStamp has a FIFO-word offset bug (NV4097_GET_REPORT: Bad type 0);
     * keep RSX timing cleanly zeroed rather than corrupting the push buffer. */
    float rsx_ms = 0.0f;

    /* Update resolution for next frame (zero gcmFinish) */
    rsx_update_dynamic_resolution(pd, rsx_ms);

    /* Rebind scene surface for next frame */
    rsx_bind_scene_surface(g_int_w, g_int_h, msaa_ok);

    u64 end_sec = 0ull, end_nsec = 0ull;
    sysGetCurrentTime(&end_sec, &end_nsec);
    float ppu_ms = (float)((int64_t)(end_sec - start_sec) * 1000.0 +
                           (double)((int64_t)end_nsec - (int64_t)start_nsec) * 1e-6);

    uint64_t pres_tb_total = rsx_read_tb() - pres_tb0;
    uint64_t pres_tb_excl  = (pres_tb_total > fw_tb_this) ? (pres_tb_total - fw_tb_this) : 0ull;
    __atomic_store_n(&g_perf_rt_draw_ms_x100, (uint32_t)((g_perf_rt_draw_tb_acc * 100ull) / 79800ull), __ATOMIC_RELAXED);
    __atomic_store_n(&g_perf_rt_skin_ms_x100, (uint32_t)((g_perf_rt_skin_tb_acc * 100ull) / 79800ull), __ATOMIC_RELAXED);
    __atomic_store_n(&g_perf_rt_vconv_ms_x100,(uint32_t)((g_perf_rt_vconv_tb_acc * 100ull) / 79800ull), __ATOMIC_RELAXED);
    __atomic_store_n(&g_perf_rt_skin_draws_last, g_perf_rt_skin_draws, __ATOMIC_RELAXED);
    __atomic_store_n(&g_m10_sk_dup_last,  g_m10_sk_dup_cnt, __ATOMIC_RELAXED);
    __atomic_store_n(&g_m10_sk_vtx_last,  g_m10_sk_vtx_cnt, __ATOMIC_RELAXED);
    __atomic_store_n(&g_m10_sk_dvtx_last, g_m10_sk_dup_vtx, __ATOMIC_RELAXED);
    __atomic_store_n(&g_perf_pres_ms_x100,    (uint32_t)((pres_tb_excl * 100ull) / 79800ull), __ATOMIC_RELAXED);
    __atomic_store_n(&g_perf_fw_ms_x100,      (uint32_t)((fw_tb_this * 100ull) / 79800ull), __ATOMIC_RELAXED);
    __atomic_store_n(&g_perf_fp_s0_last,      g_perf_fp_s0_cnt, __ATOMIC_RELAXED);
    __atomic_store_n(&g_perf_fp_s1_last,      g_perf_fp_s1_cnt, __ATOMIC_RELAXED);
    __atomic_store_n(&g_perf_fp_full_last,    g_perf_fp_full_cnt, __ATOMIC_RELAXED);
    g_perf_rt_draw_tb_acc = 0ull;
    g_perf_rt_skin_tb_acc = 0ull;
    g_perf_rt_vconv_tb_acc = 0ull;
    g_perf_rt_skin_draws = 0u;
    g_m11_sk_ent_n = 0u;
    g_m11_sk_vused = 0u;
    g_m10_sk_dup_cnt = 0u;
    g_m10_sk_vtx_cnt = 0u;
    g_m10_sk_dup_vtx = 0u;
    g_perf_fp_s0_cnt = 0u;
    g_perf_fp_s1_cnt = 0u;
    g_perf_fp_full_cnt = 0u;

    static u64 prev_frame_ns = 0ull;
    u64 now_ns = end_sec * 1000000000ull + end_nsec;
    float frame_ms = (prev_frame_ns != 0ull && now_ns > prev_frame_ns)
                   ? (float)(now_ns - prev_frame_ns) * 1e-6f : 16.67f;
    prev_frame_ns = now_ns;

    sysMutexLock(g_stats_mtx, 0);
    g_stats.frame_ms         = (g_stats.frame_ms == 0.0f) ? frame_ms : (g_stats.frame_ms * 0.85f + frame_ms * 0.15f);
    g_stats.fps              = (g_stats.frame_ms > 0.1f) ? (1000.0f / g_stats.frame_ms) : 60.0f;
    g_stats.rsx_ms           = (rsx_ms > 0.0f) ? rsx_ms : g_stats.rsx_ms;
    g_stats.ppu_render_ms    = ppu_ms;
    g_stats.internal_w       = g_int_w;
    g_stats.internal_h       = g_int_h;
    g_stats.output_w         = g_disp_w;
    g_stats.output_h         = g_disp_h;
    g_stats.draws            = g_rt_draws;
    g_stats.triangles        = g_rt_tris;
    g_stats.vram_rt_bytes    = g_vram_rt_total;
    g_stats.vram_tex_bytes   = g_vram_tex_total;
    g_stats.vram_geo_bytes   = g_vram_geo_total;
    g_stats.vram_total_bytes = g_vram_rt_total + g_vram_tex_total + g_vram_geo_total;
    g_stats.xdr_fifo_bytes   = RSX_IO_SIZE;
    g_stats.texture_uploads  = g_rt_tex_uploads;
    g_stats.frame_count      = g_rt_frame_idx;
    sysMutexUnlock(g_stats_mtx);

    g_rt_draws = 0u;
    g_rt_tris  = 0u;
}

static void render_thread_entry(void* arg) {
    (void)arg;
    sys_ppu_thread_t rt_tid = 0;
    sysThreadGetId(&rt_tid);
    telemetry_thread_register(rt_tid, 0u, "usm_rsx_render", 0u);
    __atomic_store_n(&g_rsx_diag.rt_state, "IDLE", __ATOMIC_RELEASE);

    while (1) {
        __atomic_store_n(&g_rsx_diag.rt_state, "IDLE", __ATOMIC_RELEASE);
        sysMutexLock(g_q_mtx, 0);
        while (!g_has_pending_back && !g_render_exit) {
            sysCondWait(g_q_work_cond, 0);
        }
        if (g_render_exit && !g_has_pending_back) {
            sysMutexUnlock(g_q_mtx);
            break;
        }
        int back_idx = g_front_idx ^ 1;
        CmdStream* q = &g_queues[back_idx];
        uint32_t limit = q->used;
        sysMutexUnlock(g_q_mtx);

        uint32_t off = 0u;
        while (off + sizeof(RenderCmdHdr) <= limit) {
            const RenderCmdHdr* hdr = (const RenderCmdHdr*)(q->buf + off);
            const void* payload = (const void*)(hdr + 1);
            __atomic_store_n(&g_rsx_diag.last_cmd_op, hdr->op, __ATOMIC_RELAXED);
            switch (hdr->op) {
                case CMD_INIT:
                    __atomic_store_n(&g_rsx_diag.rt_state, "INIT", __ATOMIC_RELEASE);
                    if (!g_ctx) rsx_hw_init();
                    break;
                case CMD_CLEAR:
                    __atomic_store_n(&g_rsx_diag.rt_state, "CLEAR", __ATOMIC_RELEASE);
                    exec_cmd_clear((const CmdClearData*)payload);
                    break;
                case CMD_UPLOAD_VB:
                    __atomic_store_n(&g_rsx_diag.rt_state, "UPLOAD_VB", __ATOMIC_RELEASE);
                    exec_cmd_upload_vb((const CmdUploadBufData*)payload);
                    break;
                case CMD_UPLOAD_IB:
                    __atomic_store_n(&g_rsx_diag.rt_state, "UPLOAD_IB", __ATOMIC_RELEASE);
                    exec_cmd_upload_ib((const CmdUploadBufData*)payload);
                    break;
                case CMD_UPLOAD_TEX:
                    __atomic_store_n(&g_rsx_diag.rt_state, "UPLOAD_TEX", __ATOMIC_RELEASE);
                    exec_cmd_upload_tex((const CmdUploadTexData*)payload);
                    break;
                case CMD_DRAW:
                    __atomic_store_n(&g_rsx_diag.rt_state, "DRAW", __ATOMIC_RELEASE);
                    exec_cmd_draw((const CmdDrawData*)payload);
                    break;
                case CMD_FREE_VRAM:
                    __atomic_store_n(&g_rsx_diag.rt_state, "FREE_VRAM", __ATOMIC_RELEASE);
                    exec_cmd_free((const CmdFreeData*)payload);
                    break;
                case CMD_PRESENT:
                    __atomic_store_n(&g_rsx_diag.rt_state, "PRESENT", __ATOMIC_RELEASE);
                    exec_cmd_present((const CmdPresentData*)payload);
                    break;
                case CMD_RESET:
                    __atomic_store_n(&g_rsx_diag.rt_state, "RESET", __ATOMIC_RELEASE);
                    if (g_ctx) {
                        rsxFlushBuffer(g_ctx);
                        rsx_bind_scene_surface(g_int_w, g_int_h, g_cfg_msaa);
                    }
                    break;
                case CMD_SYNC:
                    __atomic_store_n(&g_rsx_diag.rt_state, "SYNC", __ATOMIC_RELEASE);
                    if (g_ctx) rsxFlushBuffer(g_ctx);
                    break;
                case CMD_SHUTDOWN:
                    g_render_exit = 1;
                    break;
                default:
                    break;
            }
            if (hdr->total_bytes == 0u) break;
            off += hdr->total_bytes;
        }
        q->used = 0u;

        sysMutexLock(g_q_mtx, 0);
        g_sync_seq_ack     = g_sync_seq_req;
        g_has_pending_back = 0;
        g_back_busy        = 0;
        sysCondBroadcast(g_q_idle_cond);
        sysMutexUnlock(g_q_mtx);

        if (g_render_exit) break;
    }

    __atomic_store_n(&g_rsx_diag.rt_state, "SHUTDOWN", __ATOMIC_RELEASE);
    if (g_ctx) {
        rsxFlushBuffer(g_ctx);
        rsxSetWaitForIdle(g_ctx);
        if (g_zcull_bound) {
            gcmUnbindZcull(0u);
            g_zcull_bound = 0;
        }
        for (u8 ti = 0u; ti < 8u; ti++) {
            if (g_tile_bound_mask & (1u << ti)) {
                gcmUnbindTile(ti);
            }
        }
        g_tile_bound_mask = 0u;
    }
    rsx_retire_drain(1);
    telemetry_thread_unregister(rt_tid);
    sysThreadExit(0);
}

static void ensure_render_thread_started(void) {
    if (g_render_started) return;
    sysMutexLock(g_api_mtx, 0);
    if (!g_render_started) {
        if (!g_q_sync_inited) {
            sys_mutex_attr_t ma;
            sys_cond_attr_t ca;
            sysMutexAttrInitialize(ma);
            sysCondAttrInitialize(ca);
            if (sysMutexCreate(&g_q_mtx, &ma) != 0 ||
                sysMutexCreate(&g_stats_mtx, &ma) != 0 ||
                sysCondCreate(&g_q_work_cond, g_q_mtx, &ca) != 0 ||
                sysCondCreate(&g_q_idle_cond, g_q_mtx, &ca) != 0) {
                rc_log("[D3D9-RSX] FATAL: render thread sync objects init failed\n");
                sysMutexUnlock(g_api_mtx);
                return;
            }
            g_q_sync_inited = 1;
        }

        if (!g_queues[0].buf) g_queues[0].buf = (uint8_t*)malloc(CMD_STREAM_CAP);
        if (!g_queues[1].buf) g_queues[1].buf = (uint8_t*)malloc(CMD_STREAM_CAP);
        if (!g_queues[0].buf || !g_queues[1].buf) {
            rc_log("[D3D9-RSX] FATAL: render queue allocation failed\n");
            if (g_queues[0].buf) { free(g_queues[0].buf); g_queues[0].buf = NULL; }
            if (g_queues[1].buf) { free(g_queues[1].buf); g_queues[1].buf = NULL; }
            sysMutexUnlock(g_api_mtx);
            return;
        }
        g_queues[0].used = 0u; g_queues[0].cap = CMD_STREAM_CAP;
        g_queues[1].used = 0u; g_queues[1].cap = CMD_STREAM_CAP;

        g_render_exit = 0;
        static char k_thr_name[] = "usm_rsx_render";
        if (sysThreadCreate(&g_render_thread, render_thread_entry, NULL,
                             1000, 128u * 1024u, THREAD_JOINABLE, k_thr_name) != 0) {
            rc_log("[D3D9-RSX] FATAL: sysThreadCreate(usm_rsx_render) failed\n");
            sysMutexUnlock(g_api_mtx);
            return;
        }
        g_render_started = 1;
        (void)q_alloc_cmd(CMD_INIT, 0u);
        flush_queue_sync();
    }
    sysMutexUnlock(g_api_mtx);
}

/* -------------------------------------------------------------------------
 * Bytecode Analysis (vs_1_1 & ps_1_1) + Vertex Layout Building
 * ------------------------------------------------------------------------- */
static int dx_shader_params_of(uint32_t op) {
    static const int8_t t[90] = {
        0, 2, 3, 3, 4, 3, 2, 2, 3, 3, 3, 3, 3, 3, 2, 2, 2, 3, 4, 2, 3, 3, 3, 3, 3,
        [31] = 2, [64] = 1, 1, 1, 2, 2, 2, 2, 2, 2, 2, 2, -1, 3, 2, 2, 2, 4, 5, 2, 2, 2, 2, 2, 1, 4, 3
    };
    return (op < 90u) ? (int)t[op] : -1;
}

static void analyze_vs_bytecode(ComVS* vs) {
    vs->is_skinned        = 0;
    vs->wvp_base          = -1;
    vs->bone_base         = 12;
    vs->proj_base         = 0;
    vs->wvp_from_c95      = 0;
    vs->has_skin_lighting = 0;
    vs->has_skin_envmap   = 0;
    vs->outline_reg       = -1;
    vs->color_mode        = 0;
    vs->color_reg         = -1;
    vs->alpha_reg         = -1;
    vs->uv0_add_reg       = -1;
    vs->tc1_gen_mode      = 0;
    vs->tc2_gen_mode      = 0;
    vs->has_c21_scale     = 0;
    vs->has_c22_uv        = 0;
    vs->building_uv_mode  = 0;
    vs->is_building_lit   = 0;
    vs->is_prop_lit       = 0;
    vs->is_height_tint    = 0;
    vs->is_particle_uv    = 0;
    if (!vs->bytecode || vs->len_bytes < 8u) return;

    int seen_c[MAX_VS_CONSTS];
    memset(seen_c, 0, sizeof(seen_c));
    int has_a0         = 0;
    int min_rel_c      = -1;
    int opos_c_base    = -1;
    int opos_is_rel_c0 = 0;
    int saw_ot1_dp4_c  = -1;
    int saw_ot1_mul_c15 = 0;
    int saw_ot1_add_c16 = 0;
    int saw_ot2_mul_c9  = 0;
    int saw_ot2_dp4_c8  = 0;
    int saw_ot0_rel_c4  = 0;

    uint32_t words = vs->len_bytes >> 2;
    uint32_t i = 1u; /* skip version token */
    while (i < words) {
        uint32_t tok = read_le_u32_bytes(vs->bytecode + i * 4u);
        i++;
        if (tok == 0x0000FFFFu) break;
        uint32_t op = tok & 0xFFFFu;
        if (op == 0xFFFEu) { /* comment */
            i += (tok >> 16) & 0x7FFFu;
            continue;
        }
        int np = dx_shader_params_of(op);
        if (np < 0 || i + (uint32_t)np > words) break;
        uint32_t a[5] = {0};
        for (int k = 0; k < np && k < 5; k++) {
            a[k] = read_le_u32_bytes(vs->bytecode + (i + (uint32_t)k) * 4u);
        }
        i += (uint32_t)np;
        if (op == 0u || op == 31u || op == 81u) continue; /* nop / dcl / def */

        for (int k = 0; k < np; k++) {
            uint32_t p = a[k];
            uint32_t rt = ((p >> 28) & 0x7u) | (((p >> 11) & 0x3u) << 3);
            uint32_t rn = p & 0x7FFu;
            int is_rel = (k > 0) && ((p & 0x2000u) != 0u);
            if (is_rel || rt == 3u) has_a0 = 1;
            if (is_rel && rt == 2u && rn < MAX_VS_CONSTS) {
                if (min_rel_c < 0 || (int)rn < min_rel_c) min_rel_c = (int)rn;
            }
            if (!is_rel && rt == 2u && rn < MAX_VS_CONSTS) {
                seen_c[rn] = 1;
            }
        }

        uint32_t dst = a[0];
        uint32_t drt = ((dst >> 28) & 0x7u) | (((dst >> 11) & 0x3u) << 3);
        uint32_t drn = dst & 0x7FFu;

        /* dp4 oPos, ..., cN */
        if (op == 9u && np >= 3 && drt == 4u && drn == 0u) {
            uint32_t s1 = a[2];
            uint32_t srt = ((s1 >> 28) & 0x7u) | (((s1 >> 11) & 0x3u) << 3);
            if (srt == 2u) {
                if (s1 & 0x2000u) opos_is_rel_c0 = 1;
                else if (opos_c_base < 0 && (s1 & 0x7FFu) + 4u <= MAX_VS_CONSTS) {
                    opos_c_base = (int)(s1 & 0x7FFu);
                }
            }
        }
        /* mad r*, r_or_v.xyzz, cN.wwww, r_or_v (ink outline extrusion) */
        if (op == 4u && np >= 4 && drt == 0u) {
            uint32_t s1 = a[2];
            uint32_t srt = ((s1 >> 28) & 0x7u) | (((s1 >> 11) & 0x3u) << 3);
            if (srt == 2u && ((s1 >> 16) & 0xFFu) == 0xFFu) {
                uint32_t rn = s1 & 0x7FFu;
                if (rn == 9u || rn == 8u || rn == 5u) vs->outline_reg = (int)rn;
            }
        }
        /* oD0 writes */
        if (drt == 5u && drn == 0u) {
            uint32_t dmask = (dst >> 16) & 0xFu;
            if (op == 1u && np >= 2) { /* mov oD0, cN */
                uint32_t s0 = a[1];
                uint32_t srt = ((s0 >> 28) & 0x7u) | (((s0 >> 11) & 0x3u) << 3);
                if (srt == 2u && (s0 & 0x7FFu) < MAX_VS_CONSTS && !(s0 & 0x2000u)) {
                    uint32_t rn = s0 & 0x7FFu;
                    if (dmask == 0x8u) {
                        vs->alpha_reg = (int)rn;
                    } else {
                        if (rn == 91u && ((s0 >> 16) & 0xFFu) == 0xAAu) {
                            vs->color_mode = 1;
                            vs->color_reg  = -2; /* solid white (c91.zzzz) */
                        } else {
                            vs->color_mode = 1;
                            vs->color_reg  = (int)rn;
                        }
                    }
                }
            } else if (op == 5u && np >= 3) { /* mul oD0, v*, cN */
                uint32_t s0 = a[1], s1 = a[2];
                uint32_t s0rt = ((s0 >> 28) & 0x7u) | (((s0 >> 11) & 0x3u) << 3);
                uint32_t s1rt = ((s1 >> 28) & 0x7u) | (((s1 >> 11) & 0x3u) << 3);
                if (s0rt == 1u && s1rt == 2u && (s1 & 0x7FFu) < MAX_VS_CONSTS) {
                    uint32_t swz = (s0 >> 16) & 0xFFu;
                    if (swz == 0x00u && dmask == 0x7u) vs->color_mode = 3;      /* v*.xxxx -> oD0.xyz */
                    else if (swz == 0xC0u)             vs->color_mode = 2;      /* v*.xxxw -> oD0 */
                    else                               vs->color_mode = 0;      /* v* * cN */
                    vs->color_reg = (int)(s1 & 0x7FFu);
                }
            }
        }
        /* oT0 writes */
        if (drt == 6u && drn == 0u) {
            if (op == 2u && np >= 3) { /* add oT0.xy, v*, cN */
                uint32_t s1 = a[2];
                uint32_t srt = ((s1 >> 28) & 0x7u) | (((s1 >> 11) & 0x3u) << 3);
                if (srt == 2u && (s1 & 0x7FFu) < MAX_VS_CONSTS) vs->uv0_add_reg = (int)(s1 & 0x7FFu);
            } else if (op == 1u && np >= 2) { /* mov oT0, c[4+a0] */
                uint32_t s0 = a[1];
                uint32_t srt = ((s0 >> 28) & 0x7u) | (((s0 >> 11) & 0x3u) << 3);
                if (srt == 2u && (s0 & 0x2000u) && (s0 & 0x7FFu) == 4u) saw_ot0_rel_c4 = 1;
            }
        }
        /* oT1 writes */
        if (drt == 6u && drn == 1u) {
            if (op == 9u && np >= 3) { /* dp4 oT1.x, ..., cN */
                uint32_t s1 = a[2];
                uint32_t srt = ((s1 >> 28) & 0x7u) | (((s1 >> 11) & 0x3u) << 3);
                if (srt == 2u && saw_ot1_dp4_c < 0) saw_ot1_dp4_c = (int)(s1 & 0x7FFu);
            } else if (op == 5u && np >= 3) { /* mul oT1, c15, v1 */
                uint32_t s0 = a[1], s1 = a[2];
                uint32_t s0rt = ((s0 >> 28) & 0x7u) | (((s0 >> 11) & 0x3u) << 3);
                uint32_t s1rt = ((s1 >> 28) & 0x7u) | (((s1 >> 11) & 0x3u) << 3);
                if ((s0rt == 2u && (s0 & 0x7FFu) == 15u) || (s1rt == 2u && (s1 & 0x7FFu) == 15u)) {
                    saw_ot1_mul_c15 = 1;
                }
            } else if (op == 2u && np >= 3) { /* add oT1.xy, v3, c16 */
                uint32_t s1 = a[2];
                uint32_t srt = ((s1 >> 28) & 0x7u) | (((s1 >> 11) & 0x3u) << 3);
                if (srt == 2u && (s1 & 0x7FFu) == 16u) saw_ot1_add_c16 = 1;
            }
        }
        /* oT2 writes */
        if (drt == 6u && drn == 2u) {
            if (op == 5u && np >= 3) { /* mul oT2.xy, r2.yyyy, c9.xxxx */
                uint32_t s1 = a[2];
                uint32_t srt = ((s1 >> 28) & 0x7u) | (((s1 >> 11) & 0x3u) << 3);
                if (srt == 2u && (s1 & 0x7FFu) == 9u) saw_ot2_mul_c9 = 1;
            } else if (op == 9u && np >= 3) { /* dp4 oT2.x, v0, c8 */
                uint32_t s1 = a[2];
                uint32_t srt = ((s1 >> 28) & 0x7u) | (((s1 >> 11) & 0x3u) << 3);
                if (srt == 2u && (s1 & 0x7FFu) == 8u) saw_ot2_dp4_c8 = 1;
            }
        }
    }

    if (has_a0 && seen_c[90]) {
        vs->is_skinned = 1;
        vs->proj_base  = (opos_c_base >= 0) ? opos_c_base : 0;
        vs->bone_base  = (min_rel_c >= 0) ? min_rel_c : 12;
        vs->has_skin_lighting = (seen_c[6] && seen_c[7] && seen_c[8]) ? 1 : 0;
        vs->has_skin_envmap   = (saw_ot1_dp4_c == 4) ? 1 : 0;
        if (vs->has_skin_envmap) vs->tc1_gen_mode = 1;
        if (vs->has_skin_lighting) vs->color_mode = 4;
    } else if (has_a0 && seen_c[95] && opos_is_rel_c0) {
        vs->is_skinned   = 0;
        vs->wvp_from_c95 = 1;
        vs->wvp_base     = 0;
    } else {
        vs->is_skinned = 0;
        if (opos_c_base >= 0) {
            vs->wvp_base = opos_c_base;
        } else {
            for (uint32_t r = 0u; r <= 84u; r++) {
                if (seen_c[r] && seen_c[r + 1u] && seen_c[r + 2u] && seen_c[r + 3u]) {
                    vs->wvp_base = (int)r;
                    break;
                }
            }
        }
        if (saw_ot1_dp4_c == 5)        vs->tc1_gen_mode = 2;
        else if (saw_ot1_mul_c15)      vs->tc1_gen_mode = 3;
        else if (saw_ot1_add_c16)      vs->tc1_gen_mode = 4;
        if (saw_ot2_mul_c9)            vs->tc2_gen_mode = 1;
        else if (saw_ot2_dp4_c8)       vs->tc2_gen_mode = 2;
        if (seen_c[21])                vs->has_c21_scale = 1;
        if (seen_c[22])                vs->has_c22_uv = 1;
        if (seen_c[21] && seen_c[22] && seen_c[17] && seen_c[16]) {
            vs->is_building_lit  = 1;
            vs->building_uv_mode = 1;
        } else if (seen_c[21] && seen_c[17] && seen_c[16]) {
            vs->is_building_lit  = 1;
        } else if (seen_c[21] && seen_c[22]) {
            vs->building_uv_mode = 2;
        } else if (seen_c[21] && seen_c[17] && seen_c[5] && seen_c[4]) {
            vs->is_building_lit  = 2;
        }
        if (!seen_c[21] && seen_c[4] && seen_c[5] && seen_c[6] && seen_c[7] &&
            seen_c[8] && seen_c[9] && seen_c[10] && seen_c[11] && seen_c[12] && !seen_c[13]) {
            /* VS #51 prop lighting (excludes VS #38 which uses c13) */
            if (vs->color_reg < 0 && vs->wvp_base == 0) vs->is_prop_lit = 1;
        }
        if (has_a0 && !seen_c[90] && !seen_c[95] && opos_c_base == 11 && seen_c[8] && seen_c[9]) {
            vs->is_height_tint = 1;
        }
        if (saw_ot0_rel_c4) vs->is_particle_uv = 1;
    }
}

static void analyze_ps_bytecode(ComPS* ps) {
    ps->stage1_mode  = 0;
    ps->stage2_mode  = 0;
    ps->color_src    = 0;
    ps->alpha_mode   = 2;
    ps->uses_c0_tint = 0;
    ps->mul_x2       = 0;
    ps->uses_c1      = 0;
    ps->has_def_c0   = 0;
    ps->tex_mask     = 0u;
    if (!ps->bytecode || ps->len_bytes < 8u) return;

    uint32_t words = ps->len_bytes >> 2;
    uint32_t i = 1u;
    int saw_lrp = 0, saw_add = 0, saw_mad = 0;
    int saw_t1 = 0, saw_t2 = 0, saw_t3 = 0;
    int saw_t1_w = 0, saw_t2_w = 0, saw_c1 = 0, saw_c1_w = 0, saw_c2 = 0, saw_c0 = 0;
    int saw_v0 = 0, saw_v1_w = 0;
    int insn_cnt = 0;

    while (i < words) {
        uint32_t tok = read_le_u32_bytes(ps->bytecode + i * 4u);
        i++;
        if (tok == 0x0000FFFFu) break;
        uint32_t op = tok & 0xFFFFu;
        if (op == 0xFFFEu) {
            i += ((tok >> 16) & 0x7FFFu);
            continue;
        }
        int np = dx_shader_params_of(op);
        if (np < 0 || i + (uint32_t)np > words) break;
        uint32_t a[5] = {0};
        for (int k = 0; k < np && k < 5; k++) {
            a[k] = read_le_u32_bytes(ps->bytecode + (i + (uint32_t)k) * 4u);
        }
        i += (uint32_t)np;
        if (op == 0u) continue;
        if (op == 81u) { /* DEF */
            if ((a[0] & 0x7FFu) == 0u) {
                ps->has_def_c0 = 1;
                for (int k = 0; k < 4; k++) {
                    union { uint32_t u; float f; } u;
                    u.u = a[1 + k];
                    ps->def_c0[k] = u.f;
                }
            }
            continue;
        }
        if (op >= 64u && op <= 70u) { /* tex / texcoord / texkill */
            uint32_t rn = a[0] & 0x7FFu;
            if (rn < 4u) ps->tex_mask |= (1u << rn);
            continue;
        }
        insn_cnt++;
        /* Check destination result shift (mul_sh1 => shift == 1 in bits 27..24 of a[0]) */
        uint32_t shift = (a[0] >> 24) & 0xFu;
        if (shift == 1u) ps->mul_x2 = 1;
        if (op == 2u) saw_add = 1;
        if (op == 4u) saw_mad = 1;
        if (op == 18u) saw_lrp = 1;

        uint32_t drt   = ((a[0] >> 28) & 0x7u) | (((a[0] >> 11) & 0x3u) << 3);
        uint32_t drn   = a[0] & 0x7FFu;
        uint32_t dmask = (a[0] >> 16) & 0xFu;
        if (drt == 0u && drn == 0u && op == 1u && (dmask & 0x8u) != 0u && np >= 2) {
            uint32_t s0   = a[1];
            uint32_t s0rt = ((s0 >> 28) & 0x7u) | (((s0 >> 11) & 0x3u) << 3);
            uint32_t s0rn = s0 & 0x7FFu;
            if (s0rt == 3u && s0rn == 0u) ps->alpha_mode = 1;
            else if (s0rt == 1u || s0rt == 2u) ps->alpha_mode = 0;
        }

        for (int k = 1; k < np; k++) {
            uint32_t p = a[k];
            uint32_t rt = ((p >> 28) & 0x7u) | (((p >> 11) & 0x3u) << 3);
            uint32_t rn = p & 0x7FFu;
            uint32_t swz = (p >> 16) & 0xFFu;
            if (rt == 1u) {
                if (rn == 0u) saw_v0 = 1;
                if (rn == 1u && swz == 0xFFu) saw_v1_w = 1;
            } else if (rt == 2u) {
                if (rn == 0u) saw_c0 = 1;
                if (rn == 1u) { saw_c1 = 1; if (swz == 0xFFu) saw_c1_w = 1; }
                if (rn == 2u) saw_c2 = 1;
            } else if (rt == 3u && rn < 4u) {
                ps->tex_mask |= (1u << rn);
                if (rn == 1u) { saw_t1 = 1; if (swz == 0xFFu) saw_t1_w = 1; }
                if (rn == 2u) { saw_t2 = 1; if (swz == 0xFFu) saw_t2_w = 1; }
                if (rn == 3u) saw_t3 = 1;
            }
        }
    }

    if (saw_c2)                   ps->color_src = 2;
    else if (saw_c0 && !saw_v0)   ps->color_src = 1;
    else if (insn_cnt == 1 && !saw_v0 && (ps->tex_mask & 1u)) ps->color_src = 3;

    if (ps->tex_mask == 0u) {
        ps->alpha_mode = 0;
        if (saw_v0 && saw_c0) ps->uses_c0_tint = 1;
    }

    if (saw_c1) ps->uses_c1 = 1;

    /* PS#53/#54: additive particle accumulation t0*v0.a + t1*v1.a + t2*v0.b (+ t3*v1.b). */
    if (saw_t1 && saw_t2 && saw_mad && saw_v1_w && !saw_add && !saw_lrp && !saw_c1 &&
        (ps->tex_mask & 0x7u) == 0x7u) {
        ps->stage1_mode = 13;
        ps->stage2_mode = 0;
    } else if (ps->has_def_c0 && ps->tex_mask == 0xFu && saw_add && !saw_lrp) {
        ps->stage1_mode = 12; /* PS #50 4-tap box blur */
        ps->stage2_mode = 0;
        ps->color_src   = 3;
        ps->alpha_mode  = 1;
    } else if (saw_t1) {
        if (saw_lrp && saw_t3)        ps->stage1_mode = 11; /* PS #1 water/reflection */
        else if (saw_lrp)             ps->stage1_mode = 3;  /* PS #3 lrp(t0, t1, t1.w) * v0 */
        else if (saw_mad && saw_t1_w && saw_c1) ps->stage1_mode = 6; /* PS #8/#9 */
        else if (saw_mad && saw_c1_w) ps->stage1_mode = 7;  /* PS #10/#11 */
        else if (saw_mad && saw_t1_w) ps->stage1_mode = 8;  /* PS #12/#13 */
        else if (saw_mad && saw_v1_w) ps->stage1_mode = 10; /* PS #14 */
        else if (saw_t1_w)            ps->stage1_mode = 9;  /* PS #17/#18 shadow map */
        else if (saw_add)             ps->stage1_mode = 2;
        else if (ps->mul_x2)          ps->stage1_mode = 4;
        else                          ps->stage1_mode = 1;
    }

    if (ps->stage1_mode != 12 && ps->stage1_mode != 13 && saw_t2) {
        if (saw_t1 && saw_mad && saw_add && !saw_lrp && !saw_c1) {
            ps->stage1_mode = 10;
            ps->stage2_mode = 4; /* PS #8 water alpha */
        } else if (saw_t2_w && ps->stage1_mode == 9) {
            ps->stage2_mode = 3; /* PS #18 */
        } else {
            ps->stage2_mode = 2; /* PS #1/#2 */
            if (ps->tex_mask == 0x5u && !saw_t1) ps->alpha_mode = 0; /* PS #2: v0.a * t2.a */
        }
    }
}

static void build_vertex_layout_from_fvf(uint32_t fvf, RsxVertexLayout* out) {
    memset(out, 0, sizeof(*out));
    out->sig = ((uint64_t)fvf) | (1ull << 62);
    uint16_t off = 0u;
    uint32_t rsx_off = 0u;

    uint32_t pos_bits = fvf & D3DFVF_POSITION_MASK;
    if (pos_bits != 0u) {
        uint8_t src_type = D3DDECLTYPE_FLOAT3;
        uint8_t elems = 3u;
        uint32_t sz = 12u;
        if (pos_bits == D3DFVF_XYZW) {
            src_type = D3DDECLTYPE_FLOAT4; elems = 4u; sz = 16u;
            out->pos_has_w = 1u;
        } else if (pos_bits == D3DFVF_XYZRHW) {
            src_type = D3DDECLTYPE_FLOAT4; elems = 4u; sz = 16u;
            out->pos_is_rhw = 1u; out->pos_has_w = 1u;
        }
        RsxAttrDesc* ad = &out->attrs[out->attr_count++];
        ad->slot = 0u; ad->src_stream = 0u; ad->src_offset = off;
        ad->src_type = src_type; ad->dst_elems = elems;
        ad->dst_type = GCM_VERTEX_DATA_TYPE_F32; ad->dst_offset = (uint8_t)rsx_off;
        off += (uint16_t)sz; rsx_off += elems * 4u;
        out->has_pos = 1u;

        /* Optional blend weights XYZB1..XYZB5 */
        if (pos_bits >= D3DFVF_XYZB1 && pos_bits <= D3DFVF_XYZB5) {
            uint32_t nbetas = ((pos_bits - D3DFVF_XYZB1) >> 1) + 1u;
            int has_idx = (fvf & (D3DFVF_LASTBETA_UBYTE4 | D3DFVF_LASTBETA_D3DCOLOR)) != 0u;
            uint32_t nw = has_idx ? (nbetas - 1u) : nbetas;
            if (nw > 0u) {
                RsxAttrDesc* bw = &out->attrs[out->attr_count++];
                bw->slot = 1u; bw->src_stream = 0u; bw->src_offset = off;
                bw->src_type = (uint8_t)(D3DDECLTYPE_FLOAT1 + (nw - 1u));
                bw->dst_elems = (uint8_t)nw; bw->dst_type = GCM_VERTEX_DATA_TYPE_F32;
                bw->dst_offset = (uint8_t)rsx_off;
                off += (uint16_t)(nw * 4u); rsx_off += nw * 4u;
            }
            if (has_idx) {
                RsxAttrDesc* bi = &out->attrs[out->attr_count++];
                bi->slot = 5u; bi->src_stream = 0u; bi->src_offset = off;
                bi->src_type = D3DDECLTYPE_UBYTE4; bi->dst_elems = 4u;
                bi->dst_type = GCM_VERTEX_DATA_TYPE_U8; bi->dst_offset = (uint8_t)rsx_off;
                bi->swap_bgra = (uint8_t)((fvf & D3DFVF_LASTBETA_D3DCOLOR) != 0u);
                off += 4u; rsx_off += 4u;
            }
        }
    }

    if (fvf & D3DFVF_NORMAL) {
        RsxAttrDesc* ad = &out->attrs[out->attr_count++];
        ad->slot = 2u; ad->src_stream = 0u; ad->src_offset = off;
        ad->src_type = D3DDECLTYPE_FLOAT3; ad->dst_elems = 3u;
        ad->dst_type = GCM_VERTEX_DATA_TYPE_F32; ad->dst_offset = (uint8_t)rsx_off;
        off += 12u; rsx_off += 12u;
        out->has_normal = 1u;
    }
    if (fvf & D3DFVF_PSIZE) {
        off += 4u;
    }
    if (fvf & D3DFVF_DIFFUSE) {
        RsxAttrDesc* ad = &out->attrs[out->attr_count++];
        ad->slot = 3u; ad->src_stream = 0u; ad->src_offset = off;
        ad->src_type = D3DDECLTYPE_D3DCOLOR; ad->dst_elems = 4u;
        ad->dst_type = GCM_VERTEX_DATA_TYPE_U8; ad->dst_offset = (uint8_t)rsx_off;
        ad->swap_bgra = 1u;
        off += 4u; rsx_off += 4u;
        out->has_color0 = 1u;
    }
    if (fvf & D3DFVF_SPECULAR) {
        RsxAttrDesc* ad = &out->attrs[out->attr_count++];
        ad->slot = 4u; ad->src_stream = 0u; ad->src_offset = off;
        ad->src_type = D3DDECLTYPE_D3DCOLOR; ad->dst_elems = 4u;
        ad->dst_type = GCM_VERTEX_DATA_TYPE_U8; ad->dst_offset = (uint8_t)rsx_off;
        ad->swap_bgra = 1u;
        off += 4u; rsx_off += 4u;
    }

    uint32_t ntex = (fvf & D3DFVF_TEXCOUNT_MASK) >> D3DFVF_TEXCOUNT_SHIFT;
    if (ntex > 4u) ntex = 4u;
    for (uint32_t t = 0u; t < ntex; t++) {
        uint32_t fmt_bits = (fvf >> (16u + t * 2u)) & 3u;
        uint8_t comps = 2u;
        if (fmt_bits == 1u) comps = 3u;
        else if (fmt_bits == 2u) comps = 4u;
        else if (fmt_bits == 3u) comps = 1u;

        RsxAttrDesc* ad = &out->attrs[out->attr_count++];
        ad->slot = (uint8_t)(6u + t); ad->src_stream = 0u; ad->src_offset = off;
        ad->src_type = (uint8_t)(D3DDECLTYPE_FLOAT1 + (comps - 1u));
        ad->dst_elems = comps; ad->dst_type = GCM_VERTEX_DATA_TYPE_F32;
        ad->dst_offset = (uint8_t)rsx_off;
        if (t == 1u) out->has_tc1 = 1u;
        off += (uint16_t)(comps * 4u); rsx_off += comps * 4u;
    }
    out->rsx_stride = ALIGN_UP(rsx_off, 4u);
}

static void build_vertex_layout(const D3DDeviceState* st, RsxVertexLayout* out) {
    if (!st->decl) {
        build_vertex_layout_from_fvf(st->fvf ? st->fvf : 0x102u, out);
        return;
    }
    memset(out, 0, sizeof(*out));
    out->sig = st->decl->sig;
    uint32_t rsx_off = 0u;
    for (uint32_t i = 0u; i < st->decl->count && out->attr_count < 10u; i++) {
        const D3DVertElem* e = &st->decl->elems[i];
        if (e->stream >= MAX_STREAMS) continue;
        int slot = -1;
        switch (e->usage) {
            case D3DDECLUSAGE_POSITION:     slot = 0; out->has_pos = 1u; break;
            case D3DDECLUSAGE_POSITIONT:    slot = 0; out->has_pos = 1u; out->pos_is_rhw = 1u; break;
            case D3DDECLUSAGE_BLENDWEIGHT:  slot = 1; break;
            case D3DDECLUSAGE_NORMAL:       slot = 2; out->has_normal = 1u; break;
            case D3DDECLUSAGE_COLOR:
                slot = (e->usage_index == 0u) ? 3 : 4;
                if (slot == 3) out->has_color0 = 1u;
                break;
            case D3DDECLUSAGE_BLENDINDICES: slot = 5; break;
            case D3DDECLUSAGE_TEXCOORD:
                if (e->usage_index < 4u) {
                    slot = 6 + (int)e->usage_index;
                    if (e->usage_index == 1u) out->has_tc1 = 1u;
                }
                break;
            default: break;
        }
        if (slot < 0) continue;

        RsxAttrDesc* ad = &out->attrs[out->attr_count++];
        ad->slot       = (uint8_t)slot;
        ad->src_stream = (uint8_t)e->stream;
        ad->src_offset = e->offset;
        ad->src_type   = e->type;
        if (e->type == D3DDECLTYPE_D3DCOLOR) {
            ad->dst_elems = 4u; ad->dst_type = GCM_VERTEX_DATA_TYPE_U8; ad->swap_bgra = 1u;
        } else if (e->type == D3DDECLTYPE_UBYTE4 || e->type == D3DDECLTYPE_UBYTE4N) {
            ad->dst_elems = 4u; ad->dst_type = GCM_VERTEX_DATA_TYPE_U8; ad->swap_bgra = 0u;
        } else {
            uint8_t elems = 4u;
            switch (e->type) {
                case D3DDECLTYPE_FLOAT1: elems = 1u; break;
                case D3DDECLTYPE_FLOAT2:
                case D3DDECLTYPE_SHORT2:
                case D3DDECLTYPE_SHORT2N:
                case D3DDECLTYPE_USHORT2N:
                case D3DDECLTYPE_FLOAT16_2: elems = 2u; break;
                case D3DDECLTYPE_FLOAT3: elems = 3u; break;
                default: elems = 4u; break;
            }
            ad->dst_elems = elems; ad->dst_type = GCM_VERTEX_DATA_TYPE_F32;
            if (slot == 0 && elems == 4u) out->pos_has_w = 1u;
        }
        ad->dst_offset = (uint8_t)rsx_off;
        rsx_off += (ad->dst_type == GCM_VERTEX_DATA_TYPE_U8) ? 4u : ((uint32_t)ad->dst_elems * 4u);
    }
    out->rsx_stride = ALIGN_UP(rsx_off, 4u);
}

/* -------------------------------------------------------------------------
 * Matrix & State Helpers (D3D Row-Major Endian-Safe)
 * ------------------------------------------------------------------------- */
static void mat4_identity(float m[16]) {
    memset(m, 0, 16u * sizeof(float));
    m[0] = m[5] = m[10] = m[15] = 1.0f;
}

static void mat4_mul(float out[16], const float a[16], const float b[16]) {
    float r[16];
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            r[i * 4 + j] = a[i * 4 + 0] * b[0 * 4 + j]
                         + a[i * 4 + 1] * b[1 * 4 + j]
                         + a[i * 4 + 2] * b[2 * 4 + j]
                         + a[i * 4 + 3] * b[3 * 4 + j];
        }
    }
    memcpy(out, r, sizeof(r));
}

static void read_le_matrix(uint32_t addr, float out[16]) {
    for (uint32_t i = 0u; i < 16u; i++) {
        out[i] = LDF32(addr + i * 4u);
    }
}

static void write_le_matrix(uint32_t addr, const float m[16]) {
    for (uint32_t i = 0u; i < 16u; i++) {
        STF32(addr + i * 4u, m[i]);
    }
}

static void init_default_device_state(D3DDeviceState* st, uint32_t bb_w, uint32_t bb_h,
                                      uint32_t rt_guest, uint32_t ds_guest) {
    memset(st, 0, sizeof(*st));
    mat4_identity(st->world);
    mat4_identity(st->view);
    mat4_identity(st->proj);
    st->vp_w    = bb_w ? bb_w : 1280u;
    st->vp_h    = bb_h ? bb_h : 720u;
    st->vp_maxz = 1.0f;
    st->sc_right = (int32_t)st->vp_w;
    st->sc_bottom= (int32_t)st->vp_h;

    st->rs[7]   = 1u;         /* ZENABLE */
    st->rs[8]   = 3u;         /* FILLMODE_SOLID */
    st->rs[9]   = 2u;         /* SHADEMODE_GOURAUD */
    st->rs[14]  = 1u;         /* ZWRITEENABLE */
    st->rs[15]  = 0u;         /* ALPHATESTENABLE */
    st->rs[19]  = 2u;         /* SRCBLEND_ONE */
    st->rs[20]  = 1u;         /* DESTBLEND_ZERO */
    st->rs[22]  = 3u;         /* CULL_CCW */
    st->rs[23]  = 4u;         /* ZFUNC_LESSEQUAL */
    st->rs[25]  = 8u;         /* ALPHAFUNC_ALWAYS */
    st->rs[27]  = 0u;         /* ALPHABLENDENABLE */
    st->rs[36]  = 0x00000000u;/* FOGSTART = 0.0f (D3D9 default) */
    st->rs[37]  = 0x3F800000u;/* FOGEND = 1.0f (D3D9 default) */
    st->rs[38]  = 0x3F800000u;/* FOGDENSITY = 1.0f (D3D9 default) */
    st->rs[56]  = 8u;         /* STENCILFUNC_ALWAYS */
    st->rs[58]  = 0xFFFFFFFFu;/* STENCILMASK */
    st->rs[59]  = 0xFFFFFFFFu;/* STENCILWRITEMASK */
    st->rs[53]  = 1u; st->rs[54] = 1u; st->rs[55] = 1u; /* STENCILOP_KEEP */
    st->rs[60]  = 0xFFFFFFFFu;/* TEXTUREFACTOR */
    st->rs[137] = 1u;         /* LIGHTING */
    st->rs[141] = 1u;         /* COLORVERTEX */
    st->rs[168] = 0xFu;       /* COLORWRITEENABLE RGBA */
    st->rs[171] = 1u;         /* BLENDOP_ADD */
    st->rs[207] = 2u; st->rs[208] = 1u; st->rs[209] = 1u;

    for (uint32_t s = 0u; s < MAX_SAMPLERS; s++) {
        st->tss[s].color_op   = (s == 0u) ? 4u : 1u; /* MODULATE / DISABLE */
        st->tss[s].color_arg1 = 2u;                  /* TEXTURE */
        st->tss[s].color_arg2 = 1u;                  /* CURRENT */
        st->tss[s].alpha_op   = (s == 0u) ? 4u : 1u;
        st->tss[s].alpha_arg1 = 2u;
        st->tss[s].alpha_arg2 = 1u;
        st->tss[s].texcoord_index = s;

        st->samp[s].addr_u = 1u;
        st->samp[s].addr_v = 1u;
        st->samp[s].addr_w = 1u;
        st->samp[s].mag_filter = 1u; /* D3DTEXF_POINT (D3D9 default) */
        st->samp[s].min_filter = 1u; /* D3DTEXF_POINT (D3D9 default) */
        st->samp[s].mip_filter = 0u; /* D3DTEXF_NONE  (D3D9 default) */
        st->samp[s].max_aniso  = 1u;
    }

    st->mat_diffuse[0] = st->mat_diffuse[1] = st->mat_diffuse[2] = st->mat_diffuse[3] = 1.0f;
    st->light_dir[0] = 0.40f; st->light_dir[1] = 0.80f; st->light_dir[2] = 0.45f;
    st->rt_guest = rt_guest;
    st->ds_guest = ds_guest;
}

static void submit_draw_command(ComDevice* dev, uint32_t prim_type, uint32_t prim_count,
                                  int is_indexed, uint32_t min_v, uint32_t num_v,
                                  uint32_t start_idx, int32_t base_v,
                                  const void* up_verts, uint32_t up_vstride,
                                  const void* up_indices, uint32_t up_ifmt) {
    D3DDeviceState* st = &dev->st;
    RsxVertexLayout lay;
    build_vertex_layout(st, &lay);
    if (!lay.has_pos || lay.rsx_stride == 0u) return;

    uint32_t index_count = is_indexed ? d3d_prim_vertex_count(prim_type, prim_count) : 0u;
    uint32_t vert_count  = is_indexed ? num_v : d3d_prim_vertex_count(prim_type, prim_count);
    if (vert_count == 0u && !is_indexed) return;
    if (is_indexed && index_count == 0u) return;
    /* Saturated counts mean guest arithmetic overflowed; never size a command from them. */
    if (index_count == 0xFFFFFFFFu || vert_count == 0xFFFFFFFFu) return;

    int use_up_v   = (up_verts != NULL);
    int use_dyn_v  = 0;
    uint32_t static_vb_id = 0u;
    uint32_t static_vb_stride = st->stream_stride[0];

    int is_skinned = (st->vs != NULL && st->vs->is_skinned);
    int is_particle_uv = (st->vs != NULL && st->vs->is_particle_uv);
    uint32_t static_vb_byte_off = 0u;
    uint32_t static_vb_extra_v  = 0u;
    uint64_t static_vb_layout_sig = lay.sig;

    if (!use_up_v) {
        ComVB* vb0 = st->stream_vb[0];
        /* RSX-D8: every stream referenced by the layout must exist. Previously
         * a missing stream (or one without a shadow) was zero-filled silently. */
        for (uint32_t a = 0u; a < lay.attr_count; a++) {
            uint32_t s = lay.attrs[a].src_stream;
            if (s >= MAX_STREAMS || !st->stream_vb[s]) {
                static uint32_t s_missing_stream_log = 0u;
                if (s_missing_stream_log < 8u) {
                    s_missing_stream_log++;
                    rc_log("[D3D9-RSX] WARN draw refused: layout uses unbound stream %u\n", s);
                }
                return;
            }
        }
        for (uint32_t s = 0u; s < MAX_STREAMS; s++) {
            if (st->stream_vb[s] && ((st->stream_vb[s]->usage & D3DUSAGE_DYNAMIC) || s > 0u)) {
                use_dyn_v = 1;
            }
        }
        /* Negative BaseVertexIndex is legal in D3D9; the local/inline path rebases
         * indices and validates the result (RSX-D14). Keep the static VB path only
         * for non-negative base indices so static_vb_base_v can never wrap. */
        if (is_indexed && base_v < 0) use_dyn_v = 1;
        if (is_skinned || is_particle_uv) use_dyn_v = 1;
        if (!use_dyn_v && vb0) {
            static_vb_id = vb0->id;
            if (static_vb_stride == 0u) static_vb_stride = lay.rsx_stride;
            uint32_t off0 = st->stream_offset[0];
            if (off0 < vb0->length) {
                uint32_t avail_v = (vb0->length - off0) / static_vb_stride;
                if (min_v >= avail_v) return;
                if (vert_count > avail_v - min_v) vert_count = avail_v - min_v;
                if ((off0 % static_vb_stride) == 0u &&
                    (vb0->last_layout_sig == 0ull ||
                     (vb0->last_layout_sig == lay.sig && vb0->last_stride == static_vb_stride))) {
                    vb0->last_layout_sig = lay.sig;
                    vb0->last_stride     = static_vb_stride;
                    static_vb_byte_off   = 0u;
                    static_vb_extra_v    = off0 / static_vb_stride;
                } else {
                    static_vb_byte_off   = off0;
                }
            } else {
                return;
            }
        } else if (!use_dyn_v && !vb0) {
            return; /* static path needs stream 0 */
        }
    }

    int use_up_i = (is_indexed && up_indices != NULL);
    int use_dyn_i = 0;
    if (is_indexed && !use_up_i) {
        if (!st->ib) return;
        if (st->ib->usage & D3DUSAGE_DYNAMIC) use_dyn_i = 1;
        {
            uint32_t isz_chk = (st->ib->format == D3DFMT_INDEX16) ? 2u : 4u;
            uint64_t turn_end = (uint64_t)start_idx + (uint64_t)index_count;
            if (turn_end > (uint64_t)(st->ib->length / isz_chk)) return;
        }
    }

    uint32_t is_ib_16 = use_up_i ? (up_ifmt == D3DFMT_INDEX16)
                      : (st->ib ? (st->ib->format == D3DFMT_INDEX16) : 1);
    const uint8_t* idx_bytes_ptr = NULL;
    int have_idx_bytes = 0;
    if (is_indexed) {
        if (use_up_i) {
            idx_bytes_ptr = (const uint8_t*)up_indices;
            have_idx_bytes = (idx_bytes_ptr != NULL);
        } else if (st->ib && st->ib->shadow) {
            uint32_t isz = is_ib_16 ? 2u : 4u;
            uint64_t byte_off = (uint64_t)start_idx * (uint64_t)isz;
            uint64_t need_ib  = (uint64_t)index_count * (uint64_t)isz;
            if (byte_off + need_ib <= (uint64_t)st->ib->shadow_size) {
                idx_bytes_ptr = st->ib->shadow + (uint32_t)byte_off;
                have_idx_bytes = 1;
            }
        }
    }

    int offload_skin = 0;
    if (is_skinned && st->vs && !use_up_v && !is_particle_uv && st->stream_vb[0]) {
        offload_skin = 1;
        for (uint32_t a = 0u; a < lay.attr_count; a++) {
            ComVB* svb = st->stream_vb[lay.attrs[a].src_stream];
            if (!svb || (svb->usage & D3DUSAGE_DYNAMIC) || !svb->uploaded_raw) {
                offload_skin = 0;
                break;
            }
        }
    }

    int pack_inline_v = offload_skin ? 0 : (use_up_v || use_dyn_v || static_vb_id == 0u || is_skinned);
    int use_local_verts = (pack_inline_v || offload_skin);

    uint32_t actual_min_v = min_v;
    if (use_local_verts && is_indexed) {
        if (have_idx_bytes && idx_bytes_ptr) {
            static struct {
                uint32_t ib_id;
                uint32_t write_gen;
                uint32_t start_idx;
                uint32_t count;
                uint32_t lo;
                uint32_t hi;
            } g_ib_range_cache[64];
            int can_cache_ib = (!use_up_i && st->ib && !(st->ib->usage & D3DUSAGE_DYNAMIC));
            uint32_t lo = 0xFFFFFFFFu;
            uint32_t hi = 0u;
            int cache_hit = 0;
            uint32_t cidx = 0u;
            if (can_cache_ib) {
                cidx = ((st->ib->id * 2654435761u) ^ (start_idx * 40503u) ^ (index_count * 12289u)) & 63u;
                if (g_ib_range_cache[cidx].ib_id == st->ib->id &&
                    g_ib_range_cache[cidx].write_gen == st->ib->write_gen &&
                    g_ib_range_cache[cidx].start_idx == start_idx &&
                    g_ib_range_cache[cidx].count == index_count) {
                    lo = g_ib_range_cache[cidx].lo;
                    hi = g_ib_range_cache[cidx].hi;
                    cache_hit = 1;
                }
            }
            if (!cache_hit) {
                if (is_ib_16) {
                    for (uint32_t k = 0u; k < index_count; k++) {
                        uint32_t idx = (uint32_t)read_le_u16_bytes(idx_bytes_ptr + k * 2u);
                        if (idx < lo) lo = idx;
                        if (idx > hi) hi = idx;
                    }
                } else {
                    for (uint32_t k = 0u; k < index_count; k++) {
                        uint32_t idx = read_le_u32_bytes(idx_bytes_ptr + k * 4u);
                        if (idx < lo) lo = idx;
                        if (idx > hi) hi = idx;
                    }
                }
                if (can_cache_ib && lo <= hi) {
                    g_ib_range_cache[cidx].ib_id     = st->ib->id;
                    g_ib_range_cache[cidx].write_gen = st->ib->write_gen;
                    g_ib_range_cache[cidx].start_idx = start_idx;
                    g_ib_range_cache[cidx].count     = index_count;
                    g_ib_range_cache[cidx].lo        = lo;
                    g_ib_range_cache[cidx].hi        = hi;
                }
            }
            if (lo <= hi) {
                if (use_up_v) {
                    /* DrawIndexedPrimitiveUP: pVertexStreamZeroData starts at vertex 0 and
                     * indices must stay inside [min_v, min_v + num_v). */
                    uint64_t up_limit = (uint64_t)min_v + (uint64_t)num_v;
                    if (up_limit > 0xFFFFFFFFull || (uint64_t)lo < min_v || (uint64_t)hi >= up_limit) {
                        return;
                    }
                }
                /* RSX-D14: negative BaseVertexIndex is legal. Vertices with
                 * (base_v + index) < 0 cannot be fetched; rebase to the first
                 * non-negative effective index (indices below it clamp to 0). */
                uint32_t floor_v = (base_v < 0) ? (uint32_t)(-(int64_t)base_v) : 0u;
                if (lo < floor_v) lo = floor_v;
                if (lo > hi) return;
                actual_min_v = lo;
                vert_count = hi - lo + 1u;
            }
        } else {
            actual_min_v = 0u;
            if ((uint64_t)min_v + (uint64_t)num_v > 0xFFFFFFFFull) return;
            vert_count = min_v + num_v;
        }
    }

    if (use_local_verts && !use_up_v) {
        if (!st->stream_vb[0]) return;
        if (offload_skin) {
            if (!st->stream_vb[0]->uploaded_raw) return;
        } else if (!st->stream_vb[0]->shadow) {
            return;
        }
        uint32_t vb0_bytes = offload_skin ? st->stream_vb[0]->uploaded_bytes : st->stream_vb[0]->shadow_size;
        uint32_t s0_stride = st->stream_stride[0] ? st->stream_stride[0] : lay.rsx_stride;
        uint32_t s0_off    = st->stream_offset[0];
        int64_t vstart64   = (int64_t)base_v + (int64_t)actual_min_v;
        if (vstart64 < 0) return;
        if (s0_off >= vb0_bytes) return;
        uint64_t max_v = (uint64_t)(vb0_bytes - s0_off) / (uint64_t)s0_stride;
        uint64_t vstart = (uint64_t)vstart64;
        if (vstart >= max_v) return;
        if ((uint64_t)vert_count > max_v - vstart) {
            vert_count = (uint32_t)(max_v - vstart);
        }
        if (vert_count == 0u) return;
        /* RSX-D8/A2: every referenced stream 1..3 must be backed and its source
         * range must cover [vstart, vstart + vert_count). Missing or short streams
         * are rejected here rather than read out of bounds or zero-filled. */
        for (uint32_t s = 1u; s < MAX_STREAMS; s++) {
            int used = 0;
            for (uint32_t a = 0u; a < lay.attr_count; a++) {
                if (lay.attrs[a].src_stream == s) { used = 1; break; }
            }
            if (!used) continue;
            ComVB* svb = st->stream_vb[s];
            if (!svb) return;
            const uint8_t* src = NULL;
            uint32_t src_bytes = 0u;
            if (offload_skin) {
                if (!svb->uploaded_raw) return;
                src = svb->shadow;
                src_bytes = svb->uploaded_bytes ? svb->uploaded_bytes : svb->shadow_size;
            } else {
                if (!svb->shadow) return;
                src = svb->shadow;
                src_bytes = svb->shadow_size;
            }
            uint32_t soff = st->stream_offset[s];
            if (!src || soff >= src_bytes) return;
            uint32_t sstr = st->stream_stride[s];
            if (sstr == 0u) continue; /* stride 0 reads the same vertex bytes */
            uint64_t max_vs = (uint64_t)(src_bytes - soff) / (uint64_t)sstr;
            if (vstart >= max_vs || (uint64_t)vert_count > max_vs - vstart) return;
        }
    }

    int pack_inline_i = (is_indexed && (use_up_i || use_dyn_i || (use_local_verts && actual_min_v > 0u)));

    if (pack_inline_i && !have_idx_bytes) return;

    uint32_t vc_count = offload_skin ? MAX_VS_CONSTS : 0u;
    uint32_t vc_bytes = offload_skin ? (MAX_VS_CONSTS * 16u) : 0u;
    int synth_particle_tc0 = 0;
    uint32_t synth_tc0_off = 0u;
    if (is_particle_uv) {
        int has_tc0 = 0;
        for (uint32_t a = 0u; a < lay.attr_count; a++) {
            if (lay.attrs[a].slot == 6u) { has_tc0 = 1; break; }
        }
        if (!has_tc0 && lay.attr_count < 10u) {
            synth_particle_tc0 = 1;
            synth_tc0_off = lay.rsx_stride;
            RsxAttrDesc* ad = &lay.attrs[lay.attr_count++];
            ad->slot       = 6u;
            ad->src_stream = 0u;
            ad->src_offset = 0u;
            ad->src_type   = D3DDECLTYPE_FLOAT2;
            ad->dst_elems  = 2u;
            ad->dst_type   = GCM_VERTEX_DATA_TYPE_F32;
            ad->dst_offset = (uint8_t)synth_tc0_off;
            lay.rsx_stride = ALIGN_UP(lay.rsx_stride + 8u, 4u);
        }
    }
    /* RSX-D4: size inline vertex/index payloads in 64-bit so a guest count
     * cannot wrap the 32-bit product into a tiny command before packing. */
    uint64_t inline_vb64 = pack_inline_v ? (uint64_t)vert_count * (uint64_t)lay.rsx_stride : 0ull;
    uint64_t inline_ib64 = pack_inline_i
        ? (((uint64_t)index_count * (uint64_t)(is_ib_16 ? 2u : 4u)) + 3ull) & ~3ull
        : 0ull;
    uint64_t payload64 = (uint64_t)sizeof(CmdDrawData) + (uint64_t)vc_bytes + inline_vb64 + inline_ib64;
    if (inline_vb64 > 0xFFFFFFFFull || inline_ib64 > 0xFFFFFFFFull ||
        payload64 + (uint64_t)sizeof(RenderCmdHdr) + 16ull > (uint64_t)CMD_STREAM_CAP) {
        static uint32_t s_cmd_overflow_log = 0u;
        if (s_cmd_overflow_log < 8u) {
            s_cmd_overflow_log++;
            rc_log("[D3D9-RSX] WARN draw dropped: inline payload too large "
                   "(verts=%u stride=%u idx=%u ib16=%d vb=%llu ib=%llu)\n",
                   vert_count, lay.rsx_stride, index_count, (int)is_ib_16,
                   (unsigned long long)inline_vb64, (unsigned long long)inline_ib64);
        }
        return;
    }
    uint32_t inline_vb_bytes = (uint32_t)inline_vb64;
    uint32_t inline_ib_bytes = (uint32_t)inline_ib64;

    CmdDrawData* dd = (CmdDrawData*)q_alloc_cmd(CMD_DRAW, payload64);
    if (!dd) return;
    memset(dd, 0, sizeof(*dd));

    dd->prim_type   = prim_type;
    dd->prim_count  = prim_count;
    dd->num_verts   = vert_count;
    dd->index_count = index_count;
    dd->rsx_stride  = lay.rsx_stride;
    dd->attr_count  = lay.attr_count;
    memcpy(dd->attrs, lay.attrs, sizeof(lay.attrs));

    /* Offscreen RT? */
    ComSurface* cur_rt = (ComSurface*)unwrap_com(st->rt_guest, COM_SURFACE9);
    if (cur_rt && !cur_rt->is_backbuffer && cur_rt->owner_tex) {
        dd->to_offscreen_rt = 1;
        dd->rt_tex_id = cur_rt->owner_tex->id;
        dd->rt_w = cur_rt->width;
        dd->rt_h = cur_rt->height;
    } else {
        dd->rt_w = dev->bb_w ? dev->bb_w : 1280u;
        dd->rt_h = dev->bb_h ? dev->bb_h : 720u;
    }

    /* Scale viewport from game BB space -> active internal RSX RT space */
    uint32_t target_w = dd->to_offscreen_rt ? dd->rt_w : g_int_w;
    uint32_t target_h = dd->to_offscreen_rt ? dd->rt_h : g_int_h;
    float sx = dd->to_offscreen_rt ? 1.0f : ((float)target_w / (float)(dev->bb_w ? dev->bb_w : 1280u));
    float sy = dd->to_offscreen_rt ? 1.0f : ((float)target_h / (float)(dev->bb_h ? dev->bb_h : 720u));

    dd->vp_x = (uint32_t)((float)st->vp_x * sx + 0.5f);
    dd->vp_y = (uint32_t)((float)st->vp_y * sy + 0.5f);
    dd->vp_w = (uint32_t)((float)st->vp_w * sx + 0.5f);
    dd->vp_h = (uint32_t)((float)st->vp_h * sy + 0.5f);
    if (dd->vp_w == 0u) dd->vp_w = target_w;
    if (dd->vp_h == 0u) dd->vp_h = target_h;
    dd->vp_minz = st->vp_minz;
    dd->vp_maxz = st->vp_maxz;

    dd->scissor_en = (int)st->rs[174];
    dd->sc_left    = (int32_t)((float)st->sc_left   * sx + 0.5f);
    dd->sc_top     = (int32_t)((float)st->sc_top    * sy + 0.5f);
    dd->sc_right   = (int32_t)((float)st->sc_right  * sx + 0.5f);
    dd->sc_bottom  = (int32_t)((float)st->sc_bottom * sy + 0.5f);

    dd->z_en          = st->rs[7];
    dd->z_write       = st->rs[14];
    dd->z_func        = st->rs[23];
    dd->alpha_test_en = st->rs[15];
    dd->alpha_func    = st->rs[25];
    dd->alpha_ref     = st->rs[24];
    dd->blend_en      = st->rs[27];
    dd->src_blend     = st->rs[19];
    dd->dst_blend     = st->rs[20];
    dd->blend_op      = st->rs[171];
    dd->sep_alpha     = st->rs[206];
    dd->src_blend_a   = st->rs[207];
    dd->dst_blend_a   = st->rs[208];
    dd->blend_op_a    = st->rs[209];
    dd->blend_factor  = st->rs[193];
    {
        float bias = 0.0f, slope = 0.0f;
        memcpy(&bias,  &st->rs[195], 4u); /* D3DRS_DEPTHBIAS (float bits) */
        memcpy(&slope, &st->rs[175], 4u); /* D3DRS_SLOPESCALEDEPTHBIAS (float bits) */
        float scale = telemetry_get_poly_offset_scale();
        if (!(scale > 0.0f) || scale >= 1e9f) scale = 16777216.0f;
        dd->poly_offset_en     = (bias != 0.0f || slope != 0.0f) ? 1u : 0u;
        dd->poly_offset_factor = slope;
        dd->poly_offset_units  = bias * scale; /* D24 step = 2^-24 by default */
        /* Bounded diagnostic: prove whether fo_76dba0's bias reaches draws. */
        static uint32_t s_poff_log = 0u;
        static uint32_t s_poff_last_bias = 0u, s_poff_last_slope = 0u, s_poff_last_scale = 0u;
        uint32_t scale_bits = 0u;
        memcpy(&scale_bits, &scale, 4u);
        if (dd->poly_offset_en && s_poff_log < 24u &&
            (st->rs[195] != s_poff_last_bias || st->rs[175] != s_poff_last_slope ||
             scale_bits != s_poff_last_scale)) {
            s_poff_log++;
            s_poff_last_bias = st->rs[195]; s_poff_last_slope = st->rs[175];
            s_poff_last_scale = scale_bits;
            rc_log("[RSX-POLYOFF] #%u bias=%.9g slope=%.9g units=%.9g scale=%.9g\n",
                   s_poff_log, bias, slope, dd->poly_offset_units, scale);
        }
    }
    dd->cull_mode     = st->rs[22];
    dd->fill_mode     = st->rs[8];
    dd->shade_mode    = st->rs[9];
    dd->color_mask    = st->rs[168];
    dd->stencil_en    = st->rs[52];
    dd->stencil_func  = st->rs[56];
    dd->stencil_ref   = st->rs[57];
    dd->stencil_mask  = st->rs[58];
    dd->stencil_wmask = st->rs[59];
    dd->stencil_fail  = st->rs[53];
    dd->stencil_zfail = st->rs[54];
    dd->stencil_pass  = st->rs[55];

    /* Vertex shader uniforms */
    if (st->vs && !lay.pos_is_rhw) {
        if (st->vs->is_skinned) {
            uint32_t pb = (st->vs->proj_base >= 0) ? (uint32_t)st->vs->proj_base : 0u;
            if (pb + 4u <= MAX_VS_CONSTS) memcpy(dd->u_mvp, st->vs_c[pb], 64u);
            else mat4_identity(dd->u_mvp);
        } else if (st->vs->wvp_from_c95) {
            int32_t b = (int32_t)floorf(st->vs_c[95][0] + 0.5f);
            if (b >= 0 && (uint32_t)b + 4u <= MAX_VS_CONSTS) {
                memcpy(dd->u_mvp, st->vs_c[b], 64u);
            } else {
                mat4_identity(dd->u_mvp);
            }
        } else if (st->vs->wvp_base < 0) {
            mat4_identity(dd->u_mvp);
        } else {
            uint32_t b = (uint32_t)st->vs->wvp_base;
            if (b + 4u <= MAX_VS_CONSTS) memcpy(dd->u_mvp, st->vs_c[b], 64u);
            else mat4_identity(dd->u_mvp);
        }
    } else {
        float wv[16];
        mat4_mul(wv, st->world, st->view);
        mat4_mul(dd->u_mvp, wv, st->proj);
    }

    dd->u_fix[0] = 1.0f / (float)dd->vp_w;
    dd->u_fix[1] = -1.0f / (float)dd->vp_h;
    uint32_t fix_w = dd->to_offscreen_rt ? dd->rt_w : (dev->bb_w ? dev->bb_w : 1280u);
    uint32_t fix_h = dd->to_offscreen_rt ? dd->rt_h : (dev->bb_h ? dev->bb_h : 720u);
    dd->u_fix[2] = 2.0f / (float)fix_w;
    dd->u_fix[3] = 2.0f / (float)fix_h;

    dd->u_mat[0] = dd->u_mat[1] = dd->u_mat[2] = dd->u_mat[3] = 1.0f;
    memcpy(dd->u_light_dir, st->light_dir, 16u);
    dd->u_amb[0] = dd->u_amb[1] = dd->u_amb[2] = dd->u_amb[3] = 0.0f;
    dd->u_pos_scale[0] = dd->u_pos_scale[1] = dd->u_pos_scale[2] = 1.0f;
    dd->u_pos_scale[3] = 0.0f;
    dd->u_uv0_xform[0] = dd->u_uv0_xform[1] = 1.0f;
    dd->u_uv0_xform[2] = dd->u_uv0_xform[3] = 0.0f;
    memset(dd->u_tc1_u, 0, 16u);
    memset(dd->u_tc1_v, 0, 16u);
    memset(dd->u_tc2_u, 0, 16u);
    memset(dd->u_tc2_v, 0, 16u);
    memset(dd->u_l0,    0, 16u);
    memset(dd->u_l1,    0, 16u);
    memset(dd->u_l2,    0, 16u);
    memset(dd->u_l3,    0, 16u);
    memset(dd->u_lc0,   0, 16u);
    memset(dd->u_lc1,   0, 16u);
    memset(dd->u_lc2,   0, 16u);

    if (st->vs && !lay.pos_is_rhw) {
        dd->u_mode[0] = st->vs->is_skinned ? 3.0f : 2.0f;
        dd->u_mode[1] = (float)st->vs->color_mode;
        dd->u_mode[2] = (float)st->vs->wvp_base;
        dd->u_mode[3] = (float)st->vs->bone_base;
        dd->u_skin[0] = (float)st->vs->proj_base;
        dd->u_skin[1] = (float)st->vs->tc1_gen_mode;
        dd->u_light_dir[3] = (float)st->vs->tc2_gen_mode;

        if (st->vs->has_c21_scale) {
            dd->u_pos_scale[0] = st->vs_c[21][0];
            dd->u_pos_scale[1] = st->vs_c[21][1];
            dd->u_pos_scale[2] = st->vs_c[21][2];
        }
        if (!st->vs->is_skinned && st->vs->outline_reg >= 0) {
            dd->u_pos_scale[3] = st->vs_c[st->vs->outline_reg][3];
        }
        if (st->vs->building_uv_mode == 1) {
            dd->u_fog[3] = 1.0f;
            memcpy(dd->u_uv0_xform, st->vs_c[22], 16u);
            dd->u_tc1_u[3] = st->vs_c[21][3];
        } else if (st->vs->building_uv_mode == 2) {
            dd->u_uv0_xform[0] = st->vs_c[22][0];
            dd->u_uv0_xform[1] = 1.0f;
            dd->u_uv0_xform[2] = st->vs_c[22][3];
            dd->u_uv0_xform[3] = 0.0f;
        } else if (st->vs->uv0_add_reg >= 0) {
            dd->u_uv0_xform[2] = st->vs_c[st->vs->uv0_add_reg][0];
            dd->u_uv0_xform[3] = st->vs_c[st->vs->uv0_add_reg][1];
        }

        if (st->vs->tc1_gen_mode == 1) {
            memcpy(dd->u_tc1_u, st->vs_c[4], 16u);
            memcpy(dd->u_tc1_v, st->vs_c[5], 16u);
        } else if (st->vs->tc1_gen_mode == 2) {
            memcpy(dd->u_tc1_u, st->vs_c[5], 16u);
            memcpy(dd->u_tc1_v, st->vs_c[6], 16u);
        } else if (st->vs->tc1_gen_mode == 3) {
            memcpy(dd->u_tc1_u, st->vs_c[15], 16u);
        } else if (st->vs->tc1_gen_mode == 4) {
            memcpy(dd->u_tc1_u, st->vs_c[16], 16u);
        }

        if (st->vs->tc2_gen_mode == 1) {
            memcpy(dd->u_tc2_u, st->vs_c[1], 16u);
            dd->u_tc2_v[0] = st->vs_c[9][0];
            dd->u_tc2_v[1] = st->vs_c[9][1];
            dd->u_tc2_v[2] = st->vs_c[10][0];
            dd->u_tc2_v[3] = st->vs_c[10][1];
        } else if (st->vs->tc2_gen_mode == 2) {
            memcpy(dd->u_tc2_u, st->vs_c[8], 16u);
            memcpy(dd->u_tc2_v, st->vs_c[9], 16u);
        }

        if (st->vs->is_skinned && st->vs->has_skin_lighting) {
            memcpy(dd->u_light_dir, st->vs_c[6], 12u);
            memcpy(dd->u_mat, st->vs_c[7], 16u);
            memcpy(dd->u_amb, st->vs_c[8], 16u);
            dd->u_mode[1] = 4.0f;
        } else if (st->vs->wvp_from_c95) {
            int32_t bt = (int32_t)floorf(st->vs_c[95][1] + 0.5f);
            if (bt >= 0 && (uint32_t)bt + 3u <= MAX_VS_CONSTS) {
                dd->u_fog[3] = 2.0f;
                memcpy(dd->u_tc1_u, st->vs_c[bt], 16u);
                memcpy(dd->u_tc1_v, st->vs_c[bt + 1], 16u);
                dd->u_light_dir[0] = -st->vs_c[bt + 2][0];
                dd->u_light_dir[1] = -st->vs_c[bt + 2][1];
                dd->u_light_dir[2] = -st->vs_c[bt + 2][2];
                dd->u_mode[1] = 4.0f;
                dd->u_mat[0] = dd->u_mat[1] = dd->u_mat[2] = dd->u_mat[3] = 1.0f;
                dd->u_amb[0] = dd->u_amb[1] = dd->u_amb[2] = dd->u_amb[3] = 0.0f;
            }
        } else if (st->vs->is_building_lit == 1) {
            dd->u_mode[1] = 5.0f;
            float* l_dst[4] = { dd->u_l0, dd->u_l1, dd->u_l2, dd->u_l3 };
            for (int k = 0; k < 4; k++) {
                for (int j = 0; j < 3; j++) {
                    l_dst[k][j] = st->vs_c[17][j] * st->vs_c[9 + k][0]
                                + st->vs_c[18][j] * st->vs_c[9 + k][1]
                                + st->vs_c[19][j] * st->vs_c[9 + k][2];
                }
                dd->u_lc0[k] = st->vs_c[13][k] * 0.5f;
                dd->u_lc1[k] = st->vs_c[14][k] * 0.5f;
                dd->u_lc2[k] = st->vs_c[15][k] * 0.5f;
            }
            for (int j = 0; j < 3; j++) {
                float h = 0.5f * (st->vs_c[4][j] + st->vs_c[5][j]);
                dd->u_amb[j] = (st->vs_c[16][j] + h) * 0.5f;
            }
            dd->u_amb[3] = 1.0f;
        } else if (st->vs->is_building_lit == 2) {
            dd->u_mode[1] = 1.0f;
            float r = st->vs_c[4][0] * 0.75f;
            float g = st->vs_c[4][1] * 0.75f;
            float b = st->vs_c[4][2] * 0.75f;
            if (r < 0.05f && g < 0.05f && b < 0.05f) { r = 0.65f; g = 0.65f; b = 0.70f; }
            dd->u_mat[0] = r; dd->u_mat[1] = g; dd->u_mat[2] = b; dd->u_mat[3] = 1.0f;
        } else if (st->vs->is_prop_lit) {
            dd->u_mode[1] = 5.0f;
            memcpy(dd->u_l0,  st->vs_c[4],  16u);
            memcpy(dd->u_l1,  st->vs_c[5],  16u);
            memcpy(dd->u_l2,  st->vs_c[6],  16u);
            memcpy(dd->u_l3,  st->vs_c[7],  16u);
            memcpy(dd->u_lc0, st->vs_c[8],  16u);
            memcpy(dd->u_lc1, st->vs_c[9],  16u);
            memcpy(dd->u_lc2, st->vs_c[10], 16u);
            dd->u_amb[0] = st->vs_c[11][0];
            dd->u_amb[1] = st->vs_c[11][1];
            dd->u_amb[2] = st->vs_c[11][2];
            dd->u_amb[3] = st->vs_c[12][3] > 0.001f ? st->vs_c[12][3] : 1.0f;
        } else if (st->vs->is_height_tint) {
            dd->u_mode[1] = 1.0f;
            for (int j = 0; j < 4; j++) dd->u_mat[j] = st->vs_c[4][j] * st->vs_c[8][j];
        } else if (st->vs->color_reg == -2) {
            dd->u_mode[1] = 1.0f;
            dd->u_mat[0] = dd->u_mat[1] = dd->u_mat[2] = dd->u_mat[3] = 1.0f;
        } else if (st->vs->color_reg >= 0) {
            memcpy(dd->u_mat, st->vs_c[st->vs->color_reg], 16u);
        } else if (!lay.has_color0) {
            dd->u_mode[1] = 1.0f;
        }
    } else {
        dd->u_mode[0] = lay.pos_is_rhw ? 1.0f : 0.0f;
        dd->u_mode[1] = (!lay.has_color0) ? 1.0f : 0.0f;
        dd->u_skin[1] = 0.0f;
        if (!lay.pos_is_rhw && !lay.has_color0) {
            memcpy(dd->u_mat, st->mat_diffuse, 16u);
        }
    }
    dd->u_skin[2] = (g_cfg_fov_scale > 0.25f) ? (1.0f / g_cfg_fov_scale) : 1.0f;
    dd->u_skin[3] = (lay.pos_has_w && !is_particle_uv) ? 1.0f : 0.0f;

    /* Fragment shader uniforms */
    dd->u_ps_ctrl[0] = 0.0f;
    /* FFP specular add only: programmable PS receive COLOR1 unchanged from VS oD1. */
    dd->u_ps_ctrl[1] = (st->ps == NULL && st->rs[29]) ? 1.0f : 0.0f; /* SPECULARENABLE (FFP) */
    dd->u_ps_ctrl[2] = (st->ps == NULL && !lay.has_color0 && st->tss[0].color_arg2 == 3u) ? 1.0f : 0.0f;

    argb_u32_to_floats(st->rs[60], dd->u_tf);
    if (st->ps && st->ps->uses_c0_tint) {
        dd->u_ps_ctrl[2] = 1.0f;
        memcpy(dd->u_tf, st->ps_c[0], 16u);
    }
    if (st->ps && st->ps->uses_c1) {
        memcpy(dd->u_pc0, st->ps_c[1], 16u);
    } else if (st->ps && st->ps->has_def_c0) {
        memcpy(dd->u_pc0, st->ps->def_c0, 16u);
    } else {
        memcpy(dd->u_pc0, st->ps_c[0], 16u);
    }
    /* Diagnostic selector for PS#1 (stage1 mode 11): f_pc0.w is unused by mode 11. */
    if (st->ps && st->ps->stage1_mode == 11) {
        int dm = telemetry_get_rsx_ps1_diag();
        dd->u_pc0[3] = (float)((dm >= 0 && dm <= 15) ? dm : 0);
        static uint32_t s_ps1diag_log = 0u, s_ps1diag_last = 0xFFFFFFFFu;
        if ((uint32_t)dm != s_ps1diag_last && s_ps1diag_log < 8u) {
            s_ps1diag_last = (uint32_t)dm;
            s_ps1diag_log++;
            rc_log("[RSX-PS1DIAG] mode=%d\n", dm);
        }
    }

    if (st->ps) {
        if (st->ps->color_src == 1) {
            dd->u_mode[1] = 1.0f;
            memcpy(dd->u_mat, st->ps_c[0], 16u);
        } else if (st->ps->color_src == 2) {
            dd->u_mode[1] = 1.0f;
            dd->u_mat[0] = st->ps_c[2][0];
            dd->u_mat[1] = st->ps_c[2][1];
            dd->u_mat[2] = st->ps_c[2][2];
            dd->u_mat[3] = 1.0f;
        }
    }

    for (uint32_t s = 0u; s < MAX_SAMPLERS; s++) {
        int tex_on;
        if (st->ps != NULL) {
            uint32_t pmask = st->ps->tex_mask;
            tex_on = (st->tex[s] != NULL) && ((pmask & (1u << s)) != 0u);
        } else {
            tex_on = (st->tex[s] != NULL) && (st->tss[s].color_op != 1u);
        }
        dd->u_tex_mask[s]     = tex_on ? 1.0f : 0.0f;
        dd->samp.tex_id[s]    = tex_on ? st->tex[s]->id : 0u;
        dd->samp.addr_u[s]    = d3d_addr_to_gcm(st->samp[s].addr_u);
        dd->samp.addr_v[s]    = d3d_addr_to_gcm(st->samp[s].addr_v);
        dd->samp.min_f[s]     = d3d_minfilter_to_gcm(st->samp[s].min_filter, st->samp[s].mip_filter);
        dd->samp.mag_f[s]     = (st->samp[s].mag_filter >= 2u) ? GCM_TEXTURE_LINEAR : GCM_TEXTURE_NEAREST;
        dd->samp.mip_f[s]     = (uint8_t)st->samp[s].mip_filter;
        dd->samp.max_aniso[s] = (uint8_t)st->samp[s].max_aniso;
    }

    /* Drive 1D cel/toon ramp TEXCOORD1 only for FFP lit/normal-bearing 3D geometry without explicit tc1 */
    if (!st->vs) {
        dd->u_skin[1] = (!lay.pos_is_rhw && lay.has_normal && !lay.has_tc1 &&
                         dd->u_tex_mask[1] > 0.5f && st->tex[1] && st->tex[1]->height <= 4u)
                        ? 1.0f : 0.0f;
    }

    /* Stage 0 config */
    if (st->ps != NULL) {
        dd->u_stage0[0] = (st->ps->color_src == 3) ? 1.0f : 0.0f;
        dd->u_stage0[1] = st->ps->mul_x2 ? 2.0f : 1.0f;
        dd->u_stage0[2] = 0.0f;
    } else {
        uint32_t s0op = st->tss[0].color_op;
        dd->u_stage0[0] = (s0op == 2u) ? 1.0f : 0.0f; /* SELECTARG1 (texture only) */
        dd->u_stage0[1] = (s0op == 5u) ? 2.0f : ((s0op == 6u) ? 4.0f : 1.0f);
        dd->u_stage0[2] = (s0op == 7u) ? 1.0f : ((s0op == 3u) ? 2.0f : 0.0f); /* 1=ADD, 2=SELECTARG2 */
    }
    if (st->ps != NULL) {
        dd->u_stage0[3] = (float)st->ps->alpha_mode;
    } else {
        dd->u_stage0[3] = (st->tss[0].alpha_op == 2u) ? 1.0f
                        : ((st->tss[0].alpha_op == 4u || st->tss[0].alpha_op == 5u || st->tss[0].alpha_op == 6u) ? 2.0f : 0.0f);
    }

    /* Stage 1 config */
    if (st->ps) {
        dd->u_stage1[0] = (float)st->ps->stage1_mode;
    } else if (st->tss[1].color_op == 1u) {
        dd->u_stage1[0] = 0.0f;
    } else if (st->tss[1].color_op == 7u) {
        dd->u_stage1[0] = 2.0f;
    } else if (st->tss[1].color_op == 5u) {
        dd->u_stage1[0] = 4.0f;
    } else if (st->tss[1].color_op == 13u || st->tss[1].color_op == 12u) {
        dd->u_stage1[0] = 3.0f;
    } else {
        dd->u_stage1[0] = 1.0f;
    }
    if (!st->ps && dd->u_tex_mask[1] > 0.5f && !lay.has_tc1 && dd->u_skin[1] < 0.5f) {
        dd->u_stage1[0] = 0.0f;
    }
    if (st->ps && (st->ps->stage1_mode == 11 || st->ps->stage1_mode == 12 ||
                    st->ps->stage1_mode == 13)) {
        dd->u_stage1[2] = 0.0f;
        dd->u_stage1[3] = 0.0f;
    } else {
        dd->u_stage1[2] = (dd->u_tex_mask[2] > 0.5f) ? (st->ps ? (float)st->ps->stage2_mode : 1.0f) : 0.0f;
        dd->u_stage1[3] = (dd->u_tex_mask[3] > 0.5f) ? 1.0f : 0.0f;
    }

    union { uint32_t u; float f; } fs_u, fe_u;
    fs_u.u = st->rs[36];
    fe_u.u = st->rs[37];
    float fstart = fs_u.f * g_cfg_draw_dist;
    float fend   = fe_u.f * g_cfg_draw_dist;
    float frange = fend - fstart;
    dd->u_fog[0] = fstart;
    dd->u_fog[1] = (frange > 0.001f) ? (1.0f / frange) : 0.0f;
    dd->u_fog[2] = (st->rs[28] && st->rs[35] != 0u && g_cfg_fog_enabled &&
                     telemetry_get_fog_enabled() && !lay.pos_is_rhw) ? 1.0f : 0.0f;
    argb_u32_to_floats(st->rs[34], dd->u_fogc);
    {
        static uint32_t s_fog_log = 0u, s_fog_last = 0xFFFFFFFFu;
        uint32_t fkey = (st->rs[28] << 24) ^ (st->rs[35] << 16) ^ (st->rs[36] * 2654435761u) ^
                         (st->rs[37] * 40503u) ^ st->rs[38] ^ (st->rs[140] << 8) ^ st->rs[34];
        if (dd->u_fog[2] > 0.5f && s_fog_log < 16u && fkey != s_fog_last) {
            union { uint32_t u; float f; } fs, fe, fdn;
            fs.u = st->rs[36]; fe.u = st->rs[37]; fdn.u = st->rs[38];
            s_fog_last = fkey;
            s_fog_log++;
            rc_log("[RSX-FOG] #%u en=%u tablemode=%u start=%.6g end=%.6g density=%.6g vmode=%u color=0x%08x -> u_fog=(%.6g,%.6g,%.3g)\n",
                   s_fog_log, (unsigned)st->rs[28], (unsigned)st->rs[35], fs.f, fe.f, fdn.f,
                   (unsigned)st->rs[140], st->rs[34], dd->u_fog[0], dd->u_fog[1], dd->u_fog[2]);
        }
    }

    dd->vc_count = vc_count;
    uint8_t* pay = (uint8_t*)(dd + 1);
    (void)vc_bytes;

    dd->inline_vb_bytes = inline_vb_bytes;
    dd->inline_ib_bytes = inline_ib_bytes;
    dd->inline_ib_is16  = is_ib_16;

    if (offload_skin) {
        memcpy(pay, st->vs_c, vc_bytes);
        pay += vc_bytes;
        dd->rt_skin_en           = 1u;
        dd->rt_skin_bone_base    = (uint8_t)st->vs->bone_base;
        dd->rt_skin_vbase        = base_v + actual_min_v;
        dd->rt_skin_outline_extr = (st->vs->outline_reg >= 0) ? st->vs_c[st->vs->outline_reg][3] : 0.0f;
        for (uint32_t s = 0u; s < MAX_STREAMS; s++) {
            if (st->stream_vb[s]) {
                dd->rt_skin_vb_id[s]     = st->stream_vb[s]->id;
                dd->rt_skin_vb_off[s]    = st->stream_offset[s];
                dd->rt_skin_vb_stride[s] = st->stream_stride[s];
            }
        }
    } else if (pack_inline_v) {
        const uint8_t* sptrs[MAX_STREAMS];
        uint32_t sstrides[MAX_STREAMS];
        memset((void*)sptrs, 0, sizeof(sptrs));
        memset(sstrides, 0, sizeof(sstrides));
        if (use_up_v) {
            sptrs[0]    = (const uint8_t*)up_verts;
            sstrides[0] = up_vstride;
        } else {
            for (uint32_t s = 0u; s < MAX_STREAMS; s++) {
                if (st->stream_vb[s] && st->stream_vb[s]->shadow) {
                    sptrs[s]    = st->stream_vb[s]->shadow + st->stream_offset[s];
                    sstrides[s] = st->stream_stride[s];
                }
            }
        }
        uint32_t vbase = use_up_v ? actual_min_v : (base_v + actual_min_v);
        uint16_t skip_mask = 0u;
        if (is_skinned && st->vs) {
            skip_mask = (uint16_t)((1u << 0) | (1u << 1) | (1u << 5));
            for (uint32_t a = 0u; a < lay.attr_count; a++) {
                if (lay.attrs[a].slot == 2u && lay.attrs[a].dst_type == GCM_VERTEX_DATA_TYPE_F32 &&
                    sptrs[lay.attrs[a].src_stream]) {
                    skip_mask |= (uint16_t)(1u << 2);
                }
            }
        }
        uint64_t vc_tb0 = rsx_read_tb();
        convert_vertices_le_to_be_masked(sptrs, sstrides, lay.attrs, lay.attr_count,
                                         lay.rsx_stride, vbase, vert_count, pay, skip_mask);
        g_perf_vc_tb_acc += (rsx_read_tb() - vc_tb0);
        if (synth_particle_tc0) {
            const RsxAttrDesc* ad_p = NULL;
            for (uint32_t a = 0u; a < lay.attr_count; a++) {
                if (lay.attrs[a].slot == 0u) { ad_p = &lay.attrs[a]; break; }
            }
            if (ad_p && sptrs[ad_p->src_stream]) {
                for (uint32_t v = 0u; v < vert_count; v++) {
                    const uint8_t* psrc = sptrs[ad_p->src_stream]
                                        + (vbase + v) * sstrides[ad_p->src_stream]
                                        + ad_p->src_offset;
                    float wf = read_le_f32_bytes(psrc + 12u);
                    int idx = (int)floorf(wf + 0.5f);
                    if (idx < 0) idx = 0;
                    if (idx > 3) idx = 3;
                    uint8_t* vo = pay + v * lay.rsx_stride + synth_tc0_off;
                    write_be32_f(vo + 0u, st->vs_c[4 + idx][0]);
                    write_be32_f(vo + 4u, st->vs_c[4 + idx][1]);
                }
            }
        }
        if (is_skinned && st->vs) {
            uint64_t sk_tb0 = rsx_read_tb();
            float extr = (st->vs->outline_reg >= 0) ? st->vs_c[st->vs->outline_reg][3] : 0.0f;
            ppu_skin_vertices_be(&lay, st->vs_c, (uint32_t)st->vs->bone_base,
                                 vbase, vert_count, sptrs, sstrides, pay, extr, NULL, NULL);
            g_perf_sk_tb_acc += (rsx_read_tb() - sk_tb0);
        }
        pay += inline_vb_bytes;
    } else {
        dd->static_vb_id         = static_vb_id;
        dd->static_vb_bytes      = static_vb_stride;
        dd->static_vb_base_v     = static_vb_extra_v + (is_indexed ? (uint32_t)base_v : min_v);
        dd->static_vb_byte_off   = static_vb_byte_off;
        dd->static_vb_layout_sig = static_vb_layout_sig;
    }

    if (pack_inline_i) {
        const uint8_t* isrc = idx_bytes_ptr;
        uint32_t adj = use_local_verts ? actual_min_v : 0u;
        if (is_ib_16) {
            uint16_t* idst = (uint16_t*)pay;
            for (uint32_t k = 0u; k < index_count; k++) {
                uint32_t idx = (uint32_t)read_le_u16_bytes(isrc + k * 2u);
                idx = (idx >= adj) ? (idx - adj) : 0u;
                idst[k] = (uint16_t)idx;
            }
        } else {
            uint32_t* idst = (uint32_t*)pay;
            for (uint32_t k = 0u; k < index_count; k++) {
                uint32_t idx = read_le_u32_bytes(isrc + k * 4u);
                idx = (idx >= adj) ? (idx - adj) : 0u;
                idst[k] = idx;
            }
        }
    } else if (is_indexed && st->ib) {
        dd->static_ib_id    = st->ib->id;
        dd->static_ib_start = start_idx;
        dd->static_ib_is16  = is_ib_16;
    }

#if USM_SHADER_DBG
    {
        uint32_t seq = ++g_dbg_draw_seq;
        uint32_t sig0 = usm_dbg_fbits(dd->u_mode[0]) ^ (usm_dbg_fbits(dd->u_mode[1]) * 0x9e3779b1u)
                      ^ (usm_dbg_fbits(dd->u_stage0[0]) * 0x85ebca6bu)
                      ^ (usm_dbg_fbits(dd->u_stage0[1]) * 0xc2b2ae35u)
                      ^ (usm_dbg_fbits(dd->u_stage0[2]) * 0x27d4eb2fu)
                      ^ (usm_dbg_fbits(dd->u_stage0[3]) * 0x165667b1u);
        uint32_t sig1 = usm_dbg_fbits(dd->u_stage1[0]) ^ (usm_dbg_fbits(dd->u_stage1[2]) * 0x9e3779b1u)
                      ^ (usm_dbg_fbits(dd->u_stage1[3]) * 0x85ebca6bu)
                      ^ (usm_dbg_fbits(dd->u_tex_mask[1]) * 0xc2b2ae35u)
                      ^ (usm_dbg_fbits(dd->u_tex_mask[2]) * 0x27d4eb2fu)
                      ^ (usm_dbg_fbits(dd->u_ps_ctrl[0]) * 0x165667b1u)
                      ^ (usm_dbg_fbits(dd->u_ps_ctrl[2]) * 0xd3a2646du);
        uint32_t tkey = 0u;
        for (uint32_t s = 0u; s < MAX_SAMPLERS; s++) {
            tkey = tkey * 131u + dd->samp.tex_id[s] + (dd->u_tex_mask[s] > 0.5f ? 1009u : 0u);
        }
        uint32_t rtkey = dd->to_offscreen_rt ? (dd->rt_tex_id * 131u + dd->rt_w * 17u + dd->rt_h) : 0xFFFFFFFFu;
        UsmDbgDrawKey* found = NULL;
        for (uint32_t i = 0u; i < g_dbg_key_count; i++) {
            UsmDbgDrawKey* k = &g_dbg_keys[i];
            if (k->vs_g == (st->vs ? st->vs->hdr.guest_addr : 0u) &&
                k->ps_g == (st->ps ? st->ps->hdr.guest_addr : 0u) &&
                k->sig0 == sig0 && k->sig1 == sig1 && k->tex_key == tkey && k->rt_key == rtkey) {
                found = k;
                break;
            }
        }
        if (found) {
            found->hits++;
        } else if (g_dbg_key_count < USM_DBG_MAX_KEYS) {
            found = &g_dbg_keys[g_dbg_key_count++];
            found->vs_g = st->vs ? st->vs->hdr.guest_addr : 0u;
            found->ps_g = st->ps ? st->ps->hdr.guest_addr : 0u;
            found->sig0 = sig0;
            found->sig1 = sig1;
            found->tex_key = tkey;
            found->rt_key = rtkey;
            found->hits = 1u;
            rc_log("[SHDBG] DRAW#%u f=%u vs=%08x ps=%08x prim=%u pc=%u idx=%d vc=%u rt=%d/%u/%ux%u mat=(%.3g,%.3g,%.3g,%.3g)\n",
                   seq, g_rt_frame_idx, found->vs_g, found->ps_g, prim_type, prim_count, is_indexed,
                   pack_inline_v ? vert_count : (is_indexed ? index_count : vert_count),
                   dd->to_offscreen_rt, dd->rt_tex_id, dd->rt_w, dd->rt_h,
                   dd->u_mat[0], dd->u_mat[1], dd->u_mat[2], dd->u_mat[3]);
            rc_log("  MODE=(%.3g,%.3g,%.3g,%.3g) SKIN=(%.3g,%.3g,%.3g,%.3g) POS=(%.3g,%.3g,%.3g,%.3g) AMB=(%.3g,%.3g,%.3g,%.3g)\n",
                   dd->u_mode[0], dd->u_mode[1], dd->u_mode[2], dd->u_mode[3],
                   dd->u_skin[0], dd->u_skin[1], dd->u_skin[2], dd->u_skin[3],
                   dd->u_pos_scale[0], dd->u_pos_scale[1], dd->u_pos_scale[2], dd->u_pos_scale[3],
                   dd->u_amb[0], dd->u_amb[1], dd->u_amb[2], dd->u_amb[3]);
            rc_log("  CTRL=(%.3g,%.3g,%.3g,%.3g) TM=(%.3g,%.3g,%.3g,%.3g) ST0=(%.3g,%.3g,%.3g,%.3g) ST1=(%.3g,%.3g,%.3g,%.3g)\n",
                   dd->u_ps_ctrl[0], dd->u_ps_ctrl[1], dd->u_ps_ctrl[2], dd->u_ps_ctrl[3],
                   dd->u_tex_mask[0], dd->u_tex_mask[1], dd->u_tex_mask[2], dd->u_tex_mask[3],
                   dd->u_stage0[0], dd->u_stage0[1], dd->u_stage0[2], dd->u_stage0[3],
                   dd->u_stage1[0], dd->u_stage1[1], dd->u_stage1[2], dd->u_stage1[3]);
            rc_log("  PC0=(%.3g,%.3g,%.3g,%.3g) FOG=(%.3g,%.3g,%.3g,%.3g) FOGC=(%.3g,%.3g,%.3g,%.3g) TF=(%.3g,%.3g,%.3g,%.3g)\n",
                   dd->u_pc0[0], dd->u_pc0[1], dd->u_pc0[2], dd->u_pc0[3],
                   dd->u_fog[0], dd->u_fog[1], dd->u_fog[2], dd->u_fog[3],
                   dd->u_fogc[0], dd->u_fogc[1], dd->u_fogc[2], dd->u_fogc[3],
                   dd->u_tf[0], dd->u_tf[1], dd->u_tf[2], dd->u_tf[3]);
            rc_log("  TEXID=(%u,%u,%u,%u) PRESENT=(%d,%d,%d,%d) SRC=%d fog_en=%.3g fogc=0x%08x z=%u zw=%u blend=%u zfunc=%u vp=%u,%u,%u,%u mvp0=(%.3g,%.3g,%.3g,%.3g)\n",
                   dd->samp.tex_id[0], dd->samp.tex_id[1], dd->samp.tex_id[2], dd->samp.tex_id[3],
                   st->tex[0] ? 1 : 0, st->tex[1] ? 1 : 0, st->tex[2] ? 1 : 0, st->tex[3] ? 1 : 0,
                   st->ps ? st->ps->color_src : -1, dd->u_fog[2], st->rs[34], dd->z_en, dd->z_write,
                   dd->blend_en, dd->z_func, dd->vp_x, dd->vp_y, dd->vp_w, dd->vp_h,
                   dd->u_mvp[0], dd->u_mvp[1], dd->u_mvp[2], dd->u_mvp[3]);
            rc_log("  ALPHA: blendEn=%d src=%u dst=%u op=%u sep=%u srcA=%u dstA=%u opA=%u atest=%u afunc=%u aref=%u cmask=0x%x\n",
                   dd->blend_en, dd->src_blend, dd->dst_blend, dd->blend_op,
                   dd->sep_alpha, dd->src_blend_a, dd->dst_blend_a, dd->blend_op_a,
                   dd->alpha_test_en, dd->alpha_func, dd->alpha_ref, dd->color_mask);
            rc_log("  TSS0: color_op=%u carg1=%u carg2=%u alpha_op=%u aarg1=%u aarg2=%u | has_ps=%d ps_alpha_mode=%d ps_color_src=%d ps_tex_mask=0x%x\n",
                   st->tss[0].color_op, st->tss[0].color_arg1, st->tss[0].color_arg2,
                   st->tss[0].alpha_op, st->tss[0].alpha_arg1, st->tss[0].alpha_arg2,
                   st->ps ? 1 : 0, st->ps ? st->ps->alpha_mode : -1,
                   st->ps ? st->ps->color_src : -1, st->ps ? st->ps->tex_mask : 0u);
            for (uint32_t s = 0u; s < MAX_SAMPLERS; s++) {
                if (st->tex[s]) {
                    ComTexture* ct = st->tex[s];
                    rc_log("  T%u: id=%u fmt=%u size=%ux%u levels=%u pool=%u usage=0x%x sysmem0=%u\n",
                           s, ct->id, ct->format, ct->width, ct->height, ct->levels,
                           ct->pool, ct->usage, ct->sysmem_bytes[0]);
                }
            }
            {
                const uint8_t* sraw[MAX_STREAMS];
                uint32_t sstr[MAX_STREAMS];
                memset((void*)sraw, 0, sizeof(sraw));
                memset(sstr, 0, sizeof(sstr));
                uint32_t vbase = 0u;
                if (use_up_v) {
                    sraw[0] = (const uint8_t*)up_verts;
                    sstr[0] = up_vstride;
                    vbase = actual_min_v;
                } else {
                    for (uint32_t s = 0u; s < MAX_STREAMS; s++) {
                        if (st->stream_vb[s] && st->stream_vb[s]->shadow) {
                            sraw[s] = st->stream_vb[s]->shadow + st->stream_offset[s];
                            sstr[s] = st->stream_stride[s] ? st->stream_stride[s] : lay.rsx_stride;
                        }
                    }
                    vbase = base_v + actual_min_v;
                }
                for (uint32_t a = 0u; a < lay.attr_count; a++) {
                    const RsxAttrDesc* ad = &lay.attrs[a];
                    if (ad->slot != 0u && ad->slot != 2u && ad->slot != 3u && ad->slot != 4u &&
                        ad->slot != 6u && ad->slot != 7u && ad->slot != 8u && ad->slot != 9u) continue;
                    if (!sraw[ad->src_stream] || sstr[ad->src_stream] == 0u) {
                        rc_log("  V0 slot=%u raw=MISSING\n", ad->slot);
                        continue;
                    }
                    const uint8_t* p = sraw[ad->src_stream] + vbase * sstr[ad->src_stream] + ad->src_offset;
                    if (ad->dst_type == GCM_VERTEX_DATA_TYPE_U8) {
                        rc_log("  V0 slot=%u raw=%u bytes=%02x %02x %02x %02x (col RGBA=%u,%u,%u,%u)\n",
                               ad->slot, ad->src_type, p[0], p[1], p[2], p[3],
                               ad->swap_bgra ? p[2] : p[0], ad->swap_bgra ? p[1] : p[1],
                               ad->swap_bgra ? p[0] : p[2], p[3]);
                    } else if (ad->src_type >= D3DDECLTYPE_FLOAT1 && ad->src_type <= D3DDECLTYPE_FLOAT4) {
                        float f[4] = { 0, 0, 0, 0 };
                        uint32_t nf = (uint32_t)(ad->src_type - D3DDECLTYPE_FLOAT1 + 1u);
                        for (uint32_t k = 0u; k < nf && k < 4u; k++) f[k] = read_le_f32_bytes(p + k * 4u);
                        rc_log("  V0 slot=%u raw=%u F%u=(%.4g,%.4g,%.4g,%.4g)\n",
                               ad->slot, ad->src_type, nf, f[0], f[1], f[2], f[3]);
                    } else {
                        rc_log("  V0 slot=%u raw=%u bytes=%02x %02x %02x %02x %02x %02x %02x %02x\n",
                               ad->slot, ad->src_type, p[0], p[1], p[2], p[3], p[4], p[5], p[6], p[7]);
                    }
                }
            }
        }
    }
#endif

#if USM_TEX_DIAG
    {
        uint32_t vs_fnv = st->vs ? st->vs->dbg_fnv : 0u;
        uint32_t ps_fnv = st->ps ? st->ps->dbg_fnv : 0u;
        uint32_t t0id = dd->samp.tex_id[0];
        uint32_t t1id = dd->samp.tex_id[1];
        uint32_t t2id = dd->samp.tex_id[2];
        uint32_t t3id = dd->samp.tex_id[3];
        uint32_t rt_id = dd->to_offscreen_rt ? dd->rt_tex_id : 0u;

        /* Bucket 1: PS#1 / PS#2 / tc2_gen_mode==1 (black walls & bleachers; scene renders to rt=5!) */
        int is_ps12_or_tc2 = st->vs && st->ps &&
            (st->vs->tc2_gen_mode == 1 || ps_fnv == 0xed8c30fbu || ps_fnv == 0x80239f83u);
        if (is_ps12_or_tc2) {
            static uint32_t s_b1_keys[24];
            static uint32_t s_b1_cnt = 0u;
            uint32_t bk = vs_fnv ^ (ps_fnv * 31u) ^ (t2id * 131u) ^ (t3id * 977u) ^ (t0id * 17u);
            int seen = 0;
            for (uint32_t k = 0u; k < s_b1_cnt; k++) if (s_b1_keys[k] == bk) { seen = 1; break; }
            if (!seen && s_b1_cnt < 24u) {
                s_b1_keys[s_b1_cnt++] = bk;
                float v0p[4] = { 0, 0, 0, 1 };
                uint8_t v0c[4] = { 0, 0, 0, 0 };
                uint8_t v1c[4] = { 0, 0, 0, 0 };
                float v0tc0[2] = { 0, 0 };
                const uint8_t* sraw0 = use_up_v ? (const uint8_t*)up_verts
                    : ((st->stream_vb[0] && st->stream_vb[0]->shadow)
                       ? (st->stream_vb[0]->shadow + st->stream_offset[0]) : NULL);
                uint32_t sstr0 = use_up_v ? up_vstride : st->stream_stride[0];
                uint32_t vb0 = use_up_v ? actual_min_v : (base_v + actual_min_v);
                if (sraw0 && sstr0 > 0u) {
                    for (uint32_t a = 0u; a < lay.attr_count; a++) {
                        const RsxAttrDesc* ad = &lay.attrs[a];
                        if (ad->src_stream != 0u) continue;
                        const uint8_t* p = sraw0 + vb0 * sstr0 + ad->src_offset;
                        if (ad->slot == 0u && ad->src_type <= D3DDECLTYPE_FLOAT4) {
                            for (uint32_t c = 0u; c < 3u && c <= ad->src_type; c++) v0p[c] = read_le_f32_bytes(p + c * 4u);
                        } else if (ad->slot == 3u && ad->dst_type == GCM_VERTEX_DATA_TYPE_U8) {
                            v0c[0] = ad->swap_bgra ? p[2] : p[0];
                            v0c[1] = p[1];
                            v0c[2] = ad->swap_bgra ? p[0] : p[2];
                            v0c[3] = p[3];
                            if (vert_count > 1u) {
                                const uint8_t* p1 = sraw0 + (vb0 + 1u) * sstr0 + ad->src_offset;
                                v1c[0] = ad->swap_bgra ? p1[2] : p1[0];
                                v1c[1] = p1[1];
                                v1c[2] = ad->swap_bgra ? p1[0] : p1[2];
                                v1c[3] = p1[3];
                            }
                        } else if (ad->slot == 6u && ad->src_type >= D3DDECLTYPE_FLOAT2 && ad->src_type <= D3DDECLTYPE_FLOAT4) {
                            v0tc0[0] = read_le_f32_bytes(p);
                            v0tc0[1] = read_le_f32_bytes(p + 4u);
                        }
                    }
                }
                float wy = v0p[0] * dd->u_tc2_u[0] + v0p[1] * dd->u_tc2_u[1] + v0p[2] * dd->u_tc2_u[2] + dd->u_tc2_u[3];
                float h2 = (wy + dd->u_tc2_v[1]) * dd->u_tc2_v[0];
                float h3 = (wy + dd->u_tc2_v[3]) * dd->u_tc2_v[2];
                float pw = v0p[0] * dd->u_mvp[12] + v0p[1] * dd->u_mvp[13] + v0p[2] * dd->u_mvp[14] + dd->u_mvp[15];
                float fog_f = (pw - dd->u_fog[0]) * dd->u_fog[1];
                if (fog_f < 0.0f) fog_f = 0.0f;
                if (fog_f > 1.0f) fog_f = 1.0f;
                fog_f *= dd->u_fog[2];
                rc_log("[TDIAG-B1] f=%u rt=%d/%u vs=%08x ps=%08x pc=%u tc2m=%d s1=%d s2=%d cm=%.0f t=(%u,%u,%u,%u) tm=(%.0f,%.0f,%.0f,%.0f)\n",
                       g_rt_frame_idx, dd->to_offscreen_rt, rt_id, vs_fnv, ps_fnv, prim_count, st->vs->tc2_gen_mode,
                       st->ps->stage1_mode, st->ps->stage2_mode, dd->u_mode[1],
                       t0id, t1id, t2id, t3id,
                       dd->u_tex_mask[0], dd->u_tex_mask[1], dd->u_tex_mask[2], dd->u_tex_mask[3]);
                rc_log("  ldir=(%.3f,%.3f,%.3f,%.1f) tc2u=(%.3g,%.3g,%.3g,%.3g) tc2v=(%.3g,%.3g,%.3g,%.3g) mat=(%.3f,%.3f,%.3f,%.3f)\n",
                       dd->u_light_dir[0], dd->u_light_dir[1], dd->u_light_dir[2], dd->u_light_dir[3],
                       dd->u_tc2_u[0], dd->u_tc2_u[1], dd->u_tc2_u[2], dd->u_tc2_u[3],
                       dd->u_tc2_v[0], dd->u_tc2_v[1], dd->u_tc2_v[2], dd->u_tc2_v[3],
                       dd->u_mat[0], dd->u_mat[1], dd->u_mat[2], dd->u_mat[3]);
                rc_log("  c1=(%.3g,%.3g,%.3g,%.3g) c8=(%.3g,%.3g,%.3g,%.3g) c9=(%.3g,%.3g,%.3g,%.3g) c10=(%.3g,%.3g,%.3g,%.3g) c15=(%.3g,%.3g,%.3g,%.3g)\n",
                       st->vs_c[1][0], st->vs_c[1][1], st->vs_c[1][2], st->vs_c[1][3],
                       st->vs_c[8][0], st->vs_c[8][1], st->vs_c[8][2], st->vs_c[8][3],
                       st->vs_c[9][0], st->vs_c[9][1], st->vs_c[9][2], st->vs_c[9][3],
                       st->vs_c[10][0], st->vs_c[10][1], st->vs_c[10][2], st->vs_c[10][3],
                       st->vs_c[15][0], st->vs_c[15][1], st->vs_c[15][2], st->vs_c[15][3]);
                rc_log("  v0=(%.2f,%.2f,%.2f) col0=(%u,%u,%u,%u) col1=(%u,%u,%u,%u) tc0=(%.3f,%.3f) wy=%.2f h2=%.4f h3=%.4f pw=%.2f fog=(%.1f,%.4f,%.1f,%.1f) fogf=%.3f fogc=(%.3f,%.3f,%.3f)\n",
                       v0p[0], v0p[1], v0p[2], v0c[0], v0c[1], v0c[2], v0c[3],
                       v1c[0], v1c[1], v1c[2], v1c[3], v0tc0[0], v0tc0[1],
                       wy, h2, h3, pw, dd->u_fog[0], dd->u_fog[1], dd->u_fog[2], dd->u_fog[3],
                       fog_f, dd->u_fogc[0], dd->u_fogc[1], dd->u_fogc[2]);
                for (uint32_t s = 0u; s < MAX_SAMPLERS; s++) {
                    uint32_t sid = dd->samp.tex_id[s];
                    if (sid > 0u && sid < MAX_TEX_SLOT && g_td_tex_stat[sid].valid) {
                        const TdTexStat* ts = &g_td_tex_stat[sid];
                        rc_log("  T%ustat id=%u %ux%u fmt=0x%x min=(%u,%u,%u,%u) avg=(%u,%u,%u,%u) max=(%u,%u,%u,%u)\n",
                               s, sid, ts->w, ts->h, ts->fmt,
                               ts->min_rgb[0], ts->min_rgb[1], ts->min_rgb[2], ts->min_a,
                               ts->avg_rgb[0], ts->avg_rgb[1], ts->avg_rgb[2], ts->avg_a,
                               ts->max_rgb[0], ts->max_rgb[1], ts->max_rgb[2], ts->max_a);
                    }
                }
                rc_log("  rs: z=%u zw=%u zf=%u bl=%u %u/%u at=%u af=%u ar=%u cm=0x%x st0=(%.0f,%.0f,%.0f,%.0f) st1=(%.0f,%.0f,%.0f,%.0f)\n",
                       dd->z_en, dd->z_write, dd->z_func, dd->blend_en, dd->src_blend, dd->dst_blend,
                       dd->alpha_test_en, dd->alpha_func, dd->alpha_ref, dd->color_mask,
                       dd->u_stage0[0], dd->u_stage0[1], dd->u_stage0[2], dd->u_stage0[3],
                       dd->u_stage1[0], dd->u_stage1[1], dd->u_stage1[2], dd->u_stage1[3]);
            }
        }

        /* Bucket 2: is_building_lit != 0 (VS#42/#43/#45) */
        if (st->vs && st->vs->is_building_lit != 0) {
            static uint32_t s_b2_keys[12];
            static uint32_t s_b2_cnt = 0u;
            uint32_t bk = vs_fnv ^ (ps_fnv * 31u) ^ (t0id * 17u);
            int seen = 0;
            for (uint32_t k = 0u; k < s_b2_cnt; k++) if (s_b2_keys[k] == bk) { seen = 1; break; }
            if (!seen && s_b2_cnt < 12u) {
                s_b2_keys[s_b2_cnt++] = bk;
                rc_log("[TDIAG-BL] f=%u rt=%d/%u vs=%08x ps=%08x bl=%d t=(%u,%u,%u,%u) mat=(%.3f,%.3f,%.3f,%.3f) amb=(%.3f,%.3f,%.3f,%.3f) c4=(%.2f,%.2f,%.2f) c5=(%.2f,%.2f,%.2f) c21=(%.2f,%.2f,%.2f)\n",
                       g_rt_frame_idx, dd->to_offscreen_rt, rt_id, vs_fnv, ps_fnv, st->vs->is_building_lit,
                       t0id, t1id, t2id, t3id,
                       dd->u_mat[0], dd->u_mat[1], dd->u_mat[2], dd->u_mat[3],
                       dd->u_amb[0], dd->u_amb[1], dd->u_amb[2], dd->u_amb[3],
                       st->vs_c[4][0], st->vs_c[4][1], st->vs_c[4][2],
                       st->vs_c[5][0], st->vs_c[5][1], st->vs_c[5][2],
                       st->vs_c[21][0], st->vs_c[21][1], st->vs_c[21][2]);
            }
        }

        /* Bucket 3a: shadow-alpha multiply shaders (PS#23/PS#24, stage1_mode == 9) */
        if (st->ps && st->ps->stage1_mode == 9) {
            static uint32_t s_b3a_keys[16];
            static uint32_t s_b3a_cnt = 0u;
            uint32_t bk = vs_fnv ^ (ps_fnv * 17u) ^ (rt_id * 131u) ^ (t1id * 29u) ^ (dd->blend_en << 2);
            int seen = 0;
            for (uint32_t k = 0u; k < s_b3a_cnt; k++) if (s_b3a_keys[k] == bk) { seen = 1; break; }
            if (!seen && s_b3a_cnt < 16u) {
                s_b3a_keys[s_b3a_cnt++] = bk;
                rc_log("[TDIAG-SHD] f=%u vs=%08x ps=%08x pc=%u rt=%d/%u t=(%u,%u,%u,%u) s1=%d s2=%d bl=%u(%u/%u) at=%u(%u) fog=(%.1f,%.4f,%.1f) mat=(%.3f,%.3f,%.3f,%.3f)\n",
                       g_rt_frame_idx, vs_fnv, ps_fnv, prim_count, dd->to_offscreen_rt, rt_id,
                       t0id, t1id, t2id, t3id,
                       st->ps->stage1_mode, st->ps->stage2_mode,
                       dd->blend_en, dd->src_blend, dd->dst_blend, dd->alpha_test_en, dd->alpha_ref,
                       dd->u_fog[0], dd->u_fog[1], dd->u_fog[2],
                       dd->u_mat[0], dd->u_mat[1], dd->u_mat[2], dd->u_mat[3]);
            }
        }

        /* Bucket 3b: Field draws (VS#23/VS#25), deduped without mat.a */
        if (vs_fnv == 0xe6141b58u || vs_fnv == 0xb71b2f86u) {
            static uint32_t s_b3_keys[20];
            static uint32_t s_b3_cnt = 0u;
            uint32_t bk = vs_fnv ^ (ps_fnv * 17u) ^ (rt_id * 131u) ^ (t0id * 13u) ^ (t1id * 29u) ^
                          (dd->blend_en << 2) ^ ((dd->u_fog[2] > 0.5f ? 1u : 0u) << 3);
            int seen = 0;
            for (uint32_t k = 0u; k < s_b3_cnt; k++) if (s_b3_keys[k] == bk) { seen = 1; break; }
            if (!seen && s_b3_cnt < 20u) {
                s_b3_keys[s_b3_cnt++] = bk;
                rc_log("[TDIAG-FLD] f=%u vs=%08x ps=%08x pc=%u rt=%d/%u t=(%u,%u,%u,%u) bl=%u(%u/%u) at=%u(%u) fog=(%.1f,%.4f,%.1f) mat=(%.3f,%.3f,%.3f,%.3f)\n",
                       g_rt_frame_idx, vs_fnv, ps_fnv, prim_count, dd->to_offscreen_rt, rt_id,
                       t0id, t1id, t2id, t3id,
                       dd->blend_en, dd->src_blend, dd->dst_blend, dd->alpha_test_en, dd->alpha_ref,
                       dd->u_fog[0], dd->u_fog[1], dd->u_fog[2],
                       dd->u_mat[0], dd->u_mat[1], dd->u_mat[2], dd->u_mat[3]);
            }
        }

        /* Bucket 4: Non-5 offscreen RTs (check if any shadow RT exists) */
        if (dd->to_offscreen_rt && rt_id != 5u) {
            static uint32_t s_b4_keys[16];
            static uint32_t s_b4_cnt = 0u;
            uint32_t bk = (rt_id * 977u) ^ (vs_fnv * 17u) ^ ps_fnv ^ (dd->rt_w << 4) ^ dd->rt_h;
            int seen = 0;
            for (uint32_t k = 0u; k < s_b4_cnt; k++) if (s_b4_keys[k] == bk) { seen = 1; break; }
            if (!seen && s_b4_cnt < 16u) {
                s_b4_keys[s_b4_cnt++] = bk;
                rc_log("[TDIAG-RT] f=%u rt=%u/%ux%u vs=%08x ps=%08x wvp=%d umode=(%.1f,%.1f,%.1f) t=(%u,%u,%u,%u) bl=%u\n",
                       g_rt_frame_idx, rt_id, dd->rt_w, dd->rt_h, vs_fnv, ps_fnv,
                       st->vs ? st->vs->wvp_base : -99,
                       dd->u_mode[0], dd->u_mode[1], dd->u_mode[2],
                       t0id, t1id, t2id, t3id, dd->blend_en);
            }
        }

        /* Bucket 6: Any 3D draw with very dark T0 or mat.rgb (skipping pure-black outline/shadow) */
        if (dd->to_offscreen_rt && prim_count >= 4u && t0id > 0u && t0id < MAX_TEX_SLOT &&
            g_td_tex_stat[t0id].valid &&
            g_td_tex_stat[t0id].avg_rgb[0] < 32u && g_td_tex_stat[t0id].avg_rgb[1] < 32u &&
            g_td_tex_stat[t0id].avg_rgb[2] < 32u) {
            static uint32_t s_b6_keys[16];
            static uint32_t s_b6_cnt = 0u;
            uint32_t bk = vs_fnv ^ (ps_fnv * 31u) ^ (t0id * 17u);
            int seen = 0;
            for (uint32_t k = 0u; k < s_b6_cnt; k++) if (s_b6_keys[k] == bk) { seen = 1; break; }
            if (!seen && s_b6_cnt < 16u) {
                s_b6_keys[s_b6_cnt++] = bk;
                const TdTexStat* ts = &g_td_tex_stat[t0id];
                rc_log("[TDIAG-LOW] f=%u vs=%08x ps=%08x pc=%u t0=%u %ux%u fmt=0x%x avg=(%u,%u,%u,%u) max=(%u,%u,%u,%u) mat=(%.3f,%.3f,%.3f,%.3f)\n",
                       g_rt_frame_idx, vs_fnv, ps_fnv, prim_count, t0id, ts->w, ts->h, ts->fmt,
                       ts->avg_rgb[0], ts->avg_rgb[1], ts->avg_rgb[2], ts->avg_a,
                       ts->max_rgb[0], ts->max_rgb[1], ts->max_rgb[2], ts->max_a,
                       dd->u_mat[0], dd->u_mat[1], dd->u_mat[2], dd->u_mat[3]);
            }
        }
        /* Bucket 7: [S0BIG] Full-frame audit of FP_VARIANT_S0 (no s1/s2/s3) blended
         * draws on scene RT (rt=5) during steady stadium gameplay. Computes exact
         * projected NDC bbox/area and vertex color/alpha range to isolate the huge
         * flat S0 bl=1 polygons seen in USM000103 (blend_off=0 vs 1). */
        {
            static uint32_t s_s0_world_f0 = 0u;
            static uint32_t s_s0_last_f   = 0u;
            static uint32_t s_s0_fseq     = 0u;
            static uint32_t s_s0_logged   = 0u;
            if (s_s0_world_f0 == 0u && dd->to_offscreen_rt && rt_id == 5u && !lay.pos_is_rhw &&
                dd->u_fog[2] > 0.5f && (vs_fnv == 0xb71b2f86u || vs_fnv == 0xe6141b58u)) {
                s_s0_world_f0 = g_rt_frame_idx;
                rc_log("[S0BIG-ARM] world_f0=%u dumping f=%u and f=%u\n",
                       s_s0_world_f0, s_s0_world_f0 + 200u, s_s0_world_f0 + 400u);
            }
            if (g_rt_frame_idx != s_s0_last_f) {
                s_s0_last_f = g_rt_frame_idx;
                s_s0_fseq   = 0u;
                s_s0_logged = 0u;
            }
            int is_dump_frame = (s_s0_world_f0 != 0u) &&
                (g_rt_frame_idx == s_s0_world_f0 + 200u || g_rt_frame_idx == s_s0_world_f0 + 400u);
            if (is_dump_frame && dd->to_offscreen_rt && rt_id == 5u && dd->blend_en &&
                dd->u_tex_mask[1] < 0.5f && dd->u_tex_mask[2] < 0.5f && dd->u_tex_mask[3] < 0.5f) {
                uint32_t seq = s_s0_fseq++;
                const uint8_t* sr0 = use_up_v ? (const uint8_t*)up_verts
                    : ((st->stream_vb[0] && st->stream_vb[0]->shadow)
                       ? (st->stream_vb[0]->shadow + st->stream_offset[0]) : NULL);
                uint32_t ss0 = use_up_v ? up_vstride : (st->stream_stride[0] ? st->stream_stride[0] : lay.rsx_stride);
                uint32_t bv0 = use_up_v ? actual_min_v : (uint32_t)((int64_t)base_v + (int64_t)actual_min_v);
                uint32_t vb_max_v = use_up_v ? (actual_min_v + vert_count)
                    : ((st->stream_vb[0] && st->stream_vb[0]->shadow && ss0 > 0u &&
                        st->stream_offset[0] < st->stream_vb[0]->shadow_size)
                       ? (st->stream_vb[0]->shadow_size - st->stream_offset[0]) / ss0 : 0u);
                int has_pos = 0, has_col = 0, behind = 0;
                const RsxAttrDesc* ad_pos = NULL;
                const RsxAttrDesc* ad_col = NULL;
                for (uint32_t a = 0u; a < lay.attr_count; a++) {
                    if (lay.attrs[a].src_stream != 0u) continue;
                    if (lay.attrs[a].slot == 0u && lay.attrs[a].src_type <= D3DDECLTYPE_FLOAT4) ad_pos = &lay.attrs[a];
                    else if (lay.attrs[a].slot == 3u && lay.attrs[a].dst_type == GCM_VERTEX_DATA_TYPE_U8) ad_col = &lay.attrs[a];
                }
                float nx0 = 9e9f, nx1 = -9e9f, ny0 = 9e9f, ny1 = -9e9f;
                float wmin = 9e9f, wmax = -9e9f, zmin = 9e9f, zmax = -9e9f;
                float p0[3] = {0,0,0}, p1[3] = {0,0,0};
                uint32_t c_min_a = 255u, c_max_a = 0u;
                uint8_t c0[4] = {255,255,255,255};
                uint32_t nsample = 0u;
                if (sr0 && ss0 > 0u && ad_pos && vert_count > 0u) {
                    uint32_t nidx = is_indexed ? index_count : vert_count;
                    uint32_t step = (nidx > 64u) ? (nidx / 64u) : 1u;
                    for (uint32_t k = 0u; k < nidx && nsample < 64u; k += step) {
                        uint32_t vi;
                        if (is_indexed && have_idx_bytes && idx_bytes_ptr) {
                            uint32_t rawi = is_ib_16 ? (uint32_t)read_le_u16_bytes(idx_bytes_ptr + k * 2u)
                                                     : read_le_u32_bytes(idx_bytes_ptr + k * 4u);
                            vi = use_up_v ? rawi : (uint32_t)((int64_t)base_v + (int64_t)rawi);
                        } else {
                            vi = bv0 + k;
                        }
                        if (vi >= vb_max_v) continue;
                        const uint8_t* pv = sr0 + vi * ss0 + ad_pos->src_offset;
                        float vx = read_le_f32_bytes(pv + 0u);
                        float vy = (ad_pos->src_type >= D3DDECLTYPE_FLOAT2) ? read_le_f32_bytes(pv + 4u) : 0.0f;
                        float vz = (ad_pos->src_type >= D3DDECLTYPE_FLOAT3) ? read_le_f32_bytes(pv + 8u) : 0.0f;
                        float vw = (ad_pos->src_type >= D3DDECLTYPE_FLOAT4 && !is_particle_uv) ? read_le_f32_bytes(pv + 12u) : 1.0f;
                        if (nsample == 0u) { p0[0] = vx; p0[1] = vy; p0[2] = vz; }
                        else if (nsample == 1u) { p1[0] = vx; p1[1] = vy; p1[2] = vz; }
                        float cx, cy, cz, cw;
                        if (lay.pos_is_rhw) {
                            cx = vx * dd->u_fix[2] - 1.0f;
                            cy = 1.0f - vy * dd->u_fix[3];
                            cz = vz; cw = 1.0f;
                        } else if (dd->u_mode[0] < 0.5f) {
                            cx = vx*dd->u_mvp[0] + vy*dd->u_mvp[4] + vz*dd->u_mvp[8]  + vw*dd->u_mvp[12];
                            cy = vx*dd->u_mvp[1] + vy*dd->u_mvp[5] + vz*dd->u_mvp[9]  + vw*dd->u_mvp[13];
                            cz = vx*dd->u_mvp[2] + vy*dd->u_mvp[6] + vz*dd->u_mvp[10] + vw*dd->u_mvp[14];
                            cw = vx*dd->u_mvp[3] + vy*dd->u_mvp[7] + vz*dd->u_mvp[11] + vw*dd->u_mvp[15];
                        } else {
                            cx = vx*dd->u_mvp[0] + vy*dd->u_mvp[1] + vz*dd->u_mvp[2]  + vw*dd->u_mvp[3];
                            cy = vx*dd->u_mvp[4] + vy*dd->u_mvp[5] + vz*dd->u_mvp[6]  + vw*dd->u_mvp[7];
                            cz = vx*dd->u_mvp[8] + vy*dd->u_mvp[9] + vz*dd->u_mvp[10] + vw*dd->u_mvp[11];
                            cw = vx*dd->u_mvp[12]+ vy*dd->u_mvp[13]+ vz*dd->u_mvp[14] + vw*dd->u_mvp[15];
                        }
                        if (cw < wmin) wmin = cw;
                        if (cw > wmax) wmax = cw;
                        if (cw <= 0.05f) { behind = 1; }
                        else {
                            float invw = 1.0f / cw;
                            float sx = cx * invw, sy = cy * invw, sz = cz * invw;
                            if (sx < nx0) nx0 = sx;
                            if (sx > nx1) nx1 = sx;
                            if (sy < ny0) ny0 = sy;
                            if (sy > ny1) ny1 = sy;
                            if (sz < zmin) zmin = sz;
                            if (sz > zmax) zmax = sz;
                            has_pos = 1;
                        }
                        if (ad_col) {
                            const uint8_t* pc = sr0 + vi * ss0 + ad_col->src_offset;
                            uint8_t cr = ad_col->swap_bgra ? pc[2] : pc[0];
                            uint8_t cg = pc[1];
                            uint8_t cb = ad_col->swap_bgra ? pc[0] : pc[2];
                            uint8_t ca = pc[3];
                            if (nsample == 0u) { c0[0] = cr; c0[1] = cg; c0[2] = cb; c0[3] = ca; }
                            if (ca < c_min_a) c_min_a = ca;
                            if (ca > c_max_a) c_max_a = ca;
                            has_col = 1;
                        }
                        nsample++;
                    }
                }
                float cx0 = nx0 < -1.0f ? -1.0f : (nx0 > 1.0f ? 1.0f : nx0);
                float cx1 = nx1 < -1.0f ? -1.0f : (nx1 > 1.0f ? 1.0f : nx1);
                float cy0 = ny0 < -1.0f ? -1.0f : (ny0 > 1.0f ? 1.0f : ny0);
                float cy1 = ny1 < -1.0f ? -1.0f : (ny1 > 1.0f ? 1.0f : ny1);
                float area = (has_pos && cx1 > cx0 && cy1 > cy0) ? ((cx1 - cx0) * (cy1 - cy0) * 0.25f) : 0.0f;
                int no_shadow = (sr0 == NULL);
                if (s_s0_logged < 90u && (area >= 0.05f || behind || no_shadow || !ad_pos || t0id == 0u || dd->u_tex_mask[0] < 0.5f)) {
                    s_s0_logged++;
                    uint32_t avg_r = 0u, avg_g = 0u, avg_b = 0u, avg_a = 0u, tw = 0u, th = 0u, tf = 0u;
                    if (t0id > 0u && t0id < MAX_TEX_SLOT && g_td_tex_stat[t0id].valid) {
                        const TdTexStat* ts = &g_td_tex_stat[t0id];
                        avg_r = ts->avg_rgb[0]; avg_g = ts->avg_rgb[1]; avg_b = ts->avg_rgb[2]; avg_a = ts->avg_a;
                        tw = ts->w; th = ts->h; tf = ts->fmt;
                    }
                    rc_log("[S0BIG f=%u #%u] vs=%08x ps=%08x rhw=%u pt=%u pc=%u nv=%u idx=%u dyn=%u svb=%u boff=%u ss=%u area=%.2f scr=[%.2f..%.2f,%.2f..%.2f] beh=%d w=[%.1f..%.1f] z=[%.2f..%.2f] ns=%d\n",
                           g_rt_frame_idx, seq, vs_fnv, ps_fnv, (unsigned)lay.pos_is_rhw, prim_type, prim_count, vert_count,
                           (unsigned)is_indexed, (unsigned)use_dyn_v, static_vb_id, static_vb_byte_off, ss0,
                           area, has_pos ? nx0 : 0.0f, has_pos ? nx1 : 0.0f, has_pos ? ny0 : 0.0f, has_pos ? ny1 : 0.0f,
                           behind, (wmin < 1e8f) ? wmin : 0.0f, (wmax > -1e8f) ? wmax : 0.0f,
                           has_pos ? zmin : 0.0f, has_pos ? zmax : 0.0f, no_shadow);
                    rc_log("  bl=%u/%u/op%u sep=%u(%u/%u/op%u) bf=0x%08x at=%u(%u/%u) z=%u zw=%u zf=%u cm=0x%x cull=%u md=%.0f/%.0f sk=%d pu=%d t0=%u(tm=%.0f) %ux%u fmt=0x%x avg=(%u,%u,%u,%u) mat=(%.2f,%.2f,%.2f,%.2f) c0=(%u,%u,%u,%u) a=[%u..%u] fog=(%.0f,%.3f,%.0f,0x%08x) p0=(%.1f,%.1f,%.1f) p1=(%.1f,%.1f,%.1f)\n",
                           dd->src_blend, dd->dst_blend, dd->blend_op,
                           dd->sep_alpha, dd->src_blend_a, dd->dst_blend_a, dd->blend_op_a, dd->blend_factor,
                           dd->alpha_test_en, dd->alpha_func, dd->alpha_ref,
                           dd->z_en, dd->z_write, dd->z_func, dd->color_mask, dd->cull_mode,
                           dd->u_mode[0], dd->u_mode[1], is_skinned, is_particle_uv,
                           t0id, dd->u_tex_mask[0], tw, th, tf, avg_r, avg_g, avg_b, avg_a,
                           dd->u_mat[0], dd->u_mat[1], dd->u_mat[2], dd->u_mat[3],
                           has_col ? c0[0] : 255u, has_col ? c0[1] : 255u, has_col ? c0[2] : 255u, has_col ? c0[3] : 255u,
                           has_col ? c_min_a : 255u, has_col ? c_max_a : 255u,
                           dd->u_fog[0], dd->u_fog[1], dd->u_fog[2], st->rs[34],
                           p0[0], p0[1], p0[2], p1[0], p1[1], p1[2]);
                }
            }
        }
        /* Bucket 8: FP_VARIANT_WATER blended 3D draws on scene RT (rt=5). */
        if (dd->to_offscreen_rt && rt_id == 5u && !lay.pos_is_rhw && dd->blend_en &&
            st->ps && (st->ps->stage1_mode == 9 || st->ps->stage1_mode == 10 || st->ps->stage1_mode == 11)) {
            static uint32_t s_wbl_keys[16];
            static uint32_t s_wbl_cnt = 0u;
            uint32_t bk = vs_fnv ^ (ps_fnv * 31u) ^ (t0id * 17u) ^ (dd->src_blend << 1) ^ (dd->dst_blend << 5);
            int seen = 0;
            for (uint32_t k = 0u; k < s_wbl_cnt; k++) if (s_wbl_keys[k] == bk) { seen = 1; break; }
            if (!seen && s_wbl_cnt < 16u) {
                s_wbl_keys[s_wbl_cnt++] = bk;
                rc_log("[WBL#%u] f=%u vs=%08x ps=%08x s1=%d s2=%d pt=%u pc=%u bl=%u/%u/op%u at=%u(%u) z=%u zw=%u cmask=0x%x t=(%u,%u,%u,%u)\n",
                       s_wbl_cnt, g_rt_frame_idx, vs_fnv, ps_fnv, st->ps->stage1_mode, st->ps->stage2_mode,
                       prim_type, prim_count, dd->src_blend, dd->dst_blend, dd->blend_op,
                       dd->alpha_test_en, dd->alpha_ref, dd->z_en, dd->z_write, dd->color_mask,
                       t0id, t1id, t2id, t3id);
            }
        }
        if (st->vs && st->vs->wvp_base < 0) {
            static uint32_t s_b5_keys[12];
            static uint32_t s_b5_cnt = 0u;
            uint32_t bk = vs_fnv ^ (ps_fnv * 31u) ^ (rt_id * 131u) ^ (dd->blend_en << 1);
            int seen = 0;
            for (uint32_t k = 0u; k < s_b5_cnt; k++) if (s_b5_keys[k] == bk) { seen = 1; break; }
            if (!seen && s_b5_cnt < 12u) {
                s_b5_keys[s_b5_cnt++] = bk;
                rc_log("[TDIAG-CLIP] f=%u vs=%08x ps=%08x rt=%d/%u umode=(%.1f,%.1f,%.1f) bl=%u t=(%u,%u,%u,%u)\n",
                       g_rt_frame_idx, vs_fnv, ps_fnv, dd->to_offscreen_rt, rt_id,
                       dd->u_mode[0], dd->u_mode[1], dd->u_mode[2], dd->blend_en,
                       t0id, t1id, t2id, t3id);
            }
        }
    }
#endif
}

/* -------------------------------------------------------------------------
 * COM Reference Counting & Lifecycle Shims
 * ------------------------------------------------------------------------- */
static void free_com_host(ComHeader* h) {
    if (!h) return;
    if (g_primary_dev != NULL) {
        switch (h->kind) {
            case COM_VERTEXBUFFER9:
                for (uint32_t i = 0u; i < MAX_STREAMS; i++) {
                    if (g_primary_dev->st.stream_vb[i] == (ComVB*)h) {
                        g_primary_dev->st.stream_vb[i] = NULL;
                    }
                }
                break;
            case COM_INDEXBUFFER9:
                if (g_primary_dev->st.ib == (ComIB*)h) {
                    g_primary_dev->st.ib = NULL;
                }
                break;
            case COM_TEXTURE9:
            case COM_CUBETEXTURE9:
            case COM_VOLUMETEXTURE9:
                for (uint32_t i = 0u; i < MAX_SAMPLERS; i++) {
                    if (g_primary_dev->st.tex[i] == (ComTexture*)h) {
                        g_primary_dev->st.tex[i] = NULL;
                    }
                }
                break;
            case COM_VERTEXSHADER9:
                if (g_primary_dev->st.vs == (ComVS*)h) {
                    g_primary_dev->st.vs = NULL;
                }
                break;
            case COM_PIXELSHADER9:
                if (g_primary_dev->st.ps == (ComPS*)h) {
                    g_primary_dev->st.ps = NULL;
                }
                break;
            case COM_VERTEXDECL9:
                if (g_primary_dev->st.decl == (ComVertDecl*)h) {
                    g_primary_dev->st.decl = NULL;
                }
                break;
            default:
                break;
        }
    }
    switch (h->kind) {
        case COM_VERTEXBUFFER9: {
            ComVB* vb = (ComVB*)h;
            if (vb->persistent_stg_addr) {
                staging_free(vb->persistent_stg_addr, vb->length);
                vb->persistent_stg_addr = 0u;
                vb->shadow              = NULL;
                vb->shadow_size         = 0u;
            } else {
                if (vb->locked) staging_free(vb->lock_staging_addr, vb->lock_size);
                if (vb->shadow) {
                    if (g_xdr_shadow_total >= vb->shadow_size) g_xdr_shadow_total -= vb->shadow_size;
                    free(vb->shadow);
                }
            }
            CmdFreeData* fd = (CmdFreeData*)q_alloc_cmd(CMD_FREE_VRAM, sizeof(*fd));
            if (fd) { fd->kind = 1u; fd->id = vb->id; }
            break;
        }
        case COM_INDEXBUFFER9: {
            ComIB* ib = (ComIB*)h;
            if (ib->persistent_stg_addr) {
                staging_free(ib->persistent_stg_addr, ib->length);
                ib->persistent_stg_addr = 0u;
                ib->shadow              = NULL;
                ib->shadow_size         = 0u;
            } else {
                if (ib->locked) staging_free(ib->lock_staging_addr, ib->lock_size);
                if (ib->shadow) {
                    if (g_xdr_shadow_total >= ib->shadow_size) g_xdr_shadow_total -= ib->shadow_size;
                    free(ib->shadow);
                }
            }
            CmdFreeData* fd = (CmdFreeData*)q_alloc_cmd(CMD_FREE_VRAM, sizeof(*fd));
            if (fd) { fd->kind = 2u; fd->id = ib->id; }
            break;
        }
        case COM_TEXTURE9:
        case COM_CUBETEXTURE9:
        case COM_VOLUMETEXTURE9: {
            ComTexture* tex = (ComTexture*)h;
            for (uint32_t i = 0u; i < MAX_TEX_MIP * 6u; i++) {
                if (tex->surf_objs[i] != 0u) {
                    ComSurface* sf = (ComSurface*)unwrap_com(tex->surf_objs[i], COM_SURFACE9);
                    tex->surf_objs[i] = 0u;
                    if (sf) {
                        sf->owner_tex = NULL;
                        if (--sf->hdr.refcount <= 0) {
                            free_com_host(&sf->hdr);
                        }
                    }
                }
                if (tex->locks[i].locked) {
                    staging_free(tex->locks[i].staging_addr, tex->locks[i].staging_bytes);
                }
            }
            for (uint32_t m = 0u; m < MAX_TEX_MIP; m++) {
                if (tex->sysmem_lvl[m]) {
                    free(tex->sysmem_lvl[m]);
                    tex->sysmem_lvl[m] = NULL;
                    tex->sysmem_bytes[m] = 0u;
                }
            }
            CmdFreeData* fd = (CmdFreeData*)q_alloc_cmd(CMD_FREE_VRAM, sizeof(*fd));
            if (fd) { fd->kind = 3u; fd->id = tex->id; }
            break;
        }
        case COM_SURFACE9: {
            ComSurface* sf = (ComSurface*)h;
            if (sf->locked) staging_free(sf->lock_staging_addr, sf->lock_staging_bytes);
            break;
        }
        case COM_VERTEXSHADER9: {
            ComVS* vs = (ComVS*)h;
            free(vs->bytecode);
            break;
        }
        case COM_PIXELSHADER9: {
            ComPS* ps = (ComPS*)h;
            free(ps->bytecode);
            break;
        }
        case COM_STATEBLOCK9: {
            ComStateBlock* sb = (ComStateBlock*)h;
            if (sb->snap.decl) com_release_host(&sb->snap.decl->hdr);
            if (sb->snap.vs)   com_release_host(&sb->snap.vs->hdr);
            if (sb->snap.ps)   com_release_host(&sb->snap.ps->hdr);
            if (sb->snap.ib)   com_release_host(&sb->snap.ib->hdr);
            for (uint32_t i = 0u; i < MAX_STREAMS; i++) {
                if (sb->snap.stream_vb[i]) com_release_host(&sb->snap.stream_vb[i]->hdr);
            }
            for (uint32_t i = 0u; i < MAX_SAMPLERS; i++) {
                if (sb->snap.tex[i]) com_release_host(&sb->snap.tex[i]->hdr);
            }
            break;
        }
        case COM_DEVICE9: {
            ComDevice* dev = (ComDevice*)h;
            if (g_primary_dev == dev) {
                /* Release every reference the device owns: bound resources,
                 * the render-target/depth-stencil bindings, the implicit
                 * backbuffer/depth/swapchain objects and the IDirect3D9. */
                state_release_refs(&dev->st);
                uint32_t rtg = dev->st.rt_guest; dev->st.rt_guest = 0u;
                uint32_t dsg = dev->st.ds_guest; dev->st.ds_guest = 0u;
                if (rtg) { ComHeader* rh = (ComHeader*)unwrap_com_any(rtg); if (rh) com_release_host(rh); }
                if (dsg) { ComHeader* dh = (ComHeader*)unwrap_com_any(dsg); if (dh) com_release_host(dh); }
                uint32_t owned[4] = { dev->bb_surf_guest, dev->ds_surf_guest,
                                      dev->swapchain_guest, dev->d3d9_guest };
                for (uint32_t i = 0u; i < 4u; i++) {
                    if (owned[i]) {
                        ComHeader* oh = (ComHeader*)unwrap_com_any(owned[i]);
                        if (oh) com_release_host(oh);
                    }
                }
                g_primary_dev = NULL;
            }
            break;
        }
        default:
            break;
    }
    recycle_guest_com(h);
    free(h);
}

static void com_addref(ComHeader* h) {
    if (h) h->refcount++;
}

static void com_release_host(ComHeader* h) {
    if (!h) return;
    if (--h->refcount <= 0) free_com_host(h);
}

/* Device state holds one reference per bound COM object (R12). */
static void state_addref(D3DDeviceState* st) {
    if (st->decl) com_addref(&st->decl->hdr);
    if (st->vs)   com_addref(&st->vs->hdr);
    if (st->ps)   com_addref(&st->ps->hdr);
    if (st->ib)   com_addref(&st->ib->hdr);
    for (uint32_t i = 0u; i < MAX_STREAMS; i++) {
        if (st->stream_vb[i]) com_addref(&st->stream_vb[i]->hdr);
    }
    for (uint32_t i = 0u; i < MAX_SAMPLERS; i++) {
        if (st->tex[i]) com_addref(&st->tex[i]->hdr);
    }
}

static void state_release_refs(D3DDeviceState* st) {
    /* Clear each slot before releasing: free_com_host() scans these slots to
     * unbind objects and must not observe a stale pointer. */
    if (st->decl) { ComVertDecl* p = st->decl; st->decl = NULL; com_release_host(&p->hdr); }
    if (st->vs)   { ComVS* p = st->vs; st->vs = NULL; com_release_host(&p->hdr); }
    if (st->ps)   { ComPS* p = st->ps; st->ps = NULL; com_release_host(&p->hdr); }
    if (st->ib)   { ComIB* p = st->ib; st->ib = NULL; com_release_host(&p->hdr); }
    for (uint32_t i = 0u; i < MAX_STREAMS; i++) {
        if (st->stream_vb[i]) {
            ComVB* p = st->stream_vb[i]; st->stream_vb[i] = NULL;
            com_release_host(&p->hdr);
        }
    }
    for (uint32_t i = 0u; i < MAX_SAMPLERS; i++) {
        if (st->tex[i]) {
            ComTexture* p = st->tex[i]; st->tex[i] = NULL;
            com_release_host(&p->hdr);
        }
    }
}

static void shim_IUnknown_QueryInterface(Ctx* c) {
    uint32_t obj_g = D3D_ARG(0);
    uint32_t ppv   = D3D_ARG(2);
    ComHeader* h = (ComHeader*)unwrap_com_any(obj_g);
    if (!h || ppv == 0u) {
        c->eax = E_NOINTERFACE_HR;
        return;
    }
    h->refcount++;
    ST32(ppv, obj_g);
    c->eax = D3D_OK;
}

static void shim_IUnknown_AddRef(Ctx* c) {
    ComHeader* h = (ComHeader*)unwrap_com_any(D3D_ARG(0));
    if (!h) { c->eax = 0u; return; }
    c->eax = (uint32_t)(++h->refcount);
}

static void shim_IUnknown_Release(Ctx* c) {
    uint32_t obj_g = D3D_ARG(0);
#if USM_ENABLE_PIPE_WORKER
    if (__builtin_expect(g_pipe_wbusy && c != g_pipe_wc, 0)) {
        if (pipe_defer_release(c, obj_g)) {
            c->eax = 1u;
            return;
        }
        pipe_fence_d3d(c, "IUnknown::Release");
    }
#endif
    ComHeader* h = (ComHeader*)unwrap_com_any(obj_g);
    if (!h) { c->eax = 0u; return; }
    int32_t rc = --h->refcount;
    if (rc <= 0) {
        free_com_host(h);
        c->eax = 0u;
    } else {
        c->eax = (uint32_t)rc;
    }
}

void d3d9_rsx_release_deferred(uint32_t obj_g) {
    ComHeader* h = (ComHeader*)unwrap_com_any(obj_g);
    if (!h) return;
    int32_t rc = --h->refcount;
    if (rc <= 0) {
        free_com_host(h);
    }
}

static void shim_Resource_GetDevice(Ctx* c) {
    uint32_t ppdev = D3D_ARG(1);
    if (!g_primary_dev || ppdev == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    g_primary_dev->hdr.refcount++;
    ST32(ppdev, g_primary_dev->hdr.guest_addr);
    c->eax = D3D_OK;
}

static void shim_ReturnZero_1(Ctx* c) { (void)c; c->eax = 0u; }
static void shim_ReturnOne_1(Ctx* c)  { (void)c; c->eax = 1u; }

/* RSX-D17: unimplemented pixel-moving device methods must not claim S_OK.
 * They return D3DERR_NOTAVAILABLE and log a bounded number of calls so the
 * guest can fall back instead of silently consuming stale pixels. */
static void shim_Dev_NotSupported(Ctx* c) {
    static uint32_t s_unsup_log = 0u;
    if (s_unsup_log < 8u) {
        s_unsup_log++;
        rc_log("[D3D9-RSX] WARN unimplemented device method -> D3DERR_NOTAVAILABLE\n");
    }
    c->eax = D3DERR_NOTAVAILABLE_HR;
}

static void shim_Dev_EndStateBlock(Ctx* c) {
    uint32_t pp_sb = D3D_ARG(1);
    if (pp_sb != 0u) ST32(pp_sb, 0u); /* never hand back an unwritten block pointer */
    shim_Dev_NotSupported(c);
}

/* -------------------------------------------------------------------------
 * IDirect3D9 Methods
 * ------------------------------------------------------------------------- */
static void shim_D3D9_GetAdapterCount(Ctx* c) { (void)c; c->eax = 1u; }

static void shim_D3D9_GetAdapterIdentifier(Ctx* c) {
    uint32_t out = D3D_ARG(3);
    if (out == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    memset(d3d_guest_ptr(out), 0, 0x44Cu);
    snprintf((char*)RC_P(out + 0x000u), 512, "nv40_rsx.dll");
    snprintf((char*)RC_P(out + 0x200u), 512, "NVIDIA RSX (PS3 Reality Synthesizer)");
    snprintf((char*)RC_P(out + 0x400u), 32, "\\\\.\\DISPLAY1");
    ST32(out + 0x420u, 0x00002400u); /* DriverVersion low */
    ST32(out + 0x424u, 0x0006000Eu); /* DriverVersion high */
    ST32(out + 0x428u, 0x10DEu);     /* VendorId NVIDIA */
    ST32(out + 0x42Cu, 0x0250u);     /* DeviceId GeForce4 / NV40 profile */
    ST32(out + 0x430u, 0u);
    ST32(out + 0x434u, 0xA1u);
    ST32(out + 0x448u, 1u);
    c->eax = D3D_OK;
}

static void shim_D3D9_GetAdapterModeCount(Ctx* c) {
    /* The backend only renders 1280x720 (fixed scene/display buffers). */
    uint32_t adapter = D3D_ARG(1);
    uint32_t fmt     = D3D_ARG(2);
    int fmt_ok = (fmt == D3DFMT_X8R8G8B8 || fmt == D3DFMT_A8R8G8B8);
    c->eax = (adapter == 0u && fmt_ok) ? 1u : 0u;
}

static void shim_D3D9_EnumAdapterModes(Ctx* c) {
    /* IDirect3D9::EnumAdapterModes(UINT Adapter, D3DFORMAT Format, UINT Mode, D3DDISPLAYMODE* pMode) */
    uint32_t adapter = D3D_ARG(1);
    uint32_t fmt     = D3D_ARG(2);
    uint32_t mode    = D3D_ARG(3);
    uint32_t out     = D3D_ARG(4);
    int fmt_ok = (fmt == D3DFMT_X8R8G8B8 || fmt == D3DFMT_A8R8G8B8);
    if (adapter != 0u || !fmt_ok || mode != 0u || out == 0u || !usm_guest_ptr_valid(out, 16u)) {
        c->eax = D3DERR_INVALIDCALL_HR;
        return;
    }
    ST32(out + 0x00u, 1280u);
    ST32(out + 0x04u, 720u);
    ST32(out + 0x08u, 60u);
    ST32(out + 0x0Cu, fmt);
    c->eax = D3D_OK;
}

static void shim_D3D9_GetAdapterDisplayMode(Ctx* c) {
    uint32_t out = D3D_ARG(2);
    if (out == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    uint32_t w = g_disp_w ? g_disp_w : 1280u;
    uint32_t h = g_disp_h ? g_disp_h : 720u;
    if (g_cfg_widescreen && w < 1280u) { w = 1280u; h = 720u; }
    ST32(out + 0x00u, w);
    ST32(out + 0x04u, h);
    ST32(out + 0x08u, 60u);
    ST32(out + 0x0Cu, D3DFMT_X8R8G8B8);
    c->eax = D3D_OK;
}

static void shim_D3D9_CheckOk(Ctx* c) { (void)c; c->eax = D3D_OK; }

static void shim_D3D9_CheckDeviceFormat(Ctx* c) {
    uint32_t rtype = D3D_ARG(5);
    uint32_t fmt = D3D_ARG(6);
    /* RSX-R9 / RSX-D5: cube maps are not implemented (the vs_1_1/ps_1_1
     * pipeline has no cube-face addressing and the 6-face RSX layout cannot
     * be verified here). Report them unsupported so the guest falls back. */
    if (rtype == D3DRTYPE_CUBETEXTURE) {
        c->eax = D3DERR_NOTAVAILABLE_HR;
        return;
    }
    switch (fmt) {
        case D3DFMT_A8R8G8B8:
        case D3DFMT_X8R8G8B8:
        case D3DFMT_A8B8G8R8:
        case D3DFMT_X8B8G8R8:
        case D3DFMT_R5G6B5:
        case D3DFMT_A1R5G5B5:
        case D3DFMT_X1R5G5B5:
        case D3DFMT_A4R4G4B4:
        case D3DFMT_X4R4G4B4:
        case D3DFMT_A8:
        case D3DFMT_L8:
        case D3DFMT_A8L8:
        case D3DFMT_DXT1:
        case D3DFMT_DXT2:
        case D3DFMT_DXT3:
        case D3DFMT_DXT4:
        case D3DFMT_DXT5:
        case D3DFMT_D24S8:
        case D3DFMT_D24X8:
        case D3DFMT_D16:
        case 71u: /* D3DFMT_D32 */
        case D3DFMT_INDEX16:
        case D3DFMT_INDEX32:
            c->eax = D3D_OK;
            return;
        default:
            c->eax = D3DERR_NOTAVAILABLE_HR;
            return;
    }
}

static void write_d3dcaps9(uint32_t out, uint32_t adapter) {
    memset(d3d_guest_ptr(out), 0, 0x130u);
    ST32(out + 0x000u, 1u);           /* D3DDEVTYPE_HAL */
    ST32(out + 0x004u, adapter);
    ST32(out + 0x008u, 0x00020000u);
    ST32(out + 0x00Cu, 0xE0020000u);
    ST32(out + 0x010u, 0x000003A0u);
    ST32(out + 0x014u, 0x8000000Fu);
    ST32(out + 0x018u, 1u);
    ST32(out + 0x01Cu, 0x001BBEF0u);  /* DevCaps */
    ST32(out + 0x020u, 0x0002FCEFu);  /* PrimitiveMiscCaps */
    ST32(out + 0x024u, 0x07736191u);  /* RasterCaps */
    ST32(out + 0x028u, 0xFFu);        /* ZCmpCaps */
    ST32(out + 0x02Cu, 0x3FFFu);      /* SrcBlendCaps */
    ST32(out + 0x030u, 0x3FFFu);      /* DestBlendCaps */
    ST32(out + 0x034u, 0xFFu);        /* AlphaCmpCaps */
    ST32(out + 0x038u, 0x00084208u);  /* ShadeCaps */
    ST32(out + 0x03Cu, 0x0001ECE5u);  /* TextureCaps */
    ST32(out + 0x040u, 0x07030700u);
    ST32(out + 0x044u, 0x07030700u);
    ST32(out + 0x048u, 0x07030700u);
    ST32(out + 0x04Cu, 0x3Fu);
    ST32(out + 0x050u, 0x3Fu);
    ST32(out + 0x054u, 0x1Fu);
    ST32(out + 0x058u, 4096u);        /* MaxTextureWidth */
    ST32(out + 0x05Cu, 4096u);        /* MaxTextureHeight */
    ST32(out + 0x060u, 512u);
    ST32(out + 0x064u, 8192u);
    ST32(out + 0x068u, 4096u);
    ST32(out + 0x06Cu, 16u);          /* MaxAnisotropy */
    STF32(out + 0x070u, 1e10f);
    STF32(out + 0x074u, -1e8f); STF32(out + 0x078u, -1e8f);
    STF32(out + 0x07Cu,  1e8f); STF32(out + 0x080u,  1e8f);
    ST32(out + 0x088u, 0xFFu);        /* StencilCaps */
    ST32(out + 0x08Cu, 0x00180008u);  /* FVFCaps */
    ST32(out + 0x090u, 0x03FFFFFFu);  /* TextureOpCaps */
    ST32(out + 0x094u, 8u);
    ST32(out + 0x098u, 4u);           /* MaxSimultaneousTextures */
    ST32(out + 0x09Cu, 0x17Bu);       /* VertexProcessingCaps */
    ST32(out + 0x0A0u, 8u);
    ST32(out + 0x0A4u, 6u);
    ST32(out + 0x0A8u, 4u);
    ST32(out + 0x0ACu, 255u);
    STF32(out + 0x0B0u, 64.0f);
    ST32(out + 0x0B4u, 0x00FFFFFFu);
    ST32(out + 0x0B8u, 0x00FFFFFFu);
    ST32(out + 0x0BCu, MAX_STREAMS);
    ST32(out + 0x0C0u, 256u);
    ST32(out + 0x0C4u, 0xFFFE0101u);  /* vs_1_1 */
    ST32(out + 0x0C8u, MAX_VS_CONSTS);
    ST32(out + 0x0CCu, 0xFFFF0101u);  /* ps_1_1 */
    STF32(out + 0x0D0u, 8.0f);
    ST32(out + 0x0D4u, 0x51u);
    STF32(out + 0x0D8u, 1.0f);
    ST32(out + 0x0E8u, 1u);
    ST32(out + 0x0ECu, 0x3FFu);
    ST32(out + 0x0F0u, 1u);
    ST32(out + 0x0F4u, 0x03000300u);
    ST32(out + 0x100u, 12u);
    ST32(out + 0x110u, 12u);
    ST32(out + 0x120u, 512u);
    ST32(out + 0x124u, 512u);
}

static void shim_D3D9_GetDeviceCaps(Ctx* c) {
    uint32_t adapter = D3D_ARG(1);
    uint32_t out     = D3D_ARG(3);
    if (out == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    write_d3dcaps9(out, adapter);
    c->eax = D3D_OK;
}

static void shim_D3D9_GetAdapterMonitor(Ctx* c) { (void)c; c->eax = 0x10001u; }

static uint32_t create_surface_guest(uint32_t w, uint32_t h, uint32_t fmt, uint32_t usage,
                                     uint32_t pool, int is_bb, int is_depth,
                                     ComTexture* owner, uint32_t face, uint32_t level) {
    ComSurface* sf = (ComSurface*)calloc(1, sizeof(ComSurface));
    if (!sf) return 0u;
    sf->hdr.kind      = COM_SURFACE9;
    sf->id            = g_next_surf_id++;
    sf->width         = w;
    sf->height        = h;
    sf->format        = fmt;
    sf->usage         = usage;
    sf->pool          = pool;
    sf->is_backbuffer = is_bb;
    sf->is_depth      = is_depth;
    sf->owner_tex     = owner;
    sf->owner_face    = face;
    sf->owner_level   = level;
    {
        uint32_t gaddr = alloc_guest_com(g_vtbl_surface, sf);
        if (gaddr == 0u) free(sf);
        return gaddr;
    }
}

static void shim_D3D9_CreateDevice(Ctx* c) {
    uint32_t d3d9_g   = D3D_ARG(0);
    uint32_t h_wnd    = D3D_ARG(3);
    uint32_t behavior = D3D_ARG(4);
    uint32_t pp_addr  = D3D_ARG(5);
    uint32_t pp_dev   = D3D_ARG(6);

    if (pp_addr == 0u || pp_dev == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    ensure_render_thread_started();

    uint32_t bbw = LD32(pp_addr + 0x00u);
    uint32_t bbh = LD32(pp_addr + 0x04u);
    uint32_t fmt = LD32(pp_addr + 0x08u);
    if (bbw == 0u) bbw = g_disp_w ? g_disp_w : 1280u;
    if (bbh == 0u) bbh = g_disp_h ? g_disp_h : 720u;
    if (fmt == 0u) fmt = D3DFMT_A8R8G8B8;
    ST32(pp_addr + 0x00u, bbw);
    ST32(pp_addr + 0x04u, bbh);
    ST32(pp_addr + 0x08u, fmt);
    if (LD32(pp_addr + 0x0Cu) == 0u) ST32(pp_addr + 0x0Cu, 1u);

    ComDevice* dev = (ComDevice*)calloc(1, sizeof(ComDevice));
    if (!dev) { c->eax = E_OUTOFMEMORY_HR; return; }
    dev->hdr.kind       = COM_DEVICE9;
    dev->d3d9_guest     = d3d9_g;
    dev->bb_w           = bbw;
    dev->bb_h           = bbh;
    dev->bb_fmt         = fmt;
    dev->h_window       = h_wnd;
    dev->behavior_flags = behavior;
    dev->bb_surf_guest  = create_surface_guest(bbw, bbh, fmt, D3DUSAGE_RENDERTARGET, 0u, 1, 0, NULL, 0u, 0u);
    dev->ds_surf_guest  = create_surface_guest(bbw, bbh, D3DFMT_D24S8, D3DUSAGE_DEPTHSTENCIL, 0u, 0, 1, NULL, 0u, 0u);

    ComHeader* sc_hdr = (ComHeader*)calloc(1, sizeof(ComHeader));
    if (sc_hdr) {
        sc_hdr->kind = COM_SWAPCHAIN9;
        dev->swapchain_guest = alloc_guest_com(g_vtbl_swapchain, sc_hdr);
    }

    init_default_device_state(&dev->st, bbw, bbh, dev->bb_surf_guest, dev->ds_surf_guest);

    uint32_t dev_g = alloc_guest_com(g_vtbl_device, dev);
    if (dev_g == 0u) {
        free(dev);
        c->eax = E_OUTOFMEMORY_HR;
        return;
    }
    /* R12: the device owns a reference to the IDirect3D9 it was created from
     * and one binding reference each for the initial RT and depth-stencil
     * (their creation reference is released separately at device teardown). */
    {
        ComHeader* d3d_h = (ComHeader*)unwrap_com(d3d9_g, COM_DIRECT3D9);
        if (d3d_h) d3d_h->refcount++;
        ComSurface* bbs = (ComSurface*)unwrap_com(dev->bb_surf_guest, COM_SURFACE9);
        if (bbs) bbs->hdr.refcount++;
        ComSurface* dss = (ComSurface*)unwrap_com(dev->ds_surf_guest, COM_SURFACE9);
        if (dss) dss->hdr.refcount++;
    }
    g_primary_dev = dev;
    ST32(pp_dev, dev_g);
    c->eax = D3D_OK;

    rc_log("[D3D9-RSX] IDirect3DDevice9 created: game_bb=%ux%u fmt=%u rsx_disp=%ux%u\n",
           bbw, bbh, fmt, g_disp_w, g_disp_h);
}

/* -------------------------------------------------------------------------
 * IDirect3DDevice9 Methods
 * ------------------------------------------------------------------------- */
static void shim_Dev_GetAvailableTextureMem(Ctx* c) {
    (void)c;
    uint32_t used = g_vram_rt_total + g_vram_geo_total + g_vram_tex_total;
    c->eax = (RSX_VRAM_HARD_BUDGET > used) ? (RSX_VRAM_HARD_BUDGET - used) : (32u << 20);
}

static void shim_Dev_GetDirect3D(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t out = D3D_ARG(1);
    if (!dev || out == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    ComHeader* d3d = (ComHeader*)unwrap_com(dev->d3d9_guest, COM_DIRECT3D9);
    if (d3d) d3d->refcount++;
    ST32(out, dev->d3d9_guest);
    c->eax = D3D_OK;
}

static void shim_Dev_GetDeviceCaps(Ctx* c) {
    uint32_t out = D3D_ARG(1);
    if (out == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    write_d3dcaps9(out, 0u);
    c->eax = D3D_OK;
}

static void shim_Dev_GetDisplayMode(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t out = D3D_ARG(2);
    if (!dev || out == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    ST32(out + 0x00u, dev->bb_w);
    ST32(out + 0x04u, dev->bb_h);
    ST32(out + 0x08u, 60u);
    ST32(out + 0x0Cu, D3DFMT_X8R8G8B8);
    c->eax = D3D_OK;
}

static void shim_Dev_GetCreationParameters(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t out = D3D_ARG(1);
    if (!dev || out == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    ST32(out + 0x00u, 0u);
    ST32(out + 0x04u, 1u);
    ST32(out + 0x08u, dev->h_window);
    ST32(out + 0x0Cu, dev->behavior_flags);
    c->eax = D3D_OK;
}

static void shim_Dev_GetSwapChain(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t out = D3D_ARG(2);
    if (!dev || out == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    ComHeader* sc = (ComHeader*)unwrap_com(dev->swapchain_guest, COM_SWAPCHAIN9);
    if (sc) sc->refcount++;
    ST32(out, dev->swapchain_guest);
    c->eax = D3D_OK;
}

static void shim_Dev_Reset(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t pp = D3D_ARG(1);
    if (!dev || pp == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    uint32_t w = LD32(pp + 0x00u);
    uint32_t h = LD32(pp + 0x04u);
    if (w > 0u) dev->bb_w = w;
    if (h > 0u) dev->bb_h = h;
    /* Keep the device's RT binding reference balanced: take one for the
     * implicit backbuffer binding and release any custom RT binding. */
    if (dev->st.rt_guest != dev->bb_surf_guest) {
        ComSurface* bb = (ComSurface*)unwrap_com(dev->bb_surf_guest, COM_SURFACE9);
        if (bb) bb->hdr.refcount++;
        uint32_t old_rt = dev->st.rt_guest;
        dev->st.rt_guest = dev->bb_surf_guest;
        if (old_rt != 0u) {
            ComHeader* oh = (ComHeader*)unwrap_com_any(old_rt);
            if (oh) com_release_host(oh);
        }
    }
    {
        ComSurface* bbs = (ComSurface*)unwrap_com(dev->bb_surf_guest, COM_SURFACE9);
        if (bbs) { bbs->width = dev->bb_w; bbs->height = dev->bb_h; }
    }
    dev->st.vp_x      = 0u;
    dev->st.vp_y      = 0u;
    dev->st.vp_w      = dev->bb_w;
    dev->st.vp_h      = dev->bb_h;
    dev->st.vp_minz   = 0.0f;
    dev->st.vp_maxz   = 1.0f;
    dev->st.sc_left   = 0;
    dev->st.sc_top    = 0;
    dev->st.sc_right  = (int32_t)dev->bb_w;
    dev->st.sc_bottom = (int32_t)dev->bb_h;
    (void)q_alloc_cmd(CMD_RESET, 0u);
    flush_queue_sync();
    c->eax = D3D_OK;
}

extern volatile int g_usm_xmb_open;

/* HOME -> Quit hand-off. This shim runs on the recompiled guest logic thread.
 * USM000012/013/014 tried to exit from the PPU main thread and froze VSH even
 * with all other teardown removed. The game's own CRT exit (which returns to
 * the XMB reliably on this console) runs on the guest thread and does exactly
 * telemetry_shutdown(); sysProcessExit(0);. Keep that contract here. */
extern int usm_home_exit_pending(void);
extern void dsound_spu_shutdown(void);
extern void dinput_ds3_shutdown(void);
static void usm_home_exit_now(void) {
    /* USM000016 proved that sysProcessExit(0) from the guest logic thread also
     * freezes the console when the mixer, pad and RSX render thread are still
     * live. Shut every host subsystem down first, leaving telemetry open so
     * each step is logged (unbuffered) even if a later step blocks. */
    rc_log("home[1/5]: stopping SPU mixer and closing audio port\n");
    dsound_spu_shutdown();
    rc_log("home[2/5]: audio stopped; releasing pad\n");
    dinput_ds3_shutdown();
    rc_log("home[3/5]: input stopped; stopping RSX render thread\n");
    d3d9_rsx_shutdown();
    rc_log("home[4/5]: render thread joined; calling raw sysProcessExit(0) (telemetry left open on purpose)\n");
    sysProcessExit(0);
}

static void shim_Dev_Present(Ctx* c) {
    /* PS/Home must keep showing the console's own overlay menu. GameOS holds
     * SYSUTIL_MENU_OPEN while it is visible; the game must keep presenting
     * frames during that time (dinput_ds3.c already ignores pad input and the
     * watchdog in main.c pauses), so do NOT block here. Only selecting
     * "Quit Game" raises SYSUTIL_EXIT_GAME and sets usm_home_exit_pending. */
    sysUtilCheckCallback();
    if (usm_home_exit_pending()) {
        usm_home_exit_now();
    }
    static uint32_t s_frame_num = 0u;
    int eff_cap   = (telemetry_get_fps_cap_override() >= 0) ? telemetry_get_fps_cap_override() : g_cfg_fps_cap;
    int eff_vsync = (telemetry_get_vsync_override()   >= 0) ? telemetry_get_vsync_override()   : g_cfg_vsync;

    /* Unlock engine FrameTimer (0x00965bf0) from 30 FPS to configured target (default 60 FPS).
     * Keep slowest_fps (fields[11]/[13]) at <= 30.0f to prevent multi-tick catch-up spirals. */
    uint32_t ft = usm_guest_ptr_valid(0x00965bf0u, 4u) ? LD32(0x00965bf0u) : 0u;
    if (ft != 0u && usm_guest_ptr_valid(ft, 0x58u)) {
        float target_fps  = (eff_cap <= 0) ? 1000.0f : (float)eff_cap;
        float slowest_fps = (target_fps < 30.0f) ? target_fps : 30.0f;
        if (LDF32(ft + 0x28u) != target_fps || LDF32(ft + 0x2Cu) != slowest_fps) {
            STF32(ft + 0x28u, target_fps);
            STF32(ft + 0x2Cu, slowest_fps);
            STF32(ft + 0x30u, 1.0f / target_fps);
            STF32(ft + 0x34u, 1.0f / slowest_fps);
        }
        if (eff_cap <= 0) {
            ST8(ft + 0x38u, 0u);
        }
    }

    uint64_t now_tb = rsx_read_tb();
    if (g_perf_logic_tb_prev != 0ull && now_tb > g_perf_logic_tb_prev) {
        __atomic_store_n(&g_perf_logic_ms_x100, (uint32_t)(((now_tb - g_perf_logic_tb_prev) * 100ull) / 79800ull), __ATOMIC_RELAXED);
    }
    __atomic_store_n(&g_perf_sub_ms_x100, (uint32_t)((g_perf_sub_tb_acc * 100ull) / 79800ull), __ATOMIC_RELAXED);
    __atomic_store_n(&g_perf_vc_ms_x100,  (uint32_t)((g_perf_vc_tb_acc  * 100ull) / 79800ull), __ATOMIC_RELAXED);
    __atomic_store_n(&g_perf_sk_ms_x100,  (uint32_t)((g_perf_sk_tb_acc  * 100ull) / 79800ull), __ATOMIC_RELAXED);
    __atomic_store_n(&g_perf_qw_ms_x100,  (uint32_t)((g_perf_qw_tb_acc  * 100ull) / 79800ull), __ATOMIC_RELAXED);
    g_perf_logic_tb_prev = now_tb;
    g_perf_sub_tb_acc    = 0ull;
    g_perf_vc_tb_acc     = 0ull;
    g_perf_sk_tb_acc     = 0ull;
    g_perf_qw_tb_acc     = 0ull;

    {
        extern void native_perf_on_present(void) __attribute__((weak));
        if (native_perf_on_present) native_perf_on_present();
    }

    CmdPresentData* pd = (CmdPresentData*)q_alloc_cmd(CMD_PRESENT, sizeof(*pd));
    if (pd) {
        pd->frame_num    = ++s_frame_num;
        pd->vsync        = eff_vsync;
        pd->fps_cap      = eff_cap;
        pd->res_mode     = g_cfg_res_mode;
        pd->msaa         = g_cfg_msaa;
        pd->aniso        = g_cfg_aniso;
        pd->cel_shading  = g_cfg_cel_shading;
        pd->ink_thick    = g_cfg_ink_thick;
        pd->white_webs   = g_cfg_white_webs;
        pd->bloom        = g_cfg_bloom;
        pd->palette_mode = g_cfg_palette_mode;
        pd->gamma        = g_cfg_gamma;
        pd->fog_enabled  = g_cfg_fog_enabled;
        pd->draw_dist    = g_cfg_draw_dist;
        pd->wireframe    = g_cfg_wireframe;
    }
    flush_queue_async();
    c->eax = D3D_OK;
}

static void shim_Dev_UpdateTexture(Ctx* c) {
    ComTexture* src = unwrap_com_tex(D3D_ARG(1));
    ComTexture* dst = unwrap_com_tex(D3D_ARG(2));
    if (src && dst) {
        if (src->format != dst->format || src->width != dst->width ||
            src->height != dst->height || src->is_cube != dst->is_cube) {
            c->eax = D3DERR_INVALIDCALL_HR;
            return;
        }
        /* RSX-R10: upload every system-memory level the destination owns. */
        uint32_t nlevels = dst->levels < src->levels ? dst->levels : src->levels;
        if (nlevels > MAX_TEX_MIP) nlevels = MAX_TEX_MIP;
        for (uint32_t k = 0u; k < nlevels; k++) {
            if (!src->sysmem_lvl[k] || src->sysmem_bytes[k] == 0u) continue;
            uint8_t* copy = (uint8_t*)malloc(src->sysmem_bytes[k]);
            if (copy) {
                memcpy(copy, src->sysmem_lvl[k], src->sysmem_bytes[k]);
                CmdUploadTexData* ut = (CmdUploadTexData*)q_alloc_cmd(CMD_UPLOAD_TEX, sizeof(*ut));
                if (ut) {
                    ut->id         = dst->id;
                    ut->width      = (uint16_t)dst->width;
                    ut->height     = (uint16_t)dst->height;
                    ut->levels     = (uint8_t)dst->levels;
                    ut->is_cube    = (uint8_t)dst->is_cube;
                    ut->face       = 0u;
                    ut->level      = (uint8_t)k;
                    ut->d3d_fmt    = dst->format;
                    ut->usage      = dst->usage;
                    ut->data_bytes = src->sysmem_bytes[k];
                    ut->xdr_copy   = copy;
                } else {
                    free(copy);
                }
            }
        }
    }
    c->eax = D3D_OK;
}

static void shim_Dev_GetBackBuffer(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t out = D3D_ARG(4);
    if (!dev || out == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    ComSurface* sf = (ComSurface*)unwrap_com(dev->bb_surf_guest, COM_SURFACE9);
    if (sf) sf->hdr.refcount++;
    ST32(out, dev->bb_surf_guest);
    c->eax = D3D_OK;
}

static void shim_Dev_CreateTexture(Ctx* c) {
    uint32_t w      = D3D_ARG(1);
    uint32_t h      = D3D_ARG(2);
    uint32_t levels = D3D_ARG(3);
    uint32_t usage  = D3D_ARG(4);
    uint32_t fmt    = D3D_ARG(5);
    uint32_t pool   = D3D_ARG(6);
    uint32_t pp_tex = D3D_ARG(7);
    if (pp_tex == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    {
        uint32_t fmt_eff = fmt ? fmt : D3DFMT_A8R8G8B8;
        uint32_t vw = w ? w : 1u, vh = h ? h : 1u;
        /* R8G8B8 has no upload conversion (3 vs 4 bpp) and giant textures
         * overflow the 32-bit size math. Reject both instead of corrupting. */
        if (fmt == D3DFMT_R8G8B8 || vw > 4096u || vh > 4096u) {
            c->eax = D3DERR_INVALIDCALL_HR;
            return;
        }
        if ((usage & D3DUSAGE_RENDERTARGET) != 0u) {
            /* RSX surfaces are always drawn as A8R8G8B8; ABGR formats cannot be used as RT. */
            int is32 = (fmt_eff == D3DFMT_A8R8G8B8 || fmt_eff == D3DFMT_X8R8G8B8);
            uint64_t dpitch = ALIGN_UP((uint64_t)vw * 4u, 64u);
            uint64_t scene_depth = (uint64_t)ALIGN_UP(1280u * 4u, 64u) * 720u;
            /* rsx_bind_tex_surface renders targets as 4-bpp A8R8G8B8 and
             * binds depth from the fixed 1280x720 pool unless <=512x512. */
            if (!is32 || dpitch * (uint64_t)vh > scene_depth) {
                rc_log("[D3D9-RSX] Unsupported RT texture %ux%u fmt=0x%x (usage 0x%x)\n",
                       vw, vh, fmt_eff, usage);
                c->eax = D3DERR_INVALIDCALL_HR;
                return;
            }
        }
    }
    if (levels == 0u) {
        uint32_t m = (w > h) ? w : h;
        levels = 1u;
        while (m > 1u) { m >>= 1; levels++; }
    }
    if (levels > MAX_TEX_MIP) levels = MAX_TEX_MIP;

    ComTexture* tex = (ComTexture*)calloc(1, sizeof(ComTexture));
    if (!tex) { c->eax = E_OUTOFMEMORY_HR; return; }
    uint32_t tid = alloc_tex_id();
    if (tid == 0u) {
        free(tex);
        ST32(pp_tex, 0u);
        c->eax = E_OUTOFMEMORY_HR;
        return;
    }
    tex->hdr.kind = COM_TEXTURE9;
    tex->id       = tid;
    tex->width    = w ? w : 1u;
    tex->height   = h ? h : 1u;
    tex->levels   = levels;
    tex->usage    = usage;
    tex->format   = fmt ? fmt : D3DFMT_A8R8G8B8;
    tex->pool     = pool;

    /* If render target texture, register in RSX right away so SetRenderTarget can target it */
    if (usage & D3DUSAGE_RENDERTARGET) {
        uint32_t bytes = d3d_level_bytes(tex->format, tex->width, tex->height, NULL);
        uint8_t* zero  = (uint8_t*)calloc(1, bytes);
        if (zero) {
            CmdUploadTexData* ut = (CmdUploadTexData*)q_alloc_cmd(CMD_UPLOAD_TEX, sizeof(*ut));
            if (ut) {
                memset(ut, 0, sizeof(*ut));
                ut->id         = tex->id;
                ut->width      = (uint16_t)tex->width;
                ut->height     = (uint16_t)tex->height;
                /* Linear RT textures are single-level on real NV47 hardware. */
                ut->levels     = 1u;
                ut->d3d_fmt    = tex->format;
                ut->usage      = tex->usage;
                ut->data_bytes = bytes;
                ut->xdr_copy   = zero;
            } else {
                free(zero);
            }
        }
    }

    uint32_t tg = alloc_guest_com(g_vtbl_texture, tex);
    if (tg == 0u) {
        recycle_tex_id(tex->id);
        free(tex);
        ST32(pp_tex, 0u);
        c->eax = E_OUTOFMEMORY_HR;
        return;
    }
    ST32(pp_tex, tg);
    c->eax = D3D_OK;
}

static void shim_Dev_CreateCubeTexture(Ctx* c) {
    uint32_t pp_tex = D3D_ARG(6);
    /* RSX-R9 / RSX-D5: proper 6-face storage needs a per-face mip layout and
     * GCM cubemap sampling, and the shader translation only supports 2D
     * vs_1_1/ps_1_1 texture addressing. Accepting cubes silently collapsed
     * every face onto face 0 and sampled it as 2D, so report NOTAVAILABLE and
     * let the guest create a non-cube fallback (same answer CheckDeviceFormat
     * now gives for D3DRTYPE_CUBETEXTURE). */
    static uint32_t s_cube_log = 0u;
    if (s_cube_log < 4u) {
        s_cube_log++;
        rc_log("[D3D9-RSX] CreateCubeTexture -> D3DERR_NOTAVAILABLE (cubes unsupported)\n");
    }
    if (pp_tex != 0u) ST32(pp_tex, 0u);
    c->eax = D3DERR_NOTAVAILABLE_HR;
}

static void shim_Dev_CreateVertexBuffer(Ctx* c) {
    uint32_t len   = D3D_ARG(1);
    uint32_t usage = D3D_ARG(2);
    uint32_t fvf   = D3D_ARG(3);
    uint32_t pool  = D3D_ARG(4);
    uint32_t pp_vb = D3D_ARG(5);
    if (pp_vb == 0u || len == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }

    ComVB* vb = (ComVB*)calloc(1, sizeof(ComVB));
    if (!vb) { c->eax = E_OUTOFMEMORY_HR; return; }
    uint32_t vid = alloc_vb_id();
    if (vid == 0u) {
        free(vb);
        ST32(pp_vb, 0u);
        c->eax = E_OUTOFMEMORY_HR;
        return;
    }
    vb->hdr.kind    = COM_VERTEXBUFFER9;
    vb->id          = vid;
    vb->length      = len;
    vb->usage       = usage;
    vb->fvf         = fvf;
    vb->pool        = pool;
    if ((usage & D3DUSAGE_DYNAMIC) != 0u && len <= (1536u << 10)) {
        uint32_t pstg = staging_alloc(len);
        if (pstg != 0u) {
            vb->persistent_stg_addr = pstg;
            vb->shadow              = d3d_guest_ptr(pstg);
            vb->shadow_size         = len;
        }
    }
    uint32_t vbg = alloc_guest_com(g_vtbl_vb, vb);
    if (vbg == 0u) {
        recycle_vb_id(vb->id);
        if (vb->persistent_stg_addr) staging_free(vb->persistent_stg_addr, vb->length);
        free(vb);
        ST32(pp_vb, 0u);
        c->eax = E_OUTOFMEMORY_HR;
        return;
    }
    ST32(pp_vb, vbg);
    c->eax = D3D_OK;
}

static void shim_Dev_CreateIndexBuffer(Ctx* c) {
    uint32_t len   = D3D_ARG(1);
    uint32_t usage = D3D_ARG(2);
    uint32_t fmt   = D3D_ARG(3);
    uint32_t pool  = D3D_ARG(4);
    uint32_t pp_ib = D3D_ARG(5);
    if (pp_ib == 0u || len == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }

    ComIB* ib = (ComIB*)calloc(1, sizeof(ComIB));
    if (!ib) { c->eax = E_OUTOFMEMORY_HR; return; }
    uint32_t iid = alloc_ib_id();
    if (iid == 0u) {
        free(ib);
        ST32(pp_ib, 0u);
        c->eax = E_OUTOFMEMORY_HR;
        return;
    }
    ib->hdr.kind = COM_INDEXBUFFER9;
    ib->id       = iid;
    /* Unique per-creation generation: a recycled id must never hit a stale
     * entry in the draw-range cache (whose key includes write_gen). */
    {
        static uint32_t s_ib_creation_seq = 0u;
        ib->write_gen = __atomic_add_fetch(&s_ib_creation_seq, 1u, __ATOMIC_RELAXED);
    }
    ib->length   = len;
    ib->usage    = usage;
    ib->format   = fmt ? fmt : D3DFMT_INDEX16;
    ib->pool     = pool;
    if ((usage & D3DUSAGE_DYNAMIC) != 0u && len <= (1536u << 10)) {
        uint32_t pstg = staging_alloc(len);
        if (pstg != 0u) {
            ib->persistent_stg_addr = pstg;
            ib->shadow              = d3d_guest_ptr(pstg);
            ib->shadow_size         = len;
        }
    }
    uint32_t ibg = alloc_guest_com(g_vtbl_ib, ib);
    if (ibg == 0u) {
        recycle_ib_id(ib->id);
        if (ib->persistent_stg_addr) staging_free(ib->persistent_stg_addr, ib->length);
        free(ib);
        ST32(pp_ib, 0u);
        c->eax = E_OUTOFMEMORY_HR;
        return;
    }
    ST32(pp_ib, ibg);
    c->eax = D3D_OK;
}

/* RSX-D6 / RSX-R11: a plain IDirect3DSurface9 created by CreateRenderTarget /
 * CreateDepthStencilSurface has no VRAM backing in this shim (draws/clears
 * only target owner_tex surfaces created through a texture), and dynamically
 * creating 32-bit RT/depth layouts is outside the fixed 720p RT pool. Return a
 * failure HRESULT so the guest can take its texture-based fallback instead of
 * silently rendering into the main scene. */
static void shim_Dev_CreateRenderTarget(Ctx* c) {
    uint32_t pp = D3D_ARG(7);
    static uint32_t s_rt_log = 0u;
    if (s_rt_log < 4u) {
        s_rt_log++;
        rc_log("[D3D9-RSX] CreateRenderTarget %ux%u fmt=%u -> D3DERR_NOTAVAILABLE\n",
               D3D_ARG(1), D3D_ARG(2), D3D_ARG(3));
    }
    if (pp != 0u) ST32(pp, 0u);
    c->eax = D3DERR_NOTAVAILABLE_HR;
}

static void shim_Dev_CreateDepthStencilSurface(Ctx* c) {
    uint32_t pp = D3D_ARG(7);
    static uint32_t s_ds_log = 0u;
    if (s_ds_log < 4u) {
        s_ds_log++;
        rc_log("[D3D9-RSX] CreateDepthStencilSurface %ux%u fmt=%u -> D3DERR_NOTAVAILABLE\n",
               D3D_ARG(1), D3D_ARG(2), D3D_ARG(3));
    }
    if (pp != 0u) ST32(pp, 0u);
    c->eax = D3DERR_NOTAVAILABLE_HR;
}

static void shim_Dev_CreateOffscreenPlainSurface(Ctx* c) {
    uint32_t w   = D3D_ARG(1);
    uint32_t h   = D3D_ARG(2);
    uint32_t fmt = D3D_ARG(3);
    uint32_t pool= D3D_ARG(4);
    uint32_t pp  = D3D_ARG(5);
    if (pp == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    uint32_t sg = create_surface_guest(w ? w : 1u, h ? h : 1u, fmt, 0u, pool, 0, 0, NULL, 0u, 0u);
    ST32(pp, sg);
    c->eax = sg ? D3D_OK : E_OUTOFMEMORY_HR;
}

static void shim_Dev_SetRenderTarget(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t idx = D3D_ARG(1);
    uint32_t sg  = D3D_ARG(2);
    if (!dev) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    if (idx != 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    ComSurface* sf = NULL;
    if (sg != 0u) {
        sf = (ComSurface*)unwrap_com(sg, COM_SURFACE9);
        if (!sf || sf->is_depth) { c->eax = D3DERR_INVALIDCALL_HR; return; }
        if (!sf->is_backbuffer &&
            (!sf->owner_tex || sf->owner_level != 0u || (sf->usage & D3DUSAGE_RENDERTARGET) == 0u)) {
            c->eax = D3DERR_INVALIDCALL_HR;
            return;
        }
    }
    uint32_t oldg = dev->st.rt_guest;
    if (oldg != sg) {
        if (sf) sf->hdr.refcount++; /* R12: device binding owns a reference */
        dev->st.rt_guest = sg;
        if (oldg != 0u) {
            ComHeader* oh = (ComHeader*)unwrap_com_any(oldg);
            if (oh) com_release_host(oh);
        }
    }
    if (sf) {
        dev->st.vp_x      = 0u;
        dev->st.vp_y      = 0u;
        dev->st.vp_w      = sf->width;
        dev->st.vp_h      = sf->height;
        dev->st.vp_minz   = 0.0f;
        dev->st.vp_maxz   = 1.0f;
        dev->st.sc_left   = 0;
        dev->st.sc_top    = 0;
        dev->st.sc_right  = (int32_t)sf->width;
        dev->st.sc_bottom = (int32_t)sf->height;
    }
    c->eax = D3D_OK;
}

static void shim_Dev_GetRenderTarget(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t idx = D3D_ARG(1);
    uint32_t out = D3D_ARG(2);
    if (!dev || out == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    if (idx != 0u) { ST32(out, 0u); c->eax = D3DERR_INVALIDCALL_HR; return; }
    ComSurface* sf = (ComSurface*)unwrap_com(dev->st.rt_guest, COM_SURFACE9);
    if (sf) sf->hdr.refcount++;
    ST32(out, dev->st.rt_guest);
    c->eax = D3D_OK;
}

static void shim_Dev_SetDepthStencilSurface(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t sg  = D3D_ARG(1);
    if (!dev) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    /* RSX-R11: only the device's own implicit depth-stencil is backed by
     * scene/offscreen VRAM; custom surfaces are rejected at creation. */
    ComSurface* sf = NULL;
    if (sg != 0u) {
        sf = (ComSurface*)unwrap_com(sg, COM_SURFACE9);
        if (!sf || !sf->is_depth) {
            static uint32_t s_ds_set_log = 0u;
            if (s_ds_set_log < 4u) { s_ds_set_log++; rc_log("[D3D9-RSX] WARN SetDepthStencilSurface rejected (unsupported surface)\n"); }
            c->eax = D3DERR_INVALIDCALL_HR;
            return;
        }
    }
    uint32_t oldg = dev->st.ds_guest;
    if (oldg != sg) {
        if (sf) sf->hdr.refcount++; /* R12 */
        dev->st.ds_guest = sg;
        if (oldg != 0u) {
            ComHeader* oh = (ComHeader*)unwrap_com_any(oldg);
            if (oh) com_release_host(oh);
        }
    }
    c->eax = D3D_OK;
}

static void shim_Dev_GetDepthStencilSurface(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t out = D3D_ARG(1);
    if (!dev || out == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    ComSurface* sf = (ComSurface*)unwrap_com(dev->st.ds_guest, COM_SURFACE9);
    if (sf) sf->hdr.refcount++;
    ST32(out, dev->st.ds_guest);
    c->eax = D3D_OK;
}

static void shim_Dev_BeginScene(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    if (!dev) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    dev->in_scene = 1;
    c->eax = D3D_OK;
}

static void shim_Dev_EndScene(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    if (!dev) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    dev->in_scene = 0;
    c->eax = D3D_OK;
}

static void shim_Dev_Clear(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t flags   = D3D_ARG(3);
    uint32_t color   = D3D_ARG(4);
    float    z       = D3D_ARGF(5);
    uint32_t stencil = D3D_ARG(6);
    if (!dev) { c->eax = D3DERR_INVALIDCALL_HR; return; }

    CmdClearData* cd = (CmdClearData*)q_alloc_cmd(CMD_CLEAR, sizeof(*cd));
    if (cd) {
        cd->flags   = flags;
        cd->color   = color;
        cd->z       = z;
        cd->stencil = stencil;
        ComSurface* cur_rt = (ComSurface*)unwrap_com(dev->st.rt_guest, COM_SURFACE9);
        if (cur_rt && !cur_rt->is_backbuffer && cur_rt->owner_tex) {
            cd->to_rt     = 1;
            cd->rt_tex_id = cur_rt->owner_tex->id;
            cd->rt_w      = cur_rt->width;
            cd->rt_h      = cur_rt->height;
        } else {
            cd->to_rt     = 0;
            cd->rt_tex_id = 0u;
            cd->rt_w      = dev->bb_w;
            cd->rt_h      = dev->bb_h;
        }
    }
    c->eax = D3D_OK;
}

static void shim_Dev_SetTransform(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t state = D3D_ARG(1);
    uint32_t mat_g = D3D_ARG(2);
    if (!dev || mat_g == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    if (state == D3DTS_VIEW) read_le_matrix(mat_g, dev->st.view);
    else if (state == D3DTS_PROJECTION) read_le_matrix(mat_g, dev->st.proj);
    else if (state == D3DTS_WORLD || state == 0u) read_le_matrix(mat_g, dev->st.world);
    c->eax = D3D_OK;
}

static void shim_Dev_GetTransform(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t state = D3D_ARG(1);
    uint32_t out_g = D3D_ARG(2);
    if (!dev || out_g == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    if (state == D3DTS_VIEW) write_le_matrix(out_g, dev->st.view);
    else if (state == D3DTS_PROJECTION) write_le_matrix(out_g, dev->st.proj);
    else write_le_matrix(out_g, dev->st.world);
    c->eax = D3D_OK;
}

static void shim_Dev_MultiplyTransform(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t state = D3D_ARG(1);
    uint32_t mat_g = D3D_ARG(2);
    if (!dev || mat_g == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    float m[16];
    read_le_matrix(mat_g, m);
    if (state == D3DTS_VIEW) mat4_mul(dev->st.view, dev->st.view, m);
    else if (state == D3DTS_PROJECTION) mat4_mul(dev->st.proj, dev->st.proj, m);
    else mat4_mul(dev->st.world, dev->st.world, m);
    c->eax = D3D_OK;
}

static void shim_Dev_SetViewport(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t vp = D3D_ARG(1);
    if (!dev || vp == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    dev->st.vp_x    = LD32(vp + 0x00u);
    dev->st.vp_y    = LD32(vp + 0x04u);
    dev->st.vp_w    = LD32(vp + 0x08u);
    dev->st.vp_h    = LD32(vp + 0x0Cu);
    dev->st.vp_minz = LDF32(vp + 0x10u);
    dev->st.vp_maxz = LDF32(vp + 0x14u);
    c->eax = D3D_OK;
}

static void shim_Dev_GetViewport(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t vp = D3D_ARG(1);
    if (!dev || vp == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    ST32(vp + 0x00u, dev->st.vp_x);
    ST32(vp + 0x04u, dev->st.vp_y);
    ST32(vp + 0x08u, dev->st.vp_w);
    ST32(vp + 0x0Cu, dev->st.vp_h);
    STF32(vp + 0x10u, dev->st.vp_minz);
    STF32(vp + 0x14u, dev->st.vp_maxz);
    c->eax = D3D_OK;
}

static void shim_Dev_SetMaterial(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t m = D3D_ARG(1);
    if (!dev || m == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    for (uint32_t i = 0u; i < 4u; i++) {
        dev->st.mat_diffuse[i] = LDF32(m + i * 4u);
    }
    c->eax = D3D_OK;
}

static void shim_Dev_SetLight(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t idx = D3D_ARG(1);
    uint32_t l   = D3D_ARG(2);
    if (!dev || l == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    if (idx == 0u) {
        dev->st.light_dir[0] = -LDF32(l + 64u);
        dev->st.light_dir[1] = -LDF32(l + 68u);
        dev->st.light_dir[2] = -LDF32(l + 72u);
        dev->st.light_dir[3] = 0.0f;
    }
    c->eax = D3D_OK;
}

static void shim_Dev_LightEnable(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t idx = D3D_ARG(1);
    uint32_t en  = D3D_ARG(2);
    if (dev && idx < MAX_LIGHTS) dev->st.light_enabled[idx] = (int)en;
    c->eax = D3D_OK;
}

static void shim_Dev_GetLightEnable(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t idx = D3D_ARG(1);
    uint32_t out = D3D_ARG(2);
    if (dev && out != 0u) ST32(out, (idx < MAX_LIGHTS) ? (uint32_t)dev->st.light_enabled[idx] : 0u);
    c->eax = D3D_OK;
}

static void shim_Dev_SetRenderState(Ctx* c) {
    ComDevice* dev = unwrap_dev(D3D_ARG(0));
    uint32_t rs  = D3D_ARG(1);
    uint32_t val = D3D_ARG(2);
    if (dev && rs < 256u) {
        if (dev->st.rs[rs] == val) { c->eax = D3D_OK; return; }
        if (rs == 195u || rs == 175u) {
            static uint32_t s_bias_set_log = 0u;
            if (s_bias_set_log < 24u) {
                s_bias_set_log++;
                float fv = 0.0f;
                memcpy(&fv, &val, 4u);
                rc_log("[RSX-POLYOFF-SET] state=%u raw=0x%08x value=%.9g\n", rs, val, fv);
            }
        }
        dev->st.rs[rs] = val;
    }
    c->eax = D3D_OK;
}

static void shim_Dev_GetRenderState(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t rs  = D3D_ARG(1);
    uint32_t out = D3D_ARG(2);
    if (dev && out != 0u) ST32(out, (rs < 256u) ? dev->st.rs[rs] : 0u);
    c->eax = D3D_OK;
}

static void shim_Dev_GetTexture(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t st  = D3D_ARG(1);
    uint32_t out = D3D_ARG(2);
    if (!dev || out == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    uint32_t tg = 0u;
    if (st < MAX_SAMPLERS && dev->st.tex[st]) {
        dev->st.tex[st]->hdr.refcount++;
        tg = dev->st.tex[st]->hdr.guest_addr;
    }
    ST32(out, tg);
    c->eax = D3D_OK;
}

static void shim_Dev_SetTexture(Ctx* c) {
    ComDevice* dev = unwrap_dev(D3D_ARG(0));
    uint32_t st = D3D_ARG(1);
    uint32_t tg = D3D_ARG(2);
    if (!dev) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    if (st < MAX_SAMPLERS) {
        uint32_t cur_g = dev->st.tex[st] ? dev->st.tex[st]->hdr.guest_addr : 0u;
        if (cur_g == tg) { c->eax = D3D_OK; return; }
        ComTexture* nt = (tg != 0u) ? unwrap_com_tex(tg) : NULL;
        if (tg != 0u && !nt) { c->eax = D3DERR_INVALIDCALL_HR; return; }
        ComTexture* old = dev->st.tex[st];
        if (nt) nt->hdr.refcount++; /* R12: device binding owns a reference */
        dev->st.tex[st] = nt;
        if (old) com_release_host(&old->hdr);
    }
    c->eax = D3D_OK;
}

static void shim_Dev_SetTextureStageState(Ctx* c) {
    ComDevice* dev = unwrap_dev(D3D_ARG(0));
    uint32_t st  = D3D_ARG(1);
    uint32_t tp  = D3D_ARG(2);
    uint32_t val = D3D_ARG(3);
    if (dev && st < MAX_SAMPLERS) {
        D3DStageState* t = &dev->st.tss[st];
        switch (tp) {
            case 1u: t->color_op   = val; break;
            case 2u: t->color_arg1 = val; break;
            case 3u: t->color_arg2 = val; break;
            case 4u: t->alpha_op   = val; break;
            case 5u: t->alpha_arg1 = val; break;
            case 6u: t->alpha_arg2 = val; break;
            case 11u: t->texcoord_index = val; break;
            case 24u: t->tex_tf_flags   = val; break;
            default: break;
        }
    }
    c->eax = D3D_OK;
}

static void shim_Dev_GetTextureStageState(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t st  = D3D_ARG(1);
    uint32_t tp  = D3D_ARG(2);
    uint32_t out = D3D_ARG(3);
    if (dev && out != 0u && st < MAX_SAMPLERS) {
        const D3DStageState* t = &dev->st.tss[st];
        uint32_t v = 0u;
        switch (tp) {
            case 1u: v = t->color_op; break;
            case 2u: v = t->color_arg1; break;
            case 3u: v = t->color_arg2; break;
            case 4u: v = t->alpha_op; break;
            case 5u: v = t->alpha_arg1; break;
            case 6u: v = t->alpha_arg2; break;
            case 11u: v = t->texcoord_index; break;
            case 24u: v = t->tex_tf_flags; break;
            default: break;
        }
        ST32(out, v);
    }
    c->eax = D3D_OK;
}

static void shim_Dev_SetSamplerState(Ctx* c) {
    ComDevice* dev = unwrap_dev(D3D_ARG(0));
    uint32_t st  = D3D_ARG(1);
    uint32_t tp  = D3D_ARG(2);
    uint32_t val = D3D_ARG(3);
    if (dev && st < MAX_SAMPLERS) {
        D3DSamplerState* s = &dev->st.samp[st];
        switch (tp) {
            case 1u: s->addr_u       = val; break;
            case 2u: s->addr_v       = val; break;
            case 3u: s->addr_w       = val; break;
            case 4u: s->border_color = val; break;
            case 5u: s->mag_filter   = val; break;
            case 6u: s->min_filter   = val; break;
            case 7u: s->mip_filter   = val; break;
            case 10u: s->max_aniso   = val; break;
            case 11u: s->srgb        = val; break;
            default: break;
        }
    }
    c->eax = D3D_OK;
}

static void shim_Dev_GetSamplerState(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t st  = D3D_ARG(1);
    uint32_t tp  = D3D_ARG(2);
    uint32_t out = D3D_ARG(3);
    if (dev && out != 0u && st < MAX_SAMPLERS) {
        const D3DSamplerState* s = &dev->st.samp[st];
        uint32_t v = 0u;
        switch (tp) {
            case 1u: v = s->addr_u; break;
            case 2u: v = s->addr_v; break;
            case 3u: v = s->addr_w; break;
            case 4u: v = s->border_color; break;
            case 5u: v = s->mag_filter; break;
            case 6u: v = s->min_filter; break;
            case 7u: v = s->mip_filter; break;
            case 10u: v = s->max_aniso; break;
            case 11u: v = s->srgb; break;
            default: break;
        }
        ST32(out, v);
    }
    c->eax = D3D_OK;
}

static void shim_Dev_ValidateDevice(Ctx* c) {
    uint32_t pp = D3D_ARG(1);
    if (pp != 0u) ST32(pp, 1u);
    c->eax = D3D_OK;
}

static void shim_Dev_SetScissorRect(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t r = D3D_ARG(1);
    if (!dev || r == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    dev->st.sc_left   = (int32_t)LD32(r + 0x00u);
    dev->st.sc_top    = (int32_t)LD32(r + 0x04u);
    dev->st.sc_right  = (int32_t)LD32(r + 0x08u);
    dev->st.sc_bottom = (int32_t)LD32(r + 0x0Cu);
    c->eax = D3D_OK;
}

static void shim_Dev_GetScissorRect(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t r = D3D_ARG(1);
    if (!dev || r == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    ST32(r + 0x00u, (uint32_t)dev->st.sc_left);
    ST32(r + 0x04u, (uint32_t)dev->st.sc_top);
    ST32(r + 0x08u, (uint32_t)dev->st.sc_right);
    ST32(r + 0x0Cu, (uint32_t)dev->st.sc_bottom);
    c->eax = D3D_OK;
}

static void shim_Dev_DrawPrimitive(Ctx* c) {
    ComDevice* dev = unwrap_dev(D3D_ARG(0));
    uint32_t pt  = D3D_ARG(1);
    uint32_t sv  = D3D_ARG(2);
    uint32_t pc  = D3D_ARG(3);
    if (dev) {
        uint64_t sub_tb0 = rsx_read_tb();
        submit_draw_command(dev, pt, pc, 0, sv, 0u, 0u, 0u, NULL, 0u, NULL, 0u);
        g_perf_sub_tb_acc += (rsx_read_tb() - sub_tb0);
    }
    c->eax = D3D_OK;
}

static void shim_Dev_DrawIndexedPrimitive(Ctx* c) {
    ComDevice* dev = unwrap_dev(D3D_ARG(0));
    uint32_t pt     = D3D_ARG(1);
    int32_t  base_v = (int32_t)D3D_ARG(2);
    uint32_t min_v  = D3D_ARG(3);
    uint32_t num_v  = D3D_ARG(4);
    uint32_t si     = D3D_ARG(5);
    uint32_t pc     = D3D_ARG(6);
    if (dev) {
        /* RSX-D14: pass the signed base vertex through instead of clamping
         * negative values to 0 (submit_draw_command handles it in 64-bit). */
        uint64_t sub_tb0 = rsx_read_tb();
        submit_draw_command(dev, pt, pc, 1, min_v, num_v, si, base_v, NULL, 0u, NULL, 0u);
        g_perf_sub_tb_acc += (rsx_read_tb() - sub_tb0);
    }
    c->eax = D3D_OK;
}

static void shim_Dev_DrawPrimitiveUP(Ctx* c) {
    ComDevice* dev = unwrap_dev(D3D_ARG(0));
    uint32_t pt     = D3D_ARG(1);
    uint32_t pc     = D3D_ARG(2);
    uint32_t vdata  = D3D_ARG(3);
    uint32_t stride = D3D_ARG(4);
    if (dev && vdata != 0u && stride != 0u) {
        uint32_t vc = d3d_prim_vertex_count(pt, pc);
        /* RSX-D14: validate the full guest vertex span in 64-bit. */
        if (vc != 0u && vc != 0xFFFFFFFFu &&
            guest_span_valid(vdata, (uint64_t)vc * (uint64_t)stride)) {
            uint64_t sub_tb0 = rsx_read_tb();
            submit_draw_command(dev, pt, pc, 0, 0u, 0u, 0u, 0, d3d_guest_ptr(vdata), stride, NULL, 0u);
            g_perf_sub_tb_acc += (rsx_read_tb() - sub_tb0);
        }
    }
    c->eax = D3D_OK;
}

static void shim_Dev_DrawIndexedPrimitiveUP(Ctx* c) {
    ComDevice* dev = unwrap_dev(D3D_ARG(0));
    uint32_t pt     = D3D_ARG(1);
    uint32_t min_v  = D3D_ARG(2);
    uint32_t num_v  = D3D_ARG(3);
    uint32_t pc     = D3D_ARG(4);
    uint32_t idata  = D3D_ARG(5);
    uint32_t ifmt   = D3D_ARG(6);
    uint32_t vdata  = D3D_ARG(7);
    uint32_t stride = D3D_ARG(8);
    if (!dev) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    uint32_t ic = d3d_prim_vertex_count(pt, pc);
    uint64_t isz = (ifmt == D3DFMT_INDEX16) ? 2ull : ((ifmt == D3DFMT_INDEX32) ? 4ull : 0ull);
    uint64_t total_v = (uint64_t)min_v + (uint64_t)num_v;
    int ok = (idata != 0u && vdata != 0u && stride != 0u && num_v != 0u &&
              ic != 0u && ic != 0xFFFFFFFFu && isz != 0ull &&
              total_v <= 0xFFFFFFFFull &&
              guest_span_valid(idata, (uint64_t)ic * isz) &&
              guest_span_valid(vdata, total_v * (uint64_t)stride));
    if (!ok) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    {
        uint64_t sub_tb0 = rsx_read_tb();
        submit_draw_command(dev, pt, pc, 1, min_v, num_v, 0u, 0,
                            d3d_guest_ptr(vdata), stride, d3d_guest_ptr(idata), ifmt);
        g_perf_sub_tb_acc += (rsx_read_tb() - sub_tb0);
    }
    c->eax = D3D_OK;
}

static ComVertDecl* g_vdecl_cache[128];
static uint32_t     g_vdecl_cache_cnt = 0u;

static void shim_Dev_CreateVertexDeclaration(Ctx* c) {
    uint32_t elems_g = D3D_ARG(1);
    uint32_t pp_decl = D3D_ARG(2);
    if (elems_g == 0u || pp_decl == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }

    ComVertDecl tmp;
    memset(&tmp, 0, sizeof(tmp));
    tmp.hdr.kind = COM_VERTEXDECL9;
    if (!usm_guest_ptr_valid(elems_g, 8u)) { c->eax = D3DERR_INVALIDCALL_HR; return; }

    uint64_t sig = 0x14650FB0739D0383ull;
    for (uint32_t i = 0u; i < MAX_DECL_ELEMS; i++) {
        uint32_t eg = elems_g + i * 8u;
        if (!usm_guest_ptr_valid(eg, 8u)) break;
        uint16_t stream = LD16(eg + 0u);
        if (stream == 0xFFu || stream == 0xFFFFu) break;
        D3DVertElem* e = &tmp.elems[tmp.count++];
        e->stream      = stream;
        e->offset      = LD16(eg + 2u);
        e->type        = LD8(eg + 4u);
        e->method      = LD8(eg + 5u);
        e->usage       = LD8(eg + 6u);
        e->usage_index = LD8(eg + 7u);
        /* Hash every field with non-overlapping bit ranges (usage_index/method were
         * previously omitted and stream/offset overlapped at bits 24..31). */
        {
            uint64_t elem = ((uint64_t)(e->stream & 0xFFu) << 56) |
                             ((uint64_t)(e->offset & 0xFFFFu) << 40) |
                             ((uint64_t)(e->type & 0xFFu) << 32) |
                             ((uint64_t)(e->method & 0xFFu) << 24) |
                             ((uint64_t)(e->usage & 0xFFu) << 16) |
                             ((uint64_t)(e->usage_index & 0xFFu) << 8);
            sig = (sig ^ elem) * 1099511628211ull;
        }
    }
    tmp.sig = sig;

    if (g_api_mtx_init) sysMutexLock(g_api_mtx, 0);
    for (uint32_t i = 0u; i < g_vdecl_cache_cnt; i++) {
        ComVertDecl* cached = g_vdecl_cache[i];
        if (cached && cached->sig == tmp.sig && cached->count == tmp.count &&
            cached->hdr.guest_addr != 0u &&
            memcmp(cached->elems, tmp.elems, tmp.count * sizeof(D3DVertElem)) == 0) {
            cached->hdr.refcount++;
            uint32_t g = cached->hdr.guest_addr;
            if (g_api_mtx_init) sysMutexUnlock(g_api_mtx);
            ST32(pp_decl, g);
            c->eax = D3D_OK;
            return;
        }
    }
    if (g_api_mtx_init) sysMutexUnlock(g_api_mtx);

    ComVertDecl* vd = (ComVertDecl*)calloc(1, sizeof(ComVertDecl));
    if (!vd) { c->eax = E_OUTOFMEMORY_HR; return; }
    *vd = tmp;
    uint32_t dg = alloc_guest_com(g_vtbl_vdecl, vd);
    if (dg == 0u) {
        free(vd);
        ST32(pp_decl, 0u);
        c->eax = E_OUTOFMEMORY_HR;
        return;
    }
    if (g_api_mtx_init) sysMutexLock(g_api_mtx, 0);
    if (g_vdecl_cache_cnt < 128u) {
        vd->hdr.refcount++; /* keep cached declaration alive */
        g_vdecl_cache[g_vdecl_cache_cnt++] = vd;
    }
    if (g_api_mtx_init) sysMutexUnlock(g_api_mtx);
    ST32(pp_decl, dg);
    c->eax = D3D_OK;
}

static void shim_Dev_SetVertexDeclaration(Ctx* c) {
    ComDevice* dev = unwrap_dev(D3D_ARG(0));
    uint32_t dg = D3D_ARG(1);
    if (dev) {
        uint32_t cur_g = dev->st.decl ? dev->st.decl->hdr.guest_addr : 0u;
        if (cur_g != dg) {
            ComVertDecl* nd = dg ? (ComVertDecl*)unwrap_com(dg, COM_VERTEXDECL9) : NULL;
            if (dg != 0u && !nd) { c->eax = D3DERR_INVALIDCALL_HR; return; }
            ComVertDecl* old = dev->st.decl;
            if (nd) nd->hdr.refcount++; /* R12 */
            dev->st.decl = nd;
            if (old) com_release_host(&old->hdr);
        }
    }
    c->eax = D3D_OK;
}

static void shim_Dev_GetVertexDeclaration(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t out = D3D_ARG(1);
    if (dev && out != 0u) {
        if (dev->st.decl) {
            dev->st.decl->hdr.refcount++;
            ST32(out, dev->st.decl->hdr.guest_addr);
        } else {
            ST32(out, 0u);
        }
    }
    c->eax = D3D_OK;
}

static void shim_Dev_SetFVF(Ctx* c) {
    ComDevice* dev = unwrap_dev(D3D_ARG(0));
    uint32_t fvf = D3D_ARG(1);
    if (dev) {
        if (dev->st.fvf == fvf && !dev->st.decl) { c->eax = D3D_OK; return; }
        ComVertDecl* old = dev->st.decl;
        dev->st.fvf  = fvf;
        dev->st.decl = NULL;
        if (old) com_release_host(&old->hdr); /* SetFVF unbinds the declaration (R12) */
    }
    c->eax = D3D_OK;
}

static void shim_Dev_GetFVF(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t out = D3D_ARG(1);
    if (dev && out != 0u) ST32(out, dev->st.fvf);
    c->eax = D3D_OK;
}

static uint32_t measure_dx_shader_bytes(uint32_t func_g) {
    if (!usm_guest_ptr_valid(func_g, 4u)) return 0u;
    /* RSX-D16: skip COMMENT token payloads (opcode 0xFFFE, DWORD count in bits
     * 16..30) so a comment word equal to D3DSIO_END cannot truncate the
     * shader, and raise the cap from 16 KB to 256 KB. */
    const uint32_t max_words = 65536u;
    uint32_t i = 1u;
    while (i < max_words) {
        uint32_t addr = func_g + i * 4u;
        if (addr < func_g || !usm_guest_ptr_valid(addr, 4u)) break;
        uint32_t tok = LD32(func_g + i * 4u);
        i++;
        if (tok == 0x0000FFFFu) break;
        if ((tok & 0xFFFFu) == 0xFFFEu) {
            uint32_t n = (tok >> 16) & 0x7FFFu;
            if (n == 0u) continue;
            if (n > max_words - i) break;
            if (func_g + i * 4u < func_g || !usm_guest_ptr_valid(func_g + i * 4u, n * 4u)) break;
            i += n;
        }
    }
    return i * 4u;
}

static void shim_Dev_CreateVertexShader(Ctx* c) {
    uint32_t fg = D3D_ARG(1);
    uint32_t pp = D3D_ARG(2);
    if (fg == 0u || pp == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    uint32_t len = measure_dx_shader_bytes(fg);
    ComVS* vs = (ComVS*)calloc(1, sizeof(ComVS));
    if (!vs) { c->eax = E_OUTOFMEMORY_HR; return; }
    vs->hdr.kind  = COM_VERTEXSHADER9;
    vs->len_bytes = len;
    if (len > 0u) {
        vs->bytecode = (uint8_t*)malloc(len);
        if (!vs->bytecode) { free(vs); c->eax = E_OUTOFMEMORY_HR; return; }
        memcpy(vs->bytecode, d3d_guest_ptr(fg), len);
    }
#if USM_TEX_DIAG
    if (vs->bytecode && len > 0u) vs->dbg_fnv = td_fnv1a(vs->bytecode, len);
#endif
    analyze_vs_bytecode(vs);
    uint32_t vs_g = alloc_guest_com(g_vtbl_vs, vs);
    if (vs_g == 0u) {
        free(vs->bytecode);
        free(vs);
        c->eax = E_OUTOFMEMORY_HR;
        return;
    }
#if USM_SHADER_DBG
    rc_log("[SHDBG] CVS g=%08x len=%u fnv=%08x skin=%d wvp=%d bone=%d proj=%d c95=%d sklit=%d env=%d outl=%d cm=%d creg=%d areg=%d uvadd=%d tc1=%d tc2=%d c21=%d c22=%d buv=%d bl=%d prop=%d htint=%d puv=%d\n",
           vs_g, len, usm_dbg_fnv1a(vs->bytecode, len), vs->is_skinned, vs->wvp_base, vs->bone_base,
           vs->proj_base, vs->wvp_from_c95, vs->has_skin_lighting, vs->has_skin_envmap,
           vs->outline_reg, vs->color_mode, vs->color_reg, vs->alpha_reg, vs->uv0_add_reg,
           vs->tc1_gen_mode, vs->tc2_gen_mode, vs->has_c21_scale, vs->has_c22_uv,
           vs->building_uv_mode, vs->is_building_lit, vs->is_prop_lit, vs->is_height_tint,
           vs->is_particle_uv);
#endif
    ST32(pp, vs_g);
    c->eax = D3D_OK;
}

static void shim_Dev_SetVertexShader(Ctx* c) {
    ComDevice* dev = unwrap_dev(D3D_ARG(0));
    uint32_t sg = D3D_ARG(1);
    if (dev) {
        uint32_t cur_g = dev->st.vs ? dev->st.vs->hdr.guest_addr : 0u;
        if (cur_g != sg) {
            ComVS* nv = sg ? (ComVS*)unwrap_com(sg, COM_VERTEXSHADER9) : NULL;
            if (sg != 0u && !nv) { c->eax = D3DERR_INVALIDCALL_HR; return; }
            ComVS* old = dev->st.vs;
            if (nv) nv->hdr.refcount++; /* R12 */
            dev->st.vs = nv;
            if (old) com_release_host(&old->hdr);
        }
    }
    c->eax = D3D_OK;
}

static void shim_Dev_GetVertexShader(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t out = D3D_ARG(1);
    if (dev && out != 0u) {
        if (dev->st.vs) {
            dev->st.vs->hdr.refcount++;
            ST32(out, dev->st.vs->hdr.guest_addr);
        } else {
            ST32(out, 0u);
        }
    }
    c->eax = D3D_OK;
}

static void shim_Dev_SetVertexShaderConstantF(Ctx* c) {
    ComDevice* dev = unwrap_dev(D3D_ARG(0));
    uint32_t start = D3D_ARG(1);
    uint32_t ptr_g = D3D_ARG(2);
    uint32_t cnt   = D3D_ARG(3);
    if (dev && ptr_g != 0u && start < MAX_VS_CONSTS) {
        uint32_t n = (start + cnt <= MAX_VS_CONSTS) ? cnt : (MAX_VS_CONSTS - start);
        if (n > 0u && ptr_g >= GUEST_BASE &&
            (uint64_t)(ptr_g - GUEST_BASE) + ((uint64_t)n << 4) <= (uint64_t)g_mem_size) {
            const uint32_t* src = (const uint32_t*)d3d_guest_ptr(ptr_g);
            uint32_t* dst = (uint32_t*)&dev->st.vs_c[start][0];
            for (uint32_t i = 0u; i < n; i++, src += 4, dst += 4) {
                dst[0] = __builtin_bswap32(src[0]);
                dst[1] = __builtin_bswap32(src[1]);
                dst[2] = __builtin_bswap32(src[2]);
                dst[3] = __builtin_bswap32(src[3]);
            }
        }
    }
    c->eax = D3D_OK;
}

static void shim_Dev_GetVertexShaderConstantF(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t start = D3D_ARG(1);
    uint32_t ptr_g = D3D_ARG(2);
    uint32_t cnt   = D3D_ARG(3);
    if (dev && ptr_g != 0u) {
        uint32_t n = (start < MAX_VS_CONSTS) ? (MAX_VS_CONSTS - start) : 0u;
        if (cnt < n) n = cnt;
        if (n == 0u || !guest_span_valid(ptr_g, (uint64_t)n << 4)) {
            c->eax = D3DERR_INVALIDCALL_HR;
            return;
        }
        for (uint32_t i = 0u; i < n; i++) {
            for (uint32_t k = 0u; k < 4u; k++) {
                STF32(ptr_g + (i * 4u + k) * 4u, dev->st.vs_c[start + i][k]);
            }
        }
    }
    c->eax = D3D_OK;
}

static void shim_Dev_CreatePixelShader(Ctx* c) {
    uint32_t fg = D3D_ARG(1);
    uint32_t pp = D3D_ARG(2);
    if (fg == 0u || pp == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    uint32_t len = measure_dx_shader_bytes(fg);
    ComPS* ps = (ComPS*)calloc(1, sizeof(ComPS));
    if (!ps) { c->eax = E_OUTOFMEMORY_HR; return; }
    ps->hdr.kind  = COM_PIXELSHADER9;
    ps->len_bytes = len;
    if (len > 0u) {
        ps->bytecode = (uint8_t*)malloc(len);
        if (!ps->bytecode) { free(ps); c->eax = E_OUTOFMEMORY_HR; return; }
        memcpy(ps->bytecode, d3d_guest_ptr(fg), len);
    }
#if USM_TEX_DIAG
    if (ps->bytecode && len > 0u) ps->dbg_fnv = td_fnv1a(ps->bytecode, len);
#endif
    analyze_ps_bytecode(ps);
    uint32_t ps_g = alloc_guest_com(g_vtbl_ps, ps);
    if (ps_g == 0u) {
        free(ps->bytecode);
        free(ps);
        c->eax = E_OUTOFMEMORY_HR;
        return;
    }
#if USM_SHADER_DBG
    rc_log("[SHDBG] CPS g=%08x len=%u fnv=%08x s1=%d s2=%d csrc=%d amode=%d c0t=%d x2=%d c1=%d def=%d tm=%02x defc0=(%g,%g,%g,%g)\n",
           ps_g, len, usm_dbg_fnv1a(ps->bytecode, len), ps->stage1_mode, ps->stage2_mode,
           ps->color_src, ps->alpha_mode, ps->uses_c0_tint, ps->mul_x2, ps->uses_c1,
           ps->has_def_c0, ps->tex_mask, ps->def_c0[0], ps->def_c0[1], ps->def_c0[2], ps->def_c0[3]);
#endif
    ST32(pp, ps_g);
    c->eax = D3D_OK;
}

static void shim_Dev_SetPixelShader(Ctx* c) {
    ComDevice* dev = unwrap_dev(D3D_ARG(0));
    uint32_t sg = D3D_ARG(1);
    if (dev) {
        uint32_t cur_g = dev->st.ps ? dev->st.ps->hdr.guest_addr : 0u;
        if (cur_g != sg) {
            ComPS* np = sg ? (ComPS*)unwrap_com(sg, COM_PIXELSHADER9) : NULL;
            if (sg != 0u && !np) { c->eax = D3DERR_INVALIDCALL_HR; return; }
            ComPS* old = dev->st.ps;
            if (np) np->hdr.refcount++; /* R12 */
            dev->st.ps = np;
            if (old) com_release_host(&old->hdr);
        }
    }
    c->eax = D3D_OK;
}

void d3d9_rsx_set_ps_fast(uint32_t ps_g) {
    ComDevice* dev = g_primary_dev;
    if (!dev) return;
    uint32_t cur_g = dev->st.ps ? dev->st.ps->hdr.guest_addr : 0u;
    if (cur_g == ps_g) return;
    ComPS* np = ps_g ? (ComPS*)unwrap_com(ps_g, COM_PIXELSHADER9) : NULL;
    if (ps_g != 0u && !np) return;
    ComPS* old = dev->st.ps;
    if (np) np->hdr.refcount++; /* R12: fast setter mirrors SetPixelShader */
    dev->st.ps = np;
    if (old) com_release_host(&old->hdr);
}

void d3d9_rsx_set_vs_decl_fast(uint32_t decl_g, uint32_t vs_g) {
    ComDevice* dev = g_primary_dev;
    if (!dev) return;
    uint32_t cur_d = dev->st.decl ? dev->st.decl->hdr.guest_addr : 0u;
    if (cur_d != decl_g) {
        ComVertDecl* nd = decl_g ? (ComVertDecl*)unwrap_com(decl_g, COM_VERTEXDECL9) : NULL;
        if (decl_g == 0u || nd) {
            ComVertDecl* od = dev->st.decl;
            if (nd) nd->hdr.refcount++;
            dev->st.decl = nd;
            if (od) com_release_host(&od->hdr);
        }
    }
    uint32_t cur_v = dev->st.vs ? dev->st.vs->hdr.guest_addr : 0u;
    if (cur_v != vs_g) {
        ComVS* nv = vs_g ? (ComVS*)unwrap_com(vs_g, COM_VERTEXSHADER9) : NULL;
        if (vs_g == 0u || nv) {
            ComVS* ov = dev->st.vs;
            if (nv) nv->hdr.refcount++;
            dev->st.vs = nv;
            if (ov) com_release_host(&ov->hdr);
        }
    }
}

static void shim_Dev_GetPixelShader(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t out = D3D_ARG(1);
    if (dev && out != 0u) {
        if (dev->st.ps) {
            dev->st.ps->hdr.refcount++;
            ST32(out, dev->st.ps->hdr.guest_addr);
        } else {
            ST32(out, 0u);
        }
    }
    c->eax = D3D_OK;
}

static void shim_Dev_SetPixelShaderConstantF(Ctx* c) {
    ComDevice* dev = unwrap_dev(D3D_ARG(0));
    uint32_t start = D3D_ARG(1);
    uint32_t ptr_g = D3D_ARG(2);
    uint32_t cnt   = D3D_ARG(3);
    if (dev && ptr_g != 0u && start < MAX_PS_CONSTS) {
        uint32_t n = (start + cnt <= MAX_PS_CONSTS) ? cnt : (MAX_PS_CONSTS - start);
        if (n > 0u && ptr_g >= GUEST_BASE &&
            (uint64_t)(ptr_g - GUEST_BASE) + ((uint64_t)n << 4) <= (uint64_t)g_mem_size) {
            const uint32_t* src = (const uint32_t*)d3d_guest_ptr(ptr_g);
            uint32_t* dst = (uint32_t*)&dev->st.ps_c[start][0];
            for (uint32_t i = 0u; i < n; i++, src += 4, dst += 4) {
                dst[0] = __builtin_bswap32(src[0]);
                dst[1] = __builtin_bswap32(src[1]);
                dst[2] = __builtin_bswap32(src[2]);
                dst[3] = __builtin_bswap32(src[3]);
            }
        }
    }
    c->eax = D3D_OK;
}

static void shim_Dev_GetPixelShaderConstantF(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t start = D3D_ARG(1);
    uint32_t ptr_g = D3D_ARG(2);
    uint32_t cnt   = D3D_ARG(3);
    if (dev && ptr_g != 0u) {
        uint32_t n = (start < MAX_PS_CONSTS) ? (MAX_PS_CONSTS - start) : 0u;
        if (cnt < n) n = cnt;
        if (n == 0u || !guest_span_valid(ptr_g, (uint64_t)n << 4)) {
            c->eax = D3DERR_INVALIDCALL_HR;
            return;
        }
        for (uint32_t i = 0u; i < n; i++) {
            for (uint32_t k = 0u; k < 4u; k++) {
                STF32(ptr_g + (i * 4u + k) * 4u, dev->st.ps_c[start + i][k]);
            }
        }
    }
    c->eax = D3D_OK;
}

static void shim_Dev_SetStreamSource(Ctx* c) {
    ComDevice* dev = unwrap_dev(D3D_ARG(0));
    uint32_t num    = D3D_ARG(1);
    uint32_t vbg    = D3D_ARG(2);
    uint32_t off    = D3D_ARG(3);
    uint32_t stride = D3D_ARG(4);
#if USM_ENABLE_PIPE_WORKER
    if (__builtin_expect(g_pipe_wbusy && c != g_pipe_wc, 0)) {
        if (num == 0u && vbg == 0u && off == 0u && stride == 0u && pipe_skip_unbind(c)) {
            c->eax = D3D_OK;
            return;
        }
        pipe_fence_d3d(c, "Device::SetStreamSource");
    }
#endif
    if (dev && num < MAX_STREAMS) {
        uint32_t cur_g = dev->st.stream_vb[num] ? dev->st.stream_vb[num]->hdr.guest_addr : 0u;
        if (cur_g == vbg && dev->st.stream_offset[num] == off && dev->st.stream_stride[num] == stride) {
            c->eax = D3D_OK;
            return;
        }
        ComVB* nv = vbg ? (ComVB*)unwrap_com(vbg, COM_VERTEXBUFFER9) : NULL;
        if (vbg != 0u && !nv) { c->eax = D3DERR_INVALIDCALL_HR; return; }
        ComVB* old = dev->st.stream_vb[num];
        if (old != nv) {
            if (nv) nv->hdr.refcount++; /* R12: device binding owns a reference */
            if (old) com_release_host(&old->hdr);
        }
        dev->st.stream_vb[num]     = nv;
        dev->st.stream_offset[num] = off;
        dev->st.stream_stride[num] = stride;
    }
    c->eax = D3D_OK;
}

void d3d9_rsx_unbind_stream0(void) {
    if (g_primary_dev) {
        ComVB* old = g_primary_dev->st.stream_vb[0];
        g_primary_dev->st.stream_vb[0]     = NULL;
        g_primary_dev->st.stream_offset[0] = 0u;
        g_primary_dev->st.stream_stride[0] = 0u;
        if (old) com_release_host(&old->hdr); /* mirror SetStreamSource(0, NULL) */
    }
}

static void shim_Dev_GetStreamSource(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t num  = D3D_ARG(1);
    uint32_t ppvb = D3D_ARG(2);
    uint32_t poff = D3D_ARG(3);
    uint32_t pstr = D3D_ARG(4);
    if (dev && num < MAX_STREAMS) {
        if (ppvb) {
            if (dev->st.stream_vb[num]) {
                dev->st.stream_vb[num]->hdr.refcount++;
                ST32(ppvb, dev->st.stream_vb[num]->hdr.guest_addr);
            } else {
                ST32(ppvb, 0u);
            }
        }
        if (poff) ST32(poff, dev->st.stream_offset[num]);
        if (pstr) ST32(pstr, dev->st.stream_stride[num]);
    }
    c->eax = D3D_OK;
}

static void shim_Dev_SetIndices(Ctx* c) {
    ComDevice* dev = unwrap_dev(D3D_ARG(0));
    uint32_t ibg = D3D_ARG(1);
    if (dev) {
        uint32_t cur_g = dev->st.ib ? dev->st.ib->hdr.guest_addr : 0u;
        if (cur_g != ibg) {
            ComIB* ni = ibg ? (ComIB*)unwrap_com(ibg, COM_INDEXBUFFER9) : NULL;
            if (ibg != 0u && !ni) { c->eax = D3DERR_INVALIDCALL_HR; return; }
            ComIB* old = dev->st.ib;
            if (ni) ni->hdr.refcount++; /* R12 */
            dev->st.ib = ni;
            if (old) com_release_host(&old->hdr);
        }
    }
    c->eax = D3D_OK;
}

static void shim_Dev_GetIndices(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t ppib = D3D_ARG(1);
    if (dev && ppib != 0u) {
        if (dev->st.ib) {
            dev->st.ib->hdr.refcount++;
            ST32(ppib, dev->st.ib->hdr.guest_addr);
        } else {
            ST32(ppib, 0u);
        }
    }
    c->eax = D3D_OK;
}

static void shim_Dev_CreateQuery(Ctx* c) {
    uint32_t tp = D3D_ARG(1);
    uint32_t pp = D3D_ARG(2);
    if (pp == 0u) { c->eax = D3D_OK; return; }
    ComQuery* q = (ComQuery*)calloc(1, sizeof(ComQuery));
    if (!q) { c->eax = E_OUTOFMEMORY_HR; return; }
    q->hdr.kind = COM_QUERY9;
    q->type = tp;
    uint32_t q_g = alloc_guest_com(g_vtbl_query, q);
    if (q_g == 0u) {
        free(q);
        c->eax = E_OUTOFMEMORY_HR;
        return;
    }
    ST32(pp, q_g);
    c->eax = D3D_OK;
}

static void shim_Dev_CreateStateBlock(Ctx* c) {
    ComDevice* dev = (ComDevice*)unwrap_com(D3D_ARG(0), COM_DEVICE9);
    uint32_t tp = D3D_ARG(1);
    uint32_t pp = D3D_ARG(2);
    if (!dev || pp == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    ComStateBlock* sb = (ComStateBlock*)calloc(1, sizeof(ComStateBlock));
    if (!sb) { c->eax = E_OUTOFMEMORY_HR; return; }
    sb->hdr.kind = COM_STATEBLOCK9;
    sb->type     = tp;
    sb_capture_state(sb, &dev->st);
    uint32_t sb_g = alloc_guest_com(g_vtbl_stateblock, sb);
    if (sb_g == 0u) {
        if (sb->snap.decl) com_release_host(&sb->snap.decl->hdr);
        if (sb->snap.vs)   com_release_host(&sb->snap.vs->hdr);
        if (sb->snap.ps)   com_release_host(&sb->snap.ps->hdr);
        if (sb->snap.ib)   com_release_host(&sb->snap.ib->hdr);
        for (uint32_t i = 0u; i < MAX_STREAMS; i++) {
            if (sb->snap.stream_vb[i]) com_release_host(&sb->snap.stream_vb[i]->hdr);
        }
        for (uint32_t i = 0u; i < MAX_SAMPLERS; i++) {
            if (sb->snap.tex[i]) com_release_host(&sb->snap.tex[i]->hdr);
        }
        free(sb);
        c->eax = E_OUTOFMEMORY_HR;
        return;
    }
    ST32(pp, sb_g);
    c->eax = D3D_OK;
}

/* -------------------------------------------------------------------------
 * Resource Sub-Object Shims (VB, IB, Texture, CubeTex, Surface, Query, Decl, Shaders, StateBlock, SwapChain)
 * ------------------------------------------------------------------------- */
/* Clamp a D3D9 Lock(offset,size) request without 32-bit wrap. Returns 0 when
 * the offset is outside [0,length) or the resulting range would be empty. */
static int lock_clamp_range(uint32_t length, uint32_t off, uint32_t* sz) {
    if (off >= length) return 0;
    uint32_t remain = length - off;
    if (*sz == 0u || *sz > remain) *sz = remain;
    return *sz != 0u;
}

static void shim_VB_Lock(Ctx* c) {
    ComVB* vb = (ComVB*)unwrap_com(D3D_ARG(0), COM_VERTEXBUFFER9);
    uint32_t off   = D3D_ARG(1);
    uint32_t sz    = D3D_ARG(2);
    uint32_t pp    = D3D_ARG(3);
    uint32_t flags = D3D_ARG(4);
    if (!vb || pp == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    if (!lock_clamp_range(vb->length, off, &sz)) { c->eax = D3DERR_INVALIDCALL_HR; return; }

    if (vb->persistent_stg_addr != 0u) {
        vb->locked            = 1;
        vb->lock_staging_addr = vb->persistent_stg_addr + off;
        vb->lock_offset       = off;
        vb->lock_size         = sz;
        vb->lock_flags        = flags;
        ST32(pp, vb->persistent_stg_addr + off);
        c->eax = D3D_OK;
        return;
    }
    if (vb->locked) {
        staging_free(vb->lock_staging_addr, vb->lock_size);
        vb->locked            = 0;
        vb->lock_staging_addr = 0u;
    }
    uint32_t stg = staging_alloc(sz);
    if (stg == 0u) {
        flush_queue_sync();
        stg = staging_alloc(sz);
    }
    if (stg == 0u) { c->eax = E_OUTOFMEMORY_HR; return; }
    if (vb->shadow && !(flags & D3DLOCK_DISCARD) && off + sz <= vb->shadow_size) {
        memcpy(d3d_guest_ptr(stg), vb->shadow + off, sz);
    }
    vb->locked            = 1;
    vb->lock_staging_addr = stg;
    vb->lock_offset       = off;
    vb->lock_size         = sz;
    vb->lock_flags        = flags;
    ST32(pp, stg);
    c->eax = D3D_OK;
}

static void shim_VB_Unlock(Ctx* c) {
    ComVB* vb = (ComVB*)unwrap_com(D3D_ARG(0), COM_VERTEXBUFFER9);
    if (!vb || !vb->locked) { c->eax = D3D_OK; return; }
    if (vb->persistent_stg_addr != 0u) {
        vb->locked            = 0;
        vb->lock_staging_addr = 0u;
        c->eax = D3D_OK;
        return;
    }

    if (!(vb->lock_flags & D3DLOCK_READONLY)) {
        int is_dynamic = (vb->usage & D3DUSAGE_DYNAMIC) != 0u;
        uint32_t cur_f = g_rt_frame_idx;
        if (!is_dynamic) {
            if (vb->shadow != NULL && vb->last_unlock_frame != cur_f) {
                vb->unlock_frames++;
            }
            vb->last_unlock_frame = cur_f;
            if ((vb->lock_flags & (D3DLOCK_DISCARD | D3DLOCK_NOOVERWRITE)) ||
                vb->unlock_frames >= 4u) {
                vb->usage |= D3DUSAGE_DYNAMIC;
                vb->uploaded_raw   = 0u;
                vb->uploaded_bytes = 0u;
                is_dynamic = 1;
            }
        }
        if (!vb->shadow) {
            int skip_large_static = (!is_dynamic && vb->length > (256u << 10) &&
                                     vb->lock_offset == 0u && vb->lock_size == vb->length);
            /* RSX-D12: the 12 MB XDR shadow cap is unconditional (including
             * D3DUSAGE_DYNAMIC). Dynamic VBs normally use the persistent
             * staging arena instead; if this allocation is refused the draw
             * path refuses the draw rather than zero-filling attributes. */
            if (!skip_large_static &&
                (uint64_t)g_xdr_shadow_total + (uint64_t)vb->length <= (uint64_t)RSX_XDR_SHADOW_CAP) {
                vb->shadow = (uint8_t*)calloc(1, vb->length);
                if (vb->shadow) {
                    vb->shadow_size = vb->length;
                    g_xdr_shadow_total += vb->length;
                }
            }
        }
        if (vb->shadow && vb->lock_offset + vb->lock_size <= vb->shadow_size) {
            memcpy(vb->shadow + vb->lock_offset, d3d_guest_ptr(vb->lock_staging_addr), vb->lock_size);
        }
        if (!is_dynamic) {
            vb->last_layout_sig = 0ull;
            vb->last_stride     = 0u;
            const uint8_t* src_ptr = NULL;
            uint32_t src_sz = 0u;
            if (vb->shadow) {
                src_ptr = vb->shadow;
                src_sz  = vb->shadow_size;
            } else if (vb->lock_offset == 0u && vb->lock_size > 0u) {
                src_ptr = d3d_guest_ptr(vb->lock_staging_addr);
                src_sz  = vb->lock_size;
            }
            if (src_ptr && src_sz > 0u) {
                uint8_t* copy = (uint8_t*)malloc(src_sz);
                if (copy) {
                    memcpy(copy, src_ptr, src_sz);
                    CmdUploadBufData* ud = (CmdUploadBufData*)q_alloc_cmd(CMD_UPLOAD_VB, sizeof(*ud));
                    if (ud) {
                        ud->id       = vb->id;
                        ud->size     = src_sz;
                        ud->xdr_copy = copy;
                        ud->is_ib_16 = 0;
                        vb->uploaded_raw   = 1u;
                        vb->uploaded_bytes = src_sz;
                    } else {
                        free(copy);
                    }
                }
            }
        }
    }
    staging_free(vb->lock_staging_addr, vb->lock_size);
    vb->locked            = 0;
    vb->lock_staging_addr = 0u;
    c->eax = D3D_OK;
}

static void shim_VB_GetDesc(Ctx* c) {
    ComVB* vb = (ComVB*)unwrap_com(D3D_ARG(0), COM_VERTEXBUFFER9);
    uint32_t out = D3D_ARG(1);
    if (!vb || out == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    ST32(out + 0x00u, 0u);
    ST32(out + 0x04u, D3DRTYPE_VERTEXBUFFER);
    ST32(out + 0x08u, vb->usage);
    ST32(out + 0x0Cu, vb->pool);
    ST32(out + 0x10u, vb->length);
    ST32(out + 0x14u, vb->fvf);
    c->eax = D3D_OK;
}

static void shim_IB_Lock(Ctx* c) {
    ComIB* ib = (ComIB*)unwrap_com(D3D_ARG(0), COM_INDEXBUFFER9);
    uint32_t off   = D3D_ARG(1);
    uint32_t sz    = D3D_ARG(2);
    uint32_t pp    = D3D_ARG(3);
    uint32_t flags = D3D_ARG(4);
    if (!ib || pp == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    if (!lock_clamp_range(ib->length, off, &sz)) { c->eax = D3DERR_INVALIDCALL_HR; return; }

    if (ib->persistent_stg_addr != 0u) {
        ib->locked            = 1;
        ib->lock_staging_addr = ib->persistent_stg_addr + off;
        ib->lock_offset       = off;
        ib->lock_size         = sz;
        ib->lock_flags        = flags;
        ST32(pp, ib->persistent_stg_addr + off);
        c->eax = D3D_OK;
        return;
    }
    if (ib->locked) {
        staging_free(ib->lock_staging_addr, ib->lock_size);
        ib->locked            = 0;
        ib->lock_staging_addr = 0u;
    }
    uint32_t stg = staging_alloc(sz);
    if (stg == 0u) {
        flush_queue_sync();
        stg = staging_alloc(sz);
    }
    if (stg == 0u) { c->eax = E_OUTOFMEMORY_HR; return; }
    if (ib->shadow && !(flags & D3DLOCK_DISCARD) && off + sz <= ib->shadow_size) {
        memcpy(d3d_guest_ptr(stg), ib->shadow + off, sz);
    }
    ib->locked            = 1;
    ib->lock_staging_addr = stg;
    ib->lock_offset       = off;
    ib->lock_size         = sz;
    ib->lock_flags        = flags;
    ST32(pp, stg);
    c->eax = D3D_OK;
}

static void shim_IB_Unlock(Ctx* c) {
    ComIB* ib = (ComIB*)unwrap_com(D3D_ARG(0), COM_INDEXBUFFER9);
    if (!ib || !ib->locked) { c->eax = D3D_OK; return; }
    if (ib->persistent_stg_addr != 0u) {
        if (!(ib->lock_flags & D3DLOCK_READONLY)) {
            ib->write_gen++;
        }
        ib->locked            = 0;
        ib->lock_staging_addr = 0u;
        c->eax = D3D_OK;
        return;
    }
    if (!(ib->lock_flags & D3DLOCK_READONLY)) {
        ib->write_gen++;
        int is_dynamic = (ib->usage & D3DUSAGE_DYNAMIC) != 0u;
        uint32_t cur_f = g_rt_frame_idx;
        if (!is_dynamic) {
            if (ib->shadow != NULL && ib->last_unlock_frame != cur_f) {
                ib->unlock_frames++;
            }
            ib->last_unlock_frame = cur_f;
            if ((ib->lock_flags & (D3DLOCK_DISCARD | D3DLOCK_NOOVERWRITE)) ||
                ib->unlock_frames >= 4u) {
                ib->usage |= D3DUSAGE_DYNAMIC;
                is_dynamic = 1;
            }
        }
        if (!ib->shadow) {
            /* RSX-D12: unconditional 12 MB XDR shadow cap (also for dynamic IBs). */
            if ((uint64_t)g_xdr_shadow_total + (uint64_t)ib->length <= (uint64_t)RSX_XDR_SHADOW_CAP) {
                ib->shadow = (uint8_t*)calloc(1, ib->length);
                if (ib->shadow) {
                    ib->shadow_size = ib->length;
                    g_xdr_shadow_total += ib->length;
                }
            }
        }
        if (ib->shadow && ib->lock_offset + ib->lock_size <= ib->shadow_size) {
            memcpy(ib->shadow + ib->lock_offset, d3d_guest_ptr(ib->lock_staging_addr), ib->lock_size);
        }
        if (!is_dynamic) {
            const uint8_t* src_ptr = NULL;
            uint32_t src_sz = 0u;
            if (ib->shadow) {
                src_ptr = ib->shadow;
                src_sz  = ib->shadow_size;
            } else if (ib->lock_offset == 0u && ib->lock_size > 0u) {
                src_ptr = d3d_guest_ptr(ib->lock_staging_addr);
                src_sz  = ib->lock_size;
            }
            if (src_ptr && src_sz > 0u) {
                uint8_t* copy = (uint8_t*)malloc(src_sz);
                if (copy) {
                    memcpy(copy, src_ptr, src_sz);
                    CmdUploadBufData* ud = (CmdUploadBufData*)q_alloc_cmd(CMD_UPLOAD_IB, sizeof(*ud));
                    if (ud) {
                        ud->id       = ib->id;
                        ud->size     = src_sz;
                        ud->xdr_copy = copy;
                        ud->is_ib_16 = (ib->format == D3DFMT_INDEX16);
                    } else {
                        free(copy);
                    }
                }
            }
        }
    }
    staging_free(ib->lock_staging_addr, ib->lock_size);
    ib->locked            = 0;
    ib->lock_staging_addr = 0u;
    c->eax = D3D_OK;
}

int d3d9_rsx_copy_mesh_buffers(uint32_t dst_vb_g, uint32_t src_vb_g, uint32_t vb_bytes,
                               uint32_t dst_ib_g, uint32_t src_ib_g, uint32_t ib_bytes) {
    ComVB* svb = (ComVB*)unwrap_com(src_vb_g, COM_VERTEXBUFFER9);
    ComVB* dvb = (ComVB*)unwrap_com(dst_vb_g, COM_VERTEXBUFFER9);
    if (!svb || !dvb || !svb->shadow || svb->locked || dvb->locked ||
        vb_bytes > svb->shadow_size || vb_bytes > dvb->length) {
        return 0;
    }
    ComIB* sib = NULL;
    ComIB* dib = NULL;
    if (ib_bytes > 0u) {
        sib = (ComIB*)unwrap_com(src_ib_g, COM_INDEXBUFFER9);
        dib = (ComIB*)unwrap_com(dst_ib_g, COM_INDEXBUFFER9);
        if (!sib || !dib || !sib->shadow || sib->locked || dib->locked ||
            ib_bytes > sib->shadow_size || ib_bytes > dib->length) {
            return 0;
        }
    }
    if (!dvb->shadow) {
        int is_dyn = (dvb->usage & D3DUSAGE_DYNAMIC) != 0u;
        int allow_small = (dvb->length <= (128u << 10)) &&
                          (g_xdr_shadow_total + dvb->length <= RSX_XDR_SHADOW_CAP + (2u << 20));
        if (is_dyn || (g_xdr_shadow_total + dvb->length <= RSX_XDR_SHADOW_CAP) || allow_small) {
            dvb->shadow = (uint8_t*)calloc(1, dvb->length);
            if (dvb->shadow) {
                dvb->shadow_size = dvb->length;
                g_xdr_shadow_total += dvb->length;
            }
        }
        if (!dvb->shadow) return 0;
    }
    if (ib_bytes > 0u && !dib->shadow) {
        int is_dyn = (dib->usage & D3DUSAGE_DYNAMIC) != 0u;
        int allow_small = (dib->length <= (128u << 10)) &&
                          (g_xdr_shadow_total + dib->length <= RSX_XDR_SHADOW_CAP + (2u << 20));
        if (is_dyn || (g_xdr_shadow_total + dib->length <= RSX_XDR_SHADOW_CAP) || allow_small) {
            dib->shadow = (uint8_t*)calloc(1, dib->length);
            if (dib->shadow) {
                dib->shadow_size = dib->length;
                g_xdr_shadow_total += dib->length;
            }
        }
        if (!dib->shadow) return 0;
    }
    if (vb_bytes > 0u) {
        memcpy(dvb->shadow, svb->shadow, vb_bytes);
        if (dvb->persistent_stg_addr == 0u) {
            int is_dyn = (dvb->usage & D3DUSAGE_DYNAMIC) != 0u;
            uint32_t cur_f = g_rt_frame_idx;
            if (!is_dyn) {
                if (dvb->last_unlock_frame != cur_f) dvb->unlock_frames++;
                dvb->last_unlock_frame = cur_f;
                if (dvb->unlock_frames >= 4u) {
                    dvb->usage |= D3DUSAGE_DYNAMIC;
                    dvb->uploaded_raw   = 0u;
                    dvb->uploaded_bytes = 0u;
                    is_dyn = 1;
                }
            }
            if (!is_dyn) {
                dvb->last_layout_sig = 0ull;
                dvb->last_stride     = 0u;
                uint8_t* copy = (uint8_t*)malloc(dvb->shadow_size);
                if (copy) {
                    memcpy(copy, dvb->shadow, dvb->shadow_size);
                    CmdUploadBufData* ud = (CmdUploadBufData*)q_alloc_cmd(CMD_UPLOAD_VB, sizeof(*ud));
                    if (ud) {
                        ud->id       = dvb->id;
                        ud->size     = dvb->shadow_size;
                        ud->xdr_copy = copy;
                        ud->is_ib_16 = 0;
                        dvb->uploaded_raw   = 1u;
                        dvb->uploaded_bytes = dvb->shadow_size;
                    } else {
                        free(copy);
                    }
                }
            }
        }
    }
    if (ib_bytes > 0u) {
        memcpy(dib->shadow, sib->shadow, ib_bytes);
        dib->write_gen++;
        if (dib->persistent_stg_addr == 0u) {
            int is_dyn = (dib->usage & D3DUSAGE_DYNAMIC) != 0u;
            uint32_t cur_f = g_rt_frame_idx;
            if (!is_dyn) {
                if (dib->last_unlock_frame != cur_f) dib->unlock_frames++;
                dib->last_unlock_frame = cur_f;
                if (dib->unlock_frames >= 4u) {
                    dib->usage |= D3DUSAGE_DYNAMIC;
                    is_dyn = 1;
                }
            }
            if (!is_dyn) {
                uint8_t* copy = (uint8_t*)malloc(dib->shadow_size);
                if (copy) {
                    memcpy(copy, dib->shadow, dib->shadow_size);
                    CmdUploadBufData* ud = (CmdUploadBufData*)q_alloc_cmd(CMD_UPLOAD_IB, sizeof(*ud));
                    if (ud) {
                        ud->id       = dib->id;
                        ud->size     = dib->shadow_size;
                        ud->xdr_copy = copy;
                        ud->is_ib_16 = (dib->format == D3DFMT_INDEX16);
                    } else {
                        free(copy);
                    }
                }
            }
        }
    }
    return 1;
}

static void shim_IB_GetDesc(Ctx* c) {
    ComIB* ib = (ComIB*)unwrap_com(D3D_ARG(0), COM_INDEXBUFFER9);
    uint32_t out = D3D_ARG(1);
    if (!ib || out == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    ST32(out + 0x00u, ib->format);
    ST32(out + 0x04u, D3DRTYPE_INDEXBUFFER);
    ST32(out + 0x08u, ib->usage);
    ST32(out + 0x0Cu, ib->pool);
    ST32(out + 0x10u, ib->length);
    c->eax = D3D_OK;
}

static int tex_lock_level(ComTexture* tex, uint32_t face, uint32_t level, uint32_t locked_rect_g, uint32_t flags) {
    if (!tex || level >= tex->levels || level >= MAX_TEX_MIP || face >= 6u || locked_rect_g == 0u) return 0;
    uint32_t lw = tex->width >> level;  if (lw == 0u) lw = 1u;
    uint32_t lh = tex->height >> level; if (lh == 0u) lh = 1u;
    uint32_t pitch = 0u;
    uint32_t bytes = d3d_level_bytes(tex->format, lw, lh, &pitch);
    TexLevelLock* lk = &tex->locks[face * MAX_TEX_MIP + level];
    if (lk->locked) {
        staging_free(lk->staging_addr, lk->staging_bytes);
        lk->locked       = 0;
        lk->staging_addr = 0u;
    }
    uint32_t stg   = staging_alloc(bytes);
    if (stg == 0u) {
        flush_queue_sync();
        stg = staging_alloc(bytes);
    }
    if (stg == 0u) {
        lk->locked        = 0;
        lk->staging_addr  = 0u;
        lk->staging_bytes = 0u;
        return 0;
    }
    /* D3DPOOL_SYSTEMMEM keeps a CPU copy: preserve untouched pixels across locks. */
    if (tex->pool == 2u && level < MAX_TEX_MIP && tex->sysmem_lvl[level] &&
        tex->sysmem_bytes[level] == bytes) {
        memcpy(d3d_guest_ptr(stg), tex->sysmem_lvl[level], bytes);
    }
    lk->locked        = (stg != 0u);
    lk->staging_addr  = stg;
    lk->staging_bytes = bytes;
    lk->pitch         = pitch;
    lk->width         = lw;
    lk->height        = lh;
    lk->flags         = flags;
    ST32(locked_rect_g + 0u, pitch);
    ST32(locked_rect_g + 4u, stg);
    return 1;
}

static void tex_unlock_level(ComTexture* tex, uint32_t face, uint32_t level) {
    if (!tex || level >= MAX_TEX_MIP || face >= 6u) return;
    TexLevelLock* lk = &tex->locks[face * MAX_TEX_MIP + level];
    if (!lk->locked) return;
    if (lk->flags & D3DLOCK_READONLY) {
        staging_free(lk->staging_addr, lk->staging_bytes);
        lk->locked       = 0;
        lk->staging_addr = 0u;
        return;
    }

    if (tex->pool == 2u && face == 0u && level < MAX_TEX_MIP) { /* D3DPOOL_SYSTEMMEM */
        if (tex->sysmem_lvl[level]) free(tex->sysmem_lvl[level]);
        tex->sysmem_lvl[level] = (uint8_t*)malloc(lk->staging_bytes);
        if (tex->sysmem_lvl[level]) {
            memcpy(tex->sysmem_lvl[level], d3d_guest_ptr(lk->staging_addr), lk->staging_bytes);
            tex->sysmem_bytes[level] = lk->staging_bytes;
        }
        staging_free(lk->staging_addr, lk->staging_bytes);
        lk->locked       = 0;
        lk->staging_addr = 0u;
        return;
    }

    uint8_t* copy = (uint8_t*)malloc(lk->staging_bytes);
    if (copy) {
        memcpy(copy, d3d_guest_ptr(lk->staging_addr), lk->staging_bytes);
        CmdUploadTexData* ut = (CmdUploadTexData*)q_alloc_cmd(CMD_UPLOAD_TEX, sizeof(*ut));
        if (ut) {
            ut->id         = tex->id;
            ut->width      = (uint16_t)tex->width;
            ut->height     = (uint16_t)tex->height;
            ut->levels     = (uint8_t)tex->levels;
            ut->is_cube    = (uint8_t)tex->is_cube;
            ut->face       = (uint8_t)face;
            ut->level      = (uint8_t)level;
            ut->d3d_fmt    = tex->format;
            ut->usage      = tex->usage;
            ut->data_bytes = lk->staging_bytes;
            ut->xdr_copy   = copy;
        } else {
            free(copy);
        }
    }
    staging_free(lk->staging_addr, lk->staging_bytes);
    lk->locked       = 0;
    lk->staging_addr = 0u;
}

static void shim_Tex_GetType(Ctx* c) {
    ComHeader* h = (ComHeader*)unwrap_com_any(D3D_ARG(0));
    if (!h) { c->eax = D3DRTYPE_TEXTURE; return; }
    c->eax = (h->kind == COM_CUBETEXTURE9) ? D3DRTYPE_CUBETEXTURE : D3DRTYPE_TEXTURE;
}

static void shim_Tex_GetLevelCount(Ctx* c) {
    ComTexture* tex = unwrap_com_tex(D3D_ARG(0));
    c->eax = tex ? tex->levels : 1u;
}

static void shim_Tex_GetLevelDesc(Ctx* c) {
    ComTexture* tex = unwrap_com_tex(D3D_ARG(0));
    uint32_t level = D3D_ARG(1);
    uint32_t out   = D3D_ARG(2);
    if (!tex || out == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    uint32_t lw = tex->width >> level;  if (lw == 0u) lw = 1u;
    uint32_t lh = tex->height >> level; if (lh == 0u) lh = 1u;
    ST32(out + 0x00u, tex->format);
    ST32(out + 0x04u, D3DRTYPE_SURFACE);
    ST32(out + 0x08u, tex->usage);
    ST32(out + 0x0Cu, tex->pool);
    ST32(out + 0x10u, 0u);
    ST32(out + 0x14u, 0u);
    ST32(out + 0x18u, lw);
    ST32(out + 0x1Cu, lh);
    c->eax = D3D_OK;
}

static void shim_Tex_GetSurfaceLevel(Ctx* c) {
    ComTexture* tex = unwrap_com_tex(D3D_ARG(0));
    uint32_t level = D3D_ARG(1);
    uint32_t out   = D3D_ARG(2);
    if (!tex || out == 0u || level >= MAX_TEX_MIP) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    if (tex->surf_objs[level] == 0u) {
        uint32_t lw = tex->width >> level;  if (lw == 0u) lw = 1u;
        uint32_t lh = tex->height >> level; if (lh == 0u) lh = 1u;
        tex->surf_objs[level] = create_surface_guest(lw, lh, tex->format, tex->usage, tex->pool,
                                                     0, 0, tex, 0u, level);
    }
    ComSurface* sf = (ComSurface*)unwrap_com(tex->surf_objs[level], COM_SURFACE9);
    if (sf) sf->hdr.refcount++;
    ST32(out, tex->surf_objs[level]);
    c->eax = D3D_OK;
}

static void shim_Tex_LockRect(Ctx* c) {
    ComTexture* tex = unwrap_com_tex(D3D_ARG(0));
    uint32_t level = D3D_ARG(1);
    uint32_t lr    = D3D_ARG(2);
#if USM_TEX_DIAG
    uint32_t prect = D3D_ARG(3);
    if (prect != 0u && tex) {
        static uint32_t s_tex_prect_cnt = 0u;
        s_tex_prect_cnt++;
        if (s_tex_prect_cnt <= 32u && usm_guest_ptr_valid(prect, 16u)) {
            rc_log("[TDIAG-PRECT] TEX#%u id=%u %ux%u fmt=0x%x lv=%u rect=(%d,%d,%d,%d)\n",
                   s_tex_prect_cnt, tex->id, tex->width, tex->height, tex->format, level,
                   (int32_t)LD32(prect + 0u), (int32_t)LD32(prect + 4u),
                   (int32_t)LD32(prect + 8u), (int32_t)LD32(prect + 12u));
        }
    }
#endif
    c->eax = tex_lock_level(tex, 0u, level, lr, D3D_ARG(4)) ? D3D_OK : E_OUTOFMEMORY_HR;
}

static void shim_Tex_UnlockRect(Ctx* c) {
    ComTexture* tex = unwrap_com_tex(D3D_ARG(0));
    tex_unlock_level(tex, 0u, D3D_ARG(1));
    c->eax = D3D_OK;
}

static void shim_Cube_GetSurface(Ctx* c) {
    ComTexture* tex = unwrap_com_tex(D3D_ARG(0));
    uint32_t face  = D3D_ARG(1);
    uint32_t level = D3D_ARG(2);
    uint32_t out   = D3D_ARG(3);
    if (!tex || out == 0u || face >= 6u || level >= MAX_TEX_MIP) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    uint32_t slot = face * MAX_TEX_MIP + level;
    if (tex->surf_objs[slot] == 0u) {
        uint32_t lw = tex->width >> level;  if (lw == 0u) lw = 1u;
        uint32_t lh = tex->height >> level; if (lh == 0u) lh = 1u;
        tex->surf_objs[slot] = create_surface_guest(lw, lh, tex->format, tex->usage, tex->pool,
                                                    0, 0, tex, face, level);
    }
    ComSurface* sf = (ComSurface*)unwrap_com(tex->surf_objs[slot], COM_SURFACE9);
    if (sf) sf->hdr.refcount++;
    ST32(out, tex->surf_objs[slot]);
    c->eax = D3D_OK;
}

static void shim_Cube_LockRect(Ctx* c) {
    ComTexture* tex = unwrap_com_tex(D3D_ARG(0));
    c->eax = tex_lock_level(tex, D3D_ARG(1), D3D_ARG(2), D3D_ARG(3), D3D_ARG(5))
             ? D3D_OK : E_OUTOFMEMORY_HR;
}

static void shim_Cube_UnlockRect(Ctx* c) {
    ComTexture* tex = unwrap_com_tex(D3D_ARG(0));
    tex_unlock_level(tex, D3D_ARG(1), D3D_ARG(2));
    c->eax = D3D_OK;
}

static void shim_Surf_GetDesc(Ctx* c) {
    ComSurface* sf = (ComSurface*)unwrap_com(D3D_ARG(0), COM_SURFACE9);
    uint32_t out = D3D_ARG(1);
    if (!sf || out == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
    ST32(out + 0x00u, sf->format);
    ST32(out + 0x04u, D3DRTYPE_SURFACE);
    ST32(out + 0x08u, sf->usage);
    ST32(out + 0x0Cu, sf->pool);
    ST32(out + 0x10u, sf->msaa);
    ST32(out + 0x14u, sf->msaa_q);
    ST32(out + 0x18u, sf->width);
    ST32(out + 0x1Cu, sf->height);
    c->eax = D3D_OK;
}

static void shim_Surf_LockRect(Ctx* c) {
    ComSurface* sf = (ComSurface*)unwrap_com(D3D_ARG(0), COM_SURFACE9);
    uint32_t lr = D3D_ARG(1);
    if (!sf || lr == 0u) { c->eax = D3DERR_INVALIDCALL_HR; return; }
#if USM_TEX_DIAG
    uint32_t prect = D3D_ARG(2);
    if (prect != 0u) {
        static uint32_t s_sf_prect_cnt = 0u;
        s_sf_prect_cnt++;
        if (s_sf_prect_cnt <= 32u && usm_guest_ptr_valid(prect, 16u)) {
            rc_log("[TDIAG-PRECT] SRF#%u id=%u own=%u %ux%u fmt=0x%x lv=%u rect=(%d,%d,%d,%d)\n",
                   s_sf_prect_cnt, sf->id, sf->owner_tex ? sf->owner_tex->id : 0u,
                   sf->width, sf->height, sf->format, sf->owner_level,
                   (int32_t)LD32(prect + 0u), (int32_t)LD32(prect + 4u),
                   (int32_t)LD32(prect + 8u), (int32_t)LD32(prect + 12u));
        }
    }
#endif
    if (sf->owner_tex) {
        c->eax = tex_lock_level(sf->owner_tex, sf->owner_face, sf->owner_level, lr, D3D_ARG(3))
                 ? D3D_OK : E_OUTOFMEMORY_HR;
        return;
    }
    if (sf->locked) {
        staging_free(sf->lock_staging_addr, sf->lock_staging_bytes);
        sf->locked            = 0;
        sf->lock_staging_addr = 0u;
    }
    uint32_t pitch = 0u;
    uint32_t bytes = d3d_level_bytes(sf->format, sf->width, sf->height, &pitch);
    uint32_t stg   = staging_alloc(bytes);
    sf->locked             = (stg != 0u);
    sf->lock_staging_addr  = stg;
    sf->lock_staging_bytes = bytes;
    sf->lock_pitch         = pitch;
    if (stg == 0u) { c->eax = E_OUTOFMEMORY_HR; return; }
    ST32(lr + 0u, pitch);
    ST32(lr + 4u, stg);
    c->eax = D3D_OK;
}

static void shim_Surf_UnlockRect(Ctx* c) {
    ComSurface* sf = (ComSurface*)unwrap_com(D3D_ARG(0), COM_SURFACE9);
    if (!sf) { c->eax = D3D_OK; return; }
    if (sf->owner_tex) {
        tex_unlock_level(sf->owner_tex, sf->owner_face, sf->owner_level);
        c->eax = D3D_OK;
        return;
    }
    if (sf->locked) {
        staging_free(sf->lock_staging_addr, sf->lock_staging_bytes);
        sf->locked            = 0;
        sf->lock_staging_addr = 0u;
    }
    c->eax = D3D_OK;
}

static void shim_Query_GetType(Ctx* c) {
    ComQuery* q = (ComQuery*)unwrap_com(D3D_ARG(0), COM_QUERY9);
    c->eax = q ? q->type : 0u;
}
static void shim_Query_GetDataSize(Ctx* c) { (void)c; c->eax = 4u; }
static void shim_Query_Issue(Ctx* c) {
    ComQuery* q = (ComQuery*)unwrap_com(D3D_ARG(0), COM_QUERY9);
    if (q) q->issued = D3D_ARG(1);
    c->eax = D3D_OK;
}
static void shim_Query_GetData(Ctx* c) {
    uint32_t data_g = D3D_ARG(1);
    uint32_t sz     = D3D_ARG(2);
    if (data_g != 0u && sz >= 4u) ST32(data_g, 1u);
    c->eax = D3D_OK; /* S_OK = query ready */
}

static void shim_SB_Capture(Ctx* c) {
    ComStateBlock* sb = (ComStateBlock*)unwrap_com(D3D_ARG(0), COM_STATEBLOCK9);
    if (sb && g_primary_dev) sb_capture_state(sb, &g_primary_dev->st);
    c->eax = D3D_OK;
}
static void shim_SB_Apply(Ctx* c) {
    ComStateBlock* sb = (ComStateBlock*)unwrap_com(D3D_ARG(0), COM_STATEBLOCK9);
    if (sb && g_primary_dev) {
        uint32_t saved_rt = g_primary_dev->st.rt_guest;
        uint32_t saved_ds = g_primary_dev->st.ds_guest;
        /* R12: build the destination state, take its references, then release
         * the references held by the outgoing device state. */
        D3DDeviceState ns = sb->snap;
        ns.rt_guest = saved_rt;
        ns.ds_guest = saved_ds;
        ns.decl = sb->decl_guest ? (ComVertDecl*)unwrap_com(sb->decl_guest, COM_VERTEXDECL9) : NULL;
        ns.vs   = sb->vs_guest   ? (ComVS*)unwrap_com(sb->vs_guest, COM_VERTEXSHADER9) : NULL;
        ns.ps   = sb->ps_guest   ? (ComPS*)unwrap_com(sb->ps_guest, COM_PIXELSHADER9) : NULL;
        ns.ib   = sb->ib_guest   ? (ComIB*)unwrap_com(sb->ib_guest, COM_INDEXBUFFER9) : NULL;
        for (uint32_t i = 0u; i < MAX_STREAMS; i++) {
            ns.stream_vb[i] = sb->stream_vb_guest[i]
                ? (ComVB*)unwrap_com(sb->stream_vb_guest[i], COM_VERTEXBUFFER9) : NULL;
        }
        for (uint32_t i = 0u; i < MAX_SAMPLERS; i++) {
            ns.tex[i] = sb->tex_guest[i]
                ? unwrap_com_tex(sb->tex_guest[i]) : NULL;
        }
        state_addref(&ns);
        state_release_refs(&g_primary_dev->st);
        g_primary_dev->st = ns;
    }
    c->eax = D3D_OK;
}

static void shim_SC_GetBackBuffer(Ctx* c) {
    uint32_t out = D3D_ARG(3);
    if (g_primary_dev && out != 0u) {
        ComSurface* sf = (ComSurface*)unwrap_com(g_primary_dev->bb_surf_guest, COM_SURFACE9);
        if (sf) sf->hdr.refcount++;
        ST32(out, g_primary_dev->bb_surf_guest);
    }
    c->eax = D3D_OK;
}

/* -------------------------------------------------------------------------
 * Table-Driven COM Vtable Construction
 * ------------------------------------------------------------------------- */
typedef struct VtblSlotSpec {
    const char* name;
    usm_shim_fn fn;
    int         pops;
} VtblSlotSpec;

static uint32_t build_vtable(const VtblSlotSpec* specs, uint32_t count) {
    uint32_t addr = win32_perm_alloc(count * 4u);
    if (addr == 0u) return 0u;
    for (uint32_t i = 0u; i < count; i++) {
        uint8_t fm = 1u;
        if (specs[i].fn == shim_IUnknown_Release || specs[i].fn == shim_Dev_SetStreamSource) {
            fm = 2u;
        }
        uint32_t stub = win32_shim_new_d3d(specs[i].name, specs[i].fn, specs[i].pops, fm);
        ST32(addr + i * 4u, stub);
    }
    return addr;
}

static void init_vtables_once(void) {
    if (g_vtables_ready) return;

    static const VtblSlotSpec k_d3d9[17] = {
        { "IDirect3D9::QueryInterface",          shim_IUnknown_QueryInterface,   12 },
        { "IDirect3D9::AddRef",                  shim_IUnknown_AddRef,           4  },
        { "IDirect3D9::Release",                 shim_IUnknown_Release,          4  },
        { "IDirect3D9::RegisterSoftwareDevice",  NULL,                           8  },
        { "IDirect3D9::GetAdapterCount",         shim_D3D9_GetAdapterCount,      4  },
        { "IDirect3D9::GetAdapterIdentifier",    shim_D3D9_GetAdapterIdentifier, 16 },
        { "IDirect3D9::GetAdapterModeCount",     shim_D3D9_GetAdapterModeCount,  12 },
        { "IDirect3D9::EnumAdapterModes",        shim_D3D9_EnumAdapterModes,     20 },
        { "IDirect3D9::GetAdapterDisplayMode",   shim_D3D9_GetAdapterDisplayMode,12 },
        { "IDirect3D9::CheckDeviceType",         shim_D3D9_CheckOk,              24 },
        { "IDirect3D9::CheckDeviceFormat",       shim_D3D9_CheckDeviceFormat,    28 },
        { "IDirect3D9::CheckDeviceMultiSampleType", shim_D3D9_CheckOk,           28 },
        { "IDirect3D9::CheckDepthStencilMatch",  shim_D3D9_CheckOk,              24 },
        { "IDirect3D9::CheckDeviceFormatConversion", shim_D3D9_CheckOk,          20 },
        { "IDirect3D9::GetDeviceCaps",           shim_D3D9_GetDeviceCaps,        16 },
        { "IDirect3D9::GetAdapterMonitor",       shim_D3D9_GetAdapterMonitor,    8  },
        { "IDirect3D9::CreateDevice",            shim_D3D9_CreateDevice,         28 }
    };

    static const VtblSlotSpec k_dev[119] = {
        { "Device::QueryInterface",              shim_IUnknown_QueryInterface,      12 },
        { "Device::AddRef",                      shim_IUnknown_AddRef,              4  },
        { "Device::Release",                     shim_IUnknown_Release,             4  },
        { "Device::TestCooperativeLevel",        shim_D3D9_CheckOk,                 4  },
        { "Device::GetAvailableTextureMem",      shim_Dev_GetAvailableTextureMem,   4  },
        { "Device::EvictManagedResources",       shim_D3D9_CheckOk,                 4  },
        { "Device::GetDirect3D",                 shim_Dev_GetDirect3D,              8  },
        { "Device::GetDeviceCaps",               shim_Dev_GetDeviceCaps,            8  },
        { "Device::GetDisplayMode",              shim_Dev_GetDisplayMode,           12 },
        { "Device::GetCreationParameters",       shim_Dev_GetCreationParameters,    8  },
        { "Device::SetCursorProperties",         NULL,                              16 },
        { "Device::SetCursorPosition",           NULL,                              16 },
        { "Device::ShowCursor",                  shim_ReturnOne_1,                  8  },
        { "Device::CreateAdditionalSwapChain",   NULL,                              12 },
        { "Device::GetSwapChain",                shim_Dev_GetSwapChain,             12 },
        { "Device::GetNumberOfSwapChains",       shim_ReturnOne_1,                  4  },
        { "Device::Reset",                       shim_Dev_Reset,                    8  },
        { "Device::Present",                     shim_Dev_Present,                  20 },
        { "Device::GetBackBuffer",               shim_Dev_GetBackBuffer,            20 },
        { "Device::GetRasterStatus",             NULL,                              12 },
        { "Device::SetDialogBoxMode",            NULL,                              8  },
        { "Device::SetGammaRamp",                NULL,                              16 },
        { "Device::GetGammaRamp",                NULL,                              12 },
        { "Device::CreateTexture",               shim_Dev_CreateTexture,            36 },
        { "Device::CreateVolumeTexture",         NULL,                              40 },
        { "Device::CreateCubeTexture",           shim_Dev_CreateCubeTexture,        32 },
        { "Device::CreateVertexBuffer",          shim_Dev_CreateVertexBuffer,       28 },
        { "Device::CreateIndexBuffer",           shim_Dev_CreateIndexBuffer,        28 },
        { "Device::CreateRenderTarget",          shim_Dev_CreateRenderTarget,       36 },
        { "Device::CreateDepthStencilSurface",   shim_Dev_CreateDepthStencilSurface,36 },
        { "Device::UpdateSurface",               shim_Dev_NotSupported,             20 },
        { "Device::UpdateTexture",               shim_Dev_UpdateTexture,            12 },
        { "Device::GetRenderTargetData",         shim_Dev_NotSupported,             12 },
        { "Device::GetFrontBufferData",          shim_Dev_NotSupported,             12 },
        { "Device::StretchRect",                 shim_Dev_NotSupported,             24 },
        { "Device::ColorFill",                   shim_Dev_NotSupported,             16 },
        { "Device::CreateOffscreenPlainSurface", shim_Dev_CreateOffscreenPlainSurface, 28 },
        { "Device::SetRenderTarget",             shim_Dev_SetRenderTarget,          12 },
        { "Device::GetRenderTarget",             shim_Dev_GetRenderTarget,          12 },
        { "Device::SetDepthStencilSurface",      shim_Dev_SetDepthStencilSurface,   8  },
        { "Device::GetDepthStencilSurface",      shim_Dev_GetDepthStencilSurface,   8  },
        { "Device::BeginScene",                  shim_Dev_BeginScene,               4  },
        { "Device::EndScene",                    shim_Dev_EndScene,                 4  },
        { "Device::Clear",                       shim_Dev_Clear,                    28 },
        { "Device::SetTransform",                shim_Dev_SetTransform,             12 },
        { "Device::GetTransform",                shim_Dev_GetTransform,             12 },
        { "Device::MultiplyTransform",           shim_Dev_MultiplyTransform,        12 },
        { "Device::SetViewport",                 shim_Dev_SetViewport,              8  },
        { "Device::GetViewport",                 shim_Dev_GetViewport,              8  },
        { "Device::SetMaterial",                 shim_Dev_SetMaterial,              8  },
        { "Device::GetMaterial",                 NULL,                              8  },
        { "Device::SetLight",                    shim_Dev_SetLight,                 12 },
        { "Device::GetLight",                    NULL,                              12 },
        { "Device::LightEnable",                 shim_Dev_LightEnable,              12 },
        { "Device::GetLightEnable",              shim_Dev_GetLightEnable,           12 },
        { "Device::SetClipPlane",                NULL,                              12 },
        { "Device::GetClipPlane",                NULL,                              12 },
        { "Device::SetRenderState",              shim_Dev_SetRenderState,           12 },
        { "Device::GetRenderState",              shim_Dev_GetRenderState,           12 },
        { "Device::CreateStateBlock",            shim_Dev_CreateStateBlock,         12 },
        { "Device::BeginStateBlock",             shim_Dev_NotSupported,             4  },
        { "Device::EndStateBlock",               shim_Dev_EndStateBlock,            8  },
        { "Device::SetClipStatus",               NULL,                              8  },
        { "Device::GetClipStatus",               NULL,                              8  },
        { "Device::GetTexture",                  shim_Dev_GetTexture,               12 },
        { "Device::SetTexture",                  shim_Dev_SetTexture,               12 },
        { "Device::GetTextureStageState",        shim_Dev_GetTextureStageState,     16 },
        { "Device::SetTextureStageState",        shim_Dev_SetTextureStageState,     16 },
        { "Device::GetSamplerState",             shim_Dev_GetSamplerState,          16 },
        { "Device::SetSamplerState",             shim_Dev_SetSamplerState,          16 },
        { "Device::ValidateDevice",              shim_Dev_ValidateDevice,           8  },
        { "Device::SetPaletteEntries",           shim_ReturnZero_1,                 12 },
        { "Device::GetPaletteEntries",           shim_ReturnZero_1,                 12 },
        { "Device::SetCurrentTexturePalette",    shim_ReturnZero_1,                 8  },
        { "Device::GetCurrentTexturePalette",    shim_ReturnZero_1,                 8  },
        { "Device::SetScissorRect",              shim_Dev_SetScissorRect,           8  },
        { "Device::GetScissorRect",              shim_Dev_GetScissorRect,           8  },
        { "Device::SetSoftwareVertexProcessing", NULL,                              8  },
        { "Device::GetSoftwareVertexProcessing", shim_ReturnZero_1,                 4  },
        { "Device::SetNPatchMode",               NULL,                              8  },
        { "Device::GetNPatchMode",               shim_ReturnZero_1,                 4  },
        { "Device::DrawPrimitive",               shim_Dev_DrawPrimitive,            16 },
        { "Device::DrawIndexedPrimitive",        shim_Dev_DrawIndexedPrimitive,     28 },
        { "Device::DrawPrimitiveUP",             shim_Dev_DrawPrimitiveUP,          20 },
        { "Device::DrawIndexedPrimitiveUP",      shim_Dev_DrawIndexedPrimitiveUP,   36 },
        { "Device::ProcessVertices",             shim_Dev_NotSupported,             28 },
        { "Device::CreateVertexDeclaration",     shim_Dev_CreateVertexDeclaration,  12 },
        { "Device::SetVertexDeclaration",        shim_Dev_SetVertexDeclaration,     8  },
        { "Device::GetVertexDeclaration",        shim_Dev_GetVertexDeclaration,     8  },
        { "Device::SetFVF",                      shim_Dev_SetFVF,                   8  },
        { "Device::GetFVF",                      shim_Dev_GetFVF,                   8  },
        { "Device::CreateVertexShader",          shim_Dev_CreateVertexShader,       12 },
        { "Device::SetVertexShader",             shim_Dev_SetVertexShader,          8  },
        { "Device::GetVertexShader",             shim_Dev_GetVertexShader,          8  },
        { "Device::SetVertexShaderConstantF",    shim_Dev_SetVertexShaderConstantF, 16 },
        { "Device::GetVertexShaderConstantF",    shim_Dev_GetVertexShaderConstantF, 16 },
        { "Device::SetVertexShaderConstantI",    NULL,                              16 },
        { "Device::GetVertexShaderConstantI",    NULL,                              16 },
        { "Device::SetVertexShaderConstantB",    NULL,                              16 },
        { "Device::GetVertexShaderConstantB",    NULL,                              16 },
        { "Device::SetStreamSource",             shim_Dev_SetStreamSource,          20 },
        { "Device::GetStreamSource",             shim_Dev_GetStreamSource,          20 },
        { "Device::SetStreamSourceFreq",         NULL,                              12 },
        { "Device::GetStreamSourceFreq",         NULL,                              12 },
        { "Device::SetIndices",                  shim_Dev_SetIndices,               8  },
        { "Device::GetIndices",                  shim_Dev_GetIndices,               8  },
        { "Device::CreatePixelShader",           shim_Dev_CreatePixelShader,        12 },
        { "Device::SetPixelShader",              shim_Dev_SetPixelShader,           8  },
        { "Device::GetPixelShader",              shim_Dev_GetPixelShader,           8  },
        { "Device::SetPixelShaderConstantF",     shim_Dev_SetPixelShaderConstantF,  16 },
        { "Device::GetPixelShaderConstantF",     shim_Dev_GetPixelShaderConstantF,  16 },
        { "Device::SetPixelShaderConstantI",     NULL,                              16 },
        { "Device::GetPixelShaderConstantI",     NULL,                              16 },
        { "Device::SetPixelShaderConstantB",     NULL,                              16 },
        { "Device::GetPixelShaderConstantB",     NULL,                              16 },
        { "Device::DrawRectPatch",               NULL,                              16 },
        { "Device::DrawTriPatch",                NULL,                              16 },
        { "Device::DeletePatch",                 NULL,                              8  },
        { "Device::CreateQuery",                 shim_Dev_CreateQuery,              12 }
    };

    static const VtblSlotSpec k_tex[22] = {
        { "Texture::QueryInterface",        shim_IUnknown_QueryInterface, 12 },
        { "Texture::AddRef",                shim_IUnknown_AddRef,         4  },
        { "Texture::Release",               shim_IUnknown_Release,        4  },
        { "Texture::GetDevice",             shim_Resource_GetDevice,      8  },
        { "Texture::SetPrivateData",        NULL,                         20 },
        { "Texture::GetPrivateData",        NULL,                         16 },
        { "Texture::FreePrivateData",       NULL,                         8  },
        { "Texture::SetPriority",           NULL,                         8  },
        { "Texture::GetPriority",           shim_ReturnZero_1,            4  },
        { "Texture::PreLoad",               NULL,                         4  },
        { "Texture::GetType",               shim_Tex_GetType,             4  },
        { "Texture::SetLOD",                NULL,                         8  },
        { "Texture::GetLOD",                shim_ReturnZero_1,            4  },
        { "Texture::GetLevelCount",         shim_Tex_GetLevelCount,       4  },
        { "Texture::SetAutoGenFilterType",  NULL,                         8  },
        { "Texture::GetAutoGenFilterType",  shim_ReturnOne_1,             4  },
        { "Texture::GenerateMipSubLevels",  NULL,                         4  },
        { "Texture::GetLevelDesc",          shim_Tex_GetLevelDesc,        12 },
        { "Texture::GetSurfaceLevel",       shim_Tex_GetSurfaceLevel,     12 },
        { "Texture::LockRect",              shim_Tex_LockRect,            20 },
        { "Texture::UnlockRect",            shim_Tex_UnlockRect,          8  },
        { "Texture::AddDirtyRect",          NULL,                         8  }
    };

    static const VtblSlotSpec k_cube[22] = {
        { "CubeTex::QueryInterface",        shim_IUnknown_QueryInterface, 12 },
        { "CubeTex::AddRef",                shim_IUnknown_AddRef,         4  },
        { "CubeTex::Release",               shim_IUnknown_Release,        4  },
        { "CubeTex::GetDevice",             shim_Resource_GetDevice,      8  },
        { "CubeTex::SetPrivateData",        NULL,                         20 },
        { "CubeTex::GetPrivateData",        NULL,                         16 },
        { "CubeTex::FreePrivateData",       NULL,                         8  },
        { "CubeTex::SetPriority",           NULL,                         8  },
        { "CubeTex::GetPriority",           shim_ReturnZero_1,            4  },
        { "CubeTex::PreLoad",               NULL,                         4  },
        { "CubeTex::GetType",               shim_Tex_GetType,             4  },
        { "CubeTex::SetLOD",                NULL,                         8  },
        { "CubeTex::GetLOD",                shim_ReturnZero_1,            4  },
        { "CubeTex::GetLevelCount",         shim_Tex_GetLevelCount,       4  },
        { "CubeTex::SetAutoGenFilterType",  NULL,                         8  },
        { "CubeTex::GetAutoGenFilterType",  shim_ReturnOne_1,             4  },
        { "CubeTex::GenerateMipSubLevels",  NULL,                         4  },
        { "CubeTex::GetLevelDesc",          shim_Tex_GetLevelDesc,        12 },
        { "CubeTex::GetCubeMapSurface",     shim_Cube_GetSurface,         16 },
        { "CubeTex::LockRect",              shim_Cube_LockRect,           24 },
        { "CubeTex::UnlockRect",            shim_Cube_UnlockRect,         12 },
        { "CubeTex::AddDirtyRect",          NULL,                         12 }
    };

    static const VtblSlotSpec k_surf[17] = {
        { "Surface::QueryInterface",        shim_IUnknown_QueryInterface, 12 },
        { "Surface::AddRef",                shim_IUnknown_AddRef,         4  },
        { "Surface::Release",               shim_IUnknown_Release,        4  },
        { "Surface::GetDevice",             shim_Resource_GetDevice,      8  },
        { "Surface::SetPrivateData",        NULL,                         20 },
        { "Surface::GetPrivateData",        NULL,                         16 },
        { "Surface::FreePrivateData",       NULL,                         8  },
        { "Surface::SetPriority",           NULL,                         8  },
        { "Surface::GetPriority",           shim_ReturnZero_1,            4  },
        { "Surface::PreLoad",               NULL,                         4  },
        { "Surface::GetType",               shim_ReturnOne_1,             4  },
        { "Surface::GetContainer",          NULL,                         12 },
        { "Surface::GetDesc",               shim_Surf_GetDesc,            8  },
        { "Surface::LockRect",              shim_Surf_LockRect,           16 },
        { "Surface::UnlockRect",            shim_Surf_UnlockRect,         4  },
        { "Surface::GetDC",                 NULL,                         8  },
        { "Surface::ReleaseDC",             NULL,                         8  }
    };

    static const VtblSlotSpec k_vb[14] = {
        { "VB::QueryInterface",             shim_IUnknown_QueryInterface, 12 },
        { "VB::AddRef",                     shim_IUnknown_AddRef,         4  },
        { "VB::Release",                    shim_IUnknown_Release,        4  },
        { "VB::GetDevice",                  shim_Resource_GetDevice,      8  },
        { "VB::SetPrivateData",             NULL,                         20 },
        { "VB::GetPrivateData",             NULL,                         16 },
        { "VB::FreePrivateData",            NULL,                         8  },
        { "VB::SetPriority",                NULL,                         8  },
        { "VB::GetPriority",                shim_ReturnZero_1,            4  },
        { "VB::PreLoad",                    NULL,                         4  },
        { "VB::GetType",                    shim_ReturnZero_1,            4  },
        { "VB::Lock",                       shim_VB_Lock,                 20 },
        { "VB::Unlock",                     shim_VB_Unlock,               4  },
        { "VB::GetDesc",                    shim_VB_GetDesc,              8  }
    };

    static const VtblSlotSpec k_ib[14] = {
        { "IB::QueryInterface",             shim_IUnknown_QueryInterface, 12 },
        { "IB::AddRef",                     shim_IUnknown_AddRef,         4  },
        { "IB::Release",                    shim_IUnknown_Release,        4  },
        { "IB::GetDevice",                  shim_Resource_GetDevice,      8  },
        { "IB::SetPrivateData",             NULL,                         20 },
        { "IB::GetPrivateData",             NULL,                         16 },
        { "IB::FreePrivateData",            NULL,                         8  },
        { "IB::SetPriority",                NULL,                         8  },
        { "IB::GetPriority",                shim_ReturnZero_1,            4  },
        { "IB::PreLoad",                    NULL,                         4  },
        { "IB::GetType",                    shim_ReturnZero_1,            4  },
        { "IB::Lock",                       shim_IB_Lock,                 20 },
        { "IB::Unlock",                     shim_IB_Unlock,               4  },
        { "IB::GetDesc",                    shim_IB_GetDesc,              8  }
    };

    static const VtblSlotSpec k_shader_or_decl[5] = {
        { "ShaderDecl::QueryInterface",     shim_IUnknown_QueryInterface, 12 },
        { "ShaderDecl::AddRef",             shim_IUnknown_AddRef,         4  },
        { "ShaderDecl::Release",            shim_IUnknown_Release,        4  },
        { "ShaderDecl::GetDevice",          shim_Resource_GetDevice,      8  },
        { "ShaderDecl::GetData",            NULL,                         12 }
    };

    static const VtblSlotSpec k_query[8] = {
        { "Query::QueryInterface",          shim_IUnknown_QueryInterface, 12 },
        { "Query::AddRef",                  shim_IUnknown_AddRef,         4  },
        { "Query::Release",                 shim_IUnknown_Release,        4  },
        { "Query::GetDevice",               shim_Resource_GetDevice,      8  },
        { "Query::GetType",                 shim_Query_GetType,           4  },
        { "Query::GetDataSize",             shim_Query_GetDataSize,       4  },
        { "Query::Issue",                   shim_Query_Issue,             8  },
        { "Query::GetData",                 shim_Query_GetData,           16 }
    };

    static const VtblSlotSpec k_sb[6] = {
        { "StateBlock::QueryInterface",     shim_IUnknown_QueryInterface, 12 },
        { "StateBlock::AddRef",             shim_IUnknown_AddRef,         4  },
        { "StateBlock::Release",            shim_IUnknown_Release,        4  },
        { "StateBlock::GetDevice",          shim_Resource_GetDevice,      8  },
        { "StateBlock::Capture",            shim_SB_Capture,              4  },
        { "StateBlock::Apply",              shim_SB_Apply,                4  }
    };

    static const VtblSlotSpec k_sc[10] = {
        { "SwapChain::QueryInterface",      shim_IUnknown_QueryInterface, 12 },
        { "SwapChain::AddRef",              shim_IUnknown_AddRef,         4  },
        { "SwapChain::Release",             shim_IUnknown_Release,        4  },
        { "SwapChain::Present",             shim_Dev_Present,             20 },
        { "SwapChain::GetFrontBufferData",  NULL,                         8  },
        { "SwapChain::GetBackBuffer",       shim_SC_GetBackBuffer,        16 },
        { "SwapChain::GetRasterStatus",     NULL,                         8  },
        { "SwapChain::GetDisplayMode",      NULL,                         8  },
        { "SwapChain::GetDevice",           shim_Resource_GetDevice,      8  },
        { "SwapChain::GetPresentParameters",NULL,                         8  }
    };

    g_vtbl_d3d9       = build_vtable(k_d3d9, 17u);
    g_vtbl_device     = build_vtable(k_dev, 119u);
    g_vtbl_texture    = build_vtable(k_tex, 22u);
    g_vtbl_cubetex    = build_vtable(k_cube, 22u);
    g_vtbl_voltex     = g_vtbl_texture;
    g_vtbl_surface    = build_vtable(k_surf, 17u);
    g_vtbl_volume     = g_vtbl_surface;
    g_vtbl_vb         = build_vtable(k_vb, 14u);
    g_vtbl_ib         = build_vtable(k_ib, 14u);
    g_vtbl_vs         = build_vtable(k_shader_or_decl, 5u);
    g_vtbl_ps         = g_vtbl_vs;
    g_vtbl_vdecl      = g_vtbl_vs;
    g_vtbl_query      = build_vtable(k_query, 8u);
    g_vtbl_stateblock = build_vtable(k_sb, 6u);
    g_vtbl_swapchain  = build_vtable(k_sc, 10u);

    g_vtables_ready = 1;
}

/* -------------------------------------------------------------------------
 * Entry Export: Direct3DCreate9 & Strong Shim Registration Hook
 * ------------------------------------------------------------------------- */
static void shim_Direct3DCreate9(Ctx* c) {
    uint32_t sdk_ver = D3D_ARG(0);
    (void)sdk_ver;
    init_vtables_once();
    staging_init();

    ComHeader* d3d9 = (ComHeader*)calloc(1, sizeof(ComHeader));
    if (!d3d9) { c->eax = 0u; return; }
    d3d9->kind = COM_DIRECT3D9;
    c->eax = alloc_guest_com(g_vtbl_d3d9, d3d9);
    telemetry_set_phase(USM_PHASE_D3D9_CREATE, "Direct3DCreate9");
    rc_log("[D3D9-RSX] Direct3DCreate9(SDK=%u) -> 0x%08x\n", sdk_ver, c->eax);
}

void d3d9_rsx_register_shims(void) {
    if (!g_api_mtx_init) {
        sys_mutex_attr_t attr;
        sysMutexAttrInitialize(attr);
        sysMutexCreate(&g_api_mtx, &attr);
        g_api_mtx_init = 1;
    }
    win32_shim_register("d3d9.dll", "Direct3DCreate9", shim_Direct3DCreate9, 4);
    rc_log("[D3D9-RSX] Registered strong d3d9.dll::Direct3DCreate9 shim\n");
}

void d3d9_rsx_shutdown(void) {
    if (!g_render_started) return;
    (void)q_alloc_cmd(CMD_SHUTDOWN, 0u);
    flush_queue_sync();
    u64 retval = 0ull;
    sysThreadJoin(g_render_thread, &retval);
    g_render_started = 0;
    free(g_queues[0].buf);
    free(g_queues[1].buf);
    g_queues[0].buf = g_queues[1].buf = NULL;
    free(g_rt_skin_scratch);
    g_rt_skin_scratch     = NULL;
    g_rt_skin_scratch_cap = 0u;
    free(g_io_buf);
    g_io_buf = NULL;
    sysCondDestroy(g_q_work_cond);
    sysCondDestroy(g_q_idle_cond);
    sysMutexDestroy(g_q_mtx);
    sysMutexDestroy(g_stats_mtx);
    g_q_sync_inited = 0;
    if (g_stg_ready) {
        g_stg_ready = 0;
        sysMutexDestroy(g_stg_mtx);
    }
    rc_log("[D3D9-RSX] Render thread shut down cleanly\n");
}

/* -------------------------------------------------------------------------
 * Public Getters / Setters / Telemetry for Overlay & M4 Vanilla+
 * ------------------------------------------------------------------------- */
void d3d9_rsx_set_overlay_callback(usm_overlay_render_cb cb, void* user) {
    g_overlay_cb   = cb;
    g_overlay_user = user;
}

void d3d9_rsx_apply_manual_profile_sync(void) {
    if (g_render_started) flush_queue_sync();
}

UsmResMode d3d9_rsx_get_res_mode(void) { return (UsmResMode)g_cfg_res_mode; }
void       d3d9_rsx_set_res_mode(UsmResMode mode) {
    /* Only 1280x720 scene buffers exist; reject 900p/1080p/dynamic requests. */
    if (mode != USM_RES_720P) {
        rc_log("[D3D9-RSX] res_mode %d unsupported (scene buffers are 1280x720); keeping 720p\n", (int)mode);
        mode = USM_RES_720P;
    }
    g_cfg_res_mode = (int)mode;
}

void d3d9_rsx_get_internal_resolution(uint32_t* out_w, uint32_t* out_h) {
    if (out_w) *out_w = g_int_w;
    if (out_h) *out_h = g_int_h;
}

void d3d9_rsx_get_output_resolution(uint32_t* out_w, uint32_t* out_h) {
    if (out_w) *out_w = g_disp_w;
    if (out_h) *out_h = g_disp_h;
}

int  d3d9_rsx_get_msaa(void)          { return g_cfg_msaa; }
void d3d9_rsx_set_msaa(int enable_2x) {
    /* 2x MSAA needs an explicit resolve pass and 2x scene buffers. */
    if (enable_2x) rc_log("[D3D9-RSX] MSAA 2x unsupported: no resolve pass; keeping 1x\n");
    g_cfg_msaa = 0;
}
int  d3d9_rsx_get_aniso(void)         { return g_cfg_aniso; }
void d3d9_rsx_set_aniso(int level)    { g_cfg_aniso = (level < 1) ? 1 : (level > 16 ? 16 : level); }

float d3d9_rsx_get_fov_scale(void)    { return g_cfg_fov_scale; }
void  d3d9_rsx_set_fov_scale(float s) { g_cfg_fov_scale = (s < 0.5f) ? 0.5f : (s > 1.8f ? 1.8f : s); }
int   d3d9_rsx_get_widescreen(void)   { return g_cfg_widescreen; }
void  d3d9_rsx_set_widescreen(int en) { g_cfg_widescreen = en ? 1 : 0; }

int   d3d9_rsx_get_cel_shading(void)  { return g_cfg_cel_shading; }
void  d3d9_rsx_set_cel_shading(int en){ g_cfg_cel_shading = en ? 1 : 0; }
float d3d9_rsx_get_ink_thickness(void){ return g_cfg_ink_thick; }
void  d3d9_rsx_set_ink_thickness(float t) { g_cfg_ink_thick = t; }
int   d3d9_rsx_get_white_webs(void)   { return g_cfg_white_webs; }
void  d3d9_rsx_set_white_webs(int en) { g_cfg_white_webs = en ? 1 : 0; }
int   d3d9_rsx_get_bloom(void)        { return g_cfg_bloom; }
void  d3d9_rsx_set_bloom(int en)      { g_cfg_bloom = en ? 1 : 0; }
UsmPaletteMode d3d9_rsx_get_palette_mode(void) { return (UsmPaletteMode)g_cfg_palette_mode; }
void  d3d9_rsx_set_palette_mode(UsmPaletteMode m) { g_cfg_palette_mode = (int)m; }
float d3d9_rsx_get_gamma(void)        { return g_cfg_gamma; }
void  d3d9_rsx_set_gamma(float g)     { g_cfg_gamma = g; }
int   d3d9_rsx_get_fog_enabled(void)  { return g_cfg_fog_enabled; }
void  d3d9_rsx_set_fog_enabled(int en){ g_cfg_fog_enabled = en ? 1 : 0; }
float d3d9_rsx_get_draw_distance(void){ return g_cfg_draw_dist; }
void  d3d9_rsx_set_draw_distance(float d) { g_cfg_draw_dist = d; }
int   d3d9_rsx_get_wireframe(void)    { return g_cfg_wireframe; }
void  d3d9_rsx_set_wireframe(int en)  { g_cfg_wireframe = en ? 1 : 0; }

UsmVsyncMode d3d9_rsx_get_vsync(void) { return (UsmVsyncMode)g_cfg_vsync; }
void d3d9_rsx_set_vsync(UsmVsyncMode m) {
    g_cfg_vsync = (m == USM_VSYNC_OFF || m == USM_VSYNC_ON || m == USM_VSYNC_ADAPTIVE)
                 ? (int)m : (int)USM_VSYNC_OFF;
}
int  d3d9_rsx_get_fps_cap(void)       { return g_cfg_fps_cap; }
void d3d9_rsx_set_fps_cap(int fps)    { g_cfg_fps_cap = fps; }
float d3d9_rsx_get_density_cap(void)  { return g_cfg_density_cap; }
void  d3d9_rsx_set_density_cap(float c) { g_cfg_density_cap = c; }

void d3d9_rsx_get_stats(UsmStats* out_stats) {
    if (!out_stats) return;
    if (!g_render_started) {
        memset(out_stats, 0, sizeof(*out_stats));
        return;
    }
    sysMutexLock(g_stats_mtx, 0);
    *out_stats = g_stats;
    sysMutexUnlock(g_stats_mtx);
}

uint32_t d3d9_rsx_get_frame_count(void) { return g_rt_frame_idx; }

void d3d9_rsx_get_diag_stats(UsmRsxDiagStats* out) {
    if (!out) return;
    out->queue_used_bytes   = __atomic_load_n(&g_rsx_diag.queue_used_bytes, __ATOMIC_RELAXED);
    out->queue_peak_bytes   = __atomic_load_n(&g_rsx_diag.queue_peak_bytes, __ATOMIC_RELAXED);
    out->queue_flushes      = __atomic_load_n(&g_rsx_diag.queue_flushes, __ATOMIC_RELAXED);
    out->queue_stalls       = __atomic_load_n(&g_rsx_diag.queue_stalls, __ATOMIC_RELAXED);
    out->flip_waits         = __atomic_load_n(&g_rsx_diag.flip_waits, __ATOMIC_RELAXED);
    out->flip_wait_us       = __atomic_load_n(&g_rsx_diag.flip_wait_us, __ATOMIC_RELAXED);
    out->tex_evictions      = __atomic_load_n(&g_rsx_diag.tex_evictions, __ATOMIC_RELAXED);
    out->tex_alloc_fails    = __atomic_load_n(&g_rsx_diag.tex_alloc_fails, __ATOMIC_RELAXED);
    out->staging_used_bytes = __atomic_load_n(&g_stg_used_bytes, __ATOMIC_RELAXED);
    out->staging_peak_bytes = __atomic_load_n(&g_stg_peak_bytes, __ATOMIC_RELAXED);
    out->staging_ooms       = __atomic_load_n(&g_stg_ooms, __ATOMIC_RELAXED);
    out->geo_ring_wraps     = __atomic_load_n(&g_rsx_diag.geo_ring_wraps, __ATOMIC_RELAXED);
    out->fp_ring_wraps      = __atomic_load_n(&g_rsx_diag.fp_ring_wraps, __ATOMIC_RELAXED);
    out->last_cmd_op        = __atomic_load_n(&g_rsx_diag.last_cmd_op, __ATOMIC_RELAXED);
    out->rt_state           = __atomic_load_n(&g_rsx_diag.rt_state, __ATOMIC_ACQUIRE);
    out->logic_ms           = (float)__atomic_load_n(&g_perf_logic_ms_x100,   __ATOMIC_RELAXED) * 0.01f;
    out->submit_ms          = (float)__atomic_load_n(&g_perf_sub_ms_x100,     __ATOMIC_RELAXED) * 0.01f;
    out->vconv_ms           = (float)__atomic_load_n(&g_perf_vc_ms_x100,      __ATOMIC_RELAXED) * 0.01f;
    out->skin_ms            = (float)__atomic_load_n(&g_perf_sk_ms_x100,      __ATOMIC_RELAXED) * 0.01f;
    out->q_wait_ms          = (float)__atomic_load_n(&g_perf_qw_ms_x100,      __ATOMIC_RELAXED) * 0.01f;
    out->rt_draw_ms         = (float)__atomic_load_n(&g_perf_rt_draw_ms_x100, __ATOMIC_RELAXED) * 0.01f;
    out->rt_skin_ms         = (float)__atomic_load_n(&g_perf_rt_skin_ms_x100, __ATOMIC_RELAXED) * 0.01f;
    out->rt_vconv_ms        = (float)__atomic_load_n(&g_perf_rt_vconv_ms_x100, __ATOMIC_RELAXED) * 0.01f;
    out->rt_skin_draws      = __atomic_load_n(&g_perf_rt_skin_draws_last, __ATOMIC_RELAXED);
    out->present_ms         = (float)__atomic_load_n(&g_perf_pres_ms_x100,    __ATOMIC_RELAXED) * 0.01f;
    out->flip_wait_ms       = (float)__atomic_load_n(&g_perf_fw_ms_x100,      __ATOMIC_RELAXED) * 0.01f;
    out->fp_s0_draws        = __atomic_load_n(&g_perf_fp_s0_last,   __ATOMIC_RELAXED);
    out->fp_s1_draws        = __atomic_load_n(&g_perf_fp_s1_last,   __ATOMIC_RELAXED);
    out->fp_full_draws      = __atomic_load_n(&g_perf_fp_full_last, __ATOMIC_RELAXED);
}

/* -------------------------------------------------------------------------
 * Render-thread Overlay Drawing Primitives (Mode 4 2D UI / Debug HUD)
 * ------------------------------------------------------------------------- */
#define OV_MAX_BATCH_QUADS 512u
static float    g_ov_fp_vals[11][4];
static float    g_ov_batch_verts[OV_MAX_BATCH_QUADS * 6u * 12u];
static uint32_t g_ov_batch_quads    = 0u;
static int      g_ov_batch_textured = -1;

uint32_t d3d9_rsx_overlay_alloc_vram(uint32_t bytes, uint8_t** out_ptr) {
    uint8_t* p = (uint8_t*)rsxMemalign(128u, bytes);
    if (!p) {
        if (out_ptr) *out_ptr = NULL;
        return 0u;
    }
    uint32_t off = 0u;
    rsxAddressToOffset(p, &off);
    g_vram_tex_total += bytes;
    if (out_ptr) *out_ptr = p;
    return off;
}

/* PPU writes to RSX-visible VRAM must be flushed from the data cache before the
 * GPU samples them (overlay font atlas, CPU-built textures, etc.). */
void d3d9_rsx_flush_vram(const void* ptr, uint32_t bytes) {
    rsx_dcache_flush_range(ptr, bytes);
}

void d3d9_rsx_overlay_begin(uint32_t tex_vram_off, uint32_t tex_w, uint32_t tex_h, uint32_t tex_pitch) {
    if (!g_ctx) return;
    g_ov_batch_quads    = 0u;
    g_ov_batch_textured = -1;
    /* The composite pass leaves the 90% overscan scissor/viewport active.
     * Overlay coordinates are full-display pixels, so restore the full area. */
    rsxSetScissor(g_ctx, 0u, 0u, (u16)g_disp_w, (u16)g_disp_h);
    rsx_set_viewport_helper(0u, 0u, g_disp_w, g_disp_h, 0.0f, 1.0f);
    rsxSetDepthTestEnable(g_ctx, GCM_FALSE);
    rsxSetDepthWriteEnable(g_ctx, GCM_FALSE);
    rsxSetAlphaTestEnable(g_ctx, GCM_FALSE);
    rsxSetCullFaceEnable(g_ctx, GCM_FALSE);
    rsxSetStencilTestEnable(g_ctx, GCM_FALSE);
    rsxSetBlendEnable(g_ctx, GCM_TRUE);
    rsxSetBlendFunc(g_ctx, GCM_SRC_ALPHA, GCM_ONE_MINUS_SRC_ALPHA, GCM_ONE, GCM_ZERO);
    rsxSetBlendEquation(g_ctx, GCM_FUNC_ADD, GCM_FUNC_ADD);
    rsxSetColorMask(g_ctx, GCM_COLOR_MASK_R | GCM_COLOR_MASK_G | GCM_COLOR_MASK_B | GCM_COLOR_MASK_A);

    rsx_ensure_vp(0);
    static const float mode4[4] = { 4.0f, 0.0f, 0.0f, 0.0f };
    if (g_vp_c_mode) rsxSetVertexProgramParameter(g_ctx, g_vp, g_vp_c_mode, mode4);

    for (int i = 0; i < 10; i++) {
        rsxBindVertexArrayAttrib(g_ctx, (u8)g_vp_attr_idx[i], 0u, 0u, 0u, 0u,
                                 GCM_VERTEX_DATA_TYPE_F32, GCM_LOCATION_RSX);
    }
    g_rsx_cache.vb_valid = 0;

    memset(g_ov_fp_vals, 0, sizeof(g_ov_fp_vals));
    g_ov_fp_vals[0][0] = 4.0f;
    g_ov_fp_vals[1][0] = -1.0f; /* force upload on first overlay quad */

    if (tex_vram_off && tex_w > 0u && tex_h > 0u) {
        gcmTexture gt;
        memset(&gt, 0, sizeof(gt));
        gt.format    = GCM_TEXTURE_FORMAT_A8R8G8B8 | GCM_TEXTURE_FORMAT_LIN | GCM_TEXTURE_FORMAT_NRM;
        gt.mipmap    = 1u;
        gt.dimension = GCM_TEXTURE_DIMS_2D;
        gt.cubemap   = GCM_FALSE;
        gt.remap     = rsx_remap_rgba_default();
        gt.width     = (u16)tex_w;
        gt.height    = (u16)tex_h;
        gt.depth     = 1u;
        gt.location  = GCM_LOCATION_RSX;
        gt.pitch     = tex_pitch;
        gt.offset    = tex_vram_off;
        rsxLoadTexture(g_ctx, g_fp_sampler_idx[0], &gt);
        rsxTextureControl(g_ctx, g_fp_sampler_idx[0], GCM_TRUE, 0u, 0u, GCM_TEXTURE_MAX_ANISO_1);
        rsxTextureWrapMode(g_ctx, g_fp_sampler_idx[0], GCM_TEXTURE_CLAMP_TO_EDGE, GCM_TEXTURE_CLAMP_TO_EDGE,
                           GCM_TEXTURE_CLAMP_TO_EDGE, GCM_TEXTURE_UNSIGNED_REMAP_NORMAL,
                           GCM_TEXTURE_ZFUNC_LESS, 0u);
        rsxTextureFilter(g_ctx, g_fp_sampler_idx[0], 0u, GCM_TEXTURE_NEAREST, GCM_TEXTURE_NEAREST,
                         GCM_TEXTURE_CONVOLUTION_QUINCUNX);
        rsxInvalidateTextureCache(g_ctx, GCM_INVALIDATE_TEXTURE);
    }
}

void d3d9_rsx_overlay_flush_quads(void) {
    if (!g_ctx || g_ov_batch_quads == 0u) return;

    float new_mask = (g_ov_batch_textured > 0) ? 1.0f : 0.0f;
    if (!g_last_fp_valid || g_ov_fp_vals[1][0] != new_mask) {
        g_ov_fp_vals[1][0] = new_mask;
        rsx_upload_fp_constants(g_ov_fp_vals);
    }

    uint32_t vtx_count = g_ov_batch_quads * 6u;
    uint32_t bytes     = vtx_count * 48u;
    uint8_t* ptr       = NULL;
    uint32_t off       = geo_ring_alloc(bytes, &ptr);
    if (ptr) {
        memcpy(ptr, g_ov_batch_verts, bytes);
        rsx_dcache_flush_range(ptr, bytes);
        rsxBindVertexArrayAttrib(g_ctx, (u8)g_vp_attr_idx[0], 0u, off,       48u, 4u, GCM_VERTEX_DATA_TYPE_F32, GCM_LOCATION_RSX);
        rsxBindVertexArrayAttrib(g_ctx, (u8)g_vp_attr_idx[3], 0u, off + 16u, 48u, 4u, GCM_VERTEX_DATA_TYPE_F32, GCM_LOCATION_RSX);
        rsxBindVertexArrayAttrib(g_ctx, (u8)g_vp_attr_idx[6], 0u, off + 32u, 48u, 4u, GCM_VERTEX_DATA_TYPE_F32, GCM_LOCATION_RSX);
        rsxInvalidateVertexCache(g_ctx);
        rsxDrawVertexArray(g_ctx, GCM_TYPE_TRIANGLES, 0u, vtx_count);
    }
    g_ov_batch_quads = 0u;
}

void d3d9_rsx_overlay_draw_quad(float x_px, float y_px, float w_px, float h_px,
                                float u0, float v0, float u1, float v1,
                                uint32_t argb, int textured) {
    if (!g_ctx || g_disp_w == 0u || g_disp_h == 0u) return;

    int tex_flag = textured ? 1 : 0;
    if ((g_ov_batch_quads > 0u && g_ov_batch_textured != tex_flag) ||
        g_ov_batch_quads >= OV_MAX_BATCH_QUADS) {
        d3d9_rsx_overlay_flush_quads();
    }
    g_ov_batch_textured = tex_flag;

    float x0 = (x_px / (float)g_disp_w) * 2.0f - 1.0f;
    float x1 = ((x_px + w_px) / (float)g_disp_w) * 2.0f - 1.0f;
    float y0 = 1.0f - (y_px / (float)g_disp_h) * 2.0f;
    float y1 = 1.0f - ((y_px + h_px) / (float)g_disp_h) * 2.0f;

    float a = (float)((argb >> 24) & 0xFFu) / 255.0f;
    float r = (float)((argb >> 16) & 0xFFu) / 255.0f;
    float g = (float)((argb >>  8) & 0xFFu) / 255.0f;
    float b = (float)((argb      ) & 0xFFu) / 255.0f;

    const float qv[6][12] = {
        { x0, y0, 0.0f, 1.0f,  r, g, b, a,  u0, v0, 0.0f, 1.0f },
        { x1, y0, 0.0f, 1.0f,  r, g, b, a,  u1, v0, 0.0f, 1.0f },
        { x0, y1, 0.0f, 1.0f,  r, g, b, a,  u0, v1, 0.0f, 1.0f },
        { x1, y0, 0.0f, 1.0f,  r, g, b, a,  u1, v0, 0.0f, 1.0f },
        { x1, y1, 0.0f, 1.0f,  r, g, b, a,  u1, v1, 0.0f, 1.0f },
        { x0, y1, 0.0f, 1.0f,  r, g, b, a,  u0, v1, 0.0f, 1.0f }
    };
    memcpy(&g_ov_batch_verts[g_ov_batch_quads * 6u * 12u], qv, sizeof(qv));
    g_ov_batch_quads++;
}

void d3d9_rsx_overlay_end(void) {
    if (!g_ctx) return;
    d3d9_rsx_overlay_flush_quads();
    rsxSetBlendEnable(g_ctx, GCM_FALSE);
    rsx_draw_cache_invalidate();
}
