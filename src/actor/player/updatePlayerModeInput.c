#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    void (*fn)(void);
    s32 unk4;
} PlayerModeEntry;

extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 toggleButtonMask;
extern u16 targetButtonMask;
extern u16 playerMode;
extern s32 anchorHoldMask;
extern u16 targetMode;
extern s32 playerMeterState;
extern s16 anchorHoldTimer;
extern u16 prevPlayerMode;
extern PlayerModeEntry playerModeTable[];
extern void (*playerEnterAnchorHook)(void);
extern s32 D_8023D51C;

void func_80238720_code_80232018_B42F8(void);
u32 playerFacesAwayFromCamera(void);
void updatePlayerGrabTarget(void);
void easeCameraAngles(void);

/* Per-frame player input for the mode system: handles the anchor-hold entry into mode 0xD, picks
 * the toggle and target button masks for the current target mode, clears the toggle latch once it
 * is used, then runs the handler for the current player mode and eases the camera angles. */
void updatePlayerModeInput(void) {
    u16 prevMode;
    s32 newMode;

    if (playerMeterState & 0x4000) {
        s32 *pressed = &buttonsPressed;
        D_8023D51C = *pressed & 0x4000;
        if (*pressed & 0x200) {
            s32 *latch = &buttonLatchFlags;
            *latch &= ~0x200;
        }
        if (*pressed & 0x100) {
            s32 *latch = &buttonLatchFlags;
            *latch &= ~0x100;
        }
    }

    prevMode = playerMode;
    if (prevMode != (newMode = 0xD)) {
        if (anchorHoldTimer < 0) {
            anchorHoldTimer++;
        } else if ((buttonsHeld & anchorHoldMask) && playerMeterState == 0) {
            prevPlayerMode = prevMode;
            playerMode = newMode;
            playerEnterAnchorHook();
        }
    }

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
        func_80238720_code_80232018_B42F8();
        updatePlayerGrabTarget();
        break;
    default:
        toggleButtonMask = 0x300;
        targetButtonMask = 0x800;
        updatePlayerGrabTarget();
        break;
    }

    {
        s32 held = buttonsHeld;
        s32 masked = held & ~0x800;
        if (masked & targetButtonMask) {
            u16 toggleMask = toggleButtonMask;
            if (held & toggleMask) {
                s32 *latch = &buttonLatchFlags;
                toggleButtonMask = 0;
                *latch &= ~toggleMask;
            }
        }
    }

    playerModeTable[playerMode].fn();
    easeCameraAngles();
}

