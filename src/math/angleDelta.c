#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the shortest signed difference from fromAngle to toAngle on the 0x1000-unit circle. */ s32 angleDelta(s32 fromAngle, s32 toAngle) {
    s32 delta;

    delta = (toAngle - fromAngle) & 0xFFF;
    if (delta >= 0x801) {
        delta -= 0x1000;
    }
    return delta;
}

