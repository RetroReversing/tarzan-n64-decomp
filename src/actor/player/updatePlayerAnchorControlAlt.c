#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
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

/* Anchor control frame: switches to mode 4 through the handler table when the hold timer runs out. Otherwise moves the anchor from the held direction buttons and calls updatePlayerAnchorFollow. */
void updatePlayerAnchorControlAlt(void) {
    s32 moveSpeed;
    s32 liftStep;
    s32 buttons;
    s32 buttonsNoUp;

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
    buttons = buttonsHeld;
    liftStep = 0;
    moveSpeed = 0;
    if (buttons & 0x800) {
        liftStep = -anchorMoveStep;
    }
    if (buttons & 0x400) {
        liftStep = anchorMoveStep;
    }
    if (buttons & toggleButtonMask) {
        moveSpeed = -anchorMoveStep;
    }
    buttonsNoUp = buttons & ~0x800;
    if (buttonsNoUp & targetButtonMask) {
        moveSpeed = anchorMoveStep;
    }
    if (*(u8 *)((u8 *)playerNode + 0x75) != 0) {
        moveSpeed = ~moveSpeed + 1;
    }
    updatePlayerAnchorFollow(moveSpeed, liftStep);
}

