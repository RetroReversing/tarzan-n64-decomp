#include "decompdecomp_sync_75b2de249c3c9ea57699.h"
#line 1 "func.c"
typedef struct SpawnedPart {
    char pad0[0xC];
    s32 state;
} SpawnedPart;

extern s32 cameraState;
extern char activeActorList[];
SpawnedPart *spawnComponent(void *, s32, s32);
s32 getFloorDistance(void *);
void func_80242D90(void *, s32);
void addToListHead(void *, void *);

/* Spawns a floor-bound enemy component, puts the enemy on the floor, and links it into activeActorList. */
/* Spawns a floor-bound enemy component, puts the enemy on the floor, and links it into activeActorList. */ void setupFloorEnemy(SpawnedEnemy *enemy) {
    SpawnedPart *floorPart = spawnComponent(enemy, 0x10, 0x10000000);
    if (floorPart != NULL) {
        enemy->component->unk10 = cameraState;
        enemy->component->unkC = 0x200B;
        enemy->component->unkA6 = 2;
        floorPart->state = 0;
        enemy->component->unk18 += getFloorDistance(enemy->component);
        enemy->component->unk18 -= 0x19C;
        func_80242D90(enemy, 0x40);
        enemy->component->unkA0 -= 0x40;
        addToListHead(activeActorList, enemy);
    }
}
