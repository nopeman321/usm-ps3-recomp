/* In-Game DualShock 3 Controls & Display Overlay Menu for USM PS3
 *
 * Renders on top of the 720p/1080p display buffer using the shared 5x7 font
 * atlas from debug_hud.c and the procedural SDF DualShock 3 icon atlas from
 * d3d9_rsx_get_glyph_atlas_vram().
 *
 * Tabs:
 *   0: CONTROLS    - Invert X/Y, Sensitivity, Deadzone, Trigger Mode,
 *                    Swap X/O, D-Pad->Stick, Rumble toggle/scale/test, Save, Reset
 *   1: MAP + LIVE  - Dynamic button map + live stick crosshairs, L2/R2 bars,
 *                    active button grid, poll/empty/rumble counters
 *   2: DISPLAY     - Debug HUD, VSync, Cel-Shading, White Webs, Bloom, Wireframe, Close
 */
#include "overlay/overlay_menu.h"
#include "overlay/debug_hud.h"
#include "overlay/ds3_glyphs.h"
#include "shims/d3d9_rsx.h"
#include "shims/dinput_ds3.h"
#include "telemetry.h"

#include <math.h>
#include <stdio.h>
#include <string.h>
#include <sys/time.h>

extern void win32_reg_reset_controls(void);

enum {
    OV_TAB_CONTROLS = 0,
    OV_TAB_MAP      = 1,
    OV_TAB_DISPLAY  = 2,
    OV_TAB_COUNT    = 3
};

enum {
    ROW_INVERT_X = 0,
    ROW_INVERT_Y,
    ROW_SENS,
    ROW_DEADZONE,
    ROW_TRIG_MODE,
    ROW_SWAP_CF,
    ROW_DPAD_STICK,
    ROW_RUMBLE_EN,
    ROW_RUMBLE_SCALE,
    ROW_RUMBLE_TEST,
    ROW_SAVE,
    ROW_RESET,
    CTRL_ROW_COUNT
};

enum {
    DROW_HUD = 0,
    DROW_VSYNC,
    DROW_CEL,
    DROW_WEBS,
    DROW_BLOOM,
    DROW_WIRE,
    DROW_CLOSE,
    DISP_ROW_COUNT
};

/* Navigation button bitmask */
enum {
    NAV_UP     = 1u << 0,
    NAV_DOWN   = 1u << 1,
    NAV_LEFT   = 1u << 2,
    NAV_RIGHT  = 1u << 3,
    NAV_CROSS  = 1u << 4,
    NAV_CIRCLE = 1u << 5,
    NAV_L1     = 1u << 6,
    NAV_R1     = 1u << 7
};

static int      g_ov_open      = 0;
static int      g_ov_tab       = OV_TAB_CONTROLS;
static int      g_ov_row[OV_TAB_COUNT] = { 0, 0, 0 };
static uint32_t g_prev_nav     = 0u;
static uint32_t g_repeat_dir   = 0u;
static uint64_t g_repeat_at_us = 0ull;
static char     g_status_msg[64] = "";
static uint64_t g_status_end_us = 0ull;

static uint64_t ov_now_us(void) {
    struct timeval tv;
    if (gettimeofday(&tv, NULL) != 0) return 0ull;
    return (uint64_t)tv.tv_sec * 1000000ull + (uint64_t)tv.tv_usec;
}

static void ov_set_status(const char* msg, uint32_t ms) {
    snprintf(g_status_msg, sizeof(g_status_msg), "%s", msg ? msg : "");
    g_status_end_us = ov_now_us() + (uint64_t)ms * 1000ull;
}

static void ov_rect(float x, float y, float w, float h, uint32_t argb) {
    d3d9_rsx_overlay_draw_quad(x, y, w, h, 0.0f, 0.0f, 0.0f, 0.0f, argb, 0);
}

static void ov_border(float x, float y, float w, float h, float t, uint32_t argb) {
    ov_rect(x, y, w, t, argb);
    ov_rect(x, y + h - t, w, t, argb);
    ov_rect(x, y + t, t, h - t * 2.0f, argb);
    ov_rect(x + w - t, y + t, t, h - t * 2.0f, argb);
}

static void ov_glyph(float x, float y, float sz, int slot, uint32_t tint_argb) {
    if (slot < 0 || slot >= (int)DS3_GLYPH_SLOT_COUNT) return;
    float u0 = (float)slot / (float)DS3_GLYPH_SLOT_COUNT;
    float u1 = (float)(slot + 1) / (float)DS3_GLYPH_SLOT_COUNT;
    d3d9_rsx_overlay_draw_quad(x, y, sz, sz, u0, 0.0f, u1, 1.0f, tint_argb, 1);
}

static int tab_row_count(int tab) {
    if (tab == OV_TAB_CONTROLS) return CTRL_ROW_COUNT;
    if (tab == OV_TAB_DISPLAY)  return DISP_ROW_COUNT;
    return 0;
}

static void ov_adjust_controls(int row, int dir, int confirm) {
    switch (row) {
        case ROW_INVERT_X:
            if (dir || confirm) dinput_ds3_set_invert_x(!dinput_ds3_get_invert_x());
            break;
        case ROW_INVERT_Y:
            if (dir || confirm) dinput_ds3_set_invert_y(!dinput_ds3_get_invert_y());
            break;
        case ROW_SENS: {
            float v = dinput_ds3_get_sensitivity();
            if (dir > 0) v += 0.25f;
            else if (dir < 0) v -= 0.25f;
            else if (confirm) v = (v >= 2.00f) ? 0.50f : (v + 0.25f);
            if (v < 0.50f) v = 0.50f;
            if (v > 2.00f) v = 2.00f;
            dinput_ds3_set_sensitivity(v);
            break;
        }
        case ROW_DEADZONE: {
            float v = dinput_ds3_get_deadzone();
            if (dir > 0) v += 0.03f;
            else if (dir < 0) v -= 0.03f;
            else if (confirm) v = (v >= 0.35f) ? 0.05f : (v + 0.03f);
            if (v < 0.05f) v = 0.05f;
            if (v > 0.36f) v = 0.36f;
            dinput_ds3_set_deadzone(v);
            break;
        }
        case ROW_TRIG_MODE: {
            int m = dinput_ds3_get_trigger_mode();
            if (dir > 0 || confirm) m = (m + 1) % 3;
            else if (dir < 0) m = (m + 2) % 3;
            dinput_ds3_set_trigger_mode(m);
            break;
        }
        case ROW_SWAP_CF:
            if (dir || confirm) dinput_ds3_set_swap_confirm(!dinput_ds3_get_swap_confirm());
            break;
        case ROW_DPAD_STICK:
            if (dir || confirm) dinput_ds3_set_dpad_moves_stick(!dinput_ds3_get_dpad_moves_stick());
            break;
        case ROW_RUMBLE_EN:
            if (dir || confirm) dinput_ds3_set_rumble_enabled(!dinput_ds3_get_rumble_enabled());
            break;
        case ROW_RUMBLE_SCALE: {
            int pct = (int)(dinput_ds3_get_rumble_scale() * 100.0f + 0.5f);
            if (dir > 0) pct += 10;
            else if (dir < 0) pct -= 10;
            else if (confirm) pct = (pct >= 100) ? 0 : (pct + 10);
            if (pct < 0) pct = 0;
            if (pct > 100) pct = 100;
            dinput_ds3_set_rumble_scale((float)pct / 100.0f);
            break;
        }
        case ROW_RUMBLE_TEST:
            if (confirm) {
                if (dinput_ds3_get_rumble_enabled()) {
                    dinput_ds3_pulse_rumble_test(400u);
                    ov_set_status("TESTING DUAL-MOTOR RUMBLE...", 1500u);
                } else {
                    ov_set_status("ENABLE RUMBLE FIRST", 1500u);
                }
            }
            break;
        case ROW_SAVE:
            if (confirm) {
                int rc = dinput_ds3_save_settings();
                ov_set_status(rc == 0 ? "SAVED TO USRDIR/SETTINGS.INI" : "SAVE FAILED!", 2200u);
            }
            break;
        case ROW_RESET:
            if (confirm) {
                dinput_ds3_reset_defaults();
                (void)dinput_ds3_save_settings();
                win32_reg_reset_controls();
                ov_set_status("CONTROLS RESET TO DS3 DEFAULTS", 2200u);
            }
            break;
        default:
            break;
    }
}

static void ov_adjust_display(int row, int dir, int confirm) {
    switch (row) {
        case DROW_HUD:
            if (dir || confirm) telemetry_toggle_hud();
            break;
        case DROW_VSYNC: {
            int m = (int)d3d9_rsx_get_vsync();
            if (dir > 0 || confirm) m = (m + 1) % 3;
            else if (dir < 0) m = (m + 2) % 3;
            d3d9_rsx_set_vsync((UsmVsyncMode)m);
            break;
        }
        case DROW_CEL:
            if (dir || confirm) d3d9_rsx_set_cel_shading(!d3d9_rsx_get_cel_shading());
            break;
        case DROW_WEBS:
            if (dir || confirm) d3d9_rsx_set_white_webs(!d3d9_rsx_get_white_webs());
            break;
        case DROW_BLOOM:
            if (dir || confirm) d3d9_rsx_set_bloom(!d3d9_rsx_get_bloom());
            break;
        case DROW_WIRE:
            if (dir || confirm) d3d9_rsx_set_wireframe(!d3d9_rsx_get_wireframe());
            break;
        case DROW_CLOSE:
            if (confirm) {
                g_ov_open = 0;
                dinput_ds3_set_overlay_capture(0);
            }
            break;
        default:
            break;
    }
}

static uint32_t read_nav_mask(const padData* pd) {
    uint32_t m = 0u;
    if (pd->BTN_UP    || pd->ANA_L_V < 64u)  m |= NAV_UP;
    if (pd->BTN_DOWN  || pd->ANA_L_V > 192u) m |= NAV_DOWN;
    if (pd->BTN_LEFT  || pd->ANA_L_H < 64u)  m |= NAV_LEFT;
    if (pd->BTN_RIGHT || pd->ANA_L_H > 192u) m |= NAV_RIGHT;
    if (pd->BTN_CROSS)                       m |= NAV_CROSS;
    if (pd->BTN_CIRCLE)                      m |= NAV_CIRCLE;
    if (pd->BTN_L1)                          m |= NAV_L1;
    if (pd->BTN_R1)                          m |= NAV_R1;
    return m;
}

static void ov_handle_input(const padData* pd, int conn) {
    int toggled = dinput_ds3_consume_overlay_toggle();
    int captured = dinput_ds3_get_overlay_capture();
    if (toggled || captured != g_ov_open) {
        g_ov_open = captured;
        g_prev_nav = conn ? read_nav_mask(pd) : 0u;
        g_repeat_dir = 0u;
        g_repeat_at_us = 0ull;
        if (g_ov_open) {
            ov_set_status("GAME INPUT PAUSED - CIRCLE OR COMBO TO RESUME", 2600u);
        }
        return;
    }
    if (!g_ov_open || !conn) return;

    uint64_t now = ov_now_us();
    uint32_t cur = read_nav_mask(pd);
    uint32_t edge = cur & ~g_prev_nav;
    g_prev_nav = cur;

    /* Hold-to-repeat on directional inputs for silky slider adjustment. */
    uint32_t held_dir = cur & (NAV_UP | NAV_DOWN | NAV_LEFT | NAV_RIGHT);
    uint32_t rep = 0u;
    if (edge & (NAV_UP | NAV_DOWN | NAV_LEFT | NAV_RIGHT)) {
        g_repeat_dir = edge & (NAV_UP | NAV_DOWN | NAV_LEFT | NAV_RIGHT);
        g_repeat_at_us = now + 320000ull;
    } else if (held_dir && (held_dir & g_repeat_dir)) {
        if (now >= g_repeat_at_us) {
            rep = g_repeat_dir;
            g_repeat_at_us = now + 90000ull;
        }
    } else {
        g_repeat_dir = 0u;
    }
    uint32_t act = edge | rep;

    if (edge & NAV_CIRCLE) {
        g_ov_open = 0;
        dinput_ds3_set_overlay_capture(0);
        return;
    }
    if (edge & NAV_L1) {
        g_ov_tab = (g_ov_tab + OV_TAB_COUNT - 1) % OV_TAB_COUNT;
    }
    if (edge & NAV_R1) {
        g_ov_tab = (g_ov_tab + 1) % OV_TAB_COUNT;
    }

    int nrows = tab_row_count(g_ov_tab);
    if (nrows > 0) {
        int r = g_ov_row[g_ov_tab];
        if (act & NAV_UP)   r = (r + nrows - 1) % nrows;
        if (act & NAV_DOWN) r = (r + 1) % nrows;
        g_ov_row[g_ov_tab] = r;

        int dir = ((act & NAV_RIGHT) ? 1 : 0) - ((act & NAV_LEFT) ? 1 : 0);
        int confirm = (edge & NAV_CROSS) ? 1 : 0;
        if (dir != 0 || confirm) {
            if (g_ov_tab == OV_TAB_CONTROLS) ov_adjust_controls(r, dir, confirm);
            else if (g_ov_tab == OV_TAB_DISPLAY) ov_adjust_display(r, dir, confirm);
        }
    }
}

static void draw_controls_tab(float px, float py, float pw, float s, float lh) {
    static const char* const k_labels[CTRL_ROW_COUNT] = {
        "CAMERA INVERT X",
        "CAMERA INVERT Y",
        "RIGHT STICK SENS",
        "STICK DEADZONE",
        "SHOULDER / TRIGGERS",
        "CONFIRM / JUMP",
        "DPAD MOVES STICK",
        "VIBRATION / RUMBLE",
        "RUMBLE STRENGTH",
        "TEST RUMBLE",
        "SAVE SETTINGS",
        "RESET CONTROLS"
    };
    static const char* const k_help[CTRL_ROW_COUNT] = {
        "INVERT HORIZONTAL RIGHT-STICK CAMERA",
        "INVERT VERTICAL RIGHT-STICK CAMERA",
        "RIGHT-STICK CAMERA SPEED (0.50X - 2.00X)",
        "RADIAL DEADZONE PER ANALOG STICK",
        "BOTH=L1+L2/R1+R2, BUMP=L1/R1, SWAP=L2/R2",
        "SWAP CROSS AND CIRCLE FOR JUMP / WALL",
        "FALLBACK DPAD TO LEFT STICK WHEN CENTERED",
        "ENABLE DUAL-MOTOR DUALSHOCK 3 VIBRATION",
        "SCALES ALL FORCE FEEDBACK EFFECTS",
        "FIRE A 400 MS DUAL-MOTOR TEST PULSE",
        "SAVE OPTIONS TO USRDIR/SETTINGS.INI",
        "RESTORE DS3 DEFAULTS + USM_REG.INI"
    };

    static const char* const k_trig_names[3] = {
        "BOTH L1+L2 / R1+R2", "L1/R1 BUMPERS", "L2/R2 SWAPPED"
    };

    int sel = g_ov_row[OV_TAB_CONTROLS];
    float row_h = lh * 1.48f;
    float y = py;

    for (int i = 0; i < CTRL_ROW_COUNT; i++) {
        char val[40];
        switch (i) {
            case ROW_INVERT_X:     snprintf(val, sizeof(val), "%s", dinput_ds3_get_invert_x() ? "INVERTED" : "NORMAL"); break;
            case ROW_INVERT_Y:     snprintf(val, sizeof(val), "%s", dinput_ds3_get_invert_y() ? "INVERTED" : "NORMAL"); break;
            case ROW_SENS:         snprintf(val, sizeof(val), "%.2fX", (double)dinput_ds3_get_sensitivity()); break;
            case ROW_DEADZONE:     snprintf(val, sizeof(val), "%.0f PCT", (double)(dinput_ds3_get_deadzone() * 100.0f)); break;
            case ROW_TRIG_MODE:    snprintf(val, sizeof(val), "%s", k_trig_names[dinput_ds3_get_trigger_mode() % 3]); break;
            case ROW_SWAP_CF:      snprintf(val, sizeof(val), "%s", dinput_ds3_get_swap_confirm() ? "O JUMP / X WALL" : "X JUMP / O WALL"); break;
            case ROW_DPAD_STICK:   snprintf(val, sizeof(val), "%s", dinput_ds3_get_dpad_moves_stick() ? "ON" : "OFF"); break;
            case ROW_RUMBLE_EN:    snprintf(val, sizeof(val), "%s", dinput_ds3_get_rumble_enabled() ? "ON" : "OFF"); break;
            case ROW_RUMBLE_SCALE: snprintf(val, sizeof(val), "%d PCT", (int)(dinput_ds3_get_rumble_scale() * 100.0f + 0.5f)); break;
            case ROW_RUMBLE_TEST:  snprintf(val, sizeof(val), "[ PRESS X ]"); break;
            case ROW_SAVE:         snprintf(val, sizeof(val), "[ PRESS X ]"); break;
            case ROW_RESET:        snprintf(val, sizeof(val), "[ PRESS X ]"); break;
            default:               val[0] = '\0'; break;
        }

        if (i == sel) {
            ov_rect(px - 8.0f * s, y - 3.0f * s, pw + 16.0f * s, row_h - 2.0f * s, 0xE01F4778u);
            ov_rect(px - 8.0f * s, y - 3.0f * s, 4.0f * s, row_h - 2.0f * s, 0xFF5DA9FFu);
        } else if (i % 2 == 1) {
            ov_rect(px - 8.0f * s, y - 3.0f * s, pw + 16.0f * s, row_h - 2.0f * s, 0x40121824u);
        }

        uint32_t lc = (i == sel) ? 0xFFFFFFFFu : 0xFFC8D4E8u;
        uint32_t vc = (i == sel) ? 0xFF7CE8FFu : 0xFF9FB8D8u;
        if (i >= ROW_RUMBLE_TEST && i == sel) vc = 0xFFA8F0B0u;

        debug_hud_draw_text(px + 2.0f * s, y + 2.0f * s, s * 1.15f, lc, k_labels[i]);

        char disp[48];
        if (i < ROW_RUMBLE_TEST) {
            snprintf(disp, sizeof(disp), "< %s >", val);
        } else {
            snprintf(disp, sizeof(disp), "%s", val);
        }
        float vx = px + pw - (float)strlen(disp) * 8.0f * s * 1.15f - 2.0f * s;
        debug_hud_draw_text(vx, y + 2.0f * s, s * 1.15f, vc, disp);
        y += row_h;
    }

    if (sel >= 0 && sel < CTRL_ROW_COUNT) {
        debug_hud_draw_text(px, y + 8.0f * s, s * 1.0f, 0xFFD0DCF0u, k_help[sel]);
    }
}

static void draw_stick_box(float x, float y, float box, uint8_t ax, uint8_t ay,
                           float dz, float s, const char* title) {
    ov_rect(x, y, box, box, 0xA00A101Cu);
    ov_border(x, y, box, box, 1.5f * s, 0xFF425470u);

    float cx = x + box * 0.5f;
    float cy = y + box * 0.5f;
    /* Crosshair axes */
    ov_rect(x + 2.0f, cy - 0.5f, box - 4.0f, 1.0f, 0x60607090u);
    ov_rect(cx - 0.5f, y + 2.0f, 1.0f, box - 4.0f, 0x60607090u);

    /* Deadzone indicator square */
    float dz_half = (box * 0.5f - 4.0f * s) * dz;
    if (dz_half > 2.0f) {
        ov_border(cx - dz_half, cy - dz_half, dz_half * 2.0f, dz_half * 2.0f, 1.0f, 0x90FFAA44u);
    }

    float nx = ((float)ax - 128.0f) / 127.5f;
    float ny = ((float)ay - 128.0f) / 127.5f;
    float mag = sqrtf(nx * nx + ny * ny);
    float dx = cx + nx * (box * 0.5f - 5.0f * s);
    float dy = cy + ny * (box * 0.5f - 5.0f * s);
    uint32_t dot_col = (mag > dz) ? 0xFF5DA9FFu : 0xFF66EE99u;
    float dsz = 7.0f * s;
    ov_rect(dx - dsz * 0.5f, dy - dsz * 0.5f, dsz, dsz, dot_col);

    char lbl[32];
    snprintf(lbl, sizeof(lbl), "%s %3u,%3u", title, (unsigned)ax, (unsigned)ay);
    debug_hud_draw_text(x, y + box + 4.0f * s, s * 0.95f, 0xFFC8D4E8u, lbl);
}

static void draw_trigger_bar(float x, float y, float w, float h, uint8_t pre,
                             int digital, float s, const char* lbl) {
    ov_rect(x, y, w, h, 0xA00A101Cu);
    float frac = (float)pre / 255.0f;
    uint32_t fc = digital ? 0xFF5DA9FFu : 0xFF4BE08Au;
    if (frac > 0.0f) ov_rect(x + 2.0f, y + 2.0f, (w - 4.0f) * frac, h - 4.0f, fc);
    /* Threshold marker at 80/255 */
    float tx = x + 2.0f + (w - 4.0f) * (80.0f / 255.0f);
    ov_rect(tx, y, 2.0f, h, 0xCCFFAA44u);
    ov_border(x, y, w, h, 1.0f, 0xFF425470u);

    char txt[32];
    snprintf(txt, sizeof(txt), "%s: %3u%s", lbl, (unsigned)pre, digital ? " [ON]" : "");
    debug_hud_draw_text(x, y - 12.0f * s, s * 0.95f, 0xFFE6EEF8u, txt);
}

static void draw_map_tab_text(float px, float py, float pw, float s, float lh,
                              const padData* pd, int conn) {
    int swap = dinput_ds3_get_swap_confirm();
    int tm   = dinput_ds3_get_trigger_mode();
    const char* zip_s  = (tm == DS3_TRIG_TRIGGERS_SWAP) ? "L2" : (tm == DS3_TRIG_BUMPERS_ONLY ? "L1" : "L1 / L2");
    const char* swng_s = (tm == DS3_TRIG_TRIGGERS_SWAP) ? "R2" : (tm == DS3_TRIG_BUMPERS_ONLY ? "R1" : "R1 / R2");

    /* Left column: DualShock 3 action reference */
    float y = py;
    float row_h = lh * 1.45f;
    const struct { const char* btn; const char* act; } rows[10] = {
        { swap ? "CIRCLE" : "CROSS",  "JUMP / CONFIRM" },
        { swap ? "CROSS"  : "CIRCLE", "WALL CRAWL / CANCEL" },
        { "SQUARE",                   "PUNCH / LIGHT" },
        { "TRIANGLE",                 "KICK / HEAVY" },
        { zip_s,                      "WEB ZIP (QTE L-CLICK)" },
        { swng_s,                     "WEB SWING (QTE R-CLICK)" },
        { "R-STICK",                  "CAMERA ORBIT" },
        { "R3",                       "CENTER CAMERA" },
        { "SELECT",                   "CITY MAP" },
        { "START",                    "PAUSE GAME" }
    };
    debug_hud_draw_text(px, y, s * 1.05f, 0xFF7CE8FFu, "DUALSHOCK 3 BINDINGS");
    y += lh * 1.35f;
    for (int i = 0; i < 10; i++) {
        /* Leave 24*s space on rows 0..5 for crisp icon badges in pass 2 */
        float text_x = (i < 6) ? (px + 24.0f * s) : px;
        debug_hud_draw_text(text_x, y, s * 1.0f, 0xFFE6EEF8u, rows[i].btn);
        debug_hud_draw_text(px + 130.0f * s, y, s * 1.0f, 0xFFA8F0B0u, rows[i].act);
        y += row_h;
    }

    /* Right column: live stick, trigger, button & telemetry monitor */
    float rx = px + pw * 0.56f;
    float rw = pw * 0.44f;
    UsmInputStats inp;
    dinput_ds3_get_stats(&inp);

    char hdr[64];
    snprintf(hdr, sizeof(hdr), "LIVE PAD: %s (P%d)", conn ? "OK" : "NONE", inp.active_port);
    debug_hud_draw_text(rx, py, s * 1.05f, conn ? 0xFF4BE08Au : 0xFFFF5A67u, hdr);

    float box = 92.0f * s;
    float dz = dinput_ds3_get_deadzone();
    draw_stick_box(rx, py + lh * 1.5f, box, pd->ANA_L_H, pd->ANA_L_V, dz, s, "L");
    draw_stick_box(rx + box + 24.0f * s, py + lh * 1.5f, box, pd->ANA_R_H, pd->ANA_R_V, dz, s, "R");

    float ty = py + lh * 1.5f + box + 34.0f * s;
    float bw = (rw - 16.0f * s) * 0.5f;
    uint8_t pl2 = (pd->PRE_L2 > 255u) ? 255u : (uint8_t)pd->PRE_L2;
    uint8_t pr2 = (pd->PRE_R2 > 255u) ? 255u : (uint8_t)pd->PRE_R2;
    draw_trigger_bar(rx, ty, bw, 14.0f * s, pl2, pd->BTN_L2 || pl2 >= 80u, s, "L2");
    draw_trigger_bar(rx + bw + 16.0f * s, ty, bw, 14.0f * s, pr2, pd->BTN_R2 || pr2 >= 80u, s, "R2");

    /* Active buttons pill row */
    float by = ty + 28.0f * s;
    const struct { const char* name; int on; } bgrid[12] = {
        { "X",   pd->BTN_CROSS },  { "O",   pd->BTN_CIRCLE },
        { "SQ",  pd->BTN_SQUARE }, { "TR",  pd->BTN_TRIANGLE },
        { "L1",  pd->BTN_L1 },     { "R1",  pd->BTN_R1 },
        { "L2",  pd->BTN_L2 },     { "R2",  pd->BTN_R2 },
        { "L3",  pd->BTN_L3 },     { "R3",  pd->BTN_R3 },
        { "SEL", pd->BTN_SELECT }, { "STA", pd->BTN_START }
    };
    float cell_w = (rw - 5.0f * 4.0f * s) / 6.0f;
    float cell_h = 18.0f * s;
    for (int i = 0; i < 12; i++) {
        int col = i % 6;
        int row = i / 6;
        float bx = rx + (float)col * (cell_w + 4.0f * s);
        float yy = by + (float)row * (cell_h + 4.0f * s);
        ov_rect(bx, yy, cell_w, cell_h, bgrid[i].on ? 0xFF2B6CB0u : 0x80121A28u);
        ov_border(bx, yy, cell_w, cell_h, 1.0f, bgrid[i].on ? 0xFF7CE8FFu : 0xFF3A4A66u);
        debug_hud_draw_text(bx + 4.0f * s, yy + 4.0f * s, s * 0.90f,
                            bgrid[i].on ? 0xFFFFFFFFu : 0xFF8FA0B8u, bgrid[i].name);
    }

    char stat_ln[64];
    snprintf(stat_ln, sizeof(stat_ln), "POLLS:%u EMPTY:%u", inp.poll_count, inp.empty_polls);
    debug_hud_draw_text(rx, by + 50.0f * s, s * 0.92f, 0xFFC8D4E8u, stat_ln);
    snprintf(stat_ln, sizeof(stat_ln), "MOTORS:(%u,%u)  TOGGLES:%u",
             (unsigned)inp.small_motor, (unsigned)inp.large_motor, inp.combo_toggles);
    debug_hud_draw_text(rx, by + 62.0f * s, s * 0.92f, 0xFFC8D4E8u, stat_ln);
}

static void draw_map_tab_glyphs(float px, float py, float s, float lh) {
    int swap = dinput_ds3_get_swap_confirm();
    int tm   = dinput_ds3_get_trigger_mode();
    int slots[6] = {
        swap ? DS3_GLYPH_CIRCLE : DS3_GLYPH_CROSS,
        swap ? DS3_GLYPH_CROSS  : DS3_GLYPH_CIRCLE,
        DS3_GLYPH_SQUARE,
        DS3_GLYPH_TRIANGLE,
        (tm == DS3_TRIG_TRIGGERS_SWAP) ? DS3_GLYPH_L2 : DS3_GLYPH_L1,
        (tm == DS3_TRIG_TRIGGERS_SWAP) ? DS3_GLYPH_R2 : DS3_GLYPH_R1
    };
    float y = py + lh * 1.35f;
    float row_h = lh * 1.45f;
    float gsz = 16.0f * s;
    for (int i = 0; i < 6; i++) {
        ov_glyph(px + 2.0f * s, y - 2.0f * s, gsz, slots[i], 0xFFFFFFFFu);
        y += row_h;
    }
}

static void draw_display_tab(float px, float py, float pw, float s, float lh) {
    static const char* const k_labels[DISP_ROW_COUNT] = {
        "DEBUG TELEMETRY HUD",
        "VSYNC MODE",
        "CEL-SHADING",
        "WHITE WEBS",
        "BLOOM",
        "WIREFRAME",
        "CLOSE OVERLAY"
    };
    static const char* const k_vsync_names[3] = { "OFF", "ON", "ADAPTIVE" };
    int sel = g_ov_row[OV_TAB_DISPLAY];
    float row_h = lh * 1.65f;
    float y = py;

    for (int i = 0; i < DISP_ROW_COUNT; i++) {
        char val[32];
        switch (i) {
            case DROW_HUD:   snprintf(val, sizeof(val), "%s", telemetry_is_hud_enabled() ? "ON" : "OFF"); break;
            case DROW_VSYNC: snprintf(val, sizeof(val), "%s", k_vsync_names[(int)d3d9_rsx_get_vsync() % 3]); break;
            case DROW_CEL:   snprintf(val, sizeof(val), "%s", d3d9_rsx_get_cel_shading() ? "ON" : "OFF"); break;
            case DROW_WEBS:  snprintf(val, sizeof(val), "%s", d3d9_rsx_get_white_webs() ? "ON" : "OFF"); break;
            case DROW_BLOOM: snprintf(val, sizeof(val), "%s", d3d9_rsx_get_bloom() ? "ON" : "OFF"); break;
            case DROW_WIRE:  snprintf(val, sizeof(val), "%s", d3d9_rsx_get_wireframe() ? "ON" : "OFF"); break;
            case DROW_CLOSE: snprintf(val, sizeof(val), "[ PRESS O / X ]"); break;
            default:         val[0] = '\0'; break;
        }
        if (i == sel) {
            ov_rect(px - 8.0f * s, y - 3.0f * s, pw + 16.0f * s, row_h - 3.0f * s, 0xE01F4778u);
            ov_rect(px - 8.0f * s, y - 3.0f * s, 4.0f * s, row_h - 3.0f * s, 0xFF5DA9FFu);
        } else if (i % 2 == 1) {
            ov_rect(px - 8.0f * s, y - 3.0f * s, pw + 16.0f * s, row_h - 3.0f * s, 0x40121824u);
        }
        debug_hud_draw_text(px + 2.0f * s, y + 3.0f * s, s * 1.15f,
                            (i == sel) ? 0xFFFFFFFFu : 0xFFC8D4E8u, k_labels[i]);
        char disp[40];
        if (i < DROW_CLOSE) snprintf(disp, sizeof(disp), "< %s >", val);
        else snprintf(disp, sizeof(disp), "%s", val);
        float vx = px + pw - (float)strlen(disp) * 8.0f * s * 1.15f - 2.0f * s;
        debug_hud_draw_text(vx, y + 3.0f * s, s * 1.15f,
                            (i == sel) ? 0xFF7CE8FFu : 0xFF9FB8D8u, disp);
        y += row_h;
    }

    debug_hud_draw_text(px, y + 14.0f * s, s * 1.0f, 0xFFD0DCF0u,
                        "COMBOS: SELECT+L3 = HUD   /   L3+R3 OR SELECT+START = MENU");
}

void overlay_menu_init(void) {
    g_ov_open = 0;
    dinput_ds3_set_overlay_available(1);
    telemetry_log("overlay: DualShock 3 in-game menu registered (L3+R3 or SELECT+START)\n");
}

int overlay_menu_is_open(void) {
    return g_ov_open;
}

void overlay_menu_tick_and_render(gcmContextData* ctx, uint32_t out_w, uint32_t out_h,
                                  uint32_t font_vram_off, uint32_t font_w,
                                  uint32_t font_h, uint32_t font_pitch) {
    (void)ctx;
    padData pd;
    memset(&pd, 0, sizeof(pd));
    int conn = dinput_ds3_get_raw_pad(&pd);
    ov_handle_input(&pd, conn);

    if (!g_ov_open || !font_vram_off || out_w == 0u || out_h == 0u) return;

    float s = (float)out_h / 720.0f;
    if (s < 0.75f) s = 0.75f;
    float lh = 12.0f * s;

    float panel_w = 780.0f * s;
    float panel_h = 440.0f * s;
    float panel_x = ((float)out_w - panel_w) * 0.5f;
    float panel_y = ((float)out_h - panel_h) * 0.5f;
    float pad_x   = panel_x + 26.0f * s;
    float inner_w = panel_w - 52.0f * s;

    /* Pass 1: dim backdrop + sleek PlayStation panel + tab bar + active content */
    d3d9_rsx_overlay_begin(font_vram_off, font_w, font_h, font_pitch);
    ov_rect(0.0f, 0.0f, (float)out_w, (float)out_h, 0xA805080Fu);
    ov_rect(panel_x, panel_y, panel_w, panel_h, 0xEC0D1320u);
    ov_border(panel_x, panel_y, panel_w, panel_h, 2.0f * s, 0xFF4F8ED9u);

    /* Header strip */
    float hdr_h = 38.0f * s;
    ov_rect(panel_x, panel_y, panel_w, hdr_h, 0xFF162C4Au);
    ov_rect(panel_x, panel_y + hdr_h - 2.0f * s, panel_w, 2.0f * s, 0xFF5DA9FFu);
    debug_hud_draw_text(pad_x, panel_y + 12.0f * s, s * 1.45f, 0xFFFFFFFFu,
                        "USM PS3 - CONTROLS MENU");
    const char* badge = "GAME INPUT CAPTURED";
    float bx = panel_x + panel_w - (float)strlen(badge) * 8.0f * s * 0.95f - 22.0f * s;
    debug_hud_draw_text(bx, panel_y + 14.0f * s, s * 0.95f, 0xFFFFCC66u, badge);

    /* Tab bar */
    float tab_y = panel_y + hdr_h + 10.0f * s;
    float tab_h = 26.0f * s;
    static const char* const k_tabs[OV_TAB_COUNT] = { "CONTROLS", "MAP + LIVE", "DISPLAY" };
    float tw = 150.0f * s;
    float tx = pad_x + 28.0f * s;
    for (int t = 0; t < OV_TAB_COUNT; t++) {
        int active = (t == g_ov_tab);
        ov_rect(tx, tab_y, tw, tab_h, active ? 0xFF28588Fu : 0x80172235u);
        ov_border(tx, tab_y, tw, tab_h, 1.0f * s, active ? 0xFF7CE8FFu : 0xFF334766u);
        float label_w = (float)strlen(k_tabs[t]) * 8.0f * s * 1.1f;
        debug_hud_draw_text(tx + (tw - label_w) * 0.5f, tab_y + 8.0f * s, s * 1.1f,
                            active ? 0xFFFFFFFFu : 0xFF9FB0C8u, k_tabs[t]);
        tx += tw + 12.0f * s;
    }

    float content_y = tab_y + tab_h + 16.0f * s;
    if (g_ov_tab == OV_TAB_CONTROLS) {
        draw_controls_tab(pad_x, content_y, inner_w, s, lh);
    } else if (g_ov_tab == OV_TAB_MAP) {
        draw_map_tab_text(pad_x, content_y, inner_w, s, lh, &pd, conn);
    } else {
        draw_display_tab(pad_x, content_y, inner_w, s, lh);
    }

    /* Footer bar + optional status toast */
    float foot_h = 34.0f * s;
    float foot_y = panel_y + panel_h - foot_h;
    ov_rect(panel_x, foot_y, panel_w, foot_h, 0xFF10192Au);
    ov_rect(panel_x, foot_y, panel_w, 1.5f * s, 0xFF355075u);

    uint64_t now = ov_now_us();
    if (g_status_msg[0] != '\0' && now < g_status_end_us) {
        debug_hud_draw_text(pad_x, foot_y + 12.0f * s, s * 1.0f, 0xFFA8F0B0u, g_status_msg);
    } else {
        g_status_msg[0] = '\0';
        debug_hud_draw_text(pad_x + 22.0f * s, foot_y + 12.0f * s, s * 1.0f, 0xFFD0DCF0u, "SELECT/EDIT");
        debug_hud_draw_text(pad_x + 150.0f * s, foot_y + 12.0f * s, s * 1.0f, 0xFFD0DCF0u, "CLOSE");
        debug_hud_draw_text(pad_x + 246.0f * s, foot_y + 12.0f * s, s * 1.0f, 0xFFD0DCF0u, "L1/R1: TABS   D-PAD: NAV");
    }
    d3d9_rsx_overlay_end();

    /* Pass 2: crisp SDF DualShock 3 icons (tab shoulder badges + footer + Map tab) */
    uint32_t gw = 0u, gh = 0u, gpitch = 0u;
    uint32_t g_off = d3d9_rsx_get_glyph_atlas_vram(&gw, &gh, &gpitch);
    if (g_off) {
        d3d9_rsx_overlay_begin(g_off, gw, gh, gpitch);
        ov_glyph(pad_x, tab_y + 3.0f * s, 20.0f * s, DS3_GLYPH_L1, 0xFFFFFFFFu);
        ov_glyph(tx + 2.0f * s, tab_y + 3.0f * s, 20.0f * s, DS3_GLYPH_R1, 0xFFFFFFFFu);
        if (g_status_msg[0] == '\0') {
            ov_glyph(pad_x, foot_y + 8.0f * s, 18.0f * s, DS3_GLYPH_CROSS, 0xFFFFFFFFu);
            ov_glyph(pad_x + 128.0f * s, foot_y + 8.0f * s, 18.0f * s, DS3_GLYPH_CIRCLE, 0xFFFFFFFFu);
        }
        if (g_ov_tab == OV_TAB_MAP) {
            draw_map_tab_glyphs(pad_x, content_y, s, lh);
        }
        d3d9_rsx_overlay_end();
    }
}
