#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x82];
    s16 yaw;
} Xform;

typedef struct {
    u8 pad0[0xC];
    s32 state;
    void *seq;
} Comp;

typedef struct {
    u8 pad0[0x38];
    Xform *xf;
} Actor;

s32 angleDelta(s32, s32);
s32 arcTan2(s32, s32);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
void *getNodeWorldPos(void *, u16, void *);
s32 intSqrt(s32);
s32 isActorOutOfBounds(void *);
void setSequenceIndex(void *, s32);
s32 *spawnActor(s32, s32, s32, u16, u16);
s16 stepActorTrack(void *);
s32 func_801689F0_code_8015C000(void *, s32);

extern s16 angleCosTable[];
extern s32 cameraActor;
extern Xform *playerNode;

/* Per-frame update for an actor that turns to face the player. When the player is closer than
 * 0x100 (in distance units >> 6) the player is pushed away along the angle to the actor. The
 * state machine waits for the camera to see the actor, then plays its sequences; in state 1 it
 * spawns a puff whenever the track reports step 3, and returns to state 2 on step 1. */
void updateTurnTowardPlayerActor(Actor *actor) {
    s32 spawnPos[3];
    s32 stepResult;
    s32 dist;
    s32 dx;
    s32 dz;
    s32 dy;
    s32 angle;
    s32 pushDist;
    s16 *angleTrig;
    Comp *comp;
    Xform *xf;
    Xform *xfIdle;
    Xform *xfAlert;
    Xform *xfRecover;

    comp = findComponentByTag(actor, 0x10000000);
    if (comp != NULL) {
        xf = actor->xf;
        dx = xf->x - playerNode->x;
        dy = xf->y - playerNode->y;
        dz = xf->z - playerNode->z;
        angle = arcTan2(dx, dz) & 0xFFF;
        dist = intSqrt((dx * dx) + (dz * dz) + (dy * dy)) >> 6;
        if (dist < 0x100) {
            angleTrig = &angleCosTable[angle * 2];
            pushDist = 0x100 - dist;
            playerNode->x -= (pushDist * angleTrig[1]) >> 0xC;
            playerNode->z -= (pushDist * angleTrig[0]) >> 0xC;
        }
        switch (comp->state) {
        case 0:
            stepActorTrack(actor);
            xfIdle = actor->xf;
            actor->xf->yaw += angleDelta(actor->xf->yaw, arcTan2(xfIdle->x - playerNode->x, xfIdle->z - playerNode->z) & 0xFFF) >> 1;
            if (func_801689F0_code_8015C000(actor, cameraActor) != 0) {
                comp->state = 1;
                setSequenceIndex(comp->seq, 0);
            }
            break;
        case 1:
            stepResult = stepActorTrack(actor);
            xfAlert = actor->xf;
            actor->xf->yaw += angleDelta(actor->xf->yaw, arcTan2(xfAlert->x - playerNode->x, xfAlert->z - playerNode->z) & 0xFFF) >> 1;
            if ((stepResult == 3) && (getNodeWorldPos(actor->xf, 0x100U, spawnPos) != NULL)) {
                spawnActor(spawnPos[0], spawnPos[1], spawnPos[2], 0x90U, 0x11U);
            }
            if (stepResult == 1) {
                comp->state = 2;
                setSequenceIndex(comp->seq, 1);
            }
            break;
        case 2:
            stepActorTrack(actor);
            xfRecover = actor->xf;
            actor->xf->yaw += angleDelta(actor->xf->yaw, arcTan2(xfRecover->x - playerNode->x, xfRecover->z - playerNode->z) & 0xFFF) >> 1;
            break;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

