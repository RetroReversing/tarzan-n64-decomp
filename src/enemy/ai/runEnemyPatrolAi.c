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
s32 isActorWithinCameraArc(void *, M2C_UNK);
M2C_UNK updatePathMover(void *, u16);
M2C_UNK recordHitScore(void *, M2C_UNK);
s32 isTouchingPlayer(void *);
typedef struct { s32 count; s32 offsets[1]; } TableA7A8; extern TableA7A8 * volatile trackPathTable;
extern s8 selectedEntryIndex;
extern void *contactActor;

typedef struct {
    char pad0[0x38];
    void *enemyCtrl;
    char pad3C[0xC];
    u16 aiState;
    u16 aiFlags;
    s32 aiTimer;
    s32 savedSpeed;
} Actor;

typedef struct {
    char pad0[0xE];
    u16 cullFlags;
    char pad10[0x30];
    s32 routeOffset;
    char pad44[0x31];
    u8 reverseDir;
    char pad76[0x2A];
    s16 headingAngle;
    char padA2[0x6A];
    s32 routeTarget;
    s32 routeIndex;
    void *route;
    char pad118[0x24];
    s32 statusFlags;
} EnemyCtrl;

typedef struct {
    char pad0[0x16];
    s16 speed;
    s16 actionParam;
} Mover;

typedef struct {
    char pad0[0xC];
    s32 baseOffset;
    char pad10[0x2];
    s16 step;
    s32 flags;
    u16 nextIdx;
    u16 nextEntry;
    char pad1C[0xC];
    s32 reverseBase;
    char pad2C[0x4];
    s32 altFlags;
    u16 altIdx;
    u16 altEntry;
} TrackInfo;

typedef struct {
    char pad0[0xC];
    void (*onTick)(void *, void *);
    u16 pos;
    u16 step;
    u16 maxPos;
    u16 wanderAmp;
    char pad18[0xA];
    u16 countdown;
    s32 moveDir;
} PatrolState;

#define GET_ENTRY_3C(idx, sub) ({ \
    s32 _off = (idx) * 4; \
    TableA7A8 *_t1 = trackPathTable; \
    s32 _off4 = _off + 4; \
    TableA7A8 *_t2 = trackPathTable; \
    s32 _rel = _t1->offsets[idx]; \
    u8 *_p = (u8 *) _t2 + _off4 + _rel; \
    *(s32 *) (_p + (sub) * 0x1C + 0x3C); \
})

/* Per-frame enemy AI: runs the patrol/attack state machine on actor, steers it along its route, and frees actor when it is dead or flagged. */
void runEnemyPatrolAi(Actor *actor) {
    EnemyCtrl *enemy;
    Mover *mover;
    PatrolState *patrol;
    TrackInfo *route;
    s32 actionCode;
    s32 actionArg;
    s32 timer;
    u16 aiFlags;
    s32 curRouteIdx;

    enemy = actor->enemyCtrl;
    if (enemy != NULL) {
        if (selectedEntryIndex == 0xD) {
            if (isActorWithinCameraArc(enemy, 0x258) != 0) {
                enemy->cullFlags &= 0x7FFF;
            } else {
                enemy->cullFlags |= 0x8000;
            }
        }
        if (actor->aiState != 6 && (mover = findComponentByTag(actor, 0x400), mover != NULL)) {
            actionCode = 0;
            if (actor->aiFlags & 1) {
                actionCode = stepActorTrack(actor);
                actionArg = mover->actionParam;
            } else {
                actionArg = 0;
            }
            patrol = findComponentByTag(actor, 0x10000000);
            if (patrol != NULL) {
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
                if (patrol->onTick != NULL) {
                    patrol->onTick(actor, enemy);
                }
                if ((actor->aiFlags & 0x10) && isTouchingPlayer(enemy) != 0) {
                    recordHitScore(actor, 0x2006);
                    contactActor = enemy;
                }
                route = enemy->route;
                if (route != NULL) {
                    if (route->flags & 4) {
                        actor->aiFlags |= 0x80;
                    }
                    if (patrol->pos < patrol->maxPos) {
                        enemy->headingAngle = (s16) (~((patrol->maxPos - patrol->pos) * 8) & 0xFFF);
                    }
                    switch (actor->aiState) {
                    case 0:
                        timer = actor->aiTimer - 1;
                        actor->aiTimer = timer;
                        if (timer < 0) {
                            u32 roll = Rand_Range(4);
                            if (roll < 2) {
                                setSequenceIndex(mover, 7);
                            } else if (roll < 4) {
                                setSequenceIndex(mover, 4);
                            }
                            actor->aiState = 4;
                            actor->aiTimer = 0;
                        }
                        break;
                    case 4:
                        if (actionCode == 0x100 && actor->aiTimer == 0) {
                            actor->aiTimer = Rand_Range(0x14) + 0xF;
                            actor->savedSpeed = mover->speed - 3;
                        } else if (actor->aiTimer >= 2) {
                            mover->speed = actor->savedSpeed;
                            actor->aiTimer--;
                        }
                        if (actionArg == 1) {
                            actor->aiState = 0;
                            actor->aiTimer = Rand_Range(0x1E) + 0x28;
                        }
                        break;
                    case 1:
                        {
                            s32 routeStep = route->step;
                            if (routeStep != 0 && patrol->wanderAmp != 0) {
                                if (enemy->routeOffset > 0) {
                                    patrol->moveDir = -patrol->moveDir;
                                    enemy->routeOffset = 0;
                                }
                                if (-enemy->routeOffset > routeStep) {
                                    patrol->moveDir = -patrol->moveDir;
                                    if (actor->aiFlags & 0x200) {
                                        patrol->wanderAmp = 0;
                                        patrol->moveDir = 0;
                                    }
                                    enemy->routeOffset = -routeStep;
                                }
                                updatePathMover(actor, patrol->pos);
                                enemy->routeOffset += patrol->moveDir;
                                patrol->countdown--;
                                if (patrol->countdown == 0) {
                                    s32 range;
                                    if (patrol->moveDir == 0) {
                                        patrol->moveDir = patrol->wanderAmp - Rand_Range(patrol->wanderAmp * 2);
                                        range = 0x64;
                                    } else {
                                        range = 0xC8;
                                        patrol->moveDir = 0;
                                    }
                                    patrol->countdown = Rand_Range(range) + 0x32;
                                }
                            } else {
                                updatePathMover(actor, patrol->pos);
                            }
                        }
                        if (!(actor->aiFlags & 8)) {
                            timer = actor->aiTimer - 1;
                            actor->aiTimer = timer;
                            if (timer < 0) {
                                actor->aiTimer = Rand_Range(0xC8) + 0xB4;
                                actor->aiState = 2;
                            }
                        }
                        break;
                    case 2:
                        if (patrol->pos != 0) {
                            patrol->pos--;
                            updatePathMover(actor, patrol->pos);
                        } else {
                            updatePathMover(actor, 0);
                            actor->aiState = 3;
                        }
                        break;
                    case 3:
                        enemy->reverseDir = ~enemy->reverseDir;
                        updatePathMover(actor, 0);
                        actor->aiState = 5;
                        break;
                    case 5:
                        if (patrol->pos < patrol->maxPos) {
                            patrol->pos += patrol->step;
                            updatePathMover(actor, patrol->pos);
                        } else {
                            updatePathMover(actor, patrol->maxPos);
                            actor->aiState = 1;
                        }
                        break;
                    }
                    aiFlags = actor->aiFlags;
                    if ((aiFlags & 2) && (enemy->statusFlags & 2)) {
                        if (aiFlags & 4) {
                            freeActorWithLinkedFlag(actor);
                            return;
                        }
                        freeActor(actor);
                        return;
                    }
                    curRouteIdx = enemy->routeIndex;
                    if (route != NULL) {
                        if (enemy->reverseDir == 0) {
                            if ((route->flags & 0xC000) && route->nextIdx != curRouteIdx && (route->flags & 1)) {
                                s32 nextIdx = route->nextIdx;
                                if (!(Rand_Range(0x40) & 7)) {
                                    enemy->routeTarget = GET_ENTRY_3C(nextIdx, route->nextEntry) + (curRouteIdx = enemy->routeTarget - route->baseOffset);
                                    enemy->routeIndex = nextIdx;
                                }
                            }
                        } else if (!(route->flags & 0x2000)) {
                            if ((route->altFlags & 0xC000) && (route->altFlags & 2) && route->altIdx != curRouteIdx) {
                                s32 nextIdx = route->altIdx;
                                if (!(Rand_Range(0x40) & 7)) {
                                    enemy->routeTarget = GET_ENTRY_3C(nextIdx, route->altEntry) - (curRouteIdx = route->reverseBase - enemy->routeTarget);
                                    enemy->routeIndex = nextIdx;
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
