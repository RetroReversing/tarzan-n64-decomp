#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 soundNodeListHead;
extern s32 soundSlotList;

/* Empties the sound slot list and the sound node list head, called when the audio engine is initialised. */ void clearSoundLists(void) {
    soundSlotList = 0;
    soundNodeListHead = 0;
}

