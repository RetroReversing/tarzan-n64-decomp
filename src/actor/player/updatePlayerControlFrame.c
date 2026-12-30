#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
u32 playerFacesAwayFromCamera(void);
void easeCameraAngles(void);
void updatePlayerGrabTarget(void);

extern s32 buttonsHeld;
extern s32 buttonLatchFlags;
extern u16 toggleButtonMask;
extern u16 targetButtonMask;
extern u16 playerMode;
extern s32 anchorHoldMask;
extern u16 targetMode;
extern s32 D_80192268;
extern s16 anchorHoldTimer;
extern u16 D_801922C0;

typedef struct {
    void (*fn)(void);
    s32 unk4;
} StateEntry;

extern StateEntry updatePlayerTagStateOverlay[];

/* Per-frame player control: applies a pending mode change, sets the button masks from the camera mode, runs the current mode's handler and eases the camera. */
/* Per-frame player control: applies a pending mode change, sets the button masks from the camera mode, runs the current mode's handler and eases the camera. */ void updatePlayerControlFrame(void) {
    u16 prevMode;
    s32 newMode;
    s32 held;
    s32 heldNoUp;
    s32 *latchPtr;
    u16 mask;

    prevMode = playerMode;
    if (prevMode != (newMode = 0x10)) {
        if (anchorHoldTimer < 0) {
            anchorHoldTimer++;
        } else if (buttonsHeld & anchorHoldMask) {
            D_801922C0 = prevMode;
            playerMode = newMode;
            (*(void (**)(void))0x80238514)();
        }
    }
    if (targetMode == 2) {
        if (playerFacesAwayFromCamera()) {
            toggleButtonMask = CONT_LEFT;
            targetButtonMask = CONT_RIGHT;
        } else {
            toggleButtonMask = CONT_RIGHT;
            targetButtonMask = CONT_LEFT;
        }
    } else {
        toggleButtonMask = CONT_RIGHT | CONT_LEFT;
        targetButtonMask = CONT_UP;
    }
    updatePlayerGrabTarget();
    held = buttonsHeld;
    heldNoUp = held & ~CONT_UP;
    if (heldNoUp & targetButtonMask) {
        mask = toggleButtonMask;
        if (held & mask) {
            latchPtr = &buttonLatchFlags;
            toggleButtonMask = 0;
            *latchPtr &= ~mask;
        }
    }
    {
        s32 *latchFlags = &buttonLatchFlags;
        u16 releaseMask = targetButtonMask;
        u16 currentMode = playerMode;
        *latchFlags &= ~releaseMask;
        ((StateEntry *)((u8 *)updatePlayerTagStateOverlay + 0xDC))[currentMode].fn();
    }
    easeCameraAngles();
    if (playerMode == 0) {
        D_80192268++;
    } else {
        D_80192268 = 0;
    }
}

