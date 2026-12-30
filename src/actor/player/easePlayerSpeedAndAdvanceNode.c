#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern s32 playerSpeedAccel;
extern s32 playerSpeedTarget;
extern s32 playerSpeedDecel;
extern s32 playerSpeedCurrent;
extern void *playerNode;

/* Eases the player speed toward its target (decelerating when above it, accelerating when below) and adds the speed to the player node's offset 0x14. */ void easePlayerSpeedAndAdvanceNode(void) {
    if (playerSpeedCurrent != playerSpeedTarget) {
        if (playerSpeedTarget < playerSpeedCurrent) {
            playerSpeedCurrent -= playerSpeedDecel;
            if (playerSpeedCurrent < playerSpeedTarget) {
                playerSpeedCurrent = playerSpeedTarget;
            }
        } else {
            playerSpeedCurrent += playerSpeedAccel;
            if (playerSpeedCurrent > playerSpeedTarget) {
                playerSpeedCurrent = playerSpeedTarget;
            }
        }
    }
    *(s32 *)((s8 *)playerNode + 0x14) += playerSpeedCurrent;
}

