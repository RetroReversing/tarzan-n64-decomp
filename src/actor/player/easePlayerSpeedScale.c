#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern s32 playerMoveDir;
extern s32 playerSpeedScale;

/* Eases playerSpeedScale toward the held left/right direction, up to -15 or +15 (two per frame). When
 * the button is released it moves back toward zero. The move flag playerMoveDir is set to 1 when reversing
 * past -4 and to 2 when running past +4. */
void easePlayerSpeedScale(void) {
    s32 leftSpeed;
    s32 rightSpeed;
    s32 decayedSpeed;

    if ((buttonsHeld & (CONT_LEFT | CONT_RIGHT)) && !(buttonsHeld & CONT_DOWN)) {
        if (buttonsHeld & CONT_LEFT) {
            leftSpeed = playerSpeedScale - 2;
            playerSpeedScale = leftSpeed;
            if (leftSpeed < -0xF) {
                playerSpeedScale = -0xF;
            }
            if (playerSpeedScale < -4) {
                playerMoveDir = 1;
            }
        } else {
            rightSpeed = playerSpeedScale + 2;
            playerSpeedScale = rightSpeed;
            if (rightSpeed >= 0x10) {
                playerSpeedScale = 0xF;
            }
            if (playerSpeedScale >= 5) {
                playerMoveDir = 2;
            }
        }
    } else if (playerSpeedScale != 0) {
        if (playerSpeedScale < 0) {
            decayedSpeed = playerSpeedScale + 1;
        } else {
            decayedSpeed = playerSpeedScale - 1;
        }
        playerSpeedScale = decayedSpeed;
    }
}
