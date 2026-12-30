#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns how many file loads are still in flight. Callers spin while it is positive; this build has no async loads, so it always reports 0. */ s32 getPendingFileLoads(void) {
    return 0;
}

