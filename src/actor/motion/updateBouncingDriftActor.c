#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
} Pos2B1C;

typedef struct {
    s8 pad0[0x38];
    Pos2B1C *pos;
} Actor2B1C;

typedef struct {
    s8 pad0[0x30];
    s32 vx;
    s32 vz;
} Comp2B1C;

typedef struct {
    s8 pad0[0x10];
    s16 val;
} Comp10;

void *findComponentByTag(void *owner, s32 flagsAndTag);
void freeActorWithLinkedFlag(void *actor);
s32 *spawnActor(s32 arg0, s32 arg1, s32 arg2, u16 arg3, u16 arg4);
s32 updateBounceDrop(void *arg0);

/* Moves the actor by its velocity each frame (scaled by 10 >> 12). When the bounce check succeeds, spawns actor 0x192 at the current position, gives its component 0x2800, and frees this actor. */
void updateBouncingDriftActor(Actor2B1C *actor) {
    Comp2B1C *driftComp = findComponentByTag(actor, 0x20000000);
    if (driftComp != NULL) {
        Pos2B1C *pos;
        actor->pos->x -= (driftComp->vx * 10) >> 12;
        pos = actor->pos;
        pos->z -= (driftComp->vz * 10) >> 12;
        if (updateBounceDrop(actor) != 0) {
            void *spawnedActor = spawnActor(actor->pos->x, actor->pos->y, actor->pos->z, 0x192, 0x11);
            if (spawnedActor != NULL) {
                Comp10 *spawnedComp = findComponentByTag(spawnedActor, 0x10000000);
                if (spawnedComp != NULL) {
                    spawnedComp->val = 0x2800;
                }
                freeActorWithLinkedFlag(actor);
            }
        }
    }
}

