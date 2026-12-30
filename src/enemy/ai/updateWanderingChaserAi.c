#include "common_code_80240000_1285A0.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4i;

typedef struct {
    char pad00[0x10];
    s32 unk10;
    Vec3i pos;
    char pad20[0x28];
    Vec3i prevPos;
    char pad54[0x4E];
    s16 yaw;
} Node211318;

typedef struct {
    void *unk00;
    char pad04[0x34];
    Node211318 *node;
} Actor211318;

typedef struct {
    char pad00[0x0C];
    s32 state;
    s32 curSpeed;
    s32 accel;
    s32 decel;
    s32 targetSpeed;
    char pad20[0x0C];
    void *anim;
    s32 turnRate;
    s32 mode;
    s32 listCount;
    s32 targetYaw;
    char pad40[0x0C];
    s32 counter;
    char pad50[0x04];
    s32 targetX;
    char pad58[0x04];
    s32 targetZ;
    s32 prevState;
} Comp211318;

void *findComponentByTag(void *, s32);
s32 countActiveActors(void);
s32 pickRandomWanderTarget(void *);
s32 hitOverlappingActor(void *);
s32 checkActorHitBoxes(void *);
s16 stepActorTrack(void *);
void setSequenceIndex(void *, s32);
s32 checkSegmentPairCollision(Node211318 *, s32, Node211318 *, s32, s32 *, Vec4i *);
void recordHitScore(void *, s32);
s32 arcTan2(s32, s32);
s32 angleDelta(s32, s32);
void rampAndMoveActor(Node211318 *, s32 *, s32);
Actor211318 *spawnActor(s32, s32, s32, u16, u16);
s32 getNodeWorldPos(Node211318 *, s32, Vec3i *);
u32 Rand_Range(u32);
s32 isActorOutOfBounds(void *);
void freeActor(void *);
s32 func_80240000_code_80240000_F2B90(Node211318 *, Vec3i *, Vec4i *, s32, s32);

extern Node211318 *playerNode;
extern Node211318 *playerAnchorNode;
extern s32 lastActiveActorCount;

/* Per-frame AI for a wandering enemy that chases the player. In state 1 it wanders and turns
 * toward its target, in states 2 and 3 it closes in and spawns effects, in state 4 it winds
 * down, and in state 5 it backs off after being blocked. Pushes the player on contact and
 * records hit scores. */
void updateWanderingChaserAi(Actor211318 *actor) {
    Vec4i wallOut;
    Vec3i savedPos;
    Vec4i pushOut;
    s32 outcode[2];
    Vec3i worldPos;
    Comp211318 *chaser;
    s32 trackResult;
    s32 targetYaw;
    s32 yawDelta;
    Actor211318 *spawnedActor;
    Comp211318 *spawnedComp;
    s32 rollA;
    s32 rollB;
    s32 activeCount;
    s32 wallRadius;

    chaser = findComponentByTag(actor, 0x10000000);
    if (chaser != NULL) {
        outcode[0] = 0;
        activeCount = countActiveActors();
        chaser->listCount = activeCount;
        savedPos.x = actor->node->pos.x;
        savedPos.z = actor->node->pos.z;
        savedPos.y = actor->node->pos.y;
        lastActiveActorCount = activeCount;
        checkActorHitBoxes(actor);

        wallRadius = 0x200;
        switch (chaser->state) {
        case 5:
            if (func_80240000_code_80240000_F2B90(actor->node, &savedPos, &wallOut, wallRadius, 1)) {
                if (func_80240000_code_80240000_F2B90(actor->node, &savedPos, &wallOut, wallRadius, 1)) {
                    if (func_80240000_code_80240000_F2B90(actor->node, &savedPos, &wallOut, wallRadius, 1)) {
                        actor->node->pos = actor->node->prevPos;
                    }
                }
            }
            trackResult = stepActorTrack(actor);
            if (trackResult == 1) {
                if (chaser->prevState == 1) {
                    chaser->state = 1;
                    chaser->counter = 0;
                    chaser->curSpeed = 60;
                    setSequenceIndex(chaser->anim, 0);
                    return;
                } else if (chaser->prevState == 2) {
                    chaser->state = 2;
                    chaser->curSpeed = 60;
                    setSequenceIndex(chaser->anim, 1);
                    return;
                }
            }
            if (checkSegmentPairCollision(playerNode, 0x200, actor->node, 0x200, outcode, &pushOut)) {
                playerNode->pos.x += pushOut.x;
                playerNode->pos.z += pushOut.z;
                actor->node->pos = actor->node->prevPos;
            }
            break;

        case 1:
            stepActorTrack(actor);
            if (checkSegmentPairCollision(playerNode, 0x200, actor->node, 0x200, outcode, &pushOut)) {
                recordHitScore(actor, 0xC);
                playerNode->pos.x += pushOut.x;
                playerNode->pos.z += pushOut.z;
                chaser->prevState = chaser->state;
                chaser->curSpeed = 0;
                chaser->targetSpeed = 0;
                setSequenceIndex(chaser->anim, 7);
                chaser->state = 5;
                return;
            }
            if (chaser->mode == 1) {
                targetYaw = (arcTan2(chaser->targetX - actor->node->pos.x, chaser->targetZ - actor->node->pos.z) + 0x800) & 0xFFF;
                chaser->targetYaw = targetYaw;
                yawDelta = angleDelta(actor->node->yaw, targetYaw) >> 1;
                if (yawDelta < -100) {
                    yawDelta = -100;
                }
                if (yawDelta > 100) {
                    yawDelta = 100;
                }
                actor->node->yaw += yawDelta;
            }
            chaser->curSpeed = 60;
            rampAndMoveActor(actor->node, &chaser->curSpeed, 0);
            if (chaser->counter++ >= 5) {
                pickRandomWanderTarget(actor);
            }
            if (func_80240000_code_80240000_F2B90(actor->node, &savedPos, &wallOut, wallRadius, 1)) {
                chaser->state = 2;
                chaser->mode = 0;
                setSequenceIndex(chaser->anim, 1);
                if (func_80240000_code_80240000_F2B90(actor->node, &savedPos, &wallOut, wallRadius, 1)) {
                    if (func_80240000_code_80240000_F2B90(actor->node, &savedPos, &wallOut, wallRadius, 1)) {
                        actor->node->pos = actor->node->prevPos;
                    }
                }
            }
            if (hitOverlappingActor(actor)) {
                chaser->state = 4;
                chaser->mode = 0;
                setSequenceIndex(chaser->anim, 3);
                if (chaser->anim != NULL) {
                    chaser->targetSpeed = -40;
                    setSequenceIndex(chaser->anim, 5);
                    spawnedActor = spawnActor(actor->node->pos.x, actor->node->pos.y, actor->node->pos.z, 0x177, 0x11);
                    if (spawnedActor != NULL && spawnedActor->unk00 != NULL) {
                        spawnedComp = findComponentByTag(spawnedActor, 0x10000000);
                        if (spawnedComp != NULL) {
                            spawnedComp->mode = 60;
                        }
                    }
                }
            }
            break;

        case 3:
            trackResult = stepActorTrack(actor);
            if (checkSegmentPairCollision(playerNode, 0x200, actor->node, 0x200, outcode, &pushOut)) {
                playerNode->pos.x += pushOut.x;
                playerNode->pos.z += pushOut.z;
                actor->node->pos = actor->node->prevPos;
                recordHitScore(actor, 0xC);
            }
            rampAndMoveActor(actor->node, &chaser->curSpeed, 0);
            if (func_80240000_code_80240000_F2B90(actor->node, &savedPos, &wallOut, wallRadius, 1)) {
                if (func_80240000_code_80240000_F2B90(actor->node, &savedPos, &wallOut, wallRadius, 1)) {
                    if (func_80240000_code_80240000_F2B90(actor->node, &savedPos, &wallOut, wallRadius, 1)) {
                        actor->node->pos = actor->node->prevPos;
                    }
                }
            }
            if (trackResult == 2 && playerAnchorNode->unk10 < -0xCAF2) {
                if (getNodeWorldPos(actor->node, 1, &worldPos)) {
                    spawnedActor = spawnActor(worldPos.x, worldPos.y, worldPos.z, 0x177, 0x11);
                    if (spawnedActor != NULL && spawnedActor->unk00 != NULL) {
                        spawnedComp = findComponentByTag(spawnedActor, 0x10000000);
                        if (spawnedComp != NULL) {
                            spawnedComp->curSpeed = 6;
                            spawnedComp->mode = 60;
                        }
                    }
                }
            }
            if (trackResult == 1) {
                rollA = Rand_Range(4);
                rollB = Rand_Range(4) - 0x39;
                chaser->turnRate = rollA - rollB;
                chaser->state = 2;
                setSequenceIndex(chaser->anim, 1);
                chaser->curSpeed = 60;
            }
            break;

        case 2:
            trackResult = stepActorTrack(actor);
            if (checkSegmentPairCollision(playerNode, 0x200, actor->node, 0x200, outcode, &pushOut)) {
                recordHitScore(actor, 0xC);
                chaser->prevState = chaser->state;
                chaser->curSpeed = 0;
                chaser->targetSpeed = 0;
                setSequenceIndex(chaser->anim, 7);
                playerNode->pos.x += pushOut.x;
                playerNode->pos.z += pushOut.z;
                chaser->state = 5;
                return;
            }
            if (hitOverlappingActor(actor)) {
                chaser->state = 4;
                chaser->mode = 0;
                setSequenceIndex(chaser->anim, 3);
                chaser->counter = 20;
                if (chaser->anim != NULL) {
                    chaser->targetSpeed = -40;
                    setSequenceIndex(chaser->anim, 5);
                    spawnedActor = spawnActor(actor->node->pos.x, actor->node->pos.y, actor->node->pos.z, 0x177, 0x11);
                    if (spawnedActor != NULL && spawnedActor->unk00 != NULL) {
                        spawnedComp = findComponentByTag(spawnedActor, 0x10000000);
                        if (spawnedComp != NULL) {
                            spawnedComp->mode = 60;
                        }
                    }
                }
                return;
            }
            actor->node->yaw += chaser->turnRate;
            rampAndMoveActor(actor->node, &chaser->curSpeed, 0);
            if (func_80240000_code_80240000_F2B90(actor->node, &savedPos, &wallOut, wallRadius, 1)) {
                if (func_80240000_code_80240000_F2B90(actor->node, &savedPos, &wallOut, wallRadius, 1)) {
                    if (func_80240000_code_80240000_F2B90(actor->node, &savedPos, &wallOut, wallRadius, 1)) {
                        actor->node->pos = actor->node->prevPos;
                    }
                }
            }
            if (trackResult == 1) {
                chaser->state = 1;
                chaser->counter = 0;
                setSequenceIndex(chaser->anim, 0);
            }
            break;

        case 4:
            trackResult = stepActorTrack(actor);
            if (checkSegmentPairCollision(playerNode, 0x200, actor->node, 0x200, outcode, &pushOut)) {
                playerNode->pos.x += pushOut.x;
                playerNode->pos.z += pushOut.z;
                actor->node->pos = actor->node->prevPos;
                recordHitScore(actor, 0xC);
            }
            chaser->curSpeed = 0;
            chaser->accel = 4;
            chaser->decel = 4;
            chaser->mode = 0;
            pickRandomWanderTarget(actor);
            rampAndMoveActor(actor->node, &chaser->curSpeed, 0);
            if (func_80240000_code_80240000_F2B90(actor->node, &savedPos, &wallOut, wallRadius, 1)) {
                if (func_80240000_code_80240000_F2B90(actor->node, &savedPos, &wallOut, wallRadius, 1)) {
                    if (func_80240000_code_80240000_F2B90(actor->node, &savedPos, &wallOut, wallRadius, 1)) {
                        actor->node->pos = actor->node->prevPos;
                    }
                }
            }
            if (trackResult == 1) {
                chaser->state = 3;
                setSequenceIndex(chaser->anim, 6);
                chaser->curSpeed = 0;
                chaser->accel = 2;
                chaser->decel = 2;
            }
            break;
        }
    }

    if (isActorOutOfBounds(actor)) {
        freeActor(actor);
    }
}
