#include "common.h"

typedef s32 M2C_UNK;
u32 Rand_Range(u32);
void freeActorWithLinkedFlag(void *);
M2C_UNK playSfxAt(M2C_UNK, M2C_UNK, void *);
M2C_UNK freeActor(void *);
void *findComponentByTag(void *, M2C_UNK);
s32 isActorOutOfBounds(void *);
M2C_UNK setSequenceIndex(void *, M2C_UNK);
s16 stepActorTrack(void *);
s32 func_80165B40_code_8015C000(void *, M2C_UNK);
M2C_UNK func_801662F8_code_8015C000(void *, u16);
M2C_UNK func_8016DB90_code_8015C000(void *, M2C_UNK);
s32 func_80172110_code_8015C000(void *);
typedef struct { s32 count; s32 offsets[1]; } TableA7A8; extern TableA7A8 * volatile trackPathTable;
extern s8 selectedEntryIndex;
extern void *contactActor;

typedef struct {
    char pad0[0x38];
    void *enemyState;
    char pad3C[0xC];
    u16 aiState;
    u16 ctrlFlags;
    s32 stateTimer;
    s32 savedTarget;
} ActorCore;

typedef struct {
    char pad0[0xE];
    u16 flags;
    char pad10[0x30];
    s32 offsetX;
    char pad44[0x31];
    u8 facing;
    char pad76[0x2A];
    s16 angle;
    char padA2[0x6A];
    s32 routeTarget;
    s32 routeIdx;
    void *routeComp;
    char pad118[0x24];
    s32 flags13C;
} EnemyState;

typedef struct {
    char pad0[0x16];
    s16 frame;
    s16 trackArg;
} MotionComp;

typedef struct {
    char pad0[0xC];
    s32 routeBase;
    char pad10[0x2];
    s16 routeSpeed;
    s32 routeFlags14;
    u16 nextIdx;
    u16 nextAlt;
    char pad1C[0xC];
    s32 routeTail28;
    char pad2C[0x4];
    s32 nextIdx30;
    u16 nextTarget34;
    u16 nextStep36;
} RouteComp;

typedef struct {
    char pad0[0x10];
    u16 patrolPos;
    u16 patrolRange;
    u16 patrolEnd;
    u16 patrolStep;
    char pad18[0xA];
    u16 patrolTimer;
    s32 patrolDir;
} PatrolComp;

typedef struct {
    char pad0[0x3C];
    s32 m3C;
} EntrySub;

#define GET_ENTRY_3C(idx, sub) ({ \
    s32 _off = (idx) * 4; \
    TableA7A8 *_t1 = trackPathTable; \
    s32 _off4 = _off + 4; \
    TableA7A8 *_t2 = trackPathTable; \
    s32 _rel = _t1->offsets[idx]; \
    u8 *_p = (u8 *) _t2 + _off4 + _rel; \
    *(s32 *) (_p + (sub) * 0x1C + 0x3C); \
})

/* Per-frame enemy AI: runs the patrol/attack state machine for the actor, steers it along its route, and frees the actor when it is dead or flagged. */
void runEnemyPatrolAttackAi(void *actor) {
    EnemyState *enemy;
    MotionComp *motionComp;
    PatrolComp *patrolComp;
    RouteComp *routeComp;
    s32 actionCode;
    s32 actionArg;
    s32 timer;
    u16 ctrlFlags;
    s32 routeTmp;

    enemy = ((ActorCore *) actor)->enemyState;
    if (enemy != NULL) {
        if (selectedEntryIndex == 0xD) {
            if (func_80165B40_code_8015C000(enemy, 0x258) != 0) {
                enemy->flags &= 0x7FFF;
            } else {
                enemy->flags |= 0x8000;
            }
        }
        if (((ActorCore *) actor)->aiState != 6 && (motionComp = findComponentByTag(actor, 0x400), motionComp != NULL)) {
            actionCode = 0;
            if (((ActorCore *) actor)->ctrlFlags & 1) {
                actionCode = stepActorTrack(actor);
                actionArg = motionComp->trackArg;
            } else {
                actionArg = 0;
            }
            patrolComp = findComponentByTag(actor, 0x10000000);
            if (patrolComp != NULL) {
                if (actionCode == 0x10F) {
                    switch (Rand_Range(4)) {
                    case 0:
                        playSfxAt(0x37, 0, (s8 *) enemy + 0x14);
                        break;
                    case 1:
                        playSfxAt(0x38, 0, (s8 *) enemy + 0x14);
                        break;
                    case 2:
                        playSfxAt(0x39, 0, (s8 *) enemy + 0x14);
                        break;
                    case 3:
                        playSfxAt(0x3A, 0, (s8 *) enemy + 0x14);
                        break;
                    }
                }
                if (*(void (**)(void *, void *)) ((s8 *) patrolComp + 0xC) != NULL) {
                    (*(void (**)(void *, void *)) ((s8 *) patrolComp + 0xC))(actor, enemy);
                }
                if ((((ActorCore *) actor)->ctrlFlags & 0x10) && func_80172110_code_8015C000(enemy) != 0) {
                    func_8016DB90_code_8015C000(actor, 0x2006);
                    contactActor = enemy;
                }
                routeComp = enemy->routeComp;
                if (routeComp != NULL) {
                    if (routeComp->routeFlags14 & 4) {
                        ((ActorCore *) actor)->ctrlFlags |= 0x80;
                    }
                    if (patrolComp->patrolPos < patrolComp->patrolEnd) {
                        enemy->angle = (s16) (~((patrolComp->patrolEnd - patrolComp->patrolPos) * 8) & 0xFFF);
                    }
                    switch (((ActorCore *) actor)->aiState) {
                    case 0:
                        timer = ((ActorCore *) actor)->stateTimer - 1;
                        ((ActorCore *) actor)->stateTimer = timer;
                        if (timer < 0) {
                            u32 roll = Rand_Range(4);
                            if (roll < 2) {
                                setSequenceIndex(motionComp, 7);
                            } else if (roll < 4) {
                                setSequenceIndex(motionComp, 4);
                            }
                            ((ActorCore *) actor)->aiState = 4;
                            ((ActorCore *) actor)->stateTimer = 0;
                        }
                        break;
                    case 4:
                        if (actionCode == 0x100 && ((ActorCore *) actor)->stateTimer == 0) {
                            ((ActorCore *) actor)->stateTimer = Rand_Range(0x14) + 0xF;
                            ((ActorCore *) actor)->savedTarget = motionComp->frame - 3;
                        } else if (((ActorCore *) actor)->stateTimer >= 2) {
                            motionComp->frame = ((ActorCore *) actor)->savedTarget;
                            ((ActorCore *) actor)->stateTimer--;
                        }
                        if (actionArg == 1) {
                            ((ActorCore *) actor)->aiState = 0;
                            ((ActorCore *) actor)->stateTimer = Rand_Range(0x1E) + 0x28;
                        }
                        break;
                    case 1:
                        {
                            s32 routeStep = routeComp->routeSpeed;
                            if (routeStep != 0 && patrolComp->patrolStep != 0) {
                                if (enemy->offsetX > 0) {
                                    patrolComp->patrolDir = -patrolComp->patrolDir;
                                    enemy->offsetX = 0;
                                }
                                if (-enemy->offsetX > routeStep) {
                                    patrolComp->patrolDir = -patrolComp->patrolDir;
                                    if (((ActorCore *) actor)->ctrlFlags & 0x200) {
                                        patrolComp->patrolStep = 0;
                                        patrolComp->patrolDir = 0;
                                    }
                                    enemy->offsetX = -routeStep;
                                }
                                func_801662F8_code_8015C000(actor, patrolComp->patrolPos);
                                enemy->offsetX += patrolComp->patrolDir;
                                patrolComp->patrolTimer--;
                                if (patrolComp->patrolTimer == 0) {
                                    s32 range;
                                    if (patrolComp->patrolDir == 0) {
                                        patrolComp->patrolDir = patrolComp->patrolStep - Rand_Range(patrolComp->patrolStep * 2);
                                        range = 0x64;
                                    } else {
                                        range = 0xC8;
                                        patrolComp->patrolDir = 0;
                                    }
                                    patrolComp->patrolTimer = Rand_Range(range) + 0x32;
                                }
                            } else {
                                func_801662F8_code_8015C000(actor, patrolComp->patrolPos);
                            }
                        }
                        if (!(((ActorCore *) actor)->ctrlFlags & 8)) {
                            timer = ((ActorCore *) actor)->stateTimer - 1;
                            ((ActorCore *) actor)->stateTimer = timer;
                            if (timer < 0) {
                                ((ActorCore *) actor)->stateTimer = Rand_Range(0xC8) + 0xB4;
                                ((ActorCore *) actor)->aiState = 2;
                            }
                        }
                        break;
                    case 2:
                        if (patrolComp->patrolPos != 0) {
                            patrolComp->patrolPos--;
                            func_801662F8_code_8015C000(actor, patrolComp->patrolPos);
                        } else {
                            func_801662F8_code_8015C000(actor, 0);
                            ((ActorCore *) actor)->aiState = 3;
                        }
                        break;
                    case 3:
                        enemy->facing = ~enemy->facing;
                        func_801662F8_code_8015C000(actor, 0);
                        ((ActorCore *) actor)->aiState = 5;
                        break;
                    case 5:
                        if (patrolComp->patrolPos < patrolComp->patrolEnd) {
                            patrolComp->patrolPos += patrolComp->patrolRange;
                            func_801662F8_code_8015C000(actor, patrolComp->patrolPos);
                        } else {
                            func_801662F8_code_8015C000(actor, patrolComp->patrolEnd);
                            ((ActorCore *) actor)->aiState = 1;
                        }
                        break;
                    }
                    ctrlFlags = ((ActorCore *) actor)->ctrlFlags;
                    if ((ctrlFlags & 2) && (enemy->flags13C & 2)) {
                        if (ctrlFlags & 4) {
                            freeActorWithLinkedFlag(actor);
                            return;
                        }
                        freeActor(actor);
                        return;
                    }
                    routeTmp = enemy->routeIdx;
                    if (routeComp != NULL) {
                        if (enemy->facing == 0) {
                            if ((routeComp->routeFlags14 & 0xC000) && routeComp->nextIdx != routeTmp && (routeComp->routeFlags14 & 1)) {
                                s32 nextIdx = routeComp->nextIdx;
                                if (!(Rand_Range(0x40) & 7)) {
                                    enemy->routeTarget = GET_ENTRY_3C(nextIdx, routeComp->nextAlt) + (routeTmp = enemy->routeTarget - routeComp->routeBase);
                                    enemy->routeIdx = nextIdx;
                                }
                            }
                        } else if (!(routeComp->routeFlags14 & 0x2000)) {
                            if ((routeComp->nextIdx30 & 0xC000) && (routeComp->nextIdx30 & 2) && routeComp->nextTarget34 != routeTmp) {
                                s32 nextIdx = routeComp->nextTarget34;
                                if (!(Rand_Range(0x40) & 7)) {
                                    enemy->routeTarget = GET_ENTRY_3C(nextIdx, routeComp->nextStep36) - (routeTmp = routeComp->routeTail28 - enemy->routeTarget);
                                    enemy->routeIdx = nextIdx;
                                }
                            }
                        }
                    }
                } else {
                    return;
                }
            }
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
