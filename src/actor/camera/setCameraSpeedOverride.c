#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 cameraSpeedOverride;
extern s32 cameraSpeedOverrideFrames;

/* Sets the camera speed override and how many frames it stays active. */ void setCameraSpeedOverride(s32 speed, s32 frames) {
    cameraSpeedOverrideFrames = frames;
    cameraSpeedOverride = speed;
}

