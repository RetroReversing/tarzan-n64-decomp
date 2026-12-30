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
} AttachedChildActor;

extern s32 assetBlockBase;
extern s32 updatePatrolEnemyAlt3;
u32 Rand_Range(u32 range);
void attachToOwner(void *node);
void *initTaggedComponent(s32 owner, void *desc);

/* Sets up an actor's child component: if it has one, the child is pointed at the actor asset block, attached to its owner and initialised, then the actor's state is reset and its wait timer is randomised. */
void initAttachedChildActor(void *actor) {
    AttachedChildActor *self = (AttachedChildActor *) actor;
    SpawnComponent *child;

    child = self->child;
    if (child != NULL) {
        child->unkA6 = 1;
        child->unk140 = 0;
        child->unk10 = (s32) (assetBlockBase + 0x654);
        attachToOwner(child);
        initTaggedComponent((s32) actor, (unsigned char *)(&updatePatrolEnemyAlt3) + 0x128);
        self->state = 0;
        self->waitLeft = (s32) (Rand_Range(0x32U) + 0xA);
        self->bobIndex = 0;
    }
}

