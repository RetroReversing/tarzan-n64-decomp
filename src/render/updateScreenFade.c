#include "decompdecomp_sync_ec47390c61979808d2f8.h"
#line 1 "func.c"
void resetScreenFade(void);
extern s32 cameraFadeBlendLevel;
extern s32 screenFadeStageCount;
extern u16 screenFadeSpeed;
extern u16 screenFadeFlags;
extern s16 screenFadeTimer;
extern s32 cameraFadeBlendLevelMirror;

/* Advances the screen fade: while the fade-enable flag (0x8000) is set, ramps screenFadeTimer
 * up to 0x1000 for a fade-in or down to zero for a fade-out, then holds full-scale values. */
void updateScreenFade(void) {
    s32 fadeTimer;
    int fadeActive;

    fadeActive = screenFadeFlags & 0x8000;
    fadeTimer = screenFadeTimer;
    if (fadeActive) {
        if (screenFadeFlags & 3) {
            if (screenFadeFlags & 1) {
                fadeTimer += screenFadeSpeed;
                if (fadeTimer >= 0x1000) {
                    resetScreenFade();
                }
            } else {
                fadeTimer = fadeTimer - screenFadeSpeed;
                fadeTimer = fadeTimer & ((s32) ~fadeTimer >> 0x1F);
            }
        }
        cameraFadeBlendLevel = 0x1000;
        cameraFadeBlendLevelMirror = 0x1000;
        screenFadeTimer = fadeTimer;
    } else {
        cameraFadeBlendLevel = 0x1000;
        cameraFadeBlendLevelMirror = 0x1000;
    }
    if (screenFadeTimer == 0) {
        screenFadeStageCount += 1;
    }
}

