#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 arcTan2(s32, s32, s32);
/* Returns 1 if the bearing from other to actor is within a quarter turn either side of zero (0x400 / 0xC00 in 4096-unit angles), 0 otherwise. */ /* Returns 1 when the bearing from other to actor is within 90 degrees of the front (0x400) or back-side limits (0xC01), i.e. not in the side arc; 0 otherwise. */ s32 isInFrontArc(void *actor, void *other) {
    s32 actorX;
    s32 bearing;
    s32 inFront;
    void *actorXform;
    void *otherXform;
    actorXform = *(void **)((s8 *)actor + 0x38);
    otherXform = *(void **)((s8 *)other + 0x38);
    actorX = *(s32 *)((s8 *)actorXform + 0x14);
    bearing = arcTan2(actorX - *(s32 *)((s8 *)otherXform + 0x14), *(s32 *)((s8 *)actorXform + 0x1C) - *(s32 *)((s8 *)otherXform + 0x1C), actorX) & 0xFFF;
    if (bearing < 0x400) {
        inFront = 1;
    } else {
        inFront = bearing >= 0xC01;
    }
    return inFront;
}

