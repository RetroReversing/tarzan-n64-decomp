#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern char activeActorList[];
extern s32 assetBlockBase;
void addToListHead(void **listHead, void *node);
void attachToOwner(void *node);
void * initTaggedComponent(s32 owner, void *desc);
extern s32 initChildActorState;

/* Activates an actor whose owner at +0x38 exists: marks the owner active, sets its state and data pointer, attaches it to the owner, adds the actor to the active list, tags it with the child-state descriptor, and clears its +0x48 and +0x4A fields. */
void activateOwnedActor(void *actor) {
    void *owner;
    s32 blockBase;

    owner = *(void **)((char *)actor + 0x38);
    if (owner != NULL) {
        blockBase = assetBlockBase;
        *(s16 *)((char *)owner + 0xA6) = 1;
        *(s16 *)((char *)owner + 0x140) = 0x100;
        *(s32 *)((char *)owner + 0x10) = blockBase + 0xD80;
        attachToOwner(owner);
        addToListHead((void **)activeActorList, actor);
        initTaggedComponent((s32)actor, (unsigned char *)(&initChildActorState) + 0x2C);
        *(s16 *)((char *)actor + 0x48) = 0;
        *(s16 *)((char *)actor + 0x4A) = 0;
    }
}

