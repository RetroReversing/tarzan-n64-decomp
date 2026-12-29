#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 arcTan2();
void *findPathNode();
s32 intSqrt();

/* Turns an actor to face its path target: the next node, or the previous one when the reverse
 * flag at +0x75 is set. Writes pitch to +0xA0 and yaw to +0xA2. Skips nodes with the 0x2000 flag. */
void faceActorAlongPath(s32 unusedArg0, void *actor) {
    s32 dy;
    s32 dz;
    s32 dx;
    void *pathNode;
    void *targetNode;

    pathNode = findPathNode(*(s32 *)((s8 *)actor + 0x110), *(s32 *)((s8 *)actor + 0x10C));
    if (*(u8 *)((s8 *)actor + 0x75) != 0) {
        targetNode = (s8 *)pathNode - 0x1C;
        if (*(s32 *)((s8 *)pathNode + 0xC) == 0) {
            return;
        }
    } else {
        targetNode = (s8 *)pathNode + 0x1C;
        if (*(s32 *)((s8 *)pathNode + 0x14) & 0x2000) {
            return;
        }
    }
    dx = *(s32 *)targetNode - *(s32 *)pathNode;
    dz = *(s32 *)((s8 *)targetNode + 8) - *(s32 *)((s8 *)pathNode + 8);
    dy = *(s32 *)((s8 *)targetNode + 4) - *(s32 *)((s8 *)pathNode + 4);
    *(s16 *)((s8 *)actor + 0xA0) = (s16)(arcTan2(dy, intSqrt((dx * dx) + (dz * dz), pathNode, targetNode) >> 6) & 0xFFF);
    *(s16 *)((s8 *)actor + 0xA2) = (s16)((arcTan2(dx, dz) + 0x800) & 0xFFF);
}

