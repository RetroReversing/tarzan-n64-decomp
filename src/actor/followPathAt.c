#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 z;
    /* 0x0C */ s32 t;
    /* 0x10 */ s32 pad10;
    /* 0x14 */ s32 flags;
    /* 0x18 */ s32 pad18;
} PathNode;

typedef struct {
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 z;
} Vec3;

typedef struct {
    /* 0x00 */ u8 pad00[0x75];
    /* 0x75 */ u8 dir;
    /* 0x76 */ u8 pad76[0x2A];
    /* 0xA0 */ s16 rx;
    /* 0xA2 */ s16 ry;
    /* 0xA4 */ s16 rz;
    /* 0xA6 */ u8 padA6[0x6A];
    /* 0x110 */ s32 pathIdx;
} Actor;

typedef struct {
    /* 0x00 */ u8 pad00[0x38];
    /* 0x38 */ Actor *actor;
} Obj;

s32 angleDelta(s32, s32);
s32 arcTan2(s32, s32);
PathNode *findPathNode(s32, s32);
s32 intSqrt(s32);
extern u8 *cellEntryOffsets[];

/* Samples a path at the given time (clamped to the path length) and writes the
 * interpolated position to outPos. The actor turns toward the direction of travel:
 * bits 0x02/0x04/0x08 ease rx/ry/rz part of the way, bits 0x10/0x20/0x40 snap them.
 * pathIdx -1 means the actor's own path. Returns the clamped time. */
s32 followPathAt(Obj *obj, Vec3 *outPos, s32 pathIdx, s32 timeIn, s32 modeIn) {
    s32 mode;
    s32 time;
    Actor *actor;
    s32 *path;
    PathNode *node;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dt;
    s32 denom;

    mode = modeIn;
    actor = obj->actor;
    dt = timeIn;
    if (pathIdx == -1) {
        s32 idx = actor->pathIdx;
        path = (s32 *)((s8 *)&((s32 *)cellEntryOffsets[1])[idx + 1] + ((s32 *)cellEntryOffsets[1])[idx + 1]);
    } else {
        path = (s32 *)((s8 *)&((s32 *)cellEntryOffsets[1])[pathIdx + 1] + ((s32 *)cellEntryOffsets[1])[pathIdx + 1]);
    }
    if (path != NULL) {
        if (dt > path[1]) dt = path[1];
        if (dt < 0) dt = 0;
    }
    time = dt;
    node = findPathNode(pathIdx, time);
    findPathNode(pathIdx, 0);
    if (node->flags & 0x2000) {
        node--;
    }
    dx = node[1].x - node[0].x;
    dt = time - node->t;
    denom = node[1].t - node->t;
    dy = node[1].y - node[0].y;
    dz = node[1].z - node[0].z;
    outPos->x = node[0].x + (dt * dx) / denom;
    outPos->y = node[0].y + (dt * dy) / denom;
    outPos->z = node[0].z + (dt * dz) / denom;
    if (actor->dir == 0xFF) {
        dx = -dx;
        dy = -dy;
        dz = -dz;
    }
    if (mode & 4) {
        actor->ry += angleDelta(actor->ry, (arcTan2(dx, dz) + 0x800) & 0xFFF) >> 4;
    }
    if (mode & 0x20) {
        actor->ry = (arcTan2(dx, dz) + 0x800) & 0xFFF;
    }
    if (mode & 2) {
        actor->rx += angleDelta(actor->rx, arcTan2(dy, intSqrt(dx * dx + dz * dz) >> 6) & 0xFFF) >> 4;
    }
    if (mode & 0x10) {
        dt = arcTan2(dy, intSqrt(dx * dx + dz * dz) >> 6);
        actor->rx = dt & 0xFFF;
    }
    if (mode & 8) {
        actor->rz += angleDelta(actor->rz, -arcTan2(dx, dy) & 0xFFF) >> 4;
    }
    if (mode & 0x40) {
        actor->rz = -arcTan2(dx, dy) & 0xFFF;
    }
    return time;
}

