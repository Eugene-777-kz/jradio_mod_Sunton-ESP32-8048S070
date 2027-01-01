#pragma once

#include "board_options.h"

/* Sunton ESP32-8048S070. The UI is a 532x320 canvas that rgb_800x480.c scales
 * 3:2 to 798x480: the 480x320 look at the same size, with 52 more columns for
 * the text and the bars. Geometry: ui/include/layout/layout_532x320.h. */
#define TFT_RGB_PANEL 1
#define TFT_WIDTH 532
#define TFT_HEIGHT 320
#define BOARD_DISPLAY_PORTRAIT 0
#define TFT_SWAP_XY 0
/* TFT_ROTATION 2 of the reference config: turned 180 degrees. Set both to 0
 * if the picture comes up upside down. */
#define TFT_MIRROR_X 1
#define TFT_MIRROR_Y 1
#define TFT_RGB_ORDER_BGR 0
#define TFT_INVERT_COLOR 0
/* Native RGB565 straight into the frame buffer. */
#define TFT_PIXEL_BYTE_SWAP 0
#define LCD_DRAW_LINES 10
#define BACKLIGHT_MIN_PERCENT 25
/* The PWM that lights this board's backlight in FusionBeat; 5 kHz did not.
 * Defined here, before the profile's shared defaults. */
#define BACKLIGHT_PWM_HZ 1000
#define BACKLIGHT_DUTY_BITS 10

#define RGB_PANEL_H_RES 800
#define RGB_PANEL_V_RES 480
/* 16 MHz is about 35 frames a second; 8.6 MHz (19 frames) flickered on the
 * board. If the picture drifts or tears, try 12 MHz. */
#ifndef DISPLAY_PIXEL_CLOCK_HZ
#define DISPLAY_PIXEL_CLOCK_HZ (16 * 1000 * 1000)
#endif
#define RGB_HSYNC_PULSE 40
#define RGB_HSYNC_BACK 16
#define RGB_HSYNC_FRONT 10
#define RGB_VSYNC_PULSE 20
#define RGB_VSYNC_BACK 10
#define RGB_VSYNC_FRONT 22
#define RGB_PCLK_ACTIVE_NEG 1
/* Internal SRAM: two buffers of this many pixels, 2 bytes each. */
#define RGB_BOUNCE_PIXELS (800 * 10)

#define RGB_PIN_HSYNC 39
#define RGB_PIN_VSYNC 40
#define RGB_PIN_DE 41
#define RGB_PIN_PCLK 42
/* B0..B4, G0..G5, R0..R4 */
#define RGB_PIN_DATA {15, 7, 6, 5, 4, 9, 46, 3, 8, 16, 1, 14, 21, 47, 48, 45}

#define BOARD_PANEL_NAME "Sunton RGB 800x480"
