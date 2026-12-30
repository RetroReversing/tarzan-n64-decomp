#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 cameraFadeBlendLevel;
extern s32 D_80086704;
extern s32 D_80086708;
extern s32 D_8008670C;
extern s32 screenFadeStageCount;
extern s16 screenFadeSpeed;
extern s16 screenFadeFlags;
extern s16 screenFadeTimer;
extern s32 cameraFadeBlendLevelMirror;
extern s32 D_800FE624;
extern s32 D_800FE628;
extern s32 D_800FE62C;

/**
 * Starts a screen fade.
 */
void startScreenFade(u16 fadeFlags, s16 fadeRate) {
    s16 flags;
    s16 var_v0;

    flags = fadeFlags | 0x8000;
    screenFadeFlags = flags;
    screenFadeSpeed = fadeRate;
    screenFadeStageCount = 0;
    if ((fadeFlags & 0x10) && (flags & 3)) {
        if (!(flags & 1)) {
            screenFadeTimer = 0x1000;
        } else {
            screenFadeTimer = 1;
        }
    }
    D_80086704 = 0;
    D_80086708 = 0;
    D_8008670C = 0;
    D_800FE624 = 0;
    D_800FE628 = 0;
    D_800FE62C = 0;
    cameraFadeBlendLevel = 0x1000;
    cameraFadeBlendLevelMirror = 0x1000;
}

