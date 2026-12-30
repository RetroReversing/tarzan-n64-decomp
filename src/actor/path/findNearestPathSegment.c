#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct { s32 x, y, z, w; } Vec4;
typedef struct { s32 x, y, z; char padC[0x10]; } PathNode;
typedef struct { char pad0[0xC]; char *mC; s32 m10; s32 m14; Vec4 m18; } PathFollower;

s32 distToPathSegment(PathNode *, void *, Vec4 *);

/* Finds the path segment closest to the given point. Stores the segment index, the closest
 * point on it and the distance in the follower, and returns the index. */
s32 findNearestPathSegment(PathFollower *follower, void *point) {
    Vec4 segPoint;
    Vec4 bestPoint;
    s32 i;
    PathNode *node;
    s32 segmentCount;
    s32 bestIndex;
    s32 bestDist;
    s32 dist;

    bestDist = 0x7FFFFFFF;
    bestIndex = 0;
    segmentCount = *(u16 *)(follower->mC + 2) - 1;
    node = (PathNode *)(follower->mC + 0x30);
    for (i = 0; i < segmentCount; i++, node++) {
        dist = distToPathSegment(node, point, &segPoint);
        if (dist < 0) {
            dist = 0x7FFFFFFF;
        }
        if (dist < bestDist) {
            bestDist = dist;
            bestIndex = i;
            bestPoint = segPoint;
        }
    }
    follower->m14 = bestIndex;
    follower->m18 = bestPoint;
    follower->m10 = bestDist;
    return bestIndex;
}

