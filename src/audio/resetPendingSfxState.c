#include "common_main.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 fileLoadQueue;
extern s32 fileLoadBuffer;
extern s32 fileLoadQueueHead;
extern s32 fileLoadQueueCount;
extern s32 pendingSfxVolume;

/* Resets the pending SFX globals to their boot values; fileLoadQueue gets the default 0x20 first. */ void resetPendingSfxState(void) {
    fileLoadQueue = 0x20;
    fileLoadQueueHead = 0;
    fileLoadQueueCount = 0;
    fileLoadBuffer = 0;
    pendingSfxVolume = 0;
}
