#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 cameraFadeBlendLevel;
extern s32 D_80086704;
extern s32 D_80086708;
extern s32 D_8008670C;
extern s16 screenFadeFlags;
extern s32 cameraFadeBlendLevelMirror;
extern s32 D_800FE624;
extern s32 D_800FE628;
extern s32 D_800FE62C;

/* Clears the screen fade flags and timers and sets both fade level globals to 0x1000 (fully open). */ void resetScreenFade(void) {
    screenFadeFlags = 0;
    D_80086704 = 0;
    D_80086708 = 0;
    D_8008670C = 0;
    D_800FE624 = 0;
    D_800FE628 = 0;
    D_800FE62C = 0;
    cameraFadeBlendLevel = 0x1000;
    cameraFadeBlendLevelMirror = 0x1000;
}

