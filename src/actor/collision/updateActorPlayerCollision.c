#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void func_8000AD60(void *);
s32 func_8000E880(void *);
s32 checkSegmentPairCollision(void *, s32, void *, s32, void *, void *);
typedef struct { s32 x; s32 y; s32 z; s32 w; } Vec;
typedef struct { s32 a; s32 b; } Pair;
typedef struct { char pad0[0x14]; s32 m14; char pad18[4]; s32 m1C; char pad20[0x82]; u16 mA2; } Sub;
typedef struct { char pad0[0x38]; Sub *m38; } Obj;
extern Sub *D_801921C8;

/* Advances the actor's collision timer, pushes the player node by the collision offset when the segments overlap, and frees the actor once it is out of bounds. */ /* Advances the actor's collision timer, pushes the player node by the collision offset when the segments overlap, and frees the actor once it is out of bounds. */ void updateActorPlayerCollision(Obj *actor) {
    Vec pushOffset;
    Pair hitPair;

    actor->m38->mA2 += 0x12;
    if (checkSegmentPairCollision(D_801921C8, 0x200, actor->m38, 0x200, &hitPair, &pushOffset) != 0) {
        D_801921C8->m14 += pushOffset.x;
        D_801921C8->m1C += pushOffset.z;
    }
    if (func_8000E880(actor) != 0) {
        func_8000AD60(actor);
    }
}

