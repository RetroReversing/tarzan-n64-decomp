#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
void updateMovingObject(s32, s32, void *);

/* Per-frame track motion for a waypoint actor: runs updateMovingObject, adds the velocity to the position
 * (x at +0x14/+0x54, z at +0x1C/+0x5C), copies the heading (+0x132) to the render heading (+0xA2) and sets
 * the display angle (+0xA0) from the turn value (+0x130). When faceForward is 0 the heading is flipped
 * 180 degrees and the turn is mirrored. */
void updateTrackMotion(void *obj, s32 speed) {
    s32 angle;
    s32 posX;
    s32 velX;
    s32 posZ;
    s32 velZ;
    u16 heading;
    u8 faceForward;

    updateMovingObject(speed, 0, obj);
    posX = *(s32 *)((s8 *)obj + 0x14);
    velX = *(s32 *)((s8 *)obj + 0x54);
    posZ = *(s32 *)((s8 *)obj + 0x1C);
    velZ = *(s32 *)((s8 *)obj + 0x5C);
    heading = *(u16 *)((s8 *)obj + 0x132);
    faceForward = *(u8 *)((s8 *)obj + 0x75);
    *(s32 *)((s8 *)obj + 0x14) = posX + velX;
    *(s32 *)((s8 *)obj + 0x1C) = posZ + velZ;
    *(u16 *)((s8 *)obj + 0xA2) = heading;
    if (faceForward != 0) {
        angle = *(u16 *)((s8 *)obj + 0x130) - 0x400;
    } else {
        *(u16 *)((s8 *)obj + 0xA2) = (u16)(heading ^ 0x800);
        angle = 0x400 - *(u16 *)((s8 *)obj + 0x130);
    }
    *(s16 *)((s8 *)obj + 0xA0) = (s16)(angle & 0xFFF);
}

