#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 loadItemArray();
s32 updateCameraMode(s32);
s32 playerFacesAwayFromCamera();
extern void *itemCallbacks;
extern s16 targetButtonMask;

/* Loads the item array, switches to the item camera, picks the target button mask from the player's facing, then runs the item callbacks in slots 7 and 4 (if set). */
void enterItemSelectMode(void) {
    loadItemArray();
    updateCameraMode(1);
    if (playerFacesAwayFromCamera() == 0) {
        targetButtonMask = 0x200;
    } else {
        targetButtonMask = 0x100;
    }
    updateCameraMode(1);
    if (((void (**)(void))itemCallbacks)[7] != NULL) {
        ((void (**)(void))itemCallbacks)[7]();
    }
    if (((void (**)(void))itemCallbacks)[4] != NULL) {
        ((void (**)(void))itemCallbacks)[4]();
    }
}
