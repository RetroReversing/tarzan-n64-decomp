#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
void startScreenFade(u16 arg0, s16 arg1);
void updateDialogItemList(void);
void updateCameraMode(s32);
u32 playerFacesAwayFromCamera(void);
extern s32 actorTypeLimit;
extern s32 hudAllRowsFlag;
extern s32 objectUpdateCtx;
extern s32 *D_800E18A0;
extern s32 D_80172750;
extern s16 targetButtonMask;
extern s32 dialState;

/* Starts a dialog scene: points the object list at its table, sets up the fade and camera, and picks the target button mask by whether the player faces away from the camera. */ void startDialogScene(void) {
    D_800E18A0 = &D_80172750;
    *(s32 *)((s8 *)&objectUpdateCtx + 4) = 0;
    actorTypeLimit = 0x1AB;
    startScreenFade(0x11, 0x80);
    dialState = 9;
    hudAllRowsFlag = 0;
    updateCameraMode(1);
    if (playerFacesAwayFromCamera() == 0) {
        targetButtonMask = 0x200;
    } else {
        targetButtonMask = 0x100;
    }
    updateCameraMode(1);
    updateDialogItemList();
}

