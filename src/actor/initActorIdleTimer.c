#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x38];
    SpawnComponent *child;
    char pad3C[0xC];
    s16 state;
    char pad4A[0x2];
    s32 waitLeft;
    s32 bobIndex;
} IdleTimerActor;

extern s32 assetBlockBase;
extern char D_802489E8[];
u32 Rand_Range(u32 range);
void attachToOwner(void *node);
void *initTaggedComponent(s32 owner, void *desc);

/* Sets up an actor's child component the same way as initAttachedChildActor, then resets the actor's state and gives it a random idle wait before it moves. */
void initActorIdleTimer(void *actor) {
    IdleTimerActor *self = (IdleTimerActor *) actor;
    SpawnComponent *child;

    child = self->child;
    if (child != NULL) {
        child->unkA6 = 1;
        child->unk140 = 0;
        child->unk10 = (s32) (assetBlockBase + 0x654);
        attachToOwner(child);
        initTaggedComponent((s32) actor, D_802489E8);
        self->state = 0;
        self->waitLeft = (s32) (Rand_Range(0x32U) + 0xA);
        self->bobIndex = 0;
    }
}

