/* In-Game DualShock 3 Controls & Display Overlay Menu for USM PS3
 *
 * Toggle: L3 + R3  or  SELECT + START (exclusive input capture with visual UI).
 * Navigation: D-Pad / Left Stick, L1/R1 switch tabs, Cross adjust/confirm, Circle close.
 */
#pragma once

#include <stdint.h>
#include <rsx/rsx.h>

#ifdef __cplusplus
extern "C" {
#endif

void overlay_menu_init(void);
int  overlay_menu_is_open(void);
void overlay_menu_tick_and_render(gcmContextData* ctx, uint32_t out_w, uint32_t out_h,
                                  uint32_t font_vram_off, uint32_t font_w,
                                  uint32_t font_h, uint32_t font_pitch);

#ifdef __cplusplus
}
#endif
