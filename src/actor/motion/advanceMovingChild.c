#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern void updateMovingObject(s32, s32, void *);

/* Advances the owner's moving child by one step: moves it along its velocity, then sets its two angle fields from the stored heading, reversing direction when its flag at +0x75 is set. */ void advanceMovingChild(void *owner, s32 speed) {
    s32 signedSpeed;
    s32 var_v0;
    u16 heading;
    u8 *mover;
    s32 newX;
    s32 newY;
    s32 newZ;
    u16 angle;

    signedSpeed = speed;
    mover = *(u8 **)((u8 *)owner + 0x38);
    if (mover != NULL) {
        if (mover[0x75] != 0) {
            signedSpeed = ~signedSpeed + 1;
        }
        updateMovingObject(signedSpeed, 0, mover);
        newX = *(s32 *)(mover + 0x14) + *(s32 *)(mover + 0x54);
        newY = *(s32 *)(mover + 0x18) + *(s32 *)(mover + 0x58);
        newZ = *(s32 *)(mover + 0x1C) + *(s32 *)(mover + 0x5C);
        heading = *(u16 *)(mover + 0x132);
        *(s32 *)(mover + 0x14) = newX;
        *(s32 *)(mover + 0x18) = newY;
        *(s32 *)(mover + 0x1C) = newZ;
        *(u16 *)(mover + 0xA2) = heading;
        if (mover[0x75] != 0) {
          s32 var_v0_1;
            var_v0_1 = *(u16 *)(mover + 0x130) - 0x400;
          *(s16 *)(mover + 0xA0) = var_v0_1 & 0xFFF;
        } else {
          s32 var_v0_2;
            angle = *(u16 *)(mover + 0x130);
            *(u16 *)(mover + 0xA2) = heading ^ 0x800;
            var_v0_2 = 0x400 - angle;
          *(s16 *)(mover + 0xA0) = var_v0_2 & 0xFFF;
        }
    }
}

