#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3;
s32 getFloorDistance(void *arg0);

/* Moves an actor one step toward its target, snapping onto the target when close enough; returns 1 if the move was taken, 0 if it was blocked. */ s32 moveActorTowardTarget(void *actor) {
    s32 deltaX;
    s32 reach;
    s32 deltaZ;
    s32 absDeltaZ;
    s32 stepLimit;
    s32 stepAmount;

    deltaX = *(s32 *)((char *)actor + 0x14) - *(s32 *)((char *)actor + 0x48);
    reach = (deltaX >= 0) ? (deltaX) : (-deltaX);
    if (reach < 0x10) reach += 0x10; else reach += 0x8;
    deltaZ = *(s32 *)((char *)actor + 0x1C) - *(s32 *)((char *)actor + 0x50);
    absDeltaZ = (deltaZ >= 0) ? (deltaZ) : (-deltaZ);
    reach += absDeltaZ;
    stepLimit = getFloorDistance(actor);
    stepAmount = stepLimit;
    if (stepLimit == 0x7FFFFFFF) {
        *(Vec3 *)((char *)actor + 0x14) = *(Vec3 *)((char *)actor + 0x48);
        return 1;
    }
    if (stepLimit < 0) {
        reach = ~reach + 1;
        if (stepLimit < reach) return 0;
        *(s32 *)((char *)actor + 0x18) += stepLimit;
        return 1;
    }
    if (reach < stepAmount) return 0;
    *(s32 *)((char *)actor + 0x18) += stepAmount;
    return 1;
}

