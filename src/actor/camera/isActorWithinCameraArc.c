#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 arcTan2(s32, s32);
extern s32 cameraAngles;

/* Returns 1 if the actor's heading, measured against the camera yaw plus a quarter turn, lies within halfArc of the 0x800 direction (the 12-bit circle), else 0. */ s32 isActorWithinCameraArc(void *actor, s32 halfArc) {
    s32 wrapped;
    s32 angle;

    angle = arcTan2(*(s32 *)((s8 *)actor + 0x1C), *(s32 *)((s8 *)actor + 0x14));
    angle += 0x400;
    angle -= *(s16 *)((s8 *)&cameraAngles + 0x32);
    wrapped = angle & 0xFFF;
    if (wrapped >= (0x800 - halfArc)) {
        return !((halfArc + 0x800) < wrapped);
    }
    return 0;
}

