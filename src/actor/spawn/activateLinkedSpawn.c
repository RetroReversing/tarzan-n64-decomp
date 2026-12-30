#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
void addToListHead(void **, void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
s32 countActorsWithId(void *, s32); /* matched callee */
void deactivateEntryById(s32); /* matched callee */
void freeEntryById(s32); /* matched callee */
void *createLinkedSpawnChild(void *);   /* extern */
extern void *activeActorList;
extern s32 assetBlockBase;
extern s32 updateReturnHomeEnemy;
extern s32 tickTrackPathEnemyState;

typedef struct {
    char pad0[0x10];
    s32 *handler;
    s32 mode;
} ActorChildRec;

/* Activates a linked spawn. With flag 0x8000 set it frees entry 0x1011 unless two or more actors share its
 * type. Otherwise it deactivates entry 0x1011, sets up the spawn's component and child handler, and adds
 * the actor to the active list. */
void activateLinkedSpawn(SpawnedEnemy *actor) {
    SpawnComponent *comp;
    ActorChildRec *child;

    actor->flags28 = (s32) (actor->flags28 | 0x1004);
    if (actor->stateFlags & 0x8000) {
        if (countActorsWithId(activeActorList, (s32) actor->typeId) < 2) {
            freeEntryById(0x1011);
        }
    } else {
        deactivateEntryById(0x1011);
        comp = actor->component;
        if (comp != NULL) {
            comp->unkA6 = 1;
            comp->unk140 = 0;
            comp->unk10 = (s32) (assetBlockBase + 0xA8C);
            initTaggedComponent((s32) actor, (unsigned char *)(&updateReturnHomeEnemy) + 0x830);
            child = createLinkedSpawnChild(actor);
            if (child != NULL) {
                child->handler = &tickTrackPathEnemyState;
                child->mode = 3;
                actor->stateTimer = 2;
                actor->stateParam = 0;
            }
        }
        *(s16 *)((s8 *)actor + 0x3E) = 0x280;
        addToListHead(&activeActorList, actor);
    }
}

