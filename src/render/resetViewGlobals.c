#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 contSlot1State;
extern s32 contSlot0State;
extern s32 currentViewRecord;

/* Clears the current view record pointer and two view globals (contSlot1State, contSlot0State) back to zero. */ void resetViewGlobals(void) {
    currentViewRecord = 0;
    contSlot0State = 0;
    contSlot1State = 0;
}

