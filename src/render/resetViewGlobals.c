#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80086610;
extern s32 D_800A6A98;
extern s32 currentViewRecord;

/* Clears the current view record pointer and two view globals (D_80086610, D_800A6A98) back to zero. */ void resetViewGlobals(void) {
    currentViewRecord = 0;
    D_800A6A98 = 0;
    D_80086610 = 0;
}

