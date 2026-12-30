#include "common_code_801AC9D8_0CC7EC.h"

/* Per-frame AI for an enemy that walks a path track (duplicate of updateEnemyPathPatrol). Handles contact
 * with the player, hit reactions, turning at the path ends and attacking when the player is in range. */
typedef struct EnemyActor {
    char pad0[0x38];
    s32 body;
    char pad3C[0x2];
    s16 health;
    char pad40[0x8];
    u16 state;
    u16 flags;
    s32 timer;
} EnemyActor;

typedef struct ScriptComp {
    char pad0[0x18];
    s16 seqState;
} ScriptComp;

typedef struct EnemyBody {
    char pad0[0x75];
    u8 facing;
    char pad76[0x96];
    s32 progress;
    s32 pathIndex;
} EnemyBody;

typedef struct PathEntry {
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

void updateEnemyPathPatrolAlt2(void *actor) {
    s32 body;
    void *scriptComp;
    s32 trackCommand;
    s32 seqState;
    s32 commandResult;
    void *pathEntry;
    s32 progress;
    s32 pathLength;
    s32 timer;
    s32 playerDist;
    u8 facing;
    void *sfxPos;
    u16 state;

    body = ((EnemyActor *)actor)->body;
    if ((body != 0) && (scriptComp = findComponentByTag(actor, 0x400), (scriptComp != NULL))) {
        trackCommand = stepActorTrack(actor);
        seqState = ((ScriptComp *)scriptComp)->seqState;
        setActorMoveSpeed(actor, body, 0x10, 0xA);
        commandResult = applyActorCommand(actor, body, trackCommand);
        pathEntry = ((((EnemyBody *)body)->pathIndex) * 4) + trackPathTable;
        pathLength = *(s32 *)((s8 *)(pathEntry + ((PathEntry *)pathEntry)->offset) + 8);
        progress = ((EnemyBody *)body)->progress;
        if (isTouchingPlayer(body) != 0) {
            contactActor = body;
            if (((EnemyActor *)actor)->flags & 0x200) {
                recordHitScore(actor, 0x1007);
            } else {
                recordHitScore(actor, 7);
                switch (((EnemyActor *)actor)->state) {
                case 3:
                case 4:
                case 7:
                case 8:
                    ((EnemyActor *)actor)->state = 0U;
                    ((EnemyActor *)actor)->flags &= 0xFFFC;
                    break;
                }
            }
        }
        if (checkActorHitBoxes(actor) != 0) {
            playSfxAt(0x54, 0, (void *)(body + 0x14));
            if (((EnemyActor *)actor)->flags & 8) {
                applyActorCommand(actor, body, 0x107);
            }
            ((EnemyActor *)actor)->state = 5U;
        }
        if (((EnemyActor *)actor)->health <= 0) {
            explodeActor(actor, 1);
            return;
        }
        state = ((EnemyActor *)actor)->state;
        switch (state) {
        case 0:
            if (((EnemyActor *)actor)->flags & 0x200) {
                ((EnemyActor *)actor)->state = 3U;
                setSequenceIndex(scriptComp, 4);
            } else {
                ((EnemyActor *)actor)->state = 1U;
                ((EnemyActor *)actor)->timer = (s32)(Rand_Range(0x1EU) + 0x1E);
                setSequenceIndex(scriptComp, 0);
            }
            break;
        case 1:
            timer = ((EnemyActor *)actor)->timer - 1;
            ((EnemyActor *)actor)->timer = timer;
            if (timer < 0) {
                if (((EnemyBody *)body)->facing != 0) {
                    if (progress < 0x191) {
                        ((EnemyActor *)actor)->state = 6U;
                        setSequenceIndex(scriptComp, 9);
                        playSfxAt(0x52, 0, (void *)(body + 0x14));
                        break;
                    }
                } else if ((pathLength - progress) < 0x191) {
                    ((EnemyActor *)actor)->state = 6U;
                    setSequenceIndex(scriptComp, 9);
                    playSfxAt(0x52, 0, (void *)(body + 0x14));
                    break;
                }
                sfxPos = (void *)(body + 0x14);
                playerDist = getSignedPlayerDistance(sfxPos);
                facing = ((EnemyBody *)body)->facing;
                if (facing != 0) {
                    playerDist = ~playerDist + 1;
                }
                if ((u32)(playerDist - 1) < 0x1C1U) {
                    if (facing != 0) {
                        if ((pathLength - progress) < 0x1F5) {
                            ((EnemyActor *)actor)->state = 0U;
                        } else {
                            ((EnemyActor *)actor)->state = 6U;
                            setSequenceIndex(scriptComp, 9);
                            playSfxAt(0x52, 0, sfxPos);
                        }
                    } else if (progress < 0x1F5) {
                        ((EnemyActor *)actor)->state = 0U;
                    } else {
                        ((EnemyActor *)actor)->state = 6U;
                        setSequenceIndex(scriptComp, 9);
                        playSfxAt(0x52, 0, sfxPos);
                    }
                } else {
                    ((EnemyActor *)actor)->state = 3U;
                    setSequenceIndex(scriptComp, 4);
                }
            }
            break;
        case 3:
            if ((u16)commandResult != 0) {
                if (((EnemyBody *)body)->facing != 0) {
                    if (progress < 0x191) {
                        ((EnemyActor *)actor)->state = 4U;
                        setSequenceIndex(scriptComp, 6);
                    }
                } else if ((pathLength - progress) < 0x191) {
                    if (((EnemyActor *)actor)->flags & 0x200) {
                        freeActorWithLinkedFlag(actor);
                        return;
                    }
                    ((EnemyActor *)actor)->state = 4U;
                    setSequenceIndex(scriptComp, 6);
                }
            }
            break;
        case 4:
            if (seqState == 0) {
                if (((EnemyActor *)actor)->flags & 0x400) {
                    if (((EnemyBody *)body)->facing != 0) {
                        ((EnemyActor *)actor)->state = 0U;
                    } else {
                        ((EnemyActor *)actor)->state = 7U;
                        setSequenceIndex(scriptComp, 1);
                    }
                } else {
                    ((EnemyActor *)actor)->state = 1U;
                    ((EnemyActor *)actor)->timer = 0;
                    setSequenceIndex(scriptComp, 0);
                }
            }
            break;
        case 5:
            ((EnemyActor *)actor)->flags &= 0xFFFC;
            setSequenceIndex(scriptComp, 0xC);
            ((EnemyActor *)actor)->state = 6U;
            break;
        case 6:
            if (seqState == 0) {
                if (((EnemyActor *)actor)->flags & 0x200) {
                    ((EnemyActor *)actor)->state = 0U;
                } else {
                    ((EnemyActor *)actor)->state = 1U;
                    ((EnemyActor *)actor)->timer = 0;
                }
            }
            break;
        case 7:
            ((EnemyActor *)actor)->timer = (s32)(Rand_Range(3U) + 1);
            ((EnemyActor *)actor)->state = 8U;
            playSfxAt(0x53, 0, (void *)(body + 0x14));
            break;
        case 8:
            if (seqState == 0) {
                timer = ((EnemyActor *)actor)->timer - 1;
                ((EnemyActor *)actor)->timer = timer;
                if (timer <= 0) {
                    ((EnemyActor *)actor)->state = 0U;
                } else {
                    setSequenceIndex(scriptComp, 1);
                    playSfxAt(0x53, 0, (void *)(body + 0x14));
                }
            }
            break;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
