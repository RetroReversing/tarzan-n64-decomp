#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 unkC;
    u8 pad10[8];
    u16 linkPath;
    u16 linkNode;
} Node;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

typedef struct {
    u16 unk0;
    u16 nodeCount;
    u8 pad4[0x2C];
    Node nodes[1];
} Path;

typedef struct {
    u8 pad0[0xC];
    Path *path;
    s32 bestDist;
    s32 bestIdx;
    Vec4 bestVec;
    s32 nextPathIdx;
    s32 nextNodeIdx;
    Path *nextPath;
    s32 nextMaxNode;
    u8 pad38[0x14];
    s32 nextDist;
    s32 unk50;
    Node *nextNode;
    u8 pad58[0xC];
    s32 unk64;
    s32 unk68;
    s32 angle;
} PathFollower;

s32 arcTan2(s32, s32);
s32 distToPathSegment(Node *, Vec4 *, Vec4 *);
extern s32 * volatile trackPathTable;
extern s8 selectedEntryIndex[];

/* Finds the path node nearest pos within 3 nodes of the follower's current node, and sets its heading.
 * In probe mode 4 it also loads the linked path and checks the segment ahead. Returns the best squared distance. */
s32 updatePathFollow(PathFollower *follower, Vec4 *pos) {
    Vec4 tmpVec;
    Vec4 bestVec;
    s32 i;
    s32 startIdx;
    s32 endIdx;
    s32 bestIdx;
    s32 bestDist;
    s32 dist;
    Node *curNode;
    Node *nodes;
    Node *checkNode;
    s32 angle;

    startIdx = follower->bestIdx - 3;
    if (startIdx < 0) {
        startIdx = 0;
    }
    nodes = follower->path->nodes;
    curNode = &nodes[startIdx];
    endIdx = follower->bestIdx + 3;
    checkNode = &nodes[follower->bestIdx];
    bestIdx = 0;

    if (selectedEntryIndex[0] == 4) {
        if (checkNode->linkPath != 0) {
            follower->nextPathIdx = checkNode->linkPath;
            follower->nextNodeIdx = checkNode->linkNode;
            {
                s32 *tableBase;
                s32 entryOff = follower->nextPathIdx * 4;
                do { tableBase = trackPathTable; } while (0);
                follower->nextPath = (Path *)((u8 *)trackPathTable + (entryOff + 4) + *(s32 *)((u8 *)tableBase + (entryOff + 4)));
            }
            follower->nextNode = &follower->nextPath->nodes[follower->nextNodeIdx];
            follower->nextMaxNode = follower->nextPath->nodeCount - 1;
        }
    }

    bestDist = 0x7FFFFFFF;
    for (i = startIdx; i <= endIdx; i++, curNode++) {
        dist = distToPathSegment(curNode, pos, &tmpVec);
        if (dist < 0) {
            dist = 0x7FFFFFFF;
        }
        if (dist < bestDist) {
            bestDist = dist;
            bestIdx = i;
            bestVec = tmpVec;
        }
    }

    follower->angle = arcTan2(nodes[bestIdx + 1].x - nodes[bestIdx].x, nodes[bestIdx + 1].z - nodes[bestIdx].z) & 0xFFF;
    follower->bestIdx = bestIdx;
    follower->bestVec = bestVec;
    follower->bestDist = bestDist;

    if (selectedEntryIndex[0] == 4) {
        if (follower->nextPathIdx != 0) {
            Node *nextNode = follower->nextNode;
            follower->nextDist = distToPathSegment(&nextNode[1], pos, &tmpVec);
            if (follower->unk68 == -1) {
                follower->unk64 = nextNode[1].unkC;
                follower->unk68 = 0;
            }
            angle = (arcTan2(nextNode[1].x - pos->x, nextNode[1].z - pos->z) + 0x400) & 0xFFF;
            follower->unk50 = 0;
            if (angle < 0x400) {
                follower->unk50 = 1;
            }
            if (angle >= 0xC01) {
                follower->unk50 = 1;
            }
        }
    }

    return bestDist;
}

