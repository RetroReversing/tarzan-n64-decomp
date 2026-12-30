#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void updateMovingObject(s32, s32, void *);
void *findComponentByTag(void *, s32);

/* Moves the owner's linked mover one frame (speed from the tagged component, reversed when the mover's mode is nonzero), adds its velocity to its position, and turns it toward the heading. */ /* Moves the owner's linked mover one frame (speed from the tagged component, reversed when the mover is in mode 1), adds its velocity to its position, and turns it toward the heading. */ void updateLinkedMovingObject(void *owner) {
    s32 speed;
    u16 heading;
    u8 *mover;
    u8 *tagged;

    mover = *(u8 **)((u8 *)owner + 0x38);
    if (mover != NULL) {
        tagged = findComponentByTag(owner, 0x800);
        if (tagged != NULL) {
            speed = *(s32 *)(tagged + 0x10);
            if (mover[0x75] != 0) {
                speed = ~speed + 1;
            }
            updateMovingObject(speed, 0, mover);
            *(s32 *)(mover + 0x14) += *(s32 *)(mover + 0x54);
            *(s32 *)(mover + 0x1C) += *(s32 *)(mover + 0x5C);
            heading = *(u16 *)(mover + 0x132);
            *(u16 *)(mover + 0xA2) = heading;
            if (mover[0x75] != 0) {
                s32 angleFwd;
                angleFwd = *(u16 *)(mover + 0x130) - 0x400;
                *(s16 *)(mover + 0xA0) = (s16) (angleFwd & 0xFFF);
            } else {
                s32 angleRev;
                *(u16 *)(mover + 0xA2) = (u16) (heading ^ 0x800);
                angleRev = 0x400 - *(u16 *)(mover + 0x130);
                *(s16 *)(mover + 0xA0) = (s16) (angleRev & 0xFFF);
            }
        }
    }
}

