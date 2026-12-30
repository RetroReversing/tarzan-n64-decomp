#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 angleDelta(s16, u16);
extern s32 buttonsHeld;
extern u16 meterNeedleAngle;
typedef struct { u8 pad[0xA0]; s16 a0; s16 a2; } S;
extern S *playerNode;
extern s32 D_801921F0;
extern u16 targetMode;
extern u16 playerTargetHeading;
extern u16 playerTurnRate;
extern u16 playerSavedHeading;
extern s32 D_80192310;

int abs(int);
/* Eases the player's camera yaw (a0) and pitch (a2), 12-bit angles, a quarter of the way toward their targets each frame, snapping when within 1 unit. The camera mode (targetMode) picks which targets apply; the stick input (buttonsHeld & 0xF00) gates the pitch move in mode 1. */
void easeCameraAngles(void) {
    s32 step;
    s32 absStep;
    u16 mode;

    mode = targetMode;
    switch (mode) {
    case 3:
        if (playerNode->a0 != meterNeedleAngle) {
            step = angleDelta(playerNode->a0, meterNeedleAngle) >> 2;
            absStep = abs(step);
            if (absStep < 2) {
                playerNode->a0 = meterNeedleAngle;
            } else {
                playerNode->a0 += step;
            }
            playerNode->a0 &= 0xFFF;
        }
        break;
    case 4:
        if (playerNode->a2 != playerSavedHeading) {
            step = angleDelta(playerNode->a2, playerSavedHeading) >> 2;
            absStep = abs(step);
            if (absStep < 2) {
                playerNode->a2 = playerSavedHeading;
            } else {
                playerNode->a2 += step;
            }
            playerNode->a2 &= 0xFFF;
        }
        if (D_80192310 == 0) {
            meterNeedleAngle = 0;
        }
        if (playerNode->a0 != meterNeedleAngle) {
            step = angleDelta(playerNode->a0, meterNeedleAngle) >> 2;
            absStep = abs(step);
            if (absStep < 2) {
                playerNode->a0 = meterNeedleAngle;
            } else {
                playerNode->a0 += step;
            }
            playerNode->a0 &= 0xFFF;
        }
        break;
    case 1:
        if (playerNode->a2 != playerTargetHeading) {
            D_801921F0 = 0;
            step = angleDelta(playerNode->a2, playerTargetHeading & 0xFFF) >> 2;
            absStep = abs(step);
            if (absStep < 2) {
                playerNode->a2 = playerTargetHeading;
            } else if (buttonsHeld & 0xF00) {
                D_801921F0 = (s32) mode;
                playerNode->a2 += step;
            }
            playerNode->a2 &= 0xFFF;
        }
        if (D_80192310 == 0) {
            playerTurnRate = 0;
        }
        if (playerNode->a0 != playerTurnRate) {
            step = angleDelta(playerNode->a0, playerTurnRate) >> 2;
            absStep = abs(step);
            if (absStep < 2) {
                playerNode->a0 = playerTurnRate;
            } else {
                playerNode->a0 += step;
            }
            playerNode->a0 &= 0xFFF;
        }
        break;
    default:
        if (playerNode->a2 != playerTargetHeading) {
            step = angleDelta(playerNode->a2, playerTargetHeading & 0xFFF) >> 2;
            absStep = abs(step);
            if (absStep < 2) {
                playerNode->a2 = playerTargetHeading;
            } else {
                playerNode->a2 += step;
            }
            playerNode->a2 &= 0xFFF;
        }
        if (D_80192310 == 0) {
            playerTurnRate = 0;
        }
        if (playerNode->a0 != playerTurnRate) {
            step = angleDelta(playerNode->a0, playerTurnRate) >> 2;
            absStep = abs(step);
            if (absStep < 2) {
                playerNode->a0 = playerTurnRate;
            } else {
                playerNode->a0 += step;
            }
            playerNode->a0 &= 0xFFF;
        }
        break;
    }
}
