/* On-Screen Hardware Telemetry HUD for PS3HEN (toggled with SELECT + L3) */
#pragma once

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

void debug_hud_init(void);
void debug_hud_draw_text(float x_px, float y_px, float scale, uint32_t argb, const char* str);

#ifdef __cplusplus
}
#endif
