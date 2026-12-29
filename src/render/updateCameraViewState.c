#include "decompdecomp_sync_ec47390c61979808d2f8.h"
#line 1 "func.c"
typedef struct {
    s32 w[5];
} Copy20;

typedef struct {
    s32 w[3];
} Copy12;

extern void updateObjectTransform(void *);
extern void setCameraViewMode(s32);
extern s32 screenFadeLevel;
extern s32 screenFadeStep;
extern s32 D_8005B9B8;
extern u8 camTargetPosX[];
extern Copy20 D_800866B8;
extern Copy12 D_800866CC;
extern s32 D_800DD240;
extern Copy12 lastActorPosX;
extern Copy20 *lastViewMatrix;

/* Per-frame camera update: applies a pending mode change, updates the camera target transform, saves the current view matrix and position, and steps screenFadeLevel by screenFadeStep within 0..0xFF. */ void updateCameraViewState(void) {
    Copy20 **viewPtr;
    s32 *modePtr;
    s32 step;
    s32 level;

    modePtr = &D_800DD240;
    if (*modePtr != D_8005B9B8) {
        setCameraViewMode(*modePtr & 0xFF);
        D_8005B9B8 = *modePtr;
    }
    updateObjectTransform(camTargetPosX);
    step = screenFadeStep;
    viewPtr = &lastViewMatrix;
    *viewPtr = (Copy20 *)((s8 *)viewPtr - 0x20);
    **viewPtr = D_800866B8;
    lastActorPosX = D_800866CC;
    if (step != 0) {
        level = screenFadeLevel;
        level += step;
        screenFadeLevel = level;
        if (screenFadeLevel >= 0xFF) {
            screenFadeLevel = 0xFF;
            screenFadeStep = 0;
        }
        if (screenFadeLevel <= 0) {
            screenFadeLevel = 0;
            screenFadeStep = 0;
        }
    }
}

