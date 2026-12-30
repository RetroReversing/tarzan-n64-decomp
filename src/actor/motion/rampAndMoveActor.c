#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 z;
} Vec2;

extern s16 angleCosTable[];
extern s16 angleSinTable[];

/* Eases ramp->cur toward ramp->target by inc or dec per frame, then, unless holdPosition is set,
 * moves the actor back along its heading by the ramped speed. */
void rampAndMoveActor(MovingActor *actor, SpeedRamp *ramp, s32 holdPosition)
{
    Vec2 pad;
    s32 cur;
    s32 ang;
    s32 dx;
    s32 dz;

    if (ramp->cur != ramp->target) {
        if (ramp->cur > ramp->target) {
            ramp->cur -= ramp->dec;
            if (ramp->cur < ramp->target) {
                ramp->cur = ramp->target;
            }
        } else {
            ramp->cur += ramp->inc;
            if (ramp->cur > ramp->target) {
                ramp->cur = ramp->target;
            }
        }
    }
    if (holdPosition == 0) {
        ang = actor->angle;
        cur = ramp->cur;
        dx = cur * angleSinTable[(ang & 0xFFF) * 2];
        dz = cur * angleCosTable[(ang & 0xFFF) * 2];
        actor->x -= dx >> 12;
        actor->z -= dz >> 12;
    }
}

