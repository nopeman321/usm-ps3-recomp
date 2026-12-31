/* On-Screen Hardware Telemetry HUD for PS3HEN (Mode 4 RSX Overlay)
 *
 * Renders a compact semi-transparent 3-line diagnostics bar in the top-left corner
 * using a 128x64 A8R8G8B8 bitmap font texture in VRAM (~32 KB) and d3d9_rsx_overlay_*.
 * Toggleable in real time via SELECT + L3 (or telemetry.cfg: hud=0/1).
 */
#include "overlay/debug_hud.h"
#include "overlay/overlay_menu.h"
#include "telemetry.h"
#include "shims/d3d9_rsx.h"
#include "shims/dinput_ds3.h"

#include <stdio.h>
#include <string.h>

#define FONT_TEX_W     128u
#define FONT_TEX_H     64u
#define FONT_CELL_W    8u
#define FONT_CELL_H    10u
#define FONT_COLS      16u
#define FONT_FIRST_CH  32u
#define FONT_LAST_CH   95u /* ASCII 32..95 (lowercase folded to uppercase for ultra-crisp 5x7) */

/* Compact 5x7 column-major bitmap font for ASCII 32 (' ') .. 95 ('_') */
static const uint8_t k_font5x7[64][5] = {
    {0x00,0x00,0x00,0x00,0x00}, /* 32 ' ' */
    {0x00,0x00,0x5F,0x00,0x00}, /* 33 '!' */
    {0x00,0x07,0x00,0x07,0x00}, /* 34 '"' */
    {0x14,0x7F,0x14,0x7F,0x14}, /* 35 '#' */
    {0x24,0x2A,0x7F,0x2A,0x12}, /* 36 '$' */
    {0x23,0x13,0x08,0x64,0x62}, /* 37 '%' */
    {0x36,0x49,0x55,0x22,0x50}, /* 38 '&' */
    {0x00,0x05,0x03,0x00,0x00}, /* 39 ''' */
    {0x00,0x1C,0x22,0x41,0x00}, /* 40 '(' */
    {0x00,0x41,0x22,0x1C,0x00}, /* 41 ')' */
    {0x14,0x08,0x3E,0x08,0x14}, /* 42 '*' */
    {0x08,0x08,0x3E,0x08,0x08}, /* 43 '+' */
    {0x00,0x50,0x30,0x00,0x00}, /* 44 ',' */
    {0x08,0x08,0x08,0x08,0x08}, /* 45 '-' */
    {0x00,0x60,0x60,0x00,0x00}, /* 46 '.' */
    {0x20,0x10,0x08,0x04,0x02}, /* 47 '/' */
    {0x3E,0x51,0x49,0x45,0x3E}, /* 48 '0' */
    {0x00,0x42,0x7F,0x40,0x00}, /* 49 '1' */
    {0x42,0x61,0x51,0x49,0x46}, /* 50 '2' */
    {0x21,0x41,0x45,0x4B,0x31}, /* 51 '3' */
    {0x18,0x14,0x12,0x7F,0x10}, /* 52 '4' */
    {0x27,0x45,0x45,0x45,0x39}, /* 53 '5' */
    {0x3C,0x4A,0x49,0x49,0x30}, /* 54 '6' */
    {0x01,0x71,0x09,0x05,0x03}, /* 55 '7' */
    {0x36,0x49,0x49,0x49,0x36}, /* 56 '8' */
    {0x06,0x49,0x49,0x29,0x1E}, /* 57 '9' */
    {0x00,0x36,0x36,0x00,0x00}, /* 58 ':' */
    {0x00,0x56,0x36,0x00,0x00}, /* 59 ';' */
    {0x08,0x14,0x22,0x41,0x00}, /* 60 '<' */
    {0x14,0x14,0x14,0x14,0x14}, /* 61 '=' */
    {0x00,0x41,0x22,0x14,0x08}, /* 62 '>' */
    {0x02,0x01,0x51,0x09,0x06}, /* 63 '?' */
    {0x32,0x49,0x79,0x41,0x3E}, /* 64 '@' */
    {0x7E,0x11,0x11,0x11,0x7E}, /* 65 'A' */
    {0x7F,0x49,0x49,0x49,0x36}, /* 66 'B' */
    {0x3E,0x41,0x41,0x41,0x22}, /* 67 'C' */
    {0x7F,0x41,0x41,0x22,0x1C}, /* 68 'D' */
    {0x7F,0x49,0x49,0x49,0x41}, /* 69 'E' */
    {0x7F,0x09,0x09,0x09,0x01}, /* 70 'F' */
    {0x3E,0x41,0x49,0x49,0x7A}, /* 71 'G' */
    {0x7F,0x08,0x08,0x08,0x7F}, /* 72 'H' */
    {0x00,0x41,0x7F,0x41,0x00}, /* 73 'I' */
    {0x20,0x40,0x41,0x3F,0x01}, /* 74 'J' */
    {0x7F,0x08,0x14,0x22,0x41}, /* 75 'K' */
    {0x7F,0x40,0x40,0x40,0x40}, /* 76 'L' */
    {0x7F,0x02,0x0C,0x02,0x7F}, /* 77 'M' */
    {0x7F,0x04,0x08,0x10,0x7F}, /* 78 'N' */
    {0x3E,0x41,0x41,0x41,0x3E}, /* 79 'O' */
    {0x7F,0x09,0x09,0x09,0x06}, /* 80 'P' */
    {0x3E,0x41,0x51,0x21,0x5E}, /* 81 'Q' */
    {0x7F,0x09,0x19,0x29,0x46}, /* 82 'R' */
    {0x46,0x49,0x49,0x49,0x31}, /* 83 'S' */
    {0x01,0x01,0x7F,0x01,0x01}, /* 84 'T' */
    {0x3F,0x40,0x40,0x40,0x3F}, /* 85 'U' */
    {0x1F,0x20,0x40,0x20,0x1F}, /* 86 'V' */
    {0x3F,0x40,0x38,0x40,0x3F}, /* 87 'W' */
    {0x63,0x14,0x08,0x14,0x63}, /* 88 'X' */
    {0x07,0x08,0x70,0x08,0x07}, /* 89 'Y' */
    {0x61,0x51,0x49,0x45,0x43}, /* 90 'Z' */
    {0x00,0x7F,0x41,0x41,0x00}, /* 91 '[' */
    {0x02,0x04,0x08,0x10,0x20}, /* 92 '\' */
    {0x00,0x41,0x41,0x7F,0x00}, /* 93 ']' */
    {0x04,0x02,0x01,0x02,0x04}, /* 94 '^' */
    {0x40,0x40,0x40,0x40,0x40}  /* 95 '_' */
};

static uint32_t g_font_vram_off = 0u;
static int      g_font_init_tried = 0;

static void ensure_font_texture(void) {
    if (g_font_init_tried) return;

    uint8_t* ptr = NULL;
    uint32_t bytes = FONT_TEX_W * FONT_TEX_H * 4u;
    uint32_t off = d3d9_rsx_overlay_alloc_vram(bytes, &ptr);
    if (!ptr || off == 0u) return;

    memset(ptr, 0, bytes);
    uint32_t* px = (uint32_t*)ptr;
    for (uint32_t idx = 0u; idx < 64u; idx++) {
        uint32_t col = idx % FONT_COLS;
        uint32_t row = idx / FONT_COLS;
        uint32_t bx = col * FONT_CELL_W + 1u;
        uint32_t by = row * FONT_CELL_H + 1u;
        for (uint32_t x = 0u; x < 5u; x++) {
            uint8_t bits = k_font5x7[idx][x];
            for (uint32_t y = 0u; y < 7u; y++) {
                if ((bits >> y) & 1u) {
                    px[(by + y) * FONT_TEX_W + (bx + x)] = 0xFFFFFFFFu;
                }
            }
        }
    }
    /* The atlas lives in rsxMemalign VRAM and is sampled by the RSX: flush the
     * PPU data cache so the GPU sees the glyphs on real hardware. */
    d3d9_rsx_flush_vram(ptr, bytes);
    g_font_vram_off = off;
    g_font_init_tried = 1;
}

static void draw_text(float x_px, float y_px, float scale, uint32_t argb, const char* str) {
    if (!str || !g_font_vram_off) return;
    float adv = (float)FONT_CELL_W * scale;
    float cw  = (float)FONT_CELL_W * scale;
    float ch  = (float)FONT_CELL_H * scale;
    float cx  = x_px;

    for (const char* p = str; *p; p++) {
        unsigned char c = (unsigned char)*p;
        if (c >= 'a' && c <= 'z') c = (unsigned char)(c - 'a' + 'A');
        if (c < FONT_FIRST_CH || c > FONT_LAST_CH) c = '?';
        uint32_t idx = (uint32_t)(c - FONT_FIRST_CH);
        uint32_t col = idx % FONT_COLS;
        uint32_t row = idx / FONT_COLS;
        float u0 = (float)(col * FONT_CELL_W) / (float)FONT_TEX_W;
        float v0 = (float)(row * FONT_CELL_H) / (float)FONT_TEX_H;
        float u1 = (float)((col + 1u) * FONT_CELL_W) / (float)FONT_TEX_W;
        float v1 = (float)((row + 1u) * FONT_CELL_H) / (float)FONT_TEX_H;
        if (c != ' ') {
            d3d9_rsx_overlay_draw_quad(cx, y_px, cw, ch, u0, v0, u1, v1, argb, 1);
        }
        cx += adv;
    }
}

extern volatile const char* g_usm_last_shim;
extern volatile uint32_t g_usm_icall_count;
extern volatile uint32_t g_usm_shim_calls;

void debug_hud_draw_text(float x_px, float y_px, float scale, uint32_t argb, const char* str) {
    draw_text(x_px, y_px, scale, argb, str);
}

static void debug_hud_render(gcmContextData* ctx, uint32_t out_w, uint32_t out_h, void* user) {
    (void)user;
    ensure_font_texture();
    if (!g_font_vram_off) return;

    if (telemetry_is_hud_enabled() && !overlay_menu_is_open()) {

    UsmStats rsx;
    UsmRsxDiagStats rsxd;
    UsmHeapStats heap;
    UsmAudioStats aud;
    UsmInputStats inp;
    d3d9_rsx_get_stats(&rsx);
    d3d9_rsx_get_diag_stats(&rsxd);
    win32_get_heap_stats(&heap);
    dsound_spu_get_stats(&aud);
    dinput_ds3_get_stats(&inp);

    uint32_t h_act = 0u, h_pk = 0u, h_fail = 0u;
    handle_table_get_stats(&h_act, &h_pk, &h_fail);

    char line1[128], line2[128], line3[128];
    snprintf(line1, sizeof(line1),
             "USM [%s] %.1f FPS (%.1fMS PPU:%.1f) %uX%u->%uX%u DRW:%u TRI:%u",
             telemetry_phase_name(telemetry_get_phase()),
             (double)rsx.fps, (double)rsx.frame_ms, (double)rsx.ppu_render_ms,
             rsx.internal_w, rsx.internal_h, rsx.output_w, rsx.output_h,
             rsx.draws, rsx.triangles);

    snprintf(line2, sizeof(line2),
             "VRAM:%.1fMB (RT:%.1f T:%.1f G:%.1f) EV:%u QST:%u | HEAP:%.1f/%.1fMB PK:%.1f H:%u",
             (double)rsx.vram_total_bytes / (1024.0 * 1024.0),
             (double)rsx.vram_rt_bytes / (1024.0 * 1024.0),
             (double)rsx.vram_tex_bytes / (1024.0 * 1024.0),
             (double)rsx.vram_geo_bytes / (1024.0 * 1024.0),
             rsxd.tex_evictions, rsxd.queue_stalls,
             (double)heap.heap_used_bytes / (1024.0 * 1024.0),
             (double)heap.heap_total_bytes / (1024.0 * 1024.0),
             (double)heap.heap_peak_bytes / (1024.0 * 1024.0),
             h_act);

    snprintf(line3, sizeof(line3),
             "AUD:%u/%u DRY:%u | PAD:%d(P%d) | IC:%u SH:%u | LAST:%s",
             aud.playing_voices, aud.total_buffers, aud.dry_underruns,
             inp.connected, inp.active_port,
             __atomic_load_n(&g_usm_icall_count, __ATOMIC_RELAXED),
             __atomic_load_n(&g_usm_shim_calls, __ATOMIC_RELAXED),
             g_usm_last_shim ? (const char*)g_usm_last_shim : "NONE");

    float scale = (out_h >= 900u) ? 2.0f : 1.0f;
    float pad_x = (out_w >= 1600u) ? 24.0f : 16.0f;
    float pad_y = (out_h >= 900u)  ? 20.0f : 12.0f;
    float lh    = (float)FONT_CELL_H * scale + 2.0f;

    size_t max_len = strlen(line1);
    if (strlen(line2) > max_len) max_len = strlen(line2);
    if (strlen(line3) > max_len) max_len = strlen(line3);
    float box_w = (float)max_len * (float)FONT_CELL_W * scale + 16.0f;
    float box_h = lh * 3.0f + 10.0f;

    d3d9_rsx_overlay_begin(g_font_vram_off, FONT_TEX_W, FONT_TEX_H, FONT_TEX_W * 4u);
    d3d9_rsx_overlay_draw_quad(pad_x - 8.0f, pad_y - 5.0f, box_w, box_h,
                               0.0f, 0.0f, 0.0f, 0.0f, 0xB0080C14u, 0);
    draw_text(pad_x, pad_y,              scale, 0xFF7CE8FFu, line1);
    draw_text(pad_x, pad_y + lh,         scale, 0xFFE6EEF8u, line2);
    draw_text(pad_x, pad_y + lh * 2.0f,  scale, 0xFFA8F0B0u, line3);
    d3d9_rsx_overlay_end();
    }

    overlay_menu_tick_and_render(ctx, out_w, out_h, g_font_vram_off,
                                 FONT_TEX_W, FONT_TEX_H, FONT_TEX_W * 4u);
}

void debug_hud_init(void) {
    d3d9_rsx_set_overlay_callback(debug_hud_render, NULL);
    telemetry_log("hud: Debug Telemetry HUD registered (toggle SELECT+L3)\n");
}
