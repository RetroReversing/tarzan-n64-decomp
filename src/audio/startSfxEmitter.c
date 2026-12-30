#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    char pad0[0xC];
    s16 soundMode;
    char padE[0x2];
    s32 prev;
    char pad14[0x92];
    s16 active;
} SfxEmitterChild;

typedef struct {
    char pad0[0x38];
    SfxEmitterChild *child;
    char pad3C[0x8];
    u16 freeWhenDone;
} SfxEmitterActor;

extern s32 cameraState;
extern s32 activeActorList;
extern s32 D_802499F0;
void addToListHead(void **listHead, void *node);
s32 freeActor(void *actor);

/* Starts a sound emitter actor: sets its child's sound mode and active flag, links the actor into the active actor list, clears the pending flag and frees the actor if its free flag is set. */
void startSfxEmitter(void *actor) {
    SfxEmitterChild *child;

    child = ((SfxEmitterActor *) actor)->child;
    if (child != NULL) {
        child->soundMode = 0x200F;
        child->active = 1;
        child->prev = cameraState;
    }
    addToListHead((void **) &activeActorList, actor);
    D_802499F0 = 0;
    if (((SfxEmitterActor *) actor)->freeWhenDone != 0) {
        freeActor(actor);
    }
}

