#include "common.h"

/* adapted from similar verified C in updatePlayerAnchorControl (matched), with its names changed by decompdecomp */
void updatePlayerAnchorFollow(s32, s32);
extern s32 buttonsHeld;
extern u16 toggleButtonMask;
extern u16 targetButtonMask;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void *playerNode;
extern s32 anchorHoldMask;
extern s16 anchorHoldTimer;
extern s32 anchorMoveStep;
extern u8 D_80236568[];

/* Handles the anchor control frame: counts down the hold timer and falls back to mode 0xA when it expires, otherwise moves the anchor from the held direction buttons and calls updatePlayerAnchorFollow. */ void func_80234724_code_80232008(void) {
    s32 moveSpeed;
    s32 liftStep;
    s32 heldButtons;
    s32 heldNoUp;

    if (buttonsHeld & anchorHoldMask) {
        if (anchorHoldTimer++ < 0) {
            prevPlayerMode = playerMode;
            playerMode = 0x4;
            (*(void (**)(void))(D_80236568 + 0x34))();
            return;
        }
    }
    if (!(buttonsHeld & anchorHoldMask)) {
        if (anchorHoldTimer++ < 6) {
            anchorHoldTimer = -8;
        } else {
            prevPlayerMode = playerMode;
            playerMode = 0x4;
            (*(void (**)(void))(D_80236568 + 0x34))();
            return;
        }
    }
    heldButtons = buttonsHeld;
    liftStep = 0;
    moveSpeed = 0;
    if (heldButtons & 0x800) {
        liftStep = -anchorMoveStep;
    }
    if (heldButtons & 0x400) {
        liftStep = anchorMoveStep;
    }
    if (heldButtons & toggleButtonMask) {
        moveSpeed = -anchorMoveStep;
    }
    heldNoUp = heldButtons & ~0x800;
    if (heldNoUp & targetButtonMask) {
        moveSpeed = anchorMoveStep;
    }
    if (*(u8 *)((u8 *)playerNode + 0x75) != 0) {
        moveSpeed = ~moveSpeed + 1;
    }
    updatePlayerAnchorFollow(moveSpeed, liftStep);
}
