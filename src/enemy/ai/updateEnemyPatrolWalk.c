#include "common_code_801C0380_0ED200.h"

/* identical to updateEnemyPatrolWalkCore (matched), with its names changed by decompdecomp */
typedef struct {
    char pad0[0x38];
    s32 body;
    char pad3C[0x2];
    s16 health;
    char pad40[0x8];
    u16 state;
    u16 flags;
    s32 timer;
} EnemyActor;

typedef struct {
    char pad0[0x18];
    s16 seqState;
} ScriptComp;

typedef struct {
    char pad0[0x75];
    u8 facing;
    char pad76[0x96];
    s32 progress;
    s32 pathIndex;
} EnemyBody;

typedef struct {
    char pad0[0x4];
    s32 offset;
} PathEntry;

u32 Rand_Range(u32);
void freeActorWithLinkedFlag(void *);
void *findComponentByTag(void *, s32);
void explodeActor(void *, s32);
s32 setActorMoveSpeed(void *, s32, s32, s32);
s32 getSignedPlayerDistance(void *);
s32 playSfxAt(s32, s32, void *);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
s32 setSequenceIndex(void *, s32);
s16 stepActorTrack(void *);
s32 checkActorHitBoxes(void *);
s32 applyActorCommand(void *, s32, s16);
s32 recordHitScore(void *, s32);
s32 isTouchingPlayer(s32);

extern s32 trackPathTable;
extern s32 contactActor;

/* Enemy patrol walk: moves along its track, turns at the path ends, pauses on random timers, and charges or retreats when the player is near. */ /* Enemy patrol walk: moves along its track, turns at the path ends, pauses on random timers, and charges or retreats when the player is near. */ void updateEnemyPatrolWalk(void *enemyActor) {
    s32 body;
    void *scriptComp;
    s32 trackCmd;
    s32 seqState;
    s32 actionResult;
    void *pathEntry;
    s32 progress;
    s32 pathLength;
    s32 timer;
    s32 angle;
    u8 facing;
    u16 state;

    body = ((EnemyActor *)enemyActor)->body;
    if ((body != 0) && (scriptComp = findComponentByTag(enemyActor, 0x400), (scriptComp != NULL))) {
        trackCmd = stepActorTrack(enemyActor);
        seqState = ((ScriptComp *)scriptComp)->seqState;
        setActorMoveSpeed(enemyActor, body, 0x14, 0xA);
        actionResult = applyActorCommand(enemyActor, body, trackCmd);
        pathEntry = ((((EnemyBody *)body)->pathIndex) * 4) + trackPathTable;
        pathLength = *(s32 *)((s8 *)(pathEntry + ((PathEntry *)pathEntry)->offset) + 8);
        progress = ((EnemyBody *)body)->progress;
        if (isTouchingPlayer(body) != 0) {
            contactActor = body;
            if (((EnemyActor *)enemyActor)->flags & 0x100) {
                recordHitScore(enemyActor, 0x1007);
            } else {
                recordHitScore(enemyActor, 7);
                switch (((EnemyActor *)enemyActor)->state) {
                case 3:
                case 4:
                case 5:
                    ((EnemyActor *)enemyActor)->state = 0U;
                    ((EnemyActor *)enemyActor)->flags &= 0xFFFC;
                    break;
                }
            }
        }
        if (checkActorHitBoxes(enemyActor) != 0) {
            playSfxAt(0xDF, 0, (void *)(body + 0x14));
            if (((EnemyActor *)enemyActor)->flags & 8) {
                applyActorCommand(enemyActor, body, 0x107);
            }
            ((EnemyActor *)enemyActor)->state = 6U;
        }
        if (((EnemyActor *)enemyActor)->health < 0) {
            explodeActor(enemyActor, 1);
            return;
        }
        state = ((EnemyActor *)enemyActor)->state;
        switch (state) {
        case 0:
            if (((EnemyActor *)enemyActor)->flags & 0x100) {
                setSequenceIndex(scriptComp, 0xC);
                ((EnemyActor *)enemyActor)->state = 5U;
                ((EnemyActor *)enemyActor)->timer = 0x2710;
            } else {
                setSequenceIndex(scriptComp, 0);
                ((EnemyActor *)enemyActor)->state = 1U;
                ((EnemyActor *)enemyActor)->timer = (s32)(Rand_Range(2U) + 1);
            }
            break;
        case 1:
            if (actionResult != 0) {
                timer = ((EnemyActor *)enemyActor)->timer - 1;
                ((EnemyActor *)enemyActor)->timer = timer;
                if (timer <= 0) {
                    if (((EnemyActor *)enemyActor)->flags & 0x80) {
                        switch (Rand_Range(7U)) {
                        case 0:
                        case 1:
                            ((EnemyActor *)enemyActor)->state = 8U;
                            setSequenceIndex(scriptComp, 1);
                            break;
                        case 2:
                            ((EnemyActor *)enemyActor)->state = 2U;
                            break;
                        case 3:
                        case 4:
                        case 5:
                        case 6:
                            ((EnemyActor *)enemyActor)->state = 4U;
                            break;
                        }
                    } else if (Rand_Range(7U) & 1) {
                        ((EnemyActor *)enemyActor)->state = 8U;
                        setSequenceIndex(scriptComp, 1);
                    } else {
                        ((EnemyActor *)enemyActor)->state = 2U;
                    }
                }
            }
            break;
        case 2:
            angle = getSignedPlayerDistance((void *)(body + 0x14));
            facing = ((EnemyBody *)body)->facing;
            if (facing != 0) {
                angle = ~angle + 1;
            }
            if ((u32)(angle - 1) < 0x1C1U) {
                if (facing != 0) {
                    if ((pathLength - progress) < 0x1F5) {
                        ((EnemyActor *)enemyActor)->state = 0U;
                    } else {
                        goto turn_c5;
                    }
                } else if (progress >= 0x1F5) {
                    setSequenceIndex(scriptComp, 6);
                    ((EnemyActor *)enemyActor)->state = 7U;
                } else {
                    ((EnemyActor *)enemyActor)->state = 0U;
                }
            } else {
                setSequenceIndex(scriptComp, 4);
                ((EnemyActor *)enemyActor)->state = 3U;
                ((EnemyActor *)enemyActor)->timer = (s32)(Rand_Range(4U) + 3);
            }
            break;
        case 3:
            if (actionResult != 0) {
                timer = ((EnemyActor *)enemyActor)->timer - 1;
                ((EnemyActor *)enemyActor)->timer = timer;
                if (timer < 0) {
                    setSequenceIndex(scriptComp, 9);
                    ((EnemyActor *)enemyActor)->state = 8U;
                }
                if (((EnemyBody *)body)->facing != 0) {
                    if (progress < 0x1F5) {
                        ((EnemyActor *)enemyActor)->state = 7U;
                        setSequenceIndex(scriptComp, 6);
                    }
                } else if ((pathLength - progress) < 0x1F5) {
                    if (((EnemyActor *)enemyActor)->flags & 0x100) {
                        freeActorWithLinkedFlag(enemyActor);
                        return;
                    }
                    ((EnemyActor *)enemyActor)->state = 7U;
                    setSequenceIndex(scriptComp, 6);
                }
            }
            break;
        case 4:
            setSequenceIndex(scriptComp, 0xC);
            ((EnemyActor *)enemyActor)->state = 5U;
            ((EnemyActor *)enemyActor)->timer = (s32)(Rand_Range(4U) + 4);
            break;
        case 5:
            if (actionResult != 0) {
                timer = ((EnemyActor *)enemyActor)->timer - 1;
                ((EnemyActor *)enemyActor)->timer = timer;
                if (timer < 0) {
                    setSequenceIndex(scriptComp, 0x11);
                    ((EnemyActor *)enemyActor)->state = 8U;
                }
                if (((EnemyBody *)body)->facing != 0) {
                    if (progress < 0x2BD) {
turn_c5:
                        ((EnemyActor *)enemyActor)->state = 7U;
                        setSequenceIndex(scriptComp, 6);
                    }
                } else if ((pathLength - progress) < 0x2BD) {
                    if (((EnemyActor *)enemyActor)->flags & 0x100) {
                        freeActorWithLinkedFlag(enemyActor);
                        return;
                    }
                    ((EnemyActor *)enemyActor)->state = 7U;
                    setSequenceIndex(scriptComp, 6);
                }
            }
            break;
        case 6:
            ((EnemyActor *)enemyActor)->flags &= 0xFFFC;
            setSequenceIndex(scriptComp, 0x14);
            ((EnemyActor *)enemyActor)->state = 8U;
            break;
        case 7:
            if (seqState == 5) {
                ((EnemyActor *)enemyActor)->state = 3U;
            }
            break;
        case 8:
            if (seqState == 0) {
                ((EnemyActor *)enemyActor)->state = 0U;
            }
            break;
        }
    }
    if (isActorOutOfBounds(enemyActor) != 0) {
        freeActor(enemyActor);
    }
}
