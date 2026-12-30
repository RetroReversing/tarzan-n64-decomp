#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8019060C;
extern s32 D_80190830;
extern s16 dialValueA;
extern s16 dialValueB;
extern s16 pickupCountC;
extern s16 collectedFlags;
extern s16 dialTargetValue;

/* Clears the dial values, collected flags and target, and sets D_8019060C to 30 (0x1E). */
void resetDialState(void) {
    collectedFlags = 0;
    dialTargetValue = 0;
    D_8019060C = 0x1E;
    D_80190830 = 0;
    pickupCountC = 0;
    dialValueB = 0;
    dialValueA = 0;
}
