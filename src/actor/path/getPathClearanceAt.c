#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
    u8 pad[0xC];
} Seg;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    u16 unk0;
    u16 count;
    s32 max_val;
    u8 pad[0x28];
    Seg segs[1];
} Path;

s32 arcTan2(s32, s32);
s32 intSqrt(s32);

/* Returns how far pos is from the path: the distance to the path segment whose bearing best matches, plus that segment's w, capped at max_val. */
s32 getPathClearanceAt(Vec *pos, Path *path) {
    Seg *seg;
    Seg *segStart;
    Seg *bestSeg;
    s32 angleErr;
    s32 segsLeft;
    s32 bestAngleErr;
    s32 bearing;
    s32 segBearing;
    s32 delta;
    s32 dxSq;
    s32 radius;
    s32 maxRadius;

    bestAngleErr = 0x1000;
    segStart = path->segs;
    segsLeft = path->count - 2;
    bestSeg = NULL;
    if (segsLeft != -1) {
        seg = segStart;
        do {
            bearing = arcTan2(pos->x - segStart->x, pos->z - seg->z);
            segBearing = arcTan2(seg[1].x - segStart->x, seg[1].z - seg->z);
            angleErr = bearing - segBearing;
            angleErr = angleErr < 0 ? -angleErr : angleErr;
            if (angleErr < bestAngleErr) {
                bestAngleErr = angleErr;
                bestSeg = seg;
            }
            seg++;
            segsLeft--;
            segStart++;
        } while (segsLeft != -1);
    }
    delta = pos->x - bestSeg->x;
    dxSq = delta * delta;
    delta = pos->z - bestSeg->z;
    radius = intSqrt(dxSq + delta * delta) >> 6;
    radius += bestSeg->w;
    maxRadius = path->max_val;
    if (maxRadius < radius) {
        radius = maxRadius;
    }
    return radius;
}
