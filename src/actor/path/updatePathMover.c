#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 angleDelta(s32, s32);
void updateMovingObject(s32, s32, void *);

int abs(int);

/* Advances the mover attached to an actor (at 0x38): moves it along its velocity, turns
 * its heading and yaw toward the path direction, and applies the reverse direction
 * when the direction byte at 0x75 is set. */
void updatePathMover(char *actor, s32 speed) {
    s32 moveSpeed;
    char *mover;
    s32 targetHeading;
    s32 targetYaw;
    s32 tmp;
    s32 delta;

    moveSpeed = speed;
    mover = *(char **)(actor + 0x38);
    if (mover != NULL) {
        if (*(u8 *)(mover + 0x75) != 0) {
            moveSpeed = ~moveSpeed + 1;
        }
        updateMovingObject(moveSpeed, 0, mover);
        *(s32 *)(mover + 0x14) = *(s32 *)(mover + 0x14) + *(s32 *)(mover + 0x54);
        *(s32 *)(mover + 0x18) = *(s32 *)(mover + 0x18) + *(s32 *)(mover + 0x58);
        *(s32 *)(mover + 0x1C) = *(s32 *)(mover + 0x1C) + *(s32 *)(mover + 0x5C);
        targetHeading = *(u16 *)(mover + 0x132) & 0xFFF;
        if (*(u8 *)(mover + 0x75) != 0) {
            tmp = *(u16 *)(mover + 0x130) - 0x400;
        } else {
            targetHeading ^= 0x800;
            tmp = 0x400 - *(u16 *)(mover + 0x130);
        }
        targetYaw = tmp & 0xFFF;
        if (*(s16 *)(mover + 0xA2) != targetHeading) {
            delta = angleDelta(*(s16 *)(mover + 0xA2), targetHeading) >> 3;
            tmp = abs(delta);
            if (tmp < 2) {
                *(s16 *)(mover + 0xA2) = targetHeading;
            } else {
                *(s16 *)(mover + 0xA2) = *(u16 *)(mover + 0xA2) + delta;
            }
            *(u16 *)(mover + 0xA2) = *(u16 *)(mover + 0xA2) & 0xFFF;
        }
        if (*(s16 *)(mover + 0xA0) != targetYaw) {
            delta = angleDelta(*(s16 *)(mover + 0xA0), targetYaw) >> 3;
            tmp = abs(delta);
            if (tmp < 2) {
                *(s16 *)(mover + 0xA0) = targetYaw;
            } else {
                *(s16 *)(mover + 0xA0) = *(u16 *)(mover + 0xA0) + delta;
            }
            *(u16 *)(mover + 0xA0) = *(u16 *)(mover + 0xA0) & 0xFFF;
        }
    }
}

