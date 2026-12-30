#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xE];
    u16 flags;
    u8 pad10[4];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x4C];
    s32 unk6C;
    u8 pad70[0x30];
    u16 rotX;
    u16 rotY;
    u16 rotZ;
    u8 padA6[2];
    s32 velX;
    s32 velY;
    s32 velZ;
} ActorBody;

typedef struct {
    s32 flags;
    u8 pad4[0x34];
    ActorBody *body;
} Actor;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 pad;
} Vec3iPad;

typedef struct {
    u8 pad0[0xC];
    s32 state;
    s32 counter;
    ActorBody *parts[3];
    u8 pad20[0x120];
    Vec3iPad rotStep[3];
    s32 bounceCount[3];
} Comp;

u32 Rand_Range(u32); /* matched callee */
s32 checkSegmentPairCollision(ActorBody *, s32, ActorBody *, s32, s32 *, Vec3i *); /* matched callee */
void *findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void *playSfxAt(s32, void **, Vec3i *); /* matched callee */
Actor *spawnActor(s32, s32, s32, u16, u16); /* matched callee */
s32 stepArcBounce(ActorBody *, void *); /* extern */
extern s32 assetBlockBase;
extern ActorBody *playerNode;
extern Actor *cameraTrackedActor;

/* State machine for a set of breakaway parts: once the player passes the tracked actor the parts are released and flagged, then they bounce, spin and spawn a follow-up effect after three bounces. */
void updateBreakawayParts(Actor *actor) {
    Vec3i pushOut;
    s32 outcode;
    Comp *comp;
    s32 partIdx;
    u32 roll;
    Actor *spawned;
    u8 *spawnedComp;

    comp = findComponentByTag(actor, 0x10000000);
    if (comp != NULL) {
        switch (comp->state) {
            case 7:
                if (checkSegmentPairCollision(playerNode, 0x200, actor->body, 0x200, &outcode, &pushOut) != 0) {
                    playerNode->x += pushOut.x;
                    playerNode->z += pushOut.z;
                }
                if ((cameraTrackedActor != NULL) && (actor->body->z >= (cameraTrackedActor->body->z - 0x27C))) {
                    comp->state = 0xC;
                }
                break;
            case 0xC:
                comp->parts[0]->flags |= 0x8000;
                comp->parts[1]->flags |= 0x8000;
                comp->parts[2]->flags |= 0x8000;
                playSfxAt(0x16B, NULL, (Vec3i *)&actor->body->x);
                actor->body->flags &= 0x7FFF;
                comp->state = 0xB;
                break;
            case 0xB:
                for (partIdx = 0; partIdx < 3; partIdx++) {
                    if (stepArcBounce(comp->parts[partIdx], (u8 *)comp + 0x20 + partIdx * 0x60) != 0) {
                        comp->bounceCount[partIdx] += 1;
                        comp->parts[partIdx]->velX >>= 1;
                        comp->parts[partIdx]->velY >>= 1;
                        comp->parts[partIdx]->velZ >>= 1;
                        if (comp->bounceCount[partIdx] < 3) {
                            roll = Rand_Range(6U);
                            if (roll == 0) {
                                playSfxAt(0x82, NULL, (Vec3i *)&actor->body->x);
                            }
                            if (roll == 1) {
                                playSfxAt(0x83, NULL, (Vec3i *)&actor->body->x);
                            }
                            if (roll == 2) {
                                playSfxAt(0x84, NULL, (Vec3i *)&actor->body->x);
                            }
                        }
                    }
                    if (comp->bounceCount[partIdx] >= 4) {
                        comp->parts[partIdx]->flags &= 0x7FFF;
                    }
                    comp->parts[partIdx]->rotX += comp->rotStep[partIdx].x * 2;
                    comp->parts[partIdx]->rotY += comp->rotStep[partIdx].y * 2;
                    comp->parts[partIdx]->rotZ += comp->rotStep[partIdx].z * 2;
                }
                comp->counter += 1;
                if (comp->counter == 3) {
                    spawned = spawnActor(actor->body->x, actor->body->y - 0xC8, actor->body->z - 0x100, 0x177U, 0x11U);
                    if ((spawned != NULL) && (spawned->flags != 0)) {
                        *(s32 *)((u8 *)spawned->body + 0x10) = assetBlockBase + 0x2E68;
                        *(s16 *)((u8 *)spawned->body + 0xC) = 0x2054;
                        spawned->body->unk6C = -0x80;
                        spawnedComp = findComponentByTag(spawned, 0x10000000);
                        if (spawnedComp != NULL) {
                            *(s32 *)(spawnedComp + 0x34) = actor->body->y;
                            *(s32 *)(spawnedComp + 0x524) = 0x200;
                        }
                    }
                }
                break;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
