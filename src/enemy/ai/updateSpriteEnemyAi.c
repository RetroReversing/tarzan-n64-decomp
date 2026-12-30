#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct {
    s16 cos;
    s16 sin;
} AngleEntry;

typedef struct {
    char pad0[0xC];
    s16 unkC;
    char padE[0x2];
    s32 unk10;
    s32 x;
    s32 y;
    s32 z;
    char pad20[0x50];
    s32 unk70;
    char pad74[0x2E];
    s16 yaw;
    char padA4[0x60];
    u8 unk104[1];
} Node;

typedef struct {
    char pad0[0x38];
    Node *node;
    char pad3C[0x2];
    s16 hp;
    char pad40[0x8];
    u16 unk48;
} Actor;

typedef struct {
    char pad0[0x16];
    s16 unk16;
} SeqObj;

typedef struct {
    char pad0[0xC];
    s32 state;
    SeqObj *seq;
    char pad14[0x20];
    s32 unk34;
    char pad38[0x1C];
    s32 baseSeq;
    s32 kind;
    char pad5C[0x14];
    s32 unk70;
    char pad74[0x4];
    s32 unk78;
    char pad7C[0x44];
    s32 unkC0;
    s32 prevState;
} Comp;

void *findComponentByTag(Actor *actor, u32 tag);
s32 arcTan2(s32 dx, s32 dz);
s32 intSqrt(s32 val);
s32 checkActorHitBoxes(Actor *actor);
void setSequenceIndex(SeqObj *seq, s32 idx);
void playSfxAt(s32 sfxId, void *a1, void *pos);
void explodeActor(Actor *actor, s32 a1);
s16 stepActorTrack(Actor *actor);
s32 angleDelta(s32 a, s32 b);
s32 getNodeWorldPos(Node *node, s32 id, s32 *out);
Actor *spawnActor(s32 x, s32 y, s32 z, s32 a3, s32 a4);
s32 isActorOutOfBounds(Actor *actor);
void freeActor(Actor *actor);

extern Node *playerNode;
extern Actor *cameraActor;
extern s32 assetBlockBase;
extern AngleEntry angleCosTable[];
extern s32 spriteActorKind0;
extern s32 kind1SpriteActor;
extern s32 kind2SpriteActor;
extern s32 D_8024D678;

static __inline__ s32 camDistSq(Actor *actor) {
    Node *a = actor->node;
    Node *c = cameraActor->node;
    s32 dx = c->x - a->x;
    s32 dz = c->z - a->z;
    return dx * dx + dz * dz;
}

/* Per-frame AI for a sprite enemy: pushes the player out of its radius, handles hits and death for its kind, then runs its state machine (idle, chase, spawn a projectile). */ void updateSpriteEnemyAi(Actor *arg0) {
    s32 sp18[3];
    Comp *comp;
    Node *node;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 angle;
    s32 dist;
    s32 distSq;
    s32 step;

    comp = findComponentByTag(arg0, 0x10000000);
    if (comp == NULL) {
        goto end;
    }

    node = arg0->node;
    dx = node->x - playerNode->x;
    dy = node->y - playerNode->y;
    dz = node->z - playerNode->z;
    angle = arcTan2(dx, dz) & 0xFFF;
    dist = intSqrt(dx * dx + dz * dz + dy * dy) >> 6;
    if (dist < 0x100) {
        AngleEntry *e = &angleCosTable[angle];
        s32 push = 0x100 - dist;
        playerNode->x -= (push * e->sin) >> 12;
        playerNode->z -= (push * e->cos) >> 12;
    }

    if (checkActorHitBoxes(arg0) && comp->state != 9) {
        comp->prevState = comp->state;
        if (comp->state == 5) {
            comp->state = 9;
            if (comp->kind == 2) {
                arg0->node->unk70 = 0;
            }
            if (comp->kind == 4) {
                arg0->node->unk70 = 0;
            }
            if (comp->kind == 5) {
                arg0->node->unk70 = 0;
            }
            setSequenceIndex(comp->seq, comp->baseSeq + 3);
        }
        if (comp->state == 2 && arg0->unk48 == 0) {
            comp->state = 2;
            if (comp->kind == 2) {
                arg0->node->unk70 = 0;
            }
            if (comp->kind == 4) {
                arg0->node->unk70 = 0;
            }
            if (comp->kind == 5) {
                arg0->node->unk70 = 0;
            }
            setSequenceIndex(comp->seq, comp->baseSeq + 2);
            arg0->unk48 = 1;
        }
        if (comp->kind == 2) {
            playSfxAt(0x1BC, arg0->node->unk104, &arg0->node->x);
            if (arg0->hp < 0) {
                spriteActorKind0 = 0;
                playSfxAt(0x1C5, NULL, &arg0->node->x);
                explodeActor(arg0, 0);
                return;
            }
        }
        if (comp->kind == 4) {
            playSfxAt(0x1C3, arg0->node->unk104, &arg0->node->x);
            if (arg0->hp < 0) {
                kind1SpriteActor = 0;
                if (kind2SpriteActor == 0) {
                    D_8024D678 = 1;
                }
                playSfxAt(0x1CA, NULL, &arg0->node->x);
                explodeActor(arg0, 0);
                return;
            }
        }
        if (comp->kind == 5) {
            playSfxAt(0x1C9, arg0->node->unk104, &arg0->node->x);
            if (arg0->hp < 0) {
                kind2SpriteActor = 0;
                if (kind1SpriteActor == 0) {
                    D_8024D678 = 1;
                }
                playSfxAt(0x1D1, NULL, &arg0->node->x);
                explodeActor(arg0, 0);
                return;
            }
        }
    }

    switch (comp->state) {
        case 3:
            break;
        case 5: {
            stepActorTrack(arg0);
            distSq = camDistSq(arg0);
            arg0->node->yaw += angleDelta(arg0->node->yaw, (arcTan2(playerNode->x - arg0->node->x, playerNode->z - arg0->node->z) + 0x800) & 0xFFF) >> 2;
            if (distSq <= 0x15B790F) {
                comp->state = 2;
                setSequenceIndex(comp->seq, comp->baseSeq + 1);
                return;
            }
            break;
        }
        case 2:
            step = stepActorTrack(arg0);
            if (comp->seq->unk16 >= 9) {
                arg0->unk48 = 1;
            }
            {
                s32 dx2 = playerNode->x - arg0->node->x;
                s32 dz2 = playerNode->z - arg0->node->z;
                if (comp->unkC0 == 1) {
                    s32 a = arcTan2(dx2, dz2);
                    arg0->node->yaw += angleDelta(arg0->node->yaw, (a + 0x800) & 0xFFF) >> 2;
                }
            }
            if (comp->unkC0 == 0) {
                arg0->node->yaw += angleDelta(arg0->node->yaw, 0xDA4) >> 2;
            }
            if (step == 5) {
                if (comp->kind == 2) {
                    arg0->node->unk70 = 1;
                }
                if (comp->kind == 4) {
                    arg0->node->unk70 = 1;
                }
                if (comp->kind == 5) {
                    arg0->node->unk70 = 1;
                }
            }
            if (step == 6) {
                comp->unkC0 = 1;
            }
            if (step == 3) {
                if (getNodeWorldPos(arg0->node, 0x100, sp18)) {
                    Actor *spawned;
                    Comp *sc;
                    if (comp->kind == 2) {
                        arg0->node->unk70 = 0;
                    }
                    if (comp->kind == 4) {
                        arg0->node->unk70 = 0;
                    }
                    if (comp->kind == 5) {
                        arg0->node->unk70 = 0;
                    }
                    comp->unkC0 = 0;
                    spawned = spawnActor(sp18[0], sp18[1], sp18[2], 0x16B, 0x11);
                    if (spawned != NULL) {
                        spawned->node->unk10 = assetBlockBase + 0x2370;
                        sc = findComponentByTag(spawned, 0x10000000);
                        if (sc != NULL) {
                            sc->unk34 = 0x100;
                            sc->unk70 = arg0->node->yaw;
                            spawned->node->yaw = arg0->node->yaw;
                            if (comp->kind == 2) {
                                spawned->node->unkC = 0x2014;
                                sc->unk78 = 1;
                            }
                            if (comp->kind == 4) {
                                spawned->node->unkC = 0x2025;
                                sc->unk78 = 2;
                            }
                            if (comp->kind == 5) {
                                spawned->node->unkC = 0x2025;
                                sc->unk78 = 2;
                            }
                        }
                    }
                }
            }
            if (step == 1) {
                distSq = camDistSq(arg0);
                arg0->unk48 = 0;
                if (distSq > 0x15B790F) {
                    if (comp->kind == 2) {
                        arg0->node->unk70 = 0;
                    }
                    if (comp->kind == 4) {
                        arg0->node->unk70 = 0;
                    }
                    if (comp->kind == 5) {
                        arg0->node->unk70 = 0;
                    }
                    setSequenceIndex(comp->seq, comp->baseSeq);
                    comp->state = 5;
                } else {
                    setSequenceIndex(comp->seq, comp->baseSeq + 1);
                }
            }
            break;
        case 9:
            step = stepActorTrack(arg0);
            if (step == 1) {
                comp->state = comp->prevState;
                if (comp->state == 5) {
                    setSequenceIndex(comp->seq, comp->baseSeq);
                }
                if (comp->state == 2) {
                    setSequenceIndex(comp->seq, comp->baseSeq + 1);
                }
            }
            break;
    }

end:
    if (isActorOutOfBounds(arg0)) {
        freeActor(arg0);
    }
}

