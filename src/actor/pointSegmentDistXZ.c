#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* Finds the point on segment segA-segB closest to point in the XZ plane, writes it to closest, and returns its squared XZ distance from point (or 1 if the segment is degenerate and the projection misses). */ s32 pointSegmentDistXZ(s32 *segA, s32 *segB, s32 *point, s32 *closest) {
    s32 toPoint[3];
    s32 seg[3];
    s32 proj;
    s32 segLenSq;
    s32 frac;

    toPoint[0] = point[0] - segA[0];
    toPoint[1] = point[1] - segA[1];
    toPoint[2] = point[2] - segA[2];
    seg[0] = segB[0] - segA[0];
    seg[1] = segB[1] - segA[1];
    seg[2] = segB[2] - segA[2];
    segLenSq = (seg[0] >> 2) * (seg[0] >> 2) + (seg[1] >> 2) * (seg[1] >> 2) + (seg[2] >> 2) * (seg[2] >> 2);
    proj = (seg[0] >> 2) * (toPoint[0] >> 2) + (seg[1] >> 2) * (toPoint[1] >> 2) + (seg[2] >> 2) * (toPoint[2] >> 2);
    frac = 0;
    if (segLenSq != 0) {
        frac = proj / (segLenSq >> 12);
    }
    toPoint[0] = toPoint[0] - ((frac * seg[0]) >> 12);
    toPoint[1] = toPoint[1] - ((frac * seg[1]) >> 12);
    toPoint[2] = toPoint[2] - ((frac * seg[2]) >> 12);
    if (frac <= 0) {
        closest[0] = segA[0];
        closest[1] = segA[1];
        closest[2] = segA[2];
        return (closest[0] - point[0]) * (closest[0] - point[0]) + (closest[2] - point[2]) * (closest[2] - point[2]);
    } else if (frac >= 0x1000) {
        closest[0] = segB[0];
        closest[1] = segB[1];
        closest[2] = segB[2];
        return (closest[0] - point[0]) * (closest[0] - point[0]) + (closest[2] - point[2]) * (closest[2] - point[2]);
    } else if (frac > 0) {
        closest[0] = ((frac * seg[0]) >> 12) + segA[0];
        closest[1] = ((frac * seg[1]) >> 12) + segA[1];
        closest[2] = ((frac * seg[2]) >> 12) + segA[2];
        return (closest[0] - point[0]) * (closest[0] - point[0]) + (closest[2] - point[2]) * (closest[2] - point[2]);
    }
    return 1;
}

