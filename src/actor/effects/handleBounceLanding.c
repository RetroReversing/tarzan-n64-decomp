#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { char pad0[0x14]; s32 posX, posY, posZ; } BouncePosition;
typedef struct { char pad0[0x38]; BouncePosition *position; } BounceOwner;
typedef struct { char pad0[0x30]; s32 velX, velY; } BounceVelocity;
typedef struct { char pad0[0xC]; void *linkedActor; char pad1[0x4]; s32 unk14; } BounceLink;
void *findComponentByTag(void *, s32);
s32 updateBounceDrop(void *);
void *spawnActor(s32, s32, s32, s32, s32);
void freeActorWithLinkedFlag(void *);

/* Moves the owner by its tagged velocity. When the bounce drop finishes, spawns actor 0x7C at its position, links it to the owner and to the new actor, and frees the owner. */
void handleBounceLanding(BounceOwner *owner) {
    BounceVelocity *velocity = findComponentByTag(owner, 0x20000000);
    void *spawnedActor;
    BounceLink *linkComp;
    if (velocity != NULL) {
        owner->position->posX -= (velocity->velX * 10) >> 12;
        owner->position->posZ -= (velocity->velY * 10) >> 12;
        if (updateBounceDrop(owner) != 0) {
            spawnedActor = spawnActor(owner->position->posX, owner->position->posY, owner->position->posZ, 0x7C, 0x11);
            if (spawnedActor != NULL) {
                linkComp = findComponentByTag(owner, 0x10000000);
                if (linkComp != NULL) {
                    linkComp->linkedActor = spawnedActor;
                }
                linkComp = findComponentByTag(spawnedActor, 0x10000000);
                if (linkComp != NULL) {
                    linkComp->unk14 = 0x2800;
                }
                freeActorWithLinkedFlag(owner);
            }
        }
    }
}
