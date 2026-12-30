#include "common.h"

/* identical to updateEnemyPathBehaviorAiAlt (matched), with its names changed by decompdecomp */
u32 Rand_Range(u32);
s32 checkActorHitBoxes(void *);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
s16 stepActorTrack(void *);
void explodeActor(void *, s32);
s32 applyActorCommand(void *, void *, s32);
s32 setActorMoveSpeed(void *, void *, s32, s32);
s32 getPositionDistance(void *, void *);
s32 isPathFlagAheadInDirection(void *, void *, s32, u8);
s32 isPathFlagAhead(void *, void *, s32);
u32 isTargetBehindActor(void *, void *);
void deactivateEntryById(s32);
void recordHitScore(void *, s32);
s32 isActorOutOfBounds(void *);
s32 isTouchingPlayer(void *);
void *playSfxAt(s32, void **, void *);
void setSequenceIndex(void *, s32);

typedef struct { s32 count; s32 offsets[1]; } TableA7A8;
extern s32 trackPathTable;
extern void *cameraActor;
extern void *contactActor;
extern void *playerAnchorNode;
extern void *playerNode;

typedef struct {
    char pad0[0x14];
    s32 flags;
} TrackInfo;

typedef struct {
    char pad0[0x10];
    s32 *vals;
} ActorData;

typedef struct {
    char pad0[0x34];
    ActorData *data;
    void *node;
    char pad3C[0x2];
    s16 hp;
    char pad40[0x8];
    u16 state;
    u16 flags;
    s32 timer;
    s32 dir;
} Enemy;

typedef struct {
    char pad0[0x18];
    s32 y;
    char pad1C[0x3C];
    s32 groundTimer;
    char pad5C[0x19];
    u8 turnPhase;
    char pad76[0x96];
    s32 pathPos;
    s32 pathIdx;
    TrackInfo *track;
} Node;

typedef struct {
    char pad0[0x18];
    s16 holdFlag;
} Motion;

/* Per-frame enemy AI on a track path: handles turns, hit-box reactions and death, then runs the state machine that decides whether to chase, attack or wait based on the camera target and the player's distance. */ void updateEnemyPathBehaviorAi(Enemy *enemy) {
    Node *node;
    Motion *motion;
    s32 cmd;
    s32 holdFlag;
    s32 moveResult;
    s32 pathLength;
    s32 pathPos;
    s32 targetBehind;
    s32 r;
    s32 *entry;

    deactivateEntryById(0x1013);
    do { node = enemy->node; } while (0);
    if (node != NULL) {
        motion = findComponentByTag(enemy, 0x400);
        if (motion != NULL) {
            cmd = stepActorTrack(enemy);
            holdFlag = motion->holdFlag;
            do { } while (0);
            if (cmd == 0x10A) {
                enemy->dir++;
            }
            if (cmd == 0x10B) {
                enemy->dir--;
            }
            if (cmd == 0x107 && !(enemy->flags & 0x20)) {
                enemy->dir = -enemy->dir;
            }
            moveResult = setActorMoveSpeed(enemy, node, 0x26, 0x10);
            applyActorCommand(enemy, node, cmd);
            if (isTouchingPlayer(node) != 0) {
                recordHitScore(enemy, 5);
                contactActor = node;
            }
            if (checkActorHitBoxes(enemy) != 0) {
                if (enemy->flags & 8) {
                    applyActorCommand(enemy, node, 0x107);
                }
                if (!(enemy->flags & 3)) {
                    if (enemy->flags & 0x10) {
                        setSequenceIndex(motion, 0xA);
                        enemy->state = 0x14;
                        holdFlag = -1;
                    } else {
                        entry = (s32 *)((node->pathIdx * 4) + trackPathTable);
                        pathPos = node->pathPos;
                        pathLength = *(s32 *)((u8 *)entry + entry[1] + 8);
                        if (isTargetBehindActor(enemy, cameraActor) != 0) {
                            if (enemy->dir < 2) {
                                if (isPathFlagAhead(enemy, node, 0x17C) != 0) {
                                    setSequenceIndex(motion, 0x43);
                                    enemy->state = 0x17;
                                } else {
                                    if (node->turnPhase != 0 && (pathLength - pathPos) < 0x17C) {
                                        setSequenceIndex(motion, 0xA);
                                    } else if (node->turnPhase == 0 && pathPos < 0x17C) {
                                        setSequenceIndex(motion, 0xA);
                                    } else {
                                        setSequenceIndex(motion, 0xD);
                                    }
                                    enemy->state = 0x14;
                                }
                                holdFlag = -1;
                                if (Rand_Range(7) & 1) {
                                    playSfxAt(0x11, NULL, (u8 *)node + 0x14);
                                } else {
                                    playSfxAt(0x12, NULL, (u8 *)node + 0x14);
                                }
                            }
                        } else if (enemy->dir >= -1) {
                            if (isPathFlagAheadInDirection(enemy, node, 0x17C, ~node->turnPhase) != 0) {
                                setSequenceIndex(motion, 0x43);
                                enemy->state = 0x17;
                                node->turnPhase = ~node->turnPhase;
                                holdFlag = -1;
                            } else {
                                if (node->turnPhase != 0 && pathPos < 0x17C) {
                                    setSequenceIndex(motion, 0xA);
                                } else if (node->turnPhase == 0 && (pathLength - pathPos) < 0x17C) {
                                    setSequenceIndex(motion, 0xA);
                                } else {
                                    setSequenceIndex(motion, 0x4D);
                                }
                                holdFlag = -1;
                                enemy->state = 0x14;
                            }
                            if (Rand_Range(7) & 1) {
                                playSfxAt(0x11, NULL, (u8 *)node + 0x14);
                            } else {
                                playSfxAt(0x12, NULL, (u8 *)node + 0x14);
                            }
                        }
                    }
                }
            }
            if (enemy->hp <= 0) {
                explodeActor(enemy, 1);
                return;
            }
            cmd = 0x2710;
            switch (enemy->state) {
            case 0:
                if (enemy->timer <= 0) {
                    enemy->timer = Rand_Range(0x32) + 0x32;
                }
                enemy->state = 1;
                setSequenceIndex(motion, 0x10);
                break;
            case 1:
                targetBehind = isTargetBehindActor(enemy, cameraActor);
                if (targetBehind & 0xFF) {
                    cmd = getPositionDistance((u8 *)node + 0xC, playerAnchorNode);
                }
                if (cmd < 0x384 && ((Node *)playerNode)->groundTimer >= 0x21) {
                    enemy->state = 0x14;
                    setSequenceIndex(motion, 0x1D);
                } else {
                    if (enemy->dir != 0) {
                        if (enemy->dir < 0) {
                            enemy->state = 0x14;
                            if (Rand_Range(7) & 1) {
                                setSequenceIndex(motion, 0x23);
                            } else {
                                setSequenceIndex(motion, 0x20);
                            }
                        } else if (enemy->dir == 1) {
                            setSequenceIndex(motion, 0x47);
                            enemy->state = 0x19;
                        } else if (enemy->dir == 2) {
                            setSequenceIndex(motion, 0x40);
                            enemy->state = 0x16;
                        }
                    } else {
                        if (targetBehind & 0xFF) {
                            if (((Node *)playerNode)->pathIdx == node->pathIdx) {
                                enemy->timer--;
                                if (cmd >= 0x44D && enemy->timer <= 0) {
                                    enemy->state = 0x14;
                                    switch (Rand_Range(6)) {
                                    case 0:
                                    case 1:
                                        setSequenceIndex(motion, 0x14);
                                        break;
                                    case 2:
                                    case 3:
                                        if (Rand_Range(7) & 1) {
                                            setSequenceIndex(motion, 0x17);
                                        } else {
                                            setSequenceIndex(motion, 0x1A);
                                        }
                                        break;
                                    case 4:
                                    case 5:
                                        setSequenceIndex(motion, 0x11);
                                        break;
                                    }
                                } else if (cmd >= 0x2BD && cmd < 0x44D && enemy->timer < 0x33) {
                                    u32 ur;
                                    enemy->state = 0x14;
                                    enemy->timer = 0;
                                    ur = Rand_Range(4);
                                    if (ur < 2) {
                                        setSequenceIndex(motion, 0x14);
                                    } else if (ur < 4) {
                                        if (Rand_Range(7) & 1) {
                                            setSequenceIndex(motion, 0x17);
                                        } else {
                                            setSequenceIndex(motion, 0x1A);
                                        }
                                    }
                                } else if (cmd < 0x28B) {
                                    enemy->state = 0x14;
                                    if (Rand_Range(7) & 1) {
                                        setSequenceIndex(motion, 0x17);
                                    } else {
                                        setSequenceIndex(motion, 0x1A);
                                    }
                                    enemy->timer = 0;
                                }
                            }
                        } else {
                            enemy->state = 0x14;
                            if (Rand_Range(7) & 1) {
                                setSequenceIndex(motion, 0x23);
                            } else {
                                setSequenceIndex(motion, 0x20);
                            }
                        }
                    }
                }
                break;
            case 0x17:
                if (!(moveResult & 0xFF)) {
                    node->y += 0x40;
                }
                if ((node->track->flags & 0x800) && node->groundTimer < 8) {
                    enemy->timer = (enemy->data != NULL) ? enemy->data->vals[1] : 0x32;
                    enemy->state = 0x18;
                }
                break;
            case 0x18:
                if (enemy->timer <= 0) {
                    explodeActor(enemy, 1);
                } else {
                    enemy->timer--;
                    if (!(moveResult & 0xFF)) {
                        node->y += 0x40;
                    }
                }
                break;
            case 0x19:
                if (holdFlag == 0x10) {
                    enemy->state = 0x16;
                    setSequenceIndex(motion, 0x40);
                }
                break;
            case 0x14:
            case 0x16:
                if (holdFlag == 0x10) {
                    enemy->state = 0;
                }
                break;
            }
        }
    }
    if (isActorOutOfBounds(enemy) != 0) {
        freeActor(enemy);
    }
}
