#include "decompdecomp_sync_3918ccea2c563d3811d6.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x75];
    u8 dir;
    u8 pad76[0x96];
    s32 x;
    s32 idx;
} Pos;

typedef struct {
    u8 pad0[0x38];
    Pos *pos;
} Act;

extern s32 trackPathTable;
void steerActorMotion(Act *, s32, s32);
s32 moveActorTowardTarget(Pos *);

/* Steers the actor toward the next track path point and, within 0x80 units of it, flips the steer and returns 1. */ s32 steerTrackPathSegment(Act *actor, s32 steer) {
    Pos *pos;
    s32 *entry;
    s32 *targetEntry;
    s32 target;
    s32 dist;
    s32 ret;
    s32 f;

    pos = actor->pos;
    entry = (s32 *)((pos->idx * 4) + trackPathTable);
    targetEntry = (s32 *)((u8 *)entry + entry[1]);
    f = pos->dir;
    target = targetEntry[2];
    dist = pos->x;
    ret = 0;
    if (f == 0) {
        dist = target - dist;
    }
    if (dist <= 0x80) {
        do {
            steer = -steer;
            ret = 1;
        } while (0);
    }
    steerActorMotion(actor, steer, target);
    moveActorTowardTarget(pos);
    return ret;
}

