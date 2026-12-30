/* DirectInput 8 -> PlayStation 3 DualShock 3 Public Interface
 *
 * Shared contract across dinput_ds3.c, win32_core.c, main.c, debug_hud.c,
 * and overlay_menu.c.
 */
#pragma once

#include <io/pad.h>
#include <stdint.h>
#include "telemetry.h"

#ifdef __cplusplus
extern "C" {
#endif

/* Shoulder / trigger mapping modes for L1/R1 & L2/R2 */
typedef enum Ds3TriggerMode {
    DS3_TRIG_BOTH         = 0, /* L1/L2 -> Btn5 (Zip), R1/R2 -> Btn6 (Swing); L2/R2 also report Btn7/8 & Rx/Ry */
    DS3_TRIG_BUMPERS_ONLY = 1, /* L1/R1 -> Btn5/6, L2/R2 -> Btn7/8 (strictly separate) */
    DS3_TRIG_TRIGGERS_SWAP = 2 /* L2/R2 -> Btn5/6 (Zip/Swing), L1/R1 -> Btn7/8 */
} Ds3TriggerMode;

/* Lifecycle & registration */
void dinput_ds3_register_shims(void);
void dinput_ds3_shutdown(void);

/* Persistent configuration (/dev_hdd0/game/USM000001/USRDIR/settings.ini) */
int  dinput_ds3_load_settings(void);
int  dinput_ds3_save_settings(void);
void dinput_ds3_reset_defaults(void);

/* Configuration getters & setters */
int   dinput_ds3_get_invert_x(void);
void  dinput_ds3_set_invert_x(int invert);
int   dinput_ds3_get_invert_y(void);
void  dinput_ds3_set_invert_y(int invert);
float dinput_ds3_get_sensitivity(void);
void  dinput_ds3_set_sensitivity(float sens);
float dinput_ds3_get_deadzone(void);
void  dinput_ds3_set_deadzone(float dz);
int   dinput_ds3_get_rumble_enabled(void);
void  dinput_ds3_set_rumble_enabled(int enabled);
float dinput_ds3_get_rumble_scale(void);
void  dinput_ds3_set_rumble_scale(float scale);
int   dinput_ds3_get_trigger_mode(void);
void  dinput_ds3_set_trigger_mode(int mode);
int   dinput_ds3_get_swap_confirm(void);
void  dinput_ds3_set_swap_confirm(int swap);
int   dinput_ds3_get_dpad_moves_stick(void);
void  dinput_ds3_set_dpad_moves_stick(int enable);

/* Overlay ownership & live pad access */
void dinput_ds3_set_overlay_available(int available);
int  dinput_ds3_get_overlay_capture(void);
void dinput_ds3_set_overlay_capture(int captured);
int  dinput_ds3_consume_overlay_toggle(void);
int  dinput_ds3_get_raw_pad(padData* out_data);
void dinput_ds3_set_rumble_override(int active, uint8_t small_motor, uint8_t large_motor);
void dinput_ds3_pulse_rumble_test(uint32_t duration_ms);

/* Win32 virtual-key bridge (GetAsyncKeyState / GetKeyState / GetKeyboardState) */
void dinput_ds3_get_vk_state(uint8_t out_256[256]);
int  dinput_ds3_is_vk_down(uint32_t vk);

/* Telemetry */
void dinput_ds3_get_stats(UsmInputStats* out);

#ifdef __cplusplus
}
#endif
