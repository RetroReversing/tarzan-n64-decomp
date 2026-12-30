#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct { s32 x; s32 y; s32 z; } Vec3i;
typedef struct { s8 pad0[0x8]; Vec3i pos; } AnchorNode;
typedef struct { s8 pad0[0x14]; s32 x; s32 y; s32 z; } PosBlock;
typedef struct { s8 pad0[0x38]; PosBlock *posBlock; } Actor;
typedef struct { s8 pad0[0xC]; s32 state; s8 pad10[0x8]; s32 triggerRadius; } ProximityComp;
extern AnchorNode *playerAnchorNode;
extern Actor *cameraActor;
void *findComponentByTag(void *owner, s32 flagsAndTag);
s16 stepActorTrack(void *actor);

/* Camera-triggered actor: in state 7 it waits until it is within triggerRadius of the camera actor,
 * then switches to state 1, where it slides left (x -= 8) each frame. Also steps its track. */
void updateCameraTriggeredActor(Actor *actor) {
    struct { s32 unused; Vec3i pos; } anchorSnapshot; s32 spare[5];
    ProximityComp *proximityComp = findComponentByTag(actor, 0x10000000);
    if (proximityComp != NULL) {
        stepActorTrack(actor);
        anchorSnapshot.pos = playerAnchorNode->pos;
        switch (proximityComp->state) {
            case 7: {
                PosBlock *actorPos = actor->posBlock;
                PosBlock *cameraPos = cameraActor->posBlock;
                s32 dx = actorPos->x - cameraPos->x;
                s32 dy = actorPos->y - cameraPos->y;
                s32 dz = actorPos->z - cameraPos->z;
                if (dx * dx + dy * dy + dz * dz < proximityComp->triggerRadius * proximityComp->triggerRadius) {
                    proximityComp->state = 1;
                }
                break;
            }
            case 1:
                actor->posBlock->x -= 8;
                break;
        }
    }
}

