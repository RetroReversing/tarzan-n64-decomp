#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    char pad0[0xC];
    s16 soundMode;
    char padE[0x2];
    s32 prev;
    char pad14[0xA0];
    s32 active;
} ActorEntryBlock;

typedef struct {
    char pad0[0x38];
    ActorEntryBlock *block;
    char pad3C[0x8];
    u16 freeWhenDone;
    char pad46[0x4];
    s16 counter;
} ActorEntry;

extern s32 cameraState;
extern void *activeActorList;
void addToListHead(void **listHead, void *node);
s32 freeActor(void *actor);

/* Activates an actor entry: sets its attached block's sound mode, links it to the camera state and marks it active, resets the actor's counter, adds it to the active actor list and frees it if its free flag is set. */
void activateActorEntry(void *actor) {
    ActorEntryBlock *block;

    block = ((ActorEntry *) actor)->block;
    if (block != NULL) {
        block->soundMode = 0x2012;
        block->active = 1;
        block->prev = cameraState;
    }
    ((ActorEntry *) actor)->counter = 0;
    addToListHead(&activeActorList, actor);
    if (((ActorEntry *) actor)->freeWhenDone != 0) {
        freeActor(actor);
    }
}

