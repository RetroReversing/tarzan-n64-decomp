#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 randomU32Next();                                /* extern */
extern s32 ambientSoundTimer;

/* Sets the ambient sound timer to a random value from 0 to 127. */ void resetAmbientSoundTimer(void) {
    ambientSoundTimer = randomU32Next() & 0x7F;
}

