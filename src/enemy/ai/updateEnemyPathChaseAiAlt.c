#include "common_code_80240000_112060.h"

/* Path-following enemy AI (identical copy of updateEnemyPathChaseAi): plays idle sounds, moves along its
 * track, turns at the segment ends, and when the player is on the same segment and close enough,
 * switches to a chase or attack state. Frees the actor once it is off-screen. */
typedef struct ActorNode {
    char pad00[0x14];
    char unk14[0x61];
    u8 dir;
    char pad76[0x8E];
    s32 unk104;
    char pad108[0x4];
    s32 unk10C;
    s32 unk110;
} ActorNode;

typedef struct ActorComp {
    char pad00[0x18];
    s16 seq;
} ActorComp;

typedef struct Actor {
    char pad00[0x38];
    ActorNode *node;
    char pad3C[0x2];
    s16 hp;
    char pad40[0x8];
    u16 state;
    u16 flags;
    s32 timer;
} Actor;

extern s32 *trackPathTable;
extern ActorNode *playerNode;
extern ActorNode *contactActor;

u32 randomU32Next(void);
u32 Rand_Range(u32);
void playSfxAt(s32, void *, void *);
ActorComp *findComponentByTag(Actor *, s32);
s32 stepActorTrack(Actor *);
s32 setActorMoveSpeed(Actor *, ActorNode *, s32, s32);
s32 applyActorCommand(Actor *, ActorNode *, s32);
s32 isTouchingPlayer(ActorNode *, ActorNode *);
void recordHitScore(Actor *, s32);
s32 checkActorHitBoxes(Actor *);
void explodeActor(Actor *, s32);
void setSequenceIndex(ActorComp *, s32);
s32 isActorOutOfBounds(Actor *);
void freeActor(Actor *);

void updateEnemyPathChaseAiAlt(Actor *actor) {
    ActorNode *node;
    ActorComp *scriptComp;
    s32 track;
    s32 seq;
    s32 cmd;
    s32 seg;
    s32 pos;
    s32 segLen;
    u8 sameSegFlag;
    s32 *entry;
    s32 dist;
    s32 cond;

    node = actor->node;
    if (node != NULL) {
        if ((randomU32Next() & 0x3F) == 0) {
            switch (Rand_Range(4)) {
                case 0:
                    playSfxAt(0x55, &node->unk104, node->unk14);
                    break;
                case 1:
                    playSfxAt(0x55, &node->unk104, node->unk14);
                    break;
                case 2:
                    playSfxAt(0x55, &node->unk104, node->unk14);
                    break;
                case 3:
                    playSfxAt(0x56, &node->unk104, node->unk14);
                    break;
            }
        }
        scriptComp = findComponentByTag(actor, 0x400);
        if (scriptComp != NULL) {
            track = (s16)stepActorTrack(actor);
            seq = scriptComp->seq;
            setActorMoveSpeed(actor, node, 0x1E, 0x14);
            cmd = applyActorCommand(actor, node, track);
            seg = node->unk110;
            entry = (s32 *)(seg * 4 + (u32)trackPathTable);
            segLen = *(s32 *)((u8 *)entry + entry[1] + 8);
            pos = node->unk10C;
            if (seg == playerNode->unk110) {
                sameSegFlag = (actor->flags & 0x100) != 0;
            } else {
                sameSegFlag = 0;
            }
            if (isTouchingPlayer(node, playerNode)) {
                recordHitScore(actor, 0x1007);
                contactActor = node;
            }
            if (checkActorHitBoxes(actor)) {
                playSfxAt(0x57, NULL, node->unk14);
                actor->state = 4;
            }
            if (actor->hp <= 0) {
                explodeActor(actor, 1);
                return;
            }
            if (actor->flags & 2) {
                u8 dir = node->dir;
                if (dir) {
                    if (pos < 0x15F) {
                        node->dir = ~dir;
                    }
                } else if ((segLen - pos) < 0x15F) {
                    node->dir = ~dir;
                }
            }
            switch (actor->state) {
                case 0:
                    if (actor->flags & 0x80) {
                        actor->state = 3;
                        setSequenceIndex(scriptComp, 1);
                    } else {
                        actor->timer = Rand_Range(0x14) + 0x14;
                        actor->state = 1;
                        setSequenceIndex(scriptComp, 0);
                    }
                    break;
                case 1:
                    if (sameSegFlag) {
                        dist = playerNode->unk10C - node->unk10C;
                        if (actor->flags & 0x100) {
                            if (node->dir != 0) {
                                dist = ~dist + 1;
                                if (pos >= 0x259 && dist < 0x259 && dist > 0) {
                                    setSequenceIndex(scriptComp, 9);
                                    actor->state = 5;
                                    break;
                                }
                            } else {
                                if ((segLen - pos) >= 0x259 && dist < 0x259 && dist > 0) {
                                    setSequenceIndex(scriptComp, 9);
                                    actor->state = 5;
                                    break;
                                }
                            }
                        }
                    }
                    if (--actor->timer < 0) {
                        actor->state = 2;
                    }
                    break;
                case 2:
                    setSequenceIndex(scriptComp, 1);
                    actor->state = 3;
                    actor->timer = Rand_Range(8) + 8;
                    break;
                case 3:
                    if ((u16)cmd != 0) {
                        if (!(actor->flags & 0x80)) {
                            if (--actor->timer < 0) {
                                setSequenceIndex(scriptComp, 3);
                                actor->state = 5;
                                break;
                            }
                        }
                        if (actor->flags & 0x100) {
                            if (sameSegFlag) {
                                dist = playerNode->unk10C - node->unk10C;
                                if (node->dir != 0) {
                                    dist = ~dist + 1;
                                    if (pos >= 0x2EF && dist < 0x2EF && dist > 0) {
                                        setSequenceIndex(scriptComp, 6);
                                        actor->state = 6;
                                        break;
                                    }
                                } else {
                                    if ((segLen - pos) >= 0x2EF && dist < 0x2EF && dist > 0) {
                                        setSequenceIndex(scriptComp, 6);
                                        actor->state = 6;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    break;
                case 4:
                    actor->flags &= ~3;
                    setSequenceIndex(scriptComp, 0xC);
                    actor->state = 5;
                    break;
                case 5:
                    if (seq == 0) {
                        actor->state = 0;
                    }
                    break;
                case 6:
                    if (seq == 0) {
                        setSequenceIndex(scriptComp, 1);
                        actor->state = 3;
                        actor->timer = Rand_Range(3) + 3;
                    }
                    break;
            }
        }
    }
    if (isActorOutOfBounds(actor)) {
        freeActor(actor);
    }
}
