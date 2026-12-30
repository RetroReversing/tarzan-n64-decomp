#include "common_main.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80086610;
extern s32 contSlot0State;
extern s32 currentViewRecord;

/* Clears the current view record pointer and two view globals (D_80086610, contSlot0State) back to zero. */ void resetViewGlobals(void) {
    currentViewRecord = 0;
    contSlot0State = 0;
    D_80086610 = 0;
}
