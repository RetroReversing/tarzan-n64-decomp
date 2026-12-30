#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void updatePlayerAnchorFollow(s32, s32, s32);
extern s32 buttonsHeld;
extern u16 toggleButtonMask;
extern u16 targetButtonMask;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void *playerNode;
extern s32 anchorHoldMask;
extern s16 anchorHoldTimer;
extern s32 anchorMoveStep;
extern void (*playerModeChangeCallback)(void);

/* Reads the held direction buttons and drives the player anchor with them; if the hold ends or runs too long it drops the player into mode 7. */ void updatePlayerAnchorInput(void) {
    s32 speed;
    s32 lift;
    s32 heldButtons;
    s32 heldNoUpButtons;

    if (buttonsHeld & anchorHoldMask) {
        if (anchorHoldTimer++ < 0) {
            prevPlayerMode = playerMode;
            playerMode = 7;
            playerModeChangeCallback();
            return;
        }
    }
    if (!(buttonsHeld & anchorHoldMask)) {
        if (anchorHoldTimer++ < 6) {
            anchorHoldTimer = -8;
        } else {
            prevPlayerMode = playerMode;
            playerMode = 7;
            playerModeChangeCallback();
            return;
        }
    }
    heldButtons = buttonsHeld;
    lift = 0;
    speed = 0;
    if (heldButtons & 0x800) {
        lift = -anchorMoveStep;
    }
    if (heldButtons & 0x400) {
        lift = anchorMoveStep;
    }
    if (heldButtons & toggleButtonMask) {
        speed = -anchorMoveStep;
    }
    heldNoUpButtons = heldButtons & ~0x800;
    if (heldNoUpButtons & targetButtonMask) {
        speed = anchorMoveStep;
    }
    if (*(u8 *)((u8 *)playerNode + 0x75) != 0) {
        speed = ~speed + 1;
    }
    updatePlayerAnchorFollow(speed, lift, heldButtons);
}

