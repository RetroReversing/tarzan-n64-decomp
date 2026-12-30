#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern s32 activeActorList;
extern s32 assetBlockBase;
void addToListHead(void **listHead, void *node);
void * initTaggedComponent(s32 owner, void *desc);
extern char D_802494FC[];
/* Activates a spawned enemy. Sets its active flag. If stateFlags bit 0x8000 is set, it only releases entry 0x1013 when fewer than two actors share its typeId. Otherwise it releases entry 0x1013, sets up its component and state from its spawn record, and links it into activeActorList. */
void resumeSpawnedEnemy(SpawnedEnemy *enemy) {
    SpawnComponent *component;
    SpawnRecord *record;
    SpawnParams *params;
    s32 behaviourOffset;
    void *tagDesc;

    enemy->flags28 |= 0x1004;
    if (enemy->stateFlags & 0x8000) {
        if (countActorsWithId(activeActorList, enemy->typeId) < 2) {
            freeEntryById(0x1013);
        }
        return;
    }
    deactivateEntryById(0x1013);
    component = enemy->component;
    if (component != NULL) {
        component->unkA6 = 1;
        component->unk10 = (s32) (assetBlockBase + 0xA8C);
        initTaggedComponent((s32) enemy, D_802494FC);
        record = enemy->record;
        enemy->stateTimer = 0;
        enemy->stateParam = 0;
        enemy->unk4C = 0;
        enemy->unk50 = 0;
        if (record != NULL) {
            params = record->params;
            if (params != NULL) {
                if (params->behaviour != 0) {
                    component->unkB4 = 1;
                    behaviourOffset = params->behaviour * 0x10;
                    component->unkB0 = behaviourOffset;
                    component->unkAC = behaviourOffset;
                    component->unkA8 = behaviourOffset;
                }
            }
        }
        enemy->unk3E = 0x200;
    }
    addToListHead((void **) &activeActorList, enemy);
}
