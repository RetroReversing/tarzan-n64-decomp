#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 D_800DB5EC;
extern s32 D_800DB5F4;

/* Clears the held and pressed button words and the two words next to them. */ void clearButtonState(void) {
    buttonsHeld = 0;
    D_800DB5EC = 0;
    buttonsPressed = 0;
    D_800DB5F4 = 0;
}

