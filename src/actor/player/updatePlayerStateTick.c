#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
u32 playerFacesAwayFromCamera(void);
void easeCameraAngles(void);
void updatePlayerGrabTarget(void);
void func_80238720_code_80232010(void);

extern s32 buttonsHeld;
extern s32 buttonLatchFlags;
extern u16 toggleButtonMask;
extern u16 targetButtonMask;
extern void *objectNodeList;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern s32 anchorHoldMask;
extern u16 targetMode;
extern s16 anchorHoldTimer;
extern u16 prevPlayerMode;
typedef struct {
    void (*fn)(void);
    s32 unk4;
} StateEntry;
extern StateEntry D_8023C73C[];
extern void (*D_8023C798)(void);
extern s32 playerLoopMax;

/* Per-frame player update: applies a pending mode change, picks the grab target from targetMode, clears grab flags, then runs the current state handler and eases the camera angles. */ void updatePlayerStateTick(void) {
    u16 prevMode;
    s32 newMode;
    s32 inputFlags;
    s32 maskedFlags;
    s32 *heldFlagsPtr;

    if (objectNodeList != NULL) {
        playerLoopMax = *(s32 *)((u8 *)objectNodeList + 0x50);
    }
    prevMode = playerMode;
    if (prevMode != (newMode = 0xC)) {
        if (anchorHoldTimer < 0) {
            anchorHoldTimer++;
        } else if (buttonsHeld & anchorHoldMask) {
            prevPlayerMode = prevMode;
            playerMode = newMode;
            D_8023C798();
        }
    }
    if (playerStatusFlags & 0x2000) {
        toggleButtonMask = 0;
        targetButtonMask = 0;
        updatePlayerGrabTarget();
    } else {
        switch (targetMode) {
        case 0:
            break;
        case 2:
            if (playerFacesAwayFromCamera()) {
                toggleButtonMask = 0x200;
                targetButtonMask = 0x900;
            } else {
                toggleButtonMask = 0x100;
                targetButtonMask = 0xA00;
            }
            updatePlayerGrabTarget();
            break;
        case 1:
            func_80238720_code_80232010();
            updatePlayerGrabTarget();
            break;
        default:
            toggleButtonMask = 0x300;
            targetButtonMask = 0x800;
            updatePlayerGrabTarget();
            break;
        }
    }
    inputFlags = buttonsHeld;
    maskedFlags = inputFlags & ~0x800;
    if (maskedFlags & targetButtonMask) {
        if (inputFlags & toggleButtonMask) {
            heldFlagsPtr = &buttonLatchFlags;
            *heldFlagsPtr &= ~toggleButtonMask;
            toggleButtonMask = 0;
        }
    }
    D_8023C73C[playerMode].fn();
    easeCameraAngles();
}

