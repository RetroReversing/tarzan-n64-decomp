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
s32 func_80241F7C_code_80240000_1285A0(void);
s32 func_80241FA0_code_80240000_1285A0(void *);
s32 func_802420A4_code_80240000_1285A0(void *);
s32 func_80240000_code_80240000_F2B90(Node211318 *, Vec3i *, Vec4i *, s32, s32);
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

extern Node211318 *playerNode;
extern Node211318 *playerAnchorNode;
extern s32 D_8024D668;

void func_80211318(Actor211318 *arg0) {
    Vec4i wallOut;
    Vec3i savedPos;
    Vec4i pushOut;
    s32 outcode[2];
    Vec3i worldPos;
    Comp211318 *comp;
    s32 trackRes;
    s32 targetYaw;
    s32 delta;
    Actor211318 *spawned;
    Comp211318 *scomp;
    s32 r1;
    s32 r2;
    s32 count;
    s32 wallRadius;

    comp = findComponentByTag(arg0, 0x10000000);
    if (comp != NULL) {
        outcode[0] = 0;
        count = func_80241F7C_code_80240000_1285A0();
        comp->listCount = count;
        savedPos.x = arg0->node->pos.x;
        savedPos.z = arg0->node->pos.z;
        savedPos.y = arg0->node->pos.y;
        D_8024D668 = count;
        checkActorHitBoxes(arg0);

        wallRadius = 0x200;
        switch (comp->state) {
        case 5:
            if (func_80240000_code_80240000_F2B90(arg0->node, &savedPos, &wallOut, wallRadius, 1)) {
                if (func_80240000_code_80240000_F2B90(arg0->node, &savedPos, &wallOut, wallRadius, 1)) {
                    if (func_80240000_code_80240000_F2B90(arg0->node, &savedPos, &wallOut, wallRadius, 1)) {
                        arg0->node->pos = arg0->node->prevPos;
                    }
                }
            }
            trackRes = stepActorTrack(arg0);
            if (trackRes == 1) {
                if (comp->prevState == 1) {
                    comp->state = 1;
                    comp->counter = 0;
                    comp->curSpeed = 60;
                    setSequenceIndex(comp->anim, 0);
                    return;
                } else if (comp->prevState == 2) {
                    comp->state = 2;
                    comp->curSpeed = 60;
                    setSequenceIndex(comp->anim, 1);
                    return;
                }
            }
            if (checkSegmentPairCollision(playerNode, 0x200, arg0->node, 0x200, outcode, &pushOut)) {
                playerNode->pos.x += pushOut.x;
                playerNode->pos.z += pushOut.z;
                arg0->node->pos = arg0->node->prevPos;
            }
            break;

        case 1:
            stepActorTrack(arg0);
            if (checkSegmentPairCollision(playerNode, 0x200, arg0->node, 0x200, outcode, &pushOut)) {
                recordHitScore(arg0, 0xC);
                playerNode->pos.x += pushOut.x;
                playerNode->pos.z += pushOut.z;
                comp->prevState = comp->state;
                comp->curSpeed = 0;
                comp->targetSpeed = 0;
                setSequenceIndex(comp->anim, 7);
                comp->state = 5;
                return;
            }
            if (comp->mode == 1) {
                targetYaw = (arcTan2(comp->targetX - arg0->node->pos.x, comp->targetZ - arg0->node->pos.z) + 0x800) & 0xFFF;
                comp->targetYaw = targetYaw;
                delta = angleDelta(arg0->node->yaw, targetYaw) >> 1;
                if (delta < -100) {
                    delta = -100;
                }
                if (delta > 100) {
                    delta = 100;
                }
                arg0->node->yaw += delta;
            }
            comp->curSpeed = 60;
            rampAndMoveActor(arg0->node, &comp->curSpeed, 0);
            if (comp->counter++ >= 5) {
                func_80241FA0_code_80240000_1285A0(arg0);
            }
            if (func_80240000_code_80240000_F2B90(arg0->node, &savedPos, &wallOut, wallRadius, 1)) {
                comp->state = 2;
                comp->mode = 0;
                setSequenceIndex(comp->anim, 1);
                if (func_80240000_code_80240000_F2B90(arg0->node, &savedPos, &wallOut, wallRadius, 1)) {
                    if (func_80240000_code_80240000_F2B90(arg0->node, &savedPos, &wallOut, wallRadius, 1)) {
                        arg0->node->pos = arg0->node->prevPos;
                    }
                }
            }
            if (func_802420A4_code_80240000_1285A0(arg0)) {
                comp->state = 4;
                comp->mode = 0;
                setSequenceIndex(comp->anim, 3);
                if (comp->anim != NULL) {
                    comp->targetSpeed = -40;
                    setSequenceIndex(comp->anim, 5);
                    spawned = spawnActor(arg0->node->pos.x, arg0->node->pos.y, arg0->node->pos.z, 0x177, 0x11);
                    if (spawned != NULL && spawned->unk00 != NULL) {
                        scomp = findComponentByTag(spawned, 0x10000000);
                        if (scomp != NULL) {
                            scomp->mode = 60;
                        }
                    }
                }
            }
            break;

        case 3:
            trackRes = stepActorTrack(arg0);
            if (checkSegmentPairCollision(playerNode, 0x200, arg0->node, 0x200, outcode, &pushOut)) {
                playerNode->pos.x += pushOut.x;
                playerNode->pos.z += pushOut.z;
                arg0->node->pos = arg0->node->prevPos;
                recordHitScore(arg0, 0xC);
            }
            rampAndMoveActor(arg0->node, &comp->curSpeed, 0);
            if (func_80240000_code_80240000_F2B90(arg0->node, &savedPos, &wallOut, wallRadius, 1)) {
                if (func_80240000_code_80240000_F2B90(arg0->node, &savedPos, &wallOut, wallRadius, 1)) {
                    if (func_80240000_code_80240000_F2B90(arg0->node, &savedPos, &wallOut, wallRadius, 1)) {
                        arg0->node->pos = arg0->node->prevPos;
                    }
                }
            }
            if (trackRes == 2 && playerAnchorNode->unk10 < -0xCAF2) {
                if (getNodeWorldPos(arg0->node, 1, &worldPos)) {
                    spawned = spawnActor(worldPos.x, worldPos.y, worldPos.z, 0x177, 0x11);
                    if (spawned != NULL && spawned->unk00 != NULL) {
                        scomp = findComponentByTag(spawned, 0x10000000);
                        if (scomp != NULL) {
                            scomp->curSpeed = 6;
                            scomp->mode = 60;
                        }
                    }
                }
            }
            if (trackRes == 1) {
                r1 = Rand_Range(4);
                r2 = Rand_Range(4) - 0x39;
                comp->turnRate = r1 - r2;
                comp->state = 2;
                setSequenceIndex(comp->anim, 1);
                comp->curSpeed = 60;
            }
            break;

        case 2:
            trackRes = stepActorTrack(arg0);
            if (checkSegmentPairCollision(playerNode, 0x200, arg0->node, 0x200, outcode, &pushOut)) {
                recordHitScore(arg0, 0xC);
                comp->prevState = comp->state;
                comp->curSpeed = 0;
                comp->targetSpeed = 0;
                setSequenceIndex(comp->anim, 7);
                playerNode->pos.x += pushOut.x;
                playerNode->pos.z += pushOut.z;
                comp->state = 5;
                return;
            }
            if (func_802420A4_code_80240000_1285A0(arg0)) {
                comp->state = 4;
                comp->mode = 0;
                setSequenceIndex(comp->anim, 3);
                comp->counter = 20;
                if (comp->anim != NULL) {
                    comp->targetSpeed = -40;
                    setSequenceIndex(comp->anim, 5);
                    spawned = spawnActor(arg0->node->pos.x, arg0->node->pos.y, arg0->node->pos.z, 0x177, 0x11);
                    if (spawned != NULL && spawned->unk00 != NULL) {
                        scomp = findComponentByTag(spawned, 0x10000000);
                        if (scomp != NULL) {
                            scomp->mode = 60;
                        }
                    }
                }
                return;
            }
            arg0->node->yaw += comp->turnRate;
            rampAndMoveActor(arg0->node, &comp->curSpeed, 0);
            if (func_80240000_code_80240000_F2B90(arg0->node, &savedPos, &wallOut, wallRadius, 1)) {
                if (func_80240000_code_80240000_F2B90(arg0->node, &savedPos, &wallOut, wallRadius, 1)) {
                    if (func_80240000_code_80240000_F2B90(arg0->node, &savedPos, &wallOut, wallRadius, 1)) {
                        arg0->node->pos = arg0->node->prevPos;
                    }
                }
            }
            if (trackRes == 1) {
                comp->state = 1;
                comp->counter = 0;
                setSequenceIndex(comp->anim, 0);
            }
            break;

        case 4:
            trackRes = stepActorTrack(arg0);
            if (checkSegmentPairCollision(playerNode, 0x200, arg0->node, 0x200, outcode, &pushOut)) {
                playerNode->pos.x += pushOut.x;
                playerNode->pos.z += pushOut.z;
                arg0->node->pos = arg0->node->prevPos;
                recordHitScore(arg0, 0xC);
            }
            comp->curSpeed = 0;
            comp->accel = 4;
            comp->decel = 4;
            comp->mode = 0;
            func_80241FA0_code_80240000_1285A0(arg0);
            rampAndMoveActor(arg0->node, &comp->curSpeed, 0);
            if (func_80240000_code_80240000_F2B90(arg0->node, &savedPos, &wallOut, wallRadius, 1)) {
                if (func_80240000_code_80240000_F2B90(arg0->node, &savedPos, &wallOut, wallRadius, 1)) {
                    if (func_80240000_code_80240000_F2B90(arg0->node, &savedPos, &wallOut, wallRadius, 1)) {
                        arg0->node->pos = arg0->node->prevPos;
                    }
                }
            }
            if (trackRes == 1) {
                comp->state = 3;
                setSequenceIndex(comp->anim, 6);
                comp->curSpeed = 0;
                comp->accel = 2;
                comp->decel = 2;
            }
            break;
        }
    }

    if (isActorOutOfBounds(arg0)) {
        freeActor(arg0);
    }
}
