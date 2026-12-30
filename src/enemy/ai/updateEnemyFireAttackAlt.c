#include "common.h"

typedef struct {
    u8 pad0[0x2];
    u16 flags;
} ActorInfo;

typedef struct {
    u8 pad0[0x10];
    ActorInfo *info;
} LeaderActor;

typedef struct {
    u8 pad0[0x18];
    s32 trackPos;
    u8 pad1C[0x86];
    u16 aimAngle;
} TrackedActor;

typedef struct {
    u8 pad0[0x16];
    s16 seqRequest;
    s16 compState;
} AttackComp;

typedef struct {
    u8 pad0[0xC];
    s32 velX;
    u32 randOffset;
    s32 velZ;
    s16 life;
    u8 pad1A[0x2];
    s32 type;
    s8 flag;
} ProjComp;

typedef struct {
    u8 pad0[0x34];
    LeaderActor *leader;
    TrackedActor *target;
    u8 pad3C[0x2];
    s16 health;
    u8 pad40[0x8];
    u16 state;
    u16 stateArg;
    s32 chargeTimer;
    s32 projDelay;
} EnemyActor;

u32 Rand_Range(u32);
void *spawnComponent(s32, s32, s32);
void *func_8000B9E8(void *, s32);
void updateMirroredComponent(void *, s32);
void explodeActor(void *, s32);
u32 isTargetBehindActor(void *, void *);
s32 playSfxAt(s32, s32, void *);
s32 getNodeWorldPos(void *, s32, s32 *);
s32 spawnActor(s32, s32, s32, s32, s32);
s32 func_8000AD60(s32);
s32 func_8000E880(void *);
s32 setSequenceIndex(void *, s32);
s16 stepActorTrack(void *);
s32 checkActorHitBoxes(void *);
s32 applyActorCommand(void *, void *, s16);
s32 recordHitScore(void *, s32);
s32 func_80172110(void *);
extern s32 angleCosTable[];
extern TrackedActor *playerNode;
extern void *cameraActor;
extern void *contactActor;

/* One step of an enemy's fire attack: waits for the target, then cycles through charge, fire and cooldown states, spawning a projectile on the fire frame. */
void updateEnemyFireAttackAlt(EnemyActor *enemy) {
    s32 spawnPos[3];
    s32 seqId;
    s32 projDelay;
    s32 chargeTimer;
    s32 compState;
    void *projActor;
    ProjComp *projComp;
    LeaderActor *leaderActor;
    AttackComp *attackComp;
    TrackedActor *target;

    target = enemy->target;
    if (target != NULL) {
        attackComp = func_8000B9E8(enemy, 0x400);
        if (attackComp != NULL) {
            seqId = stepActorTrack(enemy);
            compState = attackComp->compState;
            applyActorCommand(enemy, target, seqId);
            updateMirroredComponent(enemy, 0);
            if (func_80172110(target) != 0) {
                contactActor = target;
                recordHitScore(enemy, 6);
            }
            if (checkActorHitBoxes(enemy) != 0) {
                if (enemy->health > 0) {
                    playSfxAt(0xF0, 0, (s8 *)target + 0x14);
                    enemy->state = 9U;
                    goto block_7;
                }
                playSfxAt(0xEE, 0, (s8 *)target + 0x14);
                explodeActor(enemy, 1);
                return;
            }
block_7:
            if (enemy->health <= 0) {
                playSfxAt(0xEE, 0, (s8 *)target + 0x14);
                explodeActor(enemy, 1);
                return;
            }
            switch (enemy->state) {
            case 0:
                enemy->state = 1U;
                enemy->chargeTimer = enemy->stateArg;
                break;
            case 1:
                leaderActor = enemy->leader;
                if ((leaderActor != NULL) && (leaderActor->info->flags & 0x100) && (isTargetBehindActor(enemy, cameraActor) == 0)) {
                    enemy->state = 0xCU;
                    setSequenceIndex(attackComp, 7);
                } else {
                    chargeTimer = enemy->chargeTimer - 1;
                    enemy->chargeTimer = chargeTimer;
                    if ((chargeTimer <= 0) && ((playerNode->trackPos - target->trackPos) < 0x12C)) {
                        enemy->state = 5U;
                        setSequenceIndex(attackComp, 0x15);
                        enemy->projDelay = (s32)(Rand_Range(4U) + 5);
                    }
                }
                break;
            case 9:
                enemy->stateArg = (u16)(enemy->stateArg & 0xFFFC);
                setSequenceIndex(attackComp, 0x12);
                enemy->state = 0xCU;
                break;
            case 12:
                if (compState == 0) {
                    enemy->state = 1U;
                }
                break;
            case 5:
                if (seqId == 0xC) {
                    if (getNodeWorldPos(target, 0x100, spawnPos) != 0) {
                        projActor = spawnActor(spawnPos[0], spawnPos[1], spawnPos[2], 0x1B, 0x11);
                        if (projActor != 0) {
                            projComp = spawnComponent(projActor, 0x9C, 0x10000000);
                            if (projComp != NULL) {
                                projComp->type = 6;
                                projComp->life = 0x5A;
                                projComp->velX = (s32)((s32)((s16)(angleCosTable[target->aimAngle & 0xFFF]) * 5) >> 8);
                                projComp->randOffset = Rand_Range(0x14U);
                                projComp->velZ = (s32)((s32)((s16)(angleCosTable[target->aimAngle & 0xFFF] >> 16) * 5) >> 8);
                                projComp->flag = 0;
                            } else {
                                func_8000AD60((s32)projActor);
                            }
                        }
                    }
                }
                if (seqId == 0x10E) {
                    projDelay = enemy->projDelay - 1;
                    enemy->projDelay = projDelay;
                    if ((projDelay != 0) && ((playerNode->trackPos - target->trackPos) < 0x12C) && (isTargetBehindActor(enemy, cameraActor) != 0)) {
                        attackComp->seqRequest = 5;
                    }
                } else if (compState == 0) {
                    enemy->state = 0U;
                }
                break;
            }
        }
    }
    if (func_8000E880(enemy) != 0) {
        func_8000AD60((s32)enemy);
    }
}
