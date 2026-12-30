#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* Returns the actor's distance to the floor. If it is grounded on a floor with flag 0x800 and is not above it, reports a large distance and sets flag 4 on the actor. */ s32 getFloorDistance(void *actor) {
    s32 distance;
    void *floor;

    distance = *(s32 *)((char *)actor + 0x58);
    if (*(s32 *)((char *)actor + 0x108) == 1) {
        floor = *(void **)((char *)actor + 0x114);
        if (floor != NULL) {
            if (*(s32 *)((char *)floor + 0x14) & 0x800) {
                if (distance <= 0) {
                    distance = 0x3FFFFFFE;
                    *(s32 *)((char *)actor + 0x13C) = *(s32 *)((char *)actor + 0x13C) | 4;
                }
            }
        }
    }
    return distance;
}

