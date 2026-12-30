#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad0[0x14];
    Vec3 unk14;
} Struct8000C0F0;

s32 getNodeWorldPos(Struct8000C0F0 *, u16, Vec3 *);

/* Looks up a node of the actor's skeleton and, if found, copies the node's world position into the actor's position field (unk14). */ void updateActorNodePos(Struct8000C0F0 *actor, u16 nodeIndex) {
    Vec3 worldPos;

    if (getNodeWorldPos(actor, nodeIndex, &worldPos) != 0) {
        actor->unk14 = worldPos;
    }
}

