#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x75];
    u8 m75;
} Rec_D_801921C8;

extern s32 buttonsHeld;
extern u16 toggleButtonMask;
extern u16 targetButtonMask;
extern u16 playerHurtType;
extern u16 playerMode;
extern Rec_D_801921C8 *playerNode;
extern s32 anchorHoldMask;
extern s16 anchorHoldTimer;
extern u16 prevPlayerMode;
extern s32 anchorMoveStep;
extern void (*playerIdleEnterHook)(void);
extern void (*D_8023C8E0)(void);

void updatePlayerAnchorFollow(s32 arg0, s32 arg1, s32 arg2);

/* Handles hurt-reaction timing, then turns the held directional buttons into a player X/Z move speed and passes it to the move handler. */ void updatePlayerPadMove(void) {
    s32 moveX;
    s32 moveZ;
    s32 buttons;
    s32 buttonsNoUp;

    if (buttonsHeld & anchorHoldMask) {
        if (anchorHoldTimer++ < 0) {
            switch (playerHurtType) {
            case 1:
                prevPlayerMode = playerMode;
                playerMode = 7;
                playerIdleEnterHook();
                return;
            case 3:
                prevPlayerMode = playerMode;
                playerMode = 0x35;
                D_8023C8E0();
                return;
            }
        }
    }
    if (!(buttonsHeld & anchorHoldMask)) {
        if (anchorHoldTimer++ < 6) {
            anchorHoldTimer = -8;
        } else {
            switch (playerHurtType) {
            case 1:
                prevPlayerMode = playerMode;
                playerMode = 7;
                playerIdleEnterHook();
                return;
            case 3:
                prevPlayerMode = playerMode;
                playerMode = 0x35;
                D_8023C8E0();
                return;
            }
        }
    }

    buttons = buttonsHeld;
    moveZ = 0;
    moveX = 0;
    if (buttons & 0x800) {
        moveZ = -anchorMoveStep;
    }
    if (buttons & 0x400) {
        moveZ = anchorMoveStep;
    }
    if (buttons & toggleButtonMask) {
        moveX = -anchorMoveStep;
    }
    buttonsNoUp = buttons & ~0x800;
    if (buttonsNoUp & targetButtonMask) {
        moveX = anchorMoveStep;
    }
    if (playerNode->m75 != 0) {
        moveX = ~moveX + 1;
    }
    updatePlayerAnchorFollow(moveX, moveZ, buttons);
}

