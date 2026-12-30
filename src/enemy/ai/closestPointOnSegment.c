#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* Finds the point on segment seg (start at 0-2, end at 7-9) closest to point, writes it to closest and returns its position along the segment in 0x1000 units. */ s32 closestPointOnSegment(s32 *seg, s32 *point, s32 *closest) {
    s32 toPoint[3];
    s32 segDir[3];
    s32 dotProd;
    s32 segLenSq;
    s32 frac;

    toPoint[0] = point[0] - seg[0];
    toPoint[1] = point[1] - seg[1];
    toPoint[2] = point[2] - seg[2];
    segDir[0] = seg[7] - seg[0];
    segDir[1] = seg[8] - seg[1];
    segDir[2] = seg[9] - seg[2];
    dotProd = (segDir[0] >> 2) * (toPoint[0] >> 2) + (segDir[1] >> 2) * (toPoint[1] >> 2) + (segDir[2] >> 2) * (toPoint[2] >> 2);
    segLenSq = (segDir[0] >> 2) * (segDir[0] >> 2) + (segDir[1] >> 2) * (segDir[1] >> 2) + (segDir[2] >> 2) * (segDir[2] >> 2);
    frac = 0;
    if (segLenSq != 0) {
        frac = dotProd / (segLenSq >> 12);
    }
    toPoint[0] = toPoint[0] - ((frac * segDir[0]) >> 12);
    toPoint[1] = toPoint[1] - ((frac * segDir[1]) >> 12);
    toPoint[2] = toPoint[2] - ((frac * segDir[2]) >> 12);
    if (frac <= 0) {
        closest[0] = seg[0];
        closest[1] = seg[1];
        closest[2] = seg[2];
        return 0;
    } else if (frac >= 0x1000) {
        closest[0] = seg[7];
        closest[1] = seg[8];
        closest[2] = seg[9];
        return 0x1000;
    } else if (frac > 0) {
        closest[0] = ((frac * segDir[0]) >> 12) + seg[0];
        closest[1] = ((frac * segDir[1]) >> 12) + seg[1];
        closest[2] = ((frac * segDir[2]) >> 12) + seg[2];
        return frac;
    }
    return frac;
}

