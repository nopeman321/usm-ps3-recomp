/* Procedural PlayStation DualShock 3 Button Glyph Atlas Rasterizer
 *
 * Signed-distance-field anti-aliased rendering into a 512x64 A8R8G8B8 buffer.
 * Zero external assets, razor sharp at 720p/1080p, Big-Endian 0xAARRGGBB native.
 */
#include "overlay/ds3_glyphs.h"

#include <math.h>
#include <string.h>

static float clamp01(float v) {
    if (v < 0.0f) return 0.0f;
    if (v > 1.0f) return 1.0f;
    return v;
}

static uint32_t pack_argb(float a, float r, float g, float b) {
    uint32_t ua = (uint32_t)(clamp01(a) * 255.0f + 0.5f);
    uint32_t ur = (uint32_t)(clamp01(r) * 255.0f + 0.5f);
    uint32_t ug = (uint32_t)(clamp01(g) * 255.0f + 0.5f);
    uint32_t ub = (uint32_t)(clamp01(b) * 255.0f + 0.5f);
    return (ua << 24) | (ur << 16) | (ug << 8) | ub;
}

static uint32_t blend_over(uint32_t dst, uint32_t src_rgb, float src_a) {
    src_a = clamp01(src_a);
    if (src_a <= 0.001f) return dst;
    float da = (float)((dst >> 24) & 0xFFu) / 255.0f;
    float dr = (float)((dst >> 16) & 0xFFu) / 255.0f;
    float dg = (float)((dst >>  8) & 0xFFu) / 255.0f;
    float db = (float)((dst      ) & 0xFFu) / 255.0f;
    float sr = (float)((src_rgb >> 16) & 0xFFu) / 255.0f;
    float sg = (float)((src_rgb >>  8) & 0xFFu) / 255.0f;
    float sb = (float)((src_rgb      ) & 0xFFu) / 255.0f;
    float oa = src_a + da * (1.0f - src_a);
    if (oa <= 0.001f) return 0u;
    float or_ = (sr * src_a + dr * da * (1.0f - src_a)) / oa;
    float og  = (sg * src_a + dg * da * (1.0f - src_a)) / oa;
    float ob  = (sb * src_a + db * da * (1.0f - src_a)) / oa;
    return pack_argb(oa, or_, og, ob);
}

static float sdf_circle(float px, float py, float r) {
    return sqrtf(px * px + py * py) - r;
}

static float sdf_round_box(float px, float py, float bx, float by, float r) {
    float qx = fabsf(px) - bx + r;
    float qy = fabsf(py) - by + r;
    float mx = (qx > 0.0f) ? qx : 0.0f;
    float my = (qy > 0.0f) ? qy : 0.0f;
    float inner = (qx > qy) ? qx : qy;
    if (inner > 0.0f) inner = 0.0f;
    return sqrtf(mx * mx + my * my) + inner - r;
}

static float sdf_segment(float px, float py, float ax, float ay, float bx, float by) {
    float pax = px - ax, pay = py - ay;
    float bax = bx - ax, bay = by - ay;
    float denom = bax * bax + bay * bay;
    float h = (denom > 1e-6f) ? clamp01((pax * bax + pay * bay) / denom) : 0.0f;
    float dx = pax - bax * h;
    float dy = pay - bay * h;
    return sqrtf(dx * dx + dy * dy);
}

static float sdf_coverage(float dist, float aa) {
    return clamp01(0.5f - dist / aa);
}

static void render_face_button(uint32_t* atlas, uint32_t slot, uint32_t accent_rgb) {
    uint32_t ox = slot * DS3_GLYPH_CELL_SIZE;
    for (uint32_t y = 0u; y < DS3_GLYPH_CELL_SIZE; y++) {
        for (uint32_t x = 0u; x < DS3_GLYPH_CELL_SIZE; x++) {
            float px = ((float)x + 0.5f) - 32.0f;
            float py = ((float)y + 0.5f) - 32.0f;

            uint32_t col = 0u;
            /* Outer dark disc + subtle rim highlight */
            float d_disc = sdf_circle(px, py, 27.0f);
            float d_rim  = fabsf(sdf_circle(px, py, 25.0f)) - 1.6f;
            col = blend_over(col, 0x10141Cu, sdf_coverage(d_disc, 1.4f) * 0.96f);
            col = blend_over(col, 0x4A5366u, sdf_coverage(d_rim,  1.2f) * 0.65f);

            float d_sym = 100.0f;
            if (slot == DS3_GLYPH_CROSS) {
                float d1 = sdf_segment(px, py, -11.5f, -11.5f, 11.5f, 11.5f) - 3.3f;
                float d2 = sdf_segment(px, py,  11.5f, -11.5f, -11.5f, 11.5f) - 3.3f;
                d_sym = (d1 < d2) ? d1 : d2;
            } else if (slot == DS3_GLYPH_CIRCLE) {
                d_sym = fabsf(sdf_circle(px, py, 13.5f)) - 3.1f;
            } else if (slot == DS3_GLYPH_SQUARE) {
                d_sym = fabsf(sdf_round_box(px, py, 12.2f, 12.2f, 1.5f)) - 3.0f;
            } else if (slot == DS3_GLYPH_TRIANGLE) {
                float t1 = sdf_segment(px, py,  0.0f, -14.0f,  14.0f, 10.5f);
                float t2 = sdf_segment(px, py, 14.0f,  10.5f, -14.0f, 10.5f);
                float t3 = sdf_segment(px, py, -14.0f, 10.5f,   0.0f, -14.0f);
                float mn = (t1 < t2) ? t1 : t2;
                if (t3 < mn) mn = t3;
                d_sym = mn - 3.0f;
            }

            /* Soft dark halo for crisp contrast on bright comic backgrounds */
            col = blend_over(col, 0x05070Au, sdf_coverage(d_sym - 1.2f, 1.6f) * 0.55f);
            col = blend_over(col, accent_rgb, sdf_coverage(d_sym, 1.2f));
            atlas[y * DS3_GLYPH_ATLAS_W + (ox + x)] = col;
        }
    }
}

/* Simple 5x7 pixel font subset for shoulder labels: L, R, 1, 2 */
static const uint8_t k_lbl_L[5] = { 0x7F, 0x40, 0x40, 0x40, 0x40 };
static const uint8_t k_lbl_R[5] = { 0x7F, 0x09, 0x19, 0x29, 0x46 };
static const uint8_t k_lbl_1[5] = { 0x00, 0x42, 0x7F, 0x40, 0x00 };
static const uint8_t k_lbl_2[5] = { 0x42, 0x61, 0x51, 0x49, 0x46 };

static void stamp_glyph_3x(uint32_t* atlas, uint32_t ox, int gx, int gy,
                           const uint8_t cols[5], uint32_t rgb) {
    for (int cx = 0; cx < 5; cx++) {
        uint8_t bits = cols[cx];
        for (int cy = 0; cy < 7; cy++) {
            if (((bits >> cy) & 1u) == 0u) continue;
            for (int sy = 0; sy < 3; sy++) {
                for (int sx = 0; sx < 3; sx++) {
                    int px = gx + cx * 3 + sx;
                    int py = gy + cy * 3 + sy;
                    if (px >= 0 && px < 64 && py >= 0 && py < 64) {
                        uint32_t idx = (uint32_t)py * DS3_GLYPH_ATLAS_W + (ox + (uint32_t)px);
                        atlas[idx] = blend_over(atlas[idx], rgb, 1.0f);
                    }
                }
            }
        }
    }
}

static void render_shoulder_pill(uint32_t* atlas, uint32_t slot, int is_right, int is_trigger) {
    uint32_t ox = slot * DS3_GLYPH_CELL_SIZE;
    uint32_t rim_col  = is_trigger ? 0x8EA2C4u : 0xA8B4C8u;
    uint32_t fill_col = is_trigger ? 0x182030u : 0x1C212Bu;
    float pill_h = is_trigger ? 21.0f : 17.0f;
    float pill_r = is_trigger ? 9.0f  : 6.5f;

    for (uint32_t y = 0u; y < DS3_GLYPH_CELL_SIZE; y++) {
        for (uint32_t x = 0u; x < DS3_GLYPH_CELL_SIZE; x++) {
            float px = ((float)x + 0.5f) - 32.0f;
            float py = ((float)y + 0.5f) - 32.0f;
            uint32_t col = 0u;
            float d_box = sdf_round_box(px, py, 27.0f, pill_h, pill_r);
            float d_rim = fabsf(sdf_round_box(px, py, 25.0f, pill_h - 2.0f, pill_r - 1.2f)) - 1.25f;
            col = blend_over(col, fill_col, sdf_coverage(d_box, 1.3f) * 0.96f);
            col = blend_over(col, rim_col,  sdf_coverage(d_rim, 1.2f) * 0.85f);
            atlas[y * DS3_GLYPH_ATLAS_W + (ox + x)] = col;
        }
    }
    const uint8_t* c0 = is_right ? k_lbl_R : k_lbl_L;
    const uint8_t* c1 = is_trigger ? k_lbl_2 : k_lbl_1;
    stamp_glyph_3x(atlas, ox, 15, 22, c0, 0x05070Au);
    stamp_glyph_3x(atlas, ox, 33, 22, c1, 0x05070Au);
    stamp_glyph_3x(atlas, ox, 14, 21, c0, 0xF0F4FAu);
    stamp_glyph_3x(atlas, ox, 32, 21, c1, 0xF0F4FAu);
}

void ds3_glyphs_render_atlas(uint32_t* out_argb) {
    if (!out_argb) return;
    memset(out_argb, 0, DS3_GLYPH_ATLAS_BYTES);
    render_face_button(out_argb, DS3_GLYPH_CROSS,    0x5DA9FFu); /* PlayStation Blue */
    render_face_button(out_argb, DS3_GLYPH_CIRCLE,   0xFF5A67u); /* PlayStation Red */
    render_face_button(out_argb, DS3_GLYPH_SQUARE,   0xEB84C7u); /* PlayStation Pink */
    render_face_button(out_argb, DS3_GLYPH_TRIANGLE, 0x4BE08Au); /* PlayStation Green */
    render_shoulder_pill(out_argb, DS3_GLYPH_L1, 0, 0);
    render_shoulder_pill(out_argb, DS3_GLYPH_R1, 1, 0);
    render_shoulder_pill(out_argb, DS3_GLYPH_L2, 0, 1);
    render_shoulder_pill(out_argb, DS3_GLYPH_R2, 1, 1);
}
