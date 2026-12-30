#include "common_main.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800DB628;
extern s32 D_800DB62C;
extern s32 fileLoadQueueHead;
extern s32 fileLoadQueueCount;
extern s32 pendingSfxVolume;

/* Resets the pending SFX globals to their boot values; D_800DB628 gets the default 0x20 first. */ void resetPendingSfxState(void) {
    D_800DB628 = 0x20;
    fileLoadQueueHead = 0;
    fileLoadQueueCount = 0;
    D_800DB62C = 0;
    pendingSfxVolume = 0;
}
