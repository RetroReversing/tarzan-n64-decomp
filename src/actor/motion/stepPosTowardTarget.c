#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
} Pos3i;

typedef struct {
    u8 pad0[0x34];
    Vec3i *target;
    Pos3i *cur;
} Obj;

/* Moves each axis of actor->cur toward actor->target by at most maxStep, snapping onto the target when it is within that distance. */ void stepPosTowardTarget(Obj *actor, s32 maxStep) {
    Pos3i *curPos = actor->cur;
    Vec3i *goalPos = actor->target;
    s32 diff;
    s32 negStep;

    diff = curPos->x - goalPos->x;
    negStep = -maxStep;
    if (diff >= 0) {
        if (diff > maxStep) {
            curPos->x = goalPos->x + maxStep;
        }
    } else if (diff < negStep) {
        curPos->x = goalPos->x - maxStep;
    }

    diff = curPos->y - goalPos->y;
    if (diff >= 0) {
        if (diff > maxStep) {
            curPos->y = goalPos->y + maxStep;
        }
    } else if (diff < negStep) {
        curPos->y = goalPos->y - maxStep;
    }

    diff = curPos->z - goalPos->z;
    if (diff >= 0) {
        if (diff > maxStep) {
            curPos->z = goalPos->z + maxStep;
        }
    } else if (diff < negStep) {
        curPos->z = goalPos->z - maxStep;
    }
}

