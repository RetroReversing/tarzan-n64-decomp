#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* draft from the matched look-alike initOwnedActor (100% similar), tried by autopilot */
/* identical to resetEffectActor (matched), with its names changed by decompdecomp */
void attachToOwner(void *);
s32 initTaggedComponent(void *, void *);
extern s8 D_800DD251;
extern s32 assetBlockBase;
extern char D_80247140[];

/* Sets up a spawned actor that has an owner: flags it, resets the owner's state and position base, attaches it to the owner unless probe mode is 0xA, and clears the actor's offsets. */ /* Sets up an actor that has an owner: flags it, resets the owner's state and position base, attaches it to the owner unless probe mode is 0xA, and clears the actor's offsets. */ void setupSpawnedEnemy(void *actor) {
    s8 *owner;
    s32 assetBase;

    owner = *(s8 **)((s8 *)actor + 0x38);
    *(s32 *)((s8 *)actor + 0x28) |= 0x1000;
    if (owner != NULL) {
        assetBase = assetBlockBase;
        *(s16 *)(owner + 0xA6) = 1;
        *(s16 *)(owner + 0x140) = 0;
        *(s32 *)(owner + 0x10) = assetBase + 0xEC4;
        if (D_800DD251 != 0xA) {
            attachToOwner(owner);
        }
        initTaggedComponent(actor, D_80247140);
        *(s16 *)((s8 *)actor + 0x48) = 0;
        *(s16 *)((s8 *)actor + 0x4A) = 0;
    }
}


