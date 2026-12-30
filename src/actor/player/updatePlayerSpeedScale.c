#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern s32 playerMoveDir;
extern s32 playerSpeedScale;

/* Steps playerSpeedScale toward the held direction: LEFT brakes and reverses, RIGHT accelerates.
 * With neither held it decays toward zero. Sets playerMoveDir when the speed crosses a threshold. */
void updatePlayerSpeedScale(void) {
    s32 reverseSpeed;
    s32 forwardSpeed;
    s32 nextSpeed;

    if ((buttonsHeld & 0x300) && !(buttonsHeld & 0x400)) {
        if (buttonsHeld & 0x200) {
            reverseSpeed = playerSpeedScale - 2;
            playerSpeedScale = reverseSpeed;
            if (reverseSpeed < -0xF) {
                playerSpeedScale = -0xF;
            }
            if (playerSpeedScale < -4) {
                playerMoveDir = 1;
            }
        } else {
            forwardSpeed = playerSpeedScale + 2;
            playerSpeedScale = forwardSpeed;
            if (forwardSpeed >= 0x10) {
                playerSpeedScale = 0xF;
            }
            if (playerSpeedScale >= 5) {
                playerMoveDir = 2;
            }
        }
    } else if (playerSpeedScale != 0) {
        if (playerSpeedScale < 0) {
            nextSpeed = playerSpeedScale + 1;
        } else {
            nextSpeed = playerSpeedScale - 1;
        }
        playerSpeedScale = nextSpeed;
    }
}

