#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct {
    s16 cos;
    s16 sin;
} TrigEntry;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    u8 pad0[0xE];
    u16 flags;
    u8 pad10[0x4];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x28];
    Vec3i prevPos;
    u8 pad54[0x4];
    s32 floorDist;
    u8 pad5C[0x14];
    s32 m70;
    u8 pad74[0x2E];
    s16 rotY;
    u8 padA4[0x60];
    u8 sfxOwner[0x4];
} Body;

typedef struct {
    u8 pad0[0x38];
    Body *body;
    u8 pad3C[0x2];
    s16 hp;
} Actor;

typedef struct {
    u8 pad0[0xC];
    s32 state;
    s32 seq;
    u8 pad14[0x40];
    s32 baseSeq;
    s32 kind;
    u8 pad5C[0x68];
    s32 prevState;
} Comp;

extern TrigEntry angleCosTable[];
extern s16 angleSinTable[];
extern s32 D_8024DCA8[];
extern Body *playerNode;
extern Actor *cameraActor;
extern s32 D_8024D680;
extern s32 D_8024D698;
extern void *kind2SpriteActor;
extern void *kind1SpriteActor;
extern s32 D_8024D6A4;

Comp *findComponentByTag(Actor *actor, s32 tag);
void updateActorGroundProbe(Body *body);
s32 noopEnemyComponentHook(Body *body, Vec3i *pos, Vec3i *out, s32 a3, s32 a4);
s32 checkActorHitBoxes(Actor *actor);
void *playSfxAt(s32 sfxId, void *owner, Vec3i *pos);
void setSequenceIndex(s32 seqObj, s32 seqIdx);
void explodeActor(Actor *actor, s32 arg1);
s16 stepActorTrack(Actor *actor);
s32 findSteerPosAroundActors(Actor *actor, Vec3i *out);
s32 arcTan2(s32 y, s32 x);
s32 angleDelta(s32 fromAngle, s32 toAngle);
void recordHitScore(Actor *actor, s32 score);
s32 intSqrt(s32 val);
u32 Rand_Range(u32 range);
s32 isActorOutOfBounds(Actor *actor);
void freeActor(Actor *actor);

static inline s32 distSqXZ(Body *a, Body *b) {
    s32 dx = a->x - b->x;
    s32 dz = a->z - b->z;
    return dx * dx + dz * dz;
}

static inline s32 distSqXYZ(Body *a, Body *b) {
    s32 dx = a->x - b->x;
    s32 dy = a->y - b->y;
    s32 dz = a->z - b->z;
    return dx * dx + dy * dy + dz * dz;
}

/* Runs the chaser enemy AI for kinds 4-6: follows the track, steers toward the player when close, and handles hit reactions and explosion. */ void updateChaserEnemyState(Actor *actor) {
    Comp *comp;
    Vec3i sp18;
    Vec3i sp28;
    Vec3i sp38;
    Vec3i sp48;
    s32 pad[2];
    s32 floorDy;
    s32 trackRes;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 angle;
    s32 dist;
    s32 speed;
    s32 pushDist;
    TrigEntry *trigEntry;

    comp = findComponentByTag(actor, 0x10000000);
    if (comp != NULL) {
        sp18 = *(Vec3i *)&actor->body->x;
        updateActorGroundProbe(actor->body);
        floorDy = actor->body->floorDist;
        if ((u32)(floorDy + 0xFF) < 0x1FFU) {
            actor->body->y += floorDy;
        }
        if (noopEnemyComponentHook(actor->body, &sp18, &sp28, 0, 6) != 0 &&
            noopEnemyComponentHook(actor->body, &sp18, &sp28, 0, 6) != 0 &&
            noopEnemyComponentHook(actor->body, &sp18, &sp28, 0, 6) != 0) {
            *(Vec3i *)&actor->body->x = actor->body->prevPos;
        }
        if (checkActorHitBoxes(actor) != 0) {
            if (comp->kind == 5 && comp->state != 9) {
                playSfxAt(0x1C9, actor->body->sfxOwner, (Vec3i *)&actor->body->x);
                comp->prevState = comp->state;
                setSequenceIndex(comp->seq, comp->baseSeq + 5);
                comp->state = 9;
                if (actor->hp < 0) {
                    playSfxAt(0x1D5, NULL, (Vec3i *)&actor->body->x);
                    explodeActor(actor, 0);
                    D_8024D680 = 1;
                    D_8024D698 = 1;
                    kind2SpriteActor = NULL;
                    return;
                }
            }
            if (comp->kind == 6 && comp->state != 9) {
                playSfxAt(0x1D4, actor->body->sfxOwner, (Vec3i *)&actor->body->x);
                comp->prevState = comp->state;
                setSequenceIndex(comp->seq, comp->baseSeq + 5);
                comp->state = 9;
                if (actor->hp < 0) {
                    explodeActor(actor, 0);
                    D_8024D6A4 = 0;
                    return;
                }
            }
            if (comp->kind == 4) {
                playSfxAt(0x1D9, actor->body->sfxOwner, (Vec3i *)&actor->body->x);
                if (comp->state != 9) {
                    playSfxAt(0x1D9, actor->body->sfxOwner, (Vec3i *)&actor->body->x);
                    comp->prevState = comp->state;
                    setSequenceIndex(comp->seq, comp->baseSeq + 5);
                    comp->state = 9;
                    if (actor->hp < 0) {
                        explodeActor(actor, 0);
                        kind1SpriteActor = NULL;
                        return;
                    }
                }
            }
        }
        switch (comp->state) {
        case 10:
            stepActorTrack(actor);
            if (findSteerPosAroundActors(actor, &sp38) == 0) {
                actor->body->rotY += angleDelta(
                    actor->body->rotY,
                    (arcTan2(sp38.x - actor->body->x, sp38.z - actor->body->z) & 0xFFF) + 0x800
                ) >> 2;
                speed = 0;
                if (comp->kind == 5) {
                    speed = 0x1C;
                }
                if (comp->kind == 6) {
                    speed = 0x28;
                }
                if (comp->kind == 4) {
                    speed = 0x30;
                }
                actor->body->x -= (speed * angleSinTable[(actor->body->rotY & 0xFFF) * 2]) >> 12;
                actor->body->z -= (speed * angleCosTable[actor->body->rotY & 0xFFF].cos) >> 12;
                if (distSqXZ(cameraActor->body, actor->body) <= 0x24000) {
                    comp->state = 8;
                    setSequenceIndex(comp->seq, comp->baseSeq + 1);
                }
            } else {
                comp->state = 11;
            }
            break;
        case 8:
            trackRes = stepActorTrack(actor);
            if (trackRes == 3) {
                if (distSqXYZ(actor->body, playerNode) <= 0x270FF) {
                    recordHitScore(actor, 8);
                }
            }
            dx = actor->body->x - playerNode->x;
            dz = actor->body->z - playerNode->z;
            dy = actor->body->y - playerNode->y;
            angle = arcTan2(dx, dz) & 0xFFF;
            dist = intSqrt(dx * dx + dz * dz + dy * dy) >> 6;
            if (dist < 0x100) {
                trigEntry = &angleCosTable[angle];
                pushDist = 0x100 - dist;
                playerNode->x -= (pushDist * trigEntry->sin) >> 12;
                playerNode->z -= (pushDist * trigEntry->cos) >> 12;
            }
            actor->body->rotY += angleDelta(
                actor->body->rotY,
                (arcTan2(playerNode->x - actor->body->x, playerNode->z - actor->body->z) + 0x800) & 0xFFF
            ) >> 2;
            if (trackRes == 5) {
                actor->body->flags |= 0x200;
                if (comp->kind == 5) {
                    actor->body->m70 = 1;
                }
            }
            if (trackRes == 1) {
                if (distSqXZ(cameraActor->body, actor->body) > 0x24000) {
                    setSequenceIndex(comp->seq, comp->baseSeq);
                    actor->body->flags |= 0x200;
                    if (comp->kind == 5) {
                        actor->body->m70 = 0;
                    }
                    comp->state = 10;
                } else {
                    setSequenceIndex(comp->seq, D_8024DCA8[Rand_Range(3)] + comp->baseSeq);
                }
            }
            break;
        case 11:
            if (findSteerPosAroundActors(actor, &sp48) == 0) {
                comp->state = 10;
            }
            break;
        case 9:
            trackRes = stepActorTrack(actor);
            if (trackRes == 1) {
                comp->state = comp->prevState;
                if (comp->state == 10) {
                    setSequenceIndex(comp->seq, comp->baseSeq);
                }
                if (comp->state == 8) {
                    setSequenceIndex(comp->seq, comp->baseSeq + 1);
                }
                if (comp->state == 11) {
                    setSequenceIndex(comp->seq, comp->baseSeq);
                }
            }
            break;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

