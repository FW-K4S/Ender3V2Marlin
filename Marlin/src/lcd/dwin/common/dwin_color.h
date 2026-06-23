/**
 * Marlin 3D Printer Firmware
 * Copyright (c) 2021 MarlinFirmware [https://github.com/MarlinFirmware/Marlin]
 *
 * Based on Sprinter and grbl.
 * Copyright (c) 2011 Camiel Gubbels / Erik van der Zalm
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 *
 */
#pragma once

#define RGB(R,G,B) ((R << 11) | (G << 5) | (B)) // R,B: 0..31; G: 0..63
#define GetRColor(color) ((color >> 11) & 0x1F)
#define GetGColor(color) ((color >>  5) & 0x3F)
#define GetBColor(color) ((color >>  0) & 0x1F)

// Default Colors
#define COLOR_WHITE         0xFFFF
#define COLOR_YELLOW        RGB(31, 63, 0)
#define COLOR_RED           RGB(31, 0, 0)
#define COLOR_ERROR_RED     0xB000  // Error!
#define COLOR_BG_RED        0xF00F  // Red background color

#define COLOR_BG_WINDOW     RGB(0, 14, 0)   // Popup background (dark green)
#define COLOR_BG_BLUE       RGB(0, 20, 0)   // Replaced dark blue → dark green
#define COLOR_BG_BLACK      RGB(0, 6, 0)    // Dark greenish black

#define COLOR_ICONBLUE      RGB(0, 50, 0)   // Bright icon green
#define COLOR_POPUP_TEXT    RGB(28, 63, 31) // Light green text bg
#define COLOR_LINE          RGB(4, 20, 4)   // Divider lines
#define COLOR_RECTANGLE     RGB(0, 63, 0)   // Cursor highlight
#define COLOR_PERCENT       RGB(3, 63, 20)   // Percentage text // beetje omlaag, denk dat het miss text color is
#define COLOR_BARFILL       RGB(1, 6, 0)   // Progress bar fill
#define COLOR_SELECT        RGB(0, 50, 0)   // Selected item highlight

// Extended Colors
#define COLOR_BLACK           0
#define COLOR_GREEN           RGB(0, 63, 0)
#define COLOR_AQUA            RGB(0, 63, 10)
#define COLOR_BLUE            RGB(0, 20, 0)
#define COLOR_LIGHT_WHITE     0xBDD7
#define COLOR_LIGHT_GREEN     RGB(0, 45, 0)
#define COLOR_CYAN            RGB(0, 63, 15)
#define COLOR_LIGHT_CYAN      RGB(0, 40, 10)
#define COLOR_LIGHT_BLUE      RGB(0, 35, 0)
#define COLOR_MAGENTA         RGB(31, 0, 31)
#define COLOR_LIGHT_MAGENTA   RGB(20, 0, 20)
#define COLOR_LIGHT_RED       RGB(31, 20, 0)
#define COLOR_ORANGE          RGB(31, 40, 0)
#define COLOR_LIGHT_ORANGE    RGB(31, 50, 0)
#define COLOR_LIGHT_YELLOW    RGB(31, 63, 10)
#define COLOR_BROWN           RGB(20, 20, 0)
#define COLOR_LIGHT_BROWN     RGB(15, 15, 0)
#define COLOR_GREY            RGB(10, 10, 10)

// Default UI Colors
#if ENABLED(TJC_DISPLAY)
#define defColorBackground  COLOR_BLACK
#else
#define defColorBackground  RGB(0, 6, 0)     // Dark green background
#endif

#define defColorCursor      RGB(0, 63, 0)     // Bright cursor
#define defColorTitleBg     RGB(0, 30, 0)     // Title bar
#define defColorTitleTxt    COLOR_WHITE
#define defColorText        COLOR_WHITE

#define defColorSelected    COLOR_SELECT
#define defColorSplitLine   RGB(2, 14, 4)
#define defColorHighlight   RGB(0, 63, 0)

#define defColorStatusBg    RGB(0, 25, 0)
#define defColorStatusTxt   RGB(27, 63, 31)

#define defColorPopupBg     COLOR_BG_WINDOW
#define defColorPopupTxt    COLOR_POPUP_TEXT

#define defColorAlertBg     COLOR_BG_RED
#define defColorAlertTxt    COLOR_YELLOW

#define defColorPercentTxt  COLOR_PERCENT
#define defColorBarfill     COLOR_BARFILL

#define defColorIndicator   RGB(23, 63, 31)
#define defColorCoordinate  COLOR_WHITE

#define defColorButton      RGB(0, 30, 0)
