/* Procedural PlayStation DualShock 3 Button Glyph Atlas (512x64 A8R8G8B8)
 *
 * 8 square 64x64 slots laid out horizontally:
 *   0: Cross    (0x80)    4: L1 (0x90)
 *   1: Circle   (0x81)    5: R1 (0x9d)
 *   2: Square   (0x8d)    6: L2
 *   3: Triangle (0x8f)    7: R2
 *
 * Shared by d3d9_rsx.c (in-game font icon quads via f_7791a0) and
 * overlay_menu.c (controls reference & footer badges).
 */
#pragma once

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define DS3_GLYPH_SLOT_COUNT 8u
#define DS3_GLYPH_CELL_SIZE  64u
#define DS3_GLYPH_ATLAS_W    (DS3_GLYPH_SLOT_COUNT * DS3_GLYPH_CELL_SIZE)
#define DS3_GLYPH_ATLAS_H    DS3_GLYPH_CELL_SIZE
#define DS3_GLYPH_ATLAS_BYTES (DS3_GLYPH_ATLAS_W * DS3_GLYPH_ATLAS_H * 4u)

enum {
    DS3_GLYPH_CROSS    = 0,
    DS3_GLYPH_CIRCLE   = 1,
    DS3_GLYPH_SQUARE   = 2,
    DS3_GLYPH_TRIANGLE = 3,
    DS3_GLYPH_L1       = 4,
    DS3_GLYPH_R1       = 5,
    DS3_GLYPH_L2       = 6,
    DS3_GLYPH_R2       = 7
};

/* Writes 512x64 pixels packed as 0xAARRGGBB (Big-Endian RSX A8R8G8B8 layout). */
void ds3_glyphs_render_atlas(uint32_t* out_argb);

#ifdef __cplusplus
}
#endif
