#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
s32 angleDelta(s32, s32);
s32 updateMovingObject(s32, s32, void *);
int abs(int);
/* Moves the rider's platform by speed (negated when flag +0x75 is set), advances its position by the velocities at +0x54/+0x5C, then turns its 12-bit angle at +0xA2 toward the target angle. */ void stepTrackRider(void *rider, s32 speed) {
    s32 targetAngle;
    s32 angleStep;
    s32 moveSpeed;
    s32 angleStepAbs;
    u8 *movingObj;

    moveSpeed = speed;
    movingObj = *(u8 **)((u8 *)rider + 0x38);
    if (movingObj != NULL) {
        if (movingObj[0x75] != 0) {
            moveSpeed = ~moveSpeed + 1;
        }
        updateMovingObject(moveSpeed, 0, movingObj);
        *(s32 *)(movingObj + 0x14) += *(s32 *)(movingObj + 0x54);
        *(s32 *)(movingObj + 0x1C) += *(s32 *)(movingObj + 0x5C);
        targetAngle = *(u16 *)(movingObj + 0x132) & 0xFFF;
        if (*(s16 *)(movingObj + 0xA2) != targetAngle) {
            angleStep = angleDelta(*(s16 *)(movingObj + 0xA2), targetAngle) >> 2;
            angleStepAbs = abs(angleStep);
            if (angleStepAbs < 2) {
                *(s16 *)(movingObj + 0xA2) = targetAngle;
            } else {
                *(s16 *)(movingObj + 0xA2) = *(u16 *)(movingObj + 0xA2) + angleStep;
            }
            *(u16 *)(movingObj + 0xA2) &= 0xFFF;
        }
    }
}

