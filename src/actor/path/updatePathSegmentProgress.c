#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
void mtxMulVec3(void *, void *, void *);
s16 arcTan2(s32, s32);
void *findComponentByTag(void *, s32);
s32 intSqrt(s32);
s32 angleToRotMatrixOrder0(s16 *, s32 *);

typedef struct {
    s32 startX, startY, startZ;
    u8 pad0C[0x10];
    s32 endX, endY, endZ;
} PathSegment;

typedef struct {
    u8 pad00[0x14];
    s32 x, y, z;
} ActorPos;

typedef struct {
    u8 pad00[0x38];
    ActorPos *pos;
} PathActor;

typedef struct {
    u8 pad00[0x1C];
    s32 localAngle;
    s32 localX;
    s32 localY;
    s32 localZ;
    u8 pad2C[0x04];
    s32 segmentMode;
} PathComponent;

/* Projects an actor onto a path segment: stores its local offset and heading in its path component. Returns -1 while inside the segment, 1 past its end, 2 before its start. */
s32 updatePathSegmentProgress(PathSegment *segment, PathActor *actor) {
    s32 rotMtx[8];
    s32 localPos[3];
    s16 segRot[3];
    PathComponent *pathComp;
    s32 dx, dy, dz, segLength;

    pathComp = findComponentByTag(actor, 0x40000000);
    if (pathComp != NULL) {
        dx = segment->endX - segment->startX;
        dy = segment->endY - segment->startY;
        dz = segment->endZ - segment->startZ;
        segLength = intSqrt((dx * dx) + (dy * dy) + (dz * dz)) >> 6;

        segRot[0] = 0;
        segRot[1] = -arcTan2(dx, dz);
        segRot[2] = 0;

        localPos[0] = actor->pos->x - segment->startX;
        localPos[1] = actor->pos->y - segment->startY;
        localPos[2] = actor->pos->z - segment->startZ;

        angleToRotMatrixOrder0(segRot, rotMtx);
        mtxMulVec3(rotMtx, localPos, localPos);

        pathComp->localAngle = segRot[1];
        pathComp->localX = localPos[0];
        pathComp->localZ = localPos[2];

        if (segLength != 0) {
            pathComp->localY = segment->startY + (((localPos[2] << 8) / segLength) * (segment->endY - segment->startY) >> 8);
        }

        if (pathComp->segmentMode == 1 && localPos[2] <= 0) {
            return 2;
        }
        if (pathComp->segmentMode == 2) {
            if (localPos[2] < 0) {
                return 2;
            }
            if (localPos[2] > segLength + 0x100) {
                return 1;
            }
        }
        if (pathComp->segmentMode == 0 && localPos[2] > segLength) {
            return 1;
        }
    }
    return -1;
}

