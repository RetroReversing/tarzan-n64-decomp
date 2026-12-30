#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 randSeedA;
extern s32 randSeedB;

/* Sets the two words of the random generator state (randSeedA, randSeedB). */ void setRandomSeed(s32 seedA, s32 seedB) {
    randSeedA = seedA;
    randSeedB = seedB;
}

