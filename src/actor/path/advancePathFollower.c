#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 followPathAt(void *, void *, s32, s32, s32, s32);

/* Moves the path time stored in obj by step (backwards when actor->dir is set), then samples the actor's path at the new time with the given turn mode. */ void advancePathFollower(u8 *obj, u8 *actor, s32 step, s32 mode) {
    s32 time;

    if (*(u8 *)(actor + 0x75) != 0) {
        time = *(s32 *)(obj + 0x50) - step;
    } else {
        time = *(s32 *)(obj + 0x50) + step;
    }
    *(s32 *)(obj + 0x50) = time;
    followPathAt(obj, actor + 0x14, *(s32 *)(actor + 0x110), *(s32 *)(obj + 0x50), mode, 0);
}

