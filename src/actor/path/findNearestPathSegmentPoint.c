#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { s32 x, y, z, w; } Vec4;
typedef struct { s32 x, y, z; char padC[0x10]; } Node;
typedef struct { char pad0[0xC]; char *mC; s32 m10; s32 m14; Vec4 m18; char pad28[0x44]; s32 m6C; } Obj;
s32 distToPathSegment(Node *, void *, Vec4 *);
s32 arcTan2(s32, s32);

/* Finds the path segment nearest to a point within a few nodes of the follower's current index, then stores the nearest index, point, distance and the path heading there. */
s32 findNearestPathSegmentPoint(Obj *follower, void *point) {
    Vec4 hitPoint;
    Vec4 bestPoint;
    Node *pathNodes;
    Node *node;
    s32 nodeIndex;
    s32 bestIndex;
    s32 bestDist;
    s32 segmentDist;
    s32 startIndex;
    s32 endIndex;

    bestIndex = 0;
    bestDist = 0x7FFFFFFF;
    pathNodes = (Node *)(follower->mC + 0x30);
    startIndex = follower->m14 - 3;
    if (startIndex < 0) {
        startIndex = 0;
    }
    endIndex = follower->m14 + 3;
    node = pathNodes + startIndex;
    for (nodeIndex = startIndex; nodeIndex <= endIndex; nodeIndex++, node++) {
        segmentDist = distToPathSegment(node, point, &hitPoint);
        if (segmentDist < 0) {
            segmentDist = 0x7FFFFFFF;
        }
        if (segmentDist < bestDist) {
            bestDist = segmentDist;
            bestIndex = nodeIndex;
            bestPoint = hitPoint;
        }
    }
    follower->m6C = arcTan2(pathNodes[bestIndex + 1].x - pathNodes[bestIndex].x, pathNodes[bestIndex + 1].z - pathNodes[bestIndex].z) & 0xFFF;
    follower->m14 = bestIndex;
    follower->m18 = bestPoint;
    return follower->m10 = bestDist;
}

