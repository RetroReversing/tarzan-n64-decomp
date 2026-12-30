#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct PathNode { s32 x; s32 y; s32 z; s32 f0C; s32 f10; s32 f14; s32 f18; } PathNode;
typedef struct Actor { u8 pad0[0x75]; u8 pathReverse; u8 pad1[0x2A]; s16 pitchAngle; s16 yawAngle; u8 pad2[0x68]; s32 pathNodeIndex; s32 pathId; } Actor;

PathNode *findPathNode(s32 a, s32 b);
s32 angleDelta(s32 a, s32 b);
s32 arcTan2(s32 a, s32 b);
s32 intSqrt(s32 a, PathNode *p, PathNode *q);

/* Turns an actor's pitch and yaw toward the next node along its path (the previous one when reversing), easing each angle by a sixteenth of the difference. Does nothing when the path ends or the node is flagged as a stop. */
void steerActorAlongPath(s32 reserved, Actor *actor) {
    PathNode *pathNode;
    PathNode *adjacentNode;
    s32 dx;
    s32 dy;
    s32 dz;

    pathNode = findPathNode(actor->pathId, actor->pathNodeIndex);
    if (actor->pathReverse != 0) {
        adjacentNode = pathNode - 1;
        if (pathNode->f0C == 0) {
            return;
        }
    } else {
        adjacentNode = pathNode + 1;
        if (pathNode->f14 & 0x2000) {
            return;
        }
    }
    dx = adjacentNode->x - pathNode->x;
    dz = adjacentNode->z - pathNode->z;
    dy = adjacentNode->y - pathNode->y;
    actor->pitchAngle += angleDelta(actor->pitchAngle, arcTan2(dy, intSqrt(dx * dx + dz * dz, pathNode, adjacentNode) >> 6) & 0xFFF) >> 4;
    actor->yawAngle += angleDelta(actor->yawAngle, (arcTan2(dx, dz) + 0x800) & 0xFFF) >> 4;
}
