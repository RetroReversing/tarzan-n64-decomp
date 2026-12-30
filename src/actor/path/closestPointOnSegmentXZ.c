#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

/* Projects point onto the segment segA-segB in the XZ plane. Writes the closest point to outPos and returns its squared XZ distance from point; returns 1 when the segment is degenerate. */
s32 closestPointOnSegmentXZ(Vec3 *segA, Vec3 *segB, Vec3 *point, Vec3 *outPos) {
    Vec3 toPoint;
    Vec3 segDir;
    s32 segLen2;
    s32 dot;
    s32 segT;

    toPoint.x = point->x - segA->x;
    toPoint.y = 0;
    toPoint.z = point->z - segA->z;
    segDir.x = segB->x - segA->x;
    segDir.y = 0;
    segDir.z = segB->z - segA->z;
    segLen2 = ((segDir.x >> 2) * (segDir.x >> 2) + (segDir.z >> 2) * (segDir.z >> 2)) >> 12;
    dot = (segDir.x >> 2) * (toPoint.x >> 2) + (segDir.z >> 2) * (toPoint.z >> 2);
    segT = 0;
    if (segLen2 != 0) {
        segT = dot / segLen2;
    }
    toPoint.x = toPoint.x - ((segT * segDir.x) >> 12);
    toPoint.y = 0;
    toPoint.z = toPoint.z - ((segT * segDir.z) >> 12);
    if (segT <= 0) {
        outPos->x = segA->x;
        outPos->y = segA->y;
        outPos->z = segA->z;
        return (outPos->x - point->x) * (outPos->x - point->x) + (outPos->z - point->z) * (outPos->z - point->z);
    } else if (segT >= 0x1000) {
        outPos->x = segB->x;
        outPos->y = segB->y;
        outPos->z = segB->z;
        return (outPos->x - point->x) * (outPos->x - point->x) + (outPos->z - point->z) * (outPos->z - point->z);
    } else if (segT > 0) {
        outPos->x = ((segT * segDir.x) >> 12) + segA->x;
        outPos->y = ((segT * segDir.y) >> 12) + segA->y;
        outPos->z = ((segT * segDir.z) >> 12) + segA->z;
        return (outPos->x - point->x) * (outPos->x - point->x) + (outPos->z - point->z) * (outPos->z - point->z);
    }
    return 1;
}

