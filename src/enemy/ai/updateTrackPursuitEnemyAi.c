#include "common_code_80240000_1285A0.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    s16 c;
    s16 s;
} SinCos;

typedef struct {
    u8 pad0[0xE];
    u16 unkE;
    s32 unk10;
    Vec3i pos;
    u8 pad20[0x50];
    s32 unk70;
    u8 pad74;
    u8 unk75;
    u8 pad76[0x2C];
    s16 unkA2;
    u8 padA4[0x2];
    s16 unkA6;
    u8 padA8[0x5C];
    void *unk104;
    u8 pad108[0x4];
    s32 unk10C;
    s32 unk110;
} Body;

typedef struct {
    u8 pad0[0x34];
    void *unk34;
    Body *unk38;
    u8 pad3C[0x2];
    s16 unk3E;
} Actor;

typedef struct {
    u8 pad0[0xC];
    s32 state;
    void *seq;
    u8 pad14[0x20];
    s32 unk34;
    u8 pad38[0x1C];
    s32 baseSeq;
    s32 kind;
    u8 pad5C[0x14];
    s32 unk70;
    u8 pad74[0x50];
    s32 savedState;
} Comp;

typedef struct {
    u8 pad0[0xC];
    u8 *data;
    s32 idx;
    Vec3i vec;
    u8 pad20[0x18];
} PathQuery;

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
} TZPlayerMeter;

u32 Rand_Range(u32);
s32 angleDelta(s32, s32);
s32 arcTan2(s32, s32);
s32 checkActorHitBoxes(Actor *);
Comp *findComponentByTag(Actor *, s32);
s32 freeActor(Actor *);
s16 stepActorTrack(Actor *);
void steerActorMotion(Actor *, s32);
s32 getFloorDistance(Body *);
void explodeActor(Actor *, s32);
void findNearestPathPoint(PathQuery *, Vec3i *);
void recordHitScore(Actor *, s32);
void *getNodeWorldPos(Body *, u16, Vec3i *);
s32 intSqrt(s32);
s32 isActorOutOfBounds(Actor *);
void *playSfxAt(s32, void **, Vec3i *);
void setSequenceIndex(void *, s32);
Actor *spawnActor(s32, s32, s32, u16, u16);

typedef struct { s32 count; s32 offsets[1]; } TableA7A8;
extern TableA7A8 * volatile trackPathTable;
extern TZPlayerMeter *playerMeter;
extern Actor *cameraActor;
extern s32 D_8024D66C;
extern s32 D_8024D670;
extern s32 D_8024D678;
extern s32 D_8024D67C;
extern s32 D_8024D680;
extern s32 D_8024D684;
extern Actor *D_8024D694;
extern Actor *D_8024D6A8;
extern s32 spriteActorKind0;
extern Actor *D_8024E020;
extern Actor *D_8024E024;
extern s32 D_8024E640[];
extern Body *playerNode;
extern SinCos angleCosTable[];

/* Per-frame enemy AI: chases the player along the track, switches between chase, hover and attack states by component kind, reacts to hits with an explosion, and frees the actor once it leaves bounds. */ void updateTrackPursuitEnemyAi(Actor *actor) {
    Vec3i diff;
    Vec3i ahead;
    PathQuery path;
    Vec3i spawnPos;
    Vec3i attackPos;
    s32 meterVal;
    s32 playerAngle;
    Comp *comp;
    u8 *seg;
    s32 targetDist;
    s32 maxDist;
    s32 distDelta;
    s32 absDelta;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dist;
    s32 ang;
    s32 push;
    s32 curDist;
    s32 d2;
    s32 stepRet;
    Actor *child;
    Comp *childComp;
    SinCos *sc;
    s32 prevState;
    s32 off;

    meterVal = playerMeter->unk10;
    playerAngle = playerNode->unkA2;
    comp = findComponentByTag(actor, 0x10000000);
    if (comp != NULL) {
        { s32 o, off, off4; Body *pn; s32 t1, t2; pn = playerNode; o = actor->unk38->unk110; off = o * 4; t2 = (s32)trackPathTable; off4 = off + 4; t1 = (s32)(*(volatile TableA7A8 **)&trackPathTable); path.data = (u8 *)((t1 + off4) + *(s32 *)(off + t2 + 4)); findNearestPathPoint(&path, &pn->pos); }
        seg = (u8 *)(path.idx * 0x1C + (s32)path.data);
        targetDist = *(s32 *)(seg + 0x3C);
        diff.x = path.vec.x - *(s32 *)(seg + 0x30);
        diff.y = path.vec.y - *(s32 *)(seg + 0x34);
        diff.z = path.vec.z - *(s32 *)(seg + 0x38);
        targetDist += intSqrt(diff.x * diff.x + diff.z * diff.z) >> 6;
        maxDist = *(s32 *)(path.data + 4) - 0x200;
        if (targetDist > maxDist) {
            targetDist = maxDist;
        }
        if (targetDist < 0x200) {
            targetDist = 0x200;
        }
        { s32 a = playerAngle & 0xFFF; SinCos *t = angleCosTable; sc = &t[a]; }
        distDelta = targetDist - actor->unk38->unk10C;
        ahead.x = playerNode->pos.x - ((sc->s * meterVal) >> 12);
        ahead.z = playerNode->pos.z - ((sc->c * meterVal) >> 12);
        ahead.y = playerNode->pos.y;
        dx = path.vec.x - playerNode->pos.x;
        dz = path.vec.z - playerNode->pos.z;
        ang = arcTan2(dx, dz) & 0xFFF;
        dist = intSqrt(dx * dx + dz * dz) >> 6;
        if (dist < 0x100) {
            SinCos *sc2 = &angleCosTable[ang];
            push = 0x100 - dist;
            playerNode->pos.x -= (push * sc2->s) >> 12;
            playerNode->pos.z -= (push * sc2->c) >> 12;
        }
        {
            s32 ex = actor->unk38->pos.x - playerNode->pos.x;
            s32 ey = actor->unk38->pos.y - playerNode->pos.y;
            s32 ez = actor->unk38->pos.z - playerNode->pos.z;
            arcTan2(ex, ez);
            if ((intSqrt(ex * ex + ez * ez + ey * ey) >> 6) < 0x100) {
                recordHitScore(actor, 0xC);
            }
        }
        if (checkActorHitBoxes(actor) != 0) {
            if (comp->kind == 0 && comp->state != 9) {
                playSfxAt(0x1C3, &actor->unk38->unk104, &actor->unk38->pos);
                if (spriteActorKind0 == 0) {
                    comp->savedState = comp->state;
                    setSequenceIndex(comp->seq, comp->baseSeq + 9);
                    comp->state = 9;
                    if (actor->unk3E < 0) {
                        D_8024E020 = NULL;
                        playSfxAt(0x1B9, NULL, &actor->unk38->pos);
                        explodeActor(actor, 0);
                        return;
                    }
                }
            }
            if (comp->kind == 3) {
                if (D_8024D678 != 0) {
                    if (comp->state != 9) {
                        playSfxAt(0x1CE, &actor->unk38->unk104, &actor->unk38->pos);
                        prevState = comp->state;
                        comp->savedState = prevState;
                        if (prevState == 0x20) {
                            comp->savedState = 7;
                        }
                        setSequenceIndex(comp->seq, comp->baseSeq + 9);
                        comp->state = 9;
                        D_8024D67C = 1;
                        if (actor->unk3E < 0) {
                            playSfxAt(0x1BF, NULL, &actor->unk38->pos);
                            D_8024E024 = NULL;
                            explodeActor(actor, 0);
                            return;
                        }
                    }
                } else {
                    actor->unk3E = 0x280;
                }
            }
            if (comp->kind == 1) {
                if (D_8024D680 != 0) {
                    if (comp->state != 9) {
                        playSfxAt(0x1CE, &actor->unk38->unk104, &actor->unk38->pos);
                        prevState = comp->state;
                        comp->savedState = prevState;
                        if (prevState == 0x20) {
                            comp->savedState = 7;
                        }
                        setSequenceIndex(comp->seq, comp->baseSeq + 9);
                        comp->state = 9;
                        D_8024D684 = 1;
                        if (actor->unk3E < 0) {
                            D_8024D670 = 1;
                            D_8024D6A8 = NULL;
                            playSfxAt(0x1C5, NULL, &actor->unk38->pos);
                            explodeActor(actor, 0);
                            return;
                        }
                    }
                } else {
                    actor->unk3E = 0x280;
                }
            }
            if (comp->kind == 7 && comp->state != 9) {
                playSfxAt(0x1C3, &actor->unk38->unk104, &actor->unk38->pos);
                comp->savedState = comp->state;
                setSequenceIndex(comp->seq, comp->baseSeq + 9);
                comp->state = 9;
                if (actor->unk3E < 0) {
                    D_8024D66C = 1;
                    playSfxAt(0x1CA, NULL, &actor->unk38->pos);
                    D_8024D694 = NULL;
                    explodeActor(actor, 0);
                    return;
                }
            }
        }
        switch (comp->state) {
        case 32:
            stepActorTrack(actor);
            break;
        case 5: {
            s32 cx, cz;
            curDist = actor->unk38->unk10C;
            stepActorTrack(actor);
            cx = cameraActor->unk38->pos.x - actor->unk38->pos.x;
            cz = cameraActor->unk38->pos.z - actor->unk38->pos.z;
            if (cx * cx + cz * cz <= 0x015B790F) {
                comp->state = 4;
                setSequenceIndex(comp->seq, comp->baseSeq + 3);
                return;
            }
            steerActorMotion(actor, 0x10);
            if (actor->unk38->unk75 == 0) {
                s32 p = actor->unk38->unk110 * 4 + (s32)trackPathTable;
                if (curDist >= *(s32 *)(p + *(s32 *)(p + 4) + 8) - 0x200) {
                    comp->state = 6;
                    setSequenceIndex(comp->seq, comp->baseSeq + 1);
                }
            } else if (curDist < 0x201) {
                comp->state = 6;
                setSequenceIndex(comp->seq, comp->baseSeq + 1);
            }
            break;
        }
        case 6:
            stepRet = stepActorTrack(actor);
            if (stepRet == 1) {
                actor->unk38->unk75 = ~actor->unk38->unk75;
                actor->unk38->unkA2 ^= 0x800;
                comp->state = 5;
            }
            break;
        case 4: {
            stepRet = stepActorTrack(actor);
            if (comp->kind == 3) {
                actor->unk38->unk70 = 0;
            }
            if (comp->kind == 0) {
                actor->unk38->unk70 = 0;
            }
            if (comp->kind == 1) {
                actor->unk38->unk70 = 0;
            }
            if (comp->kind == 7) {
                actor->unk38->unk70 = 0;
            }
            actor->unk38->unkA2 += angleDelta(
                actor->unk38->unkA2,
                (arcTan2(playerNode->pos.x - actor->unk38->pos.x, playerNode->pos.z - actor->unk38->pos.z) + 0x800) & 0xFFF
            ) >> 2;
            if (stepRet == 3) {
                if (getNodeWorldPos(actor->unk38, 0x100, &spawnPos) != NULL) {
                    child = spawnActor(spawnPos.x, spawnPos.y, spawnPos.z, 0x16B, 0x11);
                    if (child != NULL) {
                        childComp = findComponentByTag(child, 0x10000000);
                        if (childComp != NULL) {
                            childComp->unk34 = actor->unk38->pos.y;
                            childComp->unk70 = actor->unk38->unkA2;
                        }
                    }
                }
            }
            if (((distDelta < 0) ? -distDelta : distDelta) > 0x100) {
                comp->state = 7;
                if (distDelta > 0 && actor->unk38->unk75 == 0xFF) {
                    actor->unk38->unk75 = ~actor->unk38->unk75;
                    actor->unk38->unkA2 ^= 0x800;
                }
                if (distDelta < 0 && actor->unk38->unk75 == 0) {
                    actor->unk38->unk75 = ~actor->unk38->unk75;
                    actor->unk38->unkA2 ^= 0x800;
                }
                setSequenceIndex(comp->seq, comp->baseSeq + 4);
                return;
            }
            if (stepRet == 1) {
                s32 cx = cameraActor->unk38->pos.x - actor->unk38->pos.x;
                s32 cz = cameraActor->unk38->pos.z - actor->unk38->pos.z;
                s32 cd = cx * cx + cz * cz;
                if (cd <= 0x3FFFF) {
                    setSequenceIndex(comp->seq, comp->baseSeq + 5);
                    comp->state = 8;
                    return;
                }
                if (cd <= 0x015B790F) {
                    setSequenceIndex(comp->seq, comp->baseSeq + 3);
                } else {
                    setSequenceIndex(comp->seq, comp->baseSeq);
                    comp->state = 5;
                }
            }
            break;
        }
        case 8: {
            stepRet = stepActorTrack(actor);
            actor->unk38->unkA2 += angleDelta(
                actor->unk38->unkA2,
                (arcTan2(playerNode->pos.x - actor->unk38->pos.x, playerNode->pos.z - actor->unk38->pos.z) + 0x800) & 0xFFF
            ) >> 2;
            if (stepRet == 5) {
                if (comp->kind == 3) {
                    actor->unk38->unk70 = 1;
                }
                if (comp->kind == 0) {
                    actor->unk38->unk70 = 1;
                }
                if (comp->kind == 1) {
                    actor->unk38->unk70 = 1;
                }
                if (comp->kind == 7) {
                    actor->unk38->unk70 = 1;
                }
            }
            if (stepRet == 3) {
                s32 ax, ay, az;
                attackPos = actor->unk38->pos;
                ax = attackPos.x - playerNode->pos.x;
                ay = attackPos.y - playerNode->pos.y;
                az = attackPos.z - playerNode->pos.z;
                if (ax * ax + ay * ay + az * az <= 0x3FFFF) {
                    recordHitScore(actor, 0xC);
                }
            }
            if (((distDelta < 0) ? -distDelta : distDelta) > 0x100) {
                comp->state = 7;
                if (distDelta > 0 && actor->unk38->unk75 == 0xFF) {
                    actor->unk38->unk75 = ~actor->unk38->unk75;
                    actor->unk38->unkA2 ^= 0x800;
                }
                if (distDelta < 0 && actor->unk38->unk75 == 0) {
                    actor->unk38->unk75 = ~actor->unk38->unk75;
                    actor->unk38->unkA2 ^= 0x800;
                }
                setSequenceIndex(comp->seq, comp->baseSeq + 4);
            }
            if (stepRet == 1) {
                s32 cx = cameraActor->unk38->pos.x - actor->unk38->pos.x;
                s32 cz = cameraActor->unk38->pos.z - actor->unk38->pos.z;
                if (cx * cx + cz * cz > 0x40000) {
                    setSequenceIndex(comp->seq, comp->baseSeq + 3);
                    if (comp->kind == 3) {
                        actor->unk38->unk70 = 0;
                    }
                    if (comp->kind == 0) {
                        actor->unk38->unk70 = 0;
                    }
                    if (comp->kind == 1) {
                        actor->unk38->unk70 = 0;
                    }
                    if (comp->kind == 7) {
                        actor->unk38->unk70 = 0;
                    }
                    comp->state = 4;
                } else {
                    setSequenceIndex(comp->seq, D_8024E640[Rand_Range(3)] + comp->baseSeq);
                }
            }
            break;
        }
        case 7: {
            s32 cx, cz, cd;
            stepActorTrack(actor);
            cx = cameraActor->unk38->pos.x - actor->unk38->pos.x;
            cz = cameraActor->unk38->pos.z - actor->unk38->pos.z;
            cd = cx * cx + cz * cz;
            if (((distDelta < 0) ? -distDelta : distDelta) > 0x100) {
                comp->state = 7;
                if (distDelta > 0 && actor->unk38->unk75 == 0xFF) {
                    actor->unk38->unk75 = ~actor->unk38->unk75;
                    actor->unk38->unkA2 ^= 0x800;
                }
                if (distDelta < 0 && actor->unk38->unk75 == 0) {
                    actor->unk38->unk75 = ~actor->unk38->unk75;
                    actor->unk38->unkA2 ^= 0x800;
                }
            }
            if (distDelta < -0x40) {
                steerActorMotion(actor, 0x30);
                actor->unk38->pos.y += getFloorDistance(actor->unk38);
                return;
            }
            if (distDelta > 0x40) {
                steerActorMotion(actor, 0x30);
                actor->unk38->pos.y += getFloorDistance(actor->unk38);
                return;
            }
            if (cd <= 0x3FFFF) {
                comp->state = 8;
                setSequenceIndex(comp->seq, comp->baseSeq + 5);
            } else {
                comp->state = 4;
                setSequenceIndex(comp->seq, comp->baseSeq + 3);
            }
            break;
        }
        case 9:
            stepRet = stepActorTrack(actor);
            if (stepRet == 1) {
                comp->state = comp->savedState;
                if (comp->state == 5) {
                    setSequenceIndex(comp->seq, comp->baseSeq);
                }
                if (comp->state == 6) {
                    setSequenceIndex(comp->seq, comp->baseSeq + 1);
                }
                if (comp->state == 4) {
                    setSequenceIndex(comp->seq, comp->baseSeq + 3);
                }
                if (comp->state == 8) {
                    setSequenceIndex(comp->seq, comp->baseSeq + 5);
                }
                if (comp->state == 7) {
                    setSequenceIndex(comp->seq, comp->baseSeq + 4);
                }
            }
            break;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
