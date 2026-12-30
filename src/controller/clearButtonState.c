#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 prevButtonsHeld;
extern s32 prevButtonsSample;

/* Clears the held and pressed button words and the two words next to them. */ void clearButtonState(void) {
    buttonsHeld = 0;
    prevButtonsHeld = 0;
    buttonsPressed = 0;
    prevButtonsSample = 0;
}

