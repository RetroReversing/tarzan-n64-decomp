#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
void mtxMulVec3(void *, void *, void *);
s16 arcTan2(s32, s32);
s32 intSqrt(s32);
s32 angleToRotMatrixOrder0(s16 *, s32 *);

/* Returns 1 when the point lies outside the segment's range: the point is projected into the segment's local frame, and it counts as inside only when it is within the segment length along the segment and within that length across it. */
s32 isPointOutsideSegment(void *segment, void *point) {
    s32 rotMatrix[8];
    s32 localPos[3];
    s16 rotAngles[3];
    s32 segDx;
    s32 segDz;
    s32 segLength;
    s32 ptDx;
    s32 ptDy;
    s32 ptDist;
    s32 ptDz;

    segDx = *(s32 *)((u8 *)segment + 0x1C) - *(s32 *)((u8 *)segment + 0);
    segDz = *(s32 *)((u8 *)segment + 0x24) - *(s32 *)((u8 *)segment + 8);
    segLength = intSqrt((segDx * segDx) + (segDz * segDz)) >> 6;
    rotAngles[0] = 0;
    rotAngles[1] = -arcTan2(segDx, segDz);
    rotAngles[2] = 0;
    ptDx = *(s32 *)((u8 *)point + 0x14) - *(s32 *)((u8 *)segment + 0);
    localPos[0] = ptDx;
    localPos[1] = *(s32 *)((u8 *)point + 0x18) - *(s32 *)((u8 *)segment + 4);
    ptDz = *(s32 *)((u8 *)point + 0x1C) - *(s32 *)((u8 *)segment + 8);
    localPos[2] = ptDz;
    ptDist = intSqrt((ptDx * ptDx) + (ptDz * ptDz)) >> 6;
    angleToRotMatrixOrder0(rotAngles, rotMatrix);
    mtxMulVec3(rotMatrix, localPos, localPos);
    return ((localPos[2] < segLength) & (ptDist < segLength)) ^ 1;
}
