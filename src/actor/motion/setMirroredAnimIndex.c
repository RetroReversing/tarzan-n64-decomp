#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80168360;
extern s32 currentAnimIndex;

/* Stores the mirrored animation index (2 - currentAnimIndex) into D_80168360. */ void setMirroredAnimIndex(void) {
    D_80168360 = 2 - currentAnimIndex;
}
