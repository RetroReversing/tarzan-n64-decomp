#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 arcTan2(s32, s32);
s32 intSqrt(s32);
extern s16 angleCosTable[];
extern s16 angleSinTable[];

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad0[0xC];
    s32 gravity;
    s32 started;
    u8 pad14[0x4];
    s32 launchVelY;
    u8 pad1C[0x4];
    s32 velY;
    s32 targetY;
    u8 pad28[0x8];
    s32 heading;
    u8 pad34[0xC];
    s32 stepX;
    s32 stepZ;
    u8 pad48[0x8];
    s32 speed;
} ArcMotion;

/* Moves pos one frame along a hop from `from` to `to`. On the first call it sets the launch
 * velocity and heading. Returns 1 when the hop is over (or has no steps), 0 while it is still going. */
s32 stepArcJump(Vec3 *from, Vec3 *to, ArcMotion *arc, Vec3 *pos) {
    s32 dx;
    s32 dy;
    s32 dz;
    s32 horizDist;
    s32 stepCount;
    s32 vy;
    s32 diff;
    s32 pad[2];

    if (arc->started == 0) {
        dx = to->x - from->x;
        dz = to->z - from->z;
        stepCount = 0;
        horizDist = intSqrt(dx * dx + dz * dz) >> 6;
        dy = to->y - from->y;
        if (arc->speed != 0) {
            stepCount = horizDist / arc->speed;
        }
        if (stepCount != 0) {
            vy = (dy / stepCount) - ((stepCount >> 1) * arc->gravity);
            arc->launchVelY = vy;
            arc->velY = vy;
            arc->heading = arcTan2(dx, dz) & 0xFFF;
            arc->started = 1;
        } else {
            return 1;
        }
    }
    if (pos->y < arc->targetY) {
        pos->y += arc->velY;
        arc->velY += arc->gravity;
        arc->stepX = (arc->speed * angleSinTable[(arc->heading & 0xFFF) * 2]) >> 0xC;
        arc->stepZ = (arc->speed * angleCosTable[(arc->heading & 0xFFF) * 2]) >> 0xC;
        pos->x += arc->stepX;
        pos->z += arc->stepZ;
        return 0;
    }
    diff = pos->y - arc->targetY;
    if (diff < 0) {
        diff = -diff;
    }
    pos->y -= diff;
    return 1;
}

