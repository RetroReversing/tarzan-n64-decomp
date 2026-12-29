#include "common_code_80240000_F2B90.h"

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
void *findComponentByTag(void *, s32);
void explodeActor(void *, s32);
void setActorMoveSpeed(void *, s32, s32, s32);
s32 getSignedPlayerDistance(void *);
s32 playSfxAt(s32, s32, void *);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
s32 setSequenceIndex(void *, s32);
s32 stepActorTrack(void *);
s32 checkActorHitBoxes(void *);
s32 applyActorCommand(void *, s32, s32);
s32 recordHitScore(void *, s32);
s32 isTouchingPlayer(s32);

extern s32 trackPathTable;
extern s32 contactActor;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Lunge AI for an enemy. State 0 starts it, 1 waits until the player is in front and lunges when close,
 * 2 winds up, 3 closes in, 4 lunges, 5 recovers. A hit or contact knocks it back to state 0; zero health
 * explodes the actor. */
void updateEnemyLungeAi(void *actor) {
    s32 body;
    void *scriptComp;
    s32 trackResult;
    s32 actionResult;
    s32 seqState;
    s32 pathLength;
    void *pathEntry;
    s32 progress;
    u16 state;
    s32 timer;
    s32 angle;
    u8 facing;

    body = ((EnemyActor *)actor)->body;
    if ((body != 0) && (scriptComp = findComponentByTag(actor, 0x400), (scriptComp != NULL))) {
        trackResult = (s16)stepActorTrack(actor);
        seqState = ((ScriptComp *)scriptComp)->seqState;
        setActorMoveSpeed(actor, body, 0x14, 0xE);
        actionResult = applyActorCommand(actor, body, trackResult);
        pathEntry = (void *)((((EnemyBody *)body)->pathIndex * 4) + trackPathTable);
        pathLength = *(s32 *)((s8 *)(pathEntry + ((PathEntry *)pathEntry)->offset) + 8);
        progress = ((EnemyBody *)body)->progress;
        if (isTouchingPlayer(body) != 0) {
            recordHitScore(actor, 3);
            contactActor = body;
            switch (((EnemyActor *)actor)->state) {
            case 2:
            case 3:
                ((EnemyActor *)actor)->state = 0U;
                ((EnemyActor *)actor)->flags &= 0xFFFC;
                break;
            }
        }
        if (checkActorHitBoxes(actor) != 0) {
            playSfxAt(0xFF, 0, (void *)(body + 0x14));
            if (((EnemyActor *)actor)->flags & 8) {
                applyActorCommand(actor, body, 0x107);
            }
            ((EnemyActor *)actor)->state = 0U;
            ((EnemyActor *)actor)->flags &= 0xFFFC;
        }
        if (((EnemyActor *)actor)->health <= 0) {
            explodeActor(actor, 1);
            return;
        }
        state = ((EnemyActor *)actor)->state;
        switch (state) {
        case 0:
            setSequenceIndex(scriptComp, 0);
            ((EnemyActor *)actor)->state = 1U;
            ((EnemyActor *)actor)->timer = (s32)(Rand_Range(3U) + 3);
            break;
        case 1:
            if (actionResult & 0xFF) {
                timer = ((EnemyActor *)actor)->timer - 1;
                ((EnemyActor *)actor)->timer = timer;
                if (timer < 0) {
                    actionResult = (s32)(void *)(body + 0x14);
                    angle = getSignedPlayerDistance((void *)actionResult);
                    facing = ((EnemyBody *)body)->facing;
                    if (facing != 0) {
                        angle = ~angle + 1;
                    }
                    if ((u32)(angle - 1) < 0x1F3U) {
                        if (facing != 0) {
                            if ((pathLength - progress) < 0x321) {
                                ((EnemyActor *)actor)->state = 0U;
                            } else {
                                goto startLunge;
                            }
                        } else if (progress >= 0x321) {
startLunge:
                            ((EnemyActor *)actor)->state = 4U;
                            setSequenceIndex(scriptComp, 3);
                            playSfxAt(0x100, 0, (void *)actionResult);
                        } else {
                            ((EnemyActor *)actor)->state = 0U;
                        }
                    } else {
                        ((EnemyActor *)actor)->state = 2U;
                    }
                }
            }
            break;
        case 2:
            setSequenceIndex(scriptComp, 1);
            ((EnemyActor *)actor)->state = 3U;
            ((EnemyActor *)actor)->timer = (s32)(Rand_Range(0xCU) + 6);
            break;
        case 3:
            if (actionResult & 0xFF) {
                timer = ((EnemyActor *)actor)->timer - 1;
                ((EnemyActor *)actor)->timer = timer;
                if (timer < 0) {
                    setSequenceIndex(scriptComp, 6);
                    ((EnemyActor *)actor)->state = 5U;
                }
                {
                    s32 var_v0_2;
                    if (((EnemyBody *)body)->facing == 0) {
                        var_v0_2 = (pathLength - progress) < 0x28B;
                    } else {
                        var_v0_2 = progress < 0x28B;
                    }
                    if (var_v0_2) {
                        ((EnemyActor *)actor)->state = 4U;
                        setSequenceIndex(scriptComp, 3);
                        playSfxAt(0x100, 0, (void *)(body + 0x14));
                    }
                }
            }
            break;
        case 4:
            if (seqState == 2) {
                ((EnemyActor *)actor)->state = 3U;
            }
            break;
        case 5:
            if (seqState == 0) {
                ((EnemyActor *)actor)->state = 0U;
            }
            break;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
