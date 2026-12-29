#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 assetBlockBase;
extern u8 updateSprayActor[];
void attachToOwner(void *);
void initTaggedComponent(void *, void *);
void freeActor(void *);

/* Points the actor's attached component at the spray block and attaches it to its owner, picks one of two spray descriptors by owner state, then clears the actor's timer and frees it if its free flag is set. */ void initSprayActorState(void *actor) {
    void *component;
    void *owner;

    component = *(void **)((s8 *)actor + 0x38);
    if (component != NULL) {
        *(s32 *)((s8 *)component + 0x10) = assetBlockBase + 0x5E8;
        *(s16 *)((s8 *)component + 0xA6) = 1;
        attachToOwner(component);
        owner = *(void **)((s8 *)actor + 0x34);
        if (owner != NULL) {
            if (*(s32 *)(*(s8 **)((s8 *)owner + 0x10) + 4) != 0) {
                initTaggedComponent(actor, updateSprayActor + 0xE8);
            } else {
                initTaggedComponent(actor, updateSprayActor + 0xF4);
            }
        }
    }
    *(s16 *)((s8 *)actor + 0x3E) = 0x100;
    *(s32 *)((s8 *)actor + 0x50) = 0;
    if (*(u16 *)((s8 *)actor + 0x44) != 0) {
        freeActor(actor);
    }
}

