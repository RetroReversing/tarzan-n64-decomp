#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 targetMode;

/* Returns 1 if the current target mode is not the given mode. */ s32 isNotTargetMode(s32 mode) {
    return targetMode != mode;
}

