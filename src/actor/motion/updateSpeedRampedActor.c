#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 updateMovingObject(s32, s32, void *);
void *findComponentByTag(void *, s32);

/* Ramps the speed of the actor's 0x800-tagged component toward its target, moves the actor's mover
 * with that speed (reversed when mode is set), and updates the mover's two 16-bit angle fields. */
void updateSpeedRampedActor(u8 *actor) {
    u8 *mover;
    u8 *ramp;
    s32 speed;
    s32 target;
    s32 moveSpeed;
    u16 heading;

    mover = *(u8 **) (actor + 0x38);
    if (mover == NULL) {
        return;
    }
    ramp = findComponentByTag(actor, 0x800);
    if (ramp == NULL) {
        return;
    }
    speed = *(s32 *) (ramp + 0x10);
    target = *(s32 *) (ramp + 0x1C);
    if (speed != target) {
        if (target < speed) {
            s32 decelerated;
            decelerated = speed - *(s32 *) (ramp + 0x18);
            *(s32 *) (ramp + 0x10) = decelerated;
            if (decelerated < *(s32 *) (ramp + 0x1C)) {
                *(s32 *) (ramp + 0x10) = *(s32 *) (ramp + 0x1C);
            }
        } else {
            s32 accelerated;
            accelerated = speed + *(s32 *) (ramp + 0x14);
            *(s32 *) (ramp + 0x10) = accelerated;
            if (*(s32 *) (ramp + 0x1C) < accelerated) {
                *(s32 *) (ramp + 0x10) = *(s32 *) (ramp + 0x1C);
            }
        }
    }
    moveSpeed = *(s32 *) (ramp + 0x10);
    if (mover[0x75] != 0) {
        moveSpeed = ~moveSpeed + 1;
    }
    updateMovingObject(moveSpeed, 0, mover);
    *(s32 *) (mover + 0x14) += *(s32 *) (mover + 0x54);
    *(s32 *) (mover + 0x1C) += *(s32 *) (mover + 0x5C);
    heading = *(u16 *) (mover + 0x132);
    *(u16 *) (mover + 0xA2) = heading;
    if (mover[0x75] != 0) {
        s32 angle;
        angle = *(u16 *) (mover + 0x130) - 0x400;
        *(s16 *) (mover + 0xA0) = (s16) (angle & 0xFFF);
    } else {
        s32 angle;
        *(u16 *) (mover + 0xA2) = heading ^ 0x800;
        angle = 0x400 - *(u16 *) (mover + 0x130);
        *(s16 *) (mover + 0xA0) = (s16) (angle & 0xFFF);
    }
}

