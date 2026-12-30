#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    s16 m[3][3];
    s32 t[3];
} MATRIX;

typedef struct {
    s32 vx;
    s32 vy;
    s32 vz;
} VECTOR;

typedef struct {
    s16 vx;
    s16 vy;
    s16 vz;
} SVECTOR;

s16 arcTan2(s32, s32);
s32 clipSegmentToView(void *, MATRIX *, s32);
s32 intSqrt(s32);
void angleToRotMatrixOrder0(SVECTOR *, MATRIX *);

/* Returns the shortest view-clip distance: builds a view matrix at pos, facing from origin toward pos, and clips it against each segment in segs (count at +0x38), keeping the smallest distance. */ /* Returns the shortest view-clip distance from origin to pos's segments: builds a view matrix from the yaw toward pos, then clips each of the segs (count at +0x38) and keeps the smallest result. */ s32 getNearestSegmentDistance(u8 *segs, VECTOR *pos, VECTOR *origin) {
    MATRIX viewMat;
    SVECTOR viewRot;
    s32 deltaX;
    s32 deltaZ;
    s32 minDist;
    s32 i;
    s32 segDist;

    deltaX = pos->vx - origin->vx;
    deltaZ = pos->vz - origin->vz;
    viewRot.vx = 0;
    viewRot.vy = arcTan2(deltaX, deltaZ);
    viewRot.vz = 0;
    minDist = intSqrt(deltaX * deltaX + deltaZ * deltaZ) >> 6;
    angleToRotMatrixOrder0(&viewRot, &viewMat);
    viewMat.t[0] = -pos->vx;
    viewMat.t[1] = -pos->vy;
    viewMat.t[2] = -pos->vz;
    i = *(s32 *)(segs + 0x38);
    segs += 0x3C;
    while (--i != -1) {
        segDist = clipSegmentToView(segs, &viewMat, minDist);
        if (segDist < minDist) {
            minDist = segDist;
        }
    }
    return minDist;
}

