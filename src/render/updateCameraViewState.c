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
extern s32 lastCameraViewMode;
extern u8 camTargetPosX[];
extern Copy20 cameraRotSnapshot;
extern Copy12 cameraLastActorPos;
extern s32 requestedCameraViewMode;
extern Copy12 lastActorPos;
extern Copy20 *lastViewMatrix;

/* Per-frame camera update: applies a pending mode change, updates the camera target transform, saves the current view matrix and position, and steps screenFadeLevel by screenFadeStep within 0..0xFF. */ void updateCameraViewState(void) {
    Copy20 **viewPtr;
    s32 *modePtr;
    s32 step;
    s32 level;

    modePtr = &requestedCameraViewMode;
    if (*modePtr != lastCameraViewMode) {
        setCameraViewMode(*modePtr & 0xFF);
        lastCameraViewMode = *modePtr;
    }
    updateObjectTransform(camTargetPosX);
    step = screenFadeStep;
    viewPtr = &lastViewMatrix;
    *viewPtr = (Copy20 *)((s8 *)viewPtr - 0x20);
    **viewPtr = cameraRotSnapshot;
    lastActorPos = cameraLastActorPos;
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

