#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the shortest distance between two 12-bit angles (0..0x1000 is a full turn). */ s32 angleDiff(s32 fromAngle, s32 toAngle) {
    s32 diff;

    diff = (toAngle - fromAngle) & 0xFFF;
    if (diff >= 0x801) {
        diff = 0x1000 - diff;
    }
    return diff;
}

