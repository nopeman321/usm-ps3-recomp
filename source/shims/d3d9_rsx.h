/* Direct3D 9 -> PlayStation 3 RSX / libGCM Backend Public Interface
 *
 * Exposes lifecycle registration (strong override of win32_core.c's weak hook),
 * overlay render hook, real-time graphics/post-processing controls, and RSX/XDR
 * telemetry for the future in-game overlay menu and Vanilla+ patches (M2/M4).
 */
#pragma once

#include <stdint.h>
#include <rsx/rsx.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef enum UsmResMode {
    USM_RES_720P    = 0, /* 1280x720 (primary 60 FPS target) */
    USM_RES_900P    = 1, /* 1600x900 */
    USM_RES_1080P   = 2, /* 1920x1080 */
    USM_RES_DYNAMIC = 3  /* Dynamic 3D resolution scaling (720p <-> 900p <-> 1080p) without gcmFinish */
} UsmResMode;

typedef enum UsmPaletteMode {
    USM_PALETTE_PC      = 0, /* Original PC color grading */
    USM_PALETTE_CONSOLE = 1  /* GameCube / PS2 console gamma & vibrant comic grading */
} UsmPaletteMode;

typedef enum UsmVsyncMode {
    USM_VSYNC_OFF      = 0,
    USM_VSYNC_ON       = 1,
    USM_VSYNC_ADAPTIVE = 2
} UsmVsyncMode;

typedef struct UsmStats {
    float    fps;
    float    frame_ms;
    float    rsx_ms;
    float    ppu_render_ms;
    uint32_t internal_w;
    uint32_t internal_h;
    uint32_t output_w;
    uint32_t output_h;
    uint32_t draws;
    uint32_t triangles;
    uint32_t culled_draws;
    uint32_t vram_rt_bytes;
    uint32_t vram_tex_bytes;
    uint32_t vram_geo_bytes;
    uint32_t vram_total_bytes;
    uint32_t xdr_fifo_bytes;
    uint32_t texture_uploads;
    uint32_t frame_count;
} UsmStats;

/* Optional callback invoked on the RSX render thread after the 3D scene composite,
 * targeting the native XMB display buffer (up to 1080p) before flip. */
typedef void (*usm_overlay_render_cb)(gcmContextData* ctx, uint32_t out_w, uint32_t out_h, void* user);

/* Fast state setters for native.c overrides */
void       d3d9_rsx_set_ps_fast(uint32_t ps_g);
void       d3d9_rsx_set_vs_decl_fast(uint32_t decl_g, uint32_t vs_g);
int        d3d9_rsx_copy_mesh_buffers(uint32_t dst_vb_g, uint32_t src_vb_g, uint32_t vb_bytes,
                                      uint32_t dst_ib_g, uint32_t src_ib_g, uint32_t ib_bytes);

/* Shim registration & lifecycle */
void d3d9_rsx_register_shims(void);
void d3d9_rsx_shutdown(void);
void d3d9_rsx_notify_xmb_closed(void);
void d3d9_rsx_set_overlay_callback(usm_overlay_render_cb cb, void* user);
void d3d9_rsx_apply_manual_profile_sync(void);

/* Resolution & MSAA / Anisotropic filtering */
UsmResMode d3d9_rsx_get_res_mode(void);
void       d3d9_rsx_set_res_mode(UsmResMode mode);
void       d3d9_rsx_get_internal_resolution(uint32_t* out_w, uint32_t* out_h);
void       d3d9_rsx_get_output_resolution(uint32_t* out_w, uint32_t* out_h);

int        d3d9_rsx_get_msaa(void);
void       d3d9_rsx_set_msaa(int enable_2x);
int        d3d9_rsx_get_aniso(void);
void       d3d9_rsx_set_aniso(int level);

/* Camera / Widescreen / FOV */
float      d3d9_rsx_get_fov_scale(void);
void       d3d9_rsx_set_fov_scale(float scale);
int        d3d9_rsx_get_widescreen(void);
void       d3d9_rsx_set_widescreen(int enable);

/* Cel-shading, Inking, White Webs, Bloom, Palette, Gamma, Fog, Wireframe */
int        d3d9_rsx_get_cel_shading(void);
void       d3d9_rsx_set_cel_shading(int enable);
float      d3d9_rsx_get_ink_thickness(void);
void       d3d9_rsx_set_ink_thickness(float thickness);
int        d3d9_rsx_get_white_webs(void);
void       d3d9_rsx_set_white_webs(int enable);
int        d3d9_rsx_get_bloom(void);
void       d3d9_rsx_set_bloom(int enable);
UsmPaletteMode d3d9_rsx_get_palette_mode(void);
void       d3d9_rsx_set_palette_mode(UsmPaletteMode mode);
float      d3d9_rsx_get_gamma(void);
void       d3d9_rsx_set_gamma(float gamma);
int        d3d9_rsx_get_fog_enabled(void);
void       d3d9_rsx_set_fog_enabled(int enable);
float      d3d9_rsx_get_draw_distance(void);
void       d3d9_rsx_set_draw_distance(float dist);
int        d3d9_rsx_get_wireframe(void);
void       d3d9_rsx_set_wireframe(int enable);

/* VSync, FPS cap, world density & telemetry */
UsmVsyncMode d3d9_rsx_get_vsync(void);
void       d3d9_rsx_set_vsync(UsmVsyncMode mode);
int        d3d9_rsx_get_fps_cap(void);
void       d3d9_rsx_set_fps_cap(int fps);
float      d3d9_rsx_get_density_cap(void);
void       d3d9_rsx_set_density_cap(float cap);
void d3d9_rsx_get_stats(UsmStats* out_stats);
uint32_t   d3d9_rsx_get_frame_count(void);

/* Render-thread overlay helpers (call ONLY inside usm_overlay_render_cb) */
void       d3d9_rsx_flush_vram(const void* ptr, uint32_t bytes);
uint32_t   d3d9_rsx_overlay_alloc_vram(uint32_t bytes, uint8_t** out_ptr);
uint32_t   d3d9_rsx_get_glyph_atlas_vram(uint32_t* out_w, uint32_t* out_h, uint32_t* out_pitch);
void       d3d9_rsx_overlay_begin(uint32_t tex_vram_off, uint32_t tex_w, uint32_t tex_h, uint32_t tex_pitch);
void       d3d9_rsx_overlay_draw_quad(float x_px, float y_px, float w_px, float h_px,
                                      float u0, float v0, float u1, float v1,
                                      uint32_t argb, int textured);
void       d3d9_rsx_overlay_flush_quads(void);
void       d3d9_rsx_overlay_end(void);

#ifdef __cplusplus
}
#endif
