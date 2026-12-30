#include "common_main.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 rumbleCursorMaxRow;
extern s32 rumbleCursorRow;

/* Clears the rumble pak list cursor and its maximum row, so the list starts again from the top. */ void resetRumbleCursor(void) {
    rumbleCursorMaxRow = 0;
    rumbleCursorRow = 0;
}
