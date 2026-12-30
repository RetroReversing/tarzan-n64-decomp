#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to updatePlayerMoveStateAlt (matched), with its names changed by decompdecomp */
/* identical to updatePlayerMoveState (matched), kept as a separate copy */
extern s32 buttonsHeld;
extern s32 playerMoveDir;
extern s32 playerSpeedScale;

/* Eases playerSpeedScale toward the held left/right direction, up to -15 or +15 (two per frame). When
 * the button is released it moves back toward zero. The move flag playerMoveDir is set to 1 when reversing
 * past -4 and to 2 when running past +4. */
void func_80234DB0_code_80232008(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;

    if ((buttonsHeld & (CONT_LEFT | CONT_RIGHT)) && !(buttonsHeld & CONT_DOWN)) {
        if (buttonsHeld & CONT_LEFT) {
            temp_v0 = playerSpeedScale - 2;
            playerSpeedScale = temp_v0;
            if (temp_v0 < -0xF) {
                playerSpeedScale = -0xF;
            }
            if (playerSpeedScale < -4) {
                playerMoveDir = 1;
            }
        } else {
            temp_v0_2 = playerSpeedScale + 2;
            playerSpeedScale = temp_v0_2;
            if (temp_v0_2 >= 0x10) {
                playerSpeedScale = 0xF;
            }
            if (playerSpeedScale >= 5) {
                playerMoveDir = 2;
            }
        }
    } else if (playerSpeedScale != 0) {
        if (playerSpeedScale < 0) {
            var_v0 = playerSpeedScale + 1;
        } else {
            var_v0 = playerSpeedScale - 1;
        }
        playerSpeedScale = var_v0;
    }
}
