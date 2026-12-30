#include "common.h"

typedef struct {
    u8 pad0[0x8];
    s32 x;
    u8 padC[0x4];
    s32 z;
} PlayerAnchor;

typedef struct {
    u8 pad0[0x14];
    s32 x;
    u8 pad18[0x4];
    s32 z;
    u8 pad20[0x82];
    s16 yaw;
} Body;

typedef struct {
    u8 pad0[0x18];
    s16 state;
} Comp400;

typedef struct {
    u8 pad0[0x10];
    void (*callback)(void *, Body *, Comp400 *, s16, s32);
    s32 flags;
} Comp10M;

typedef struct {
    u8 pad0[0x38];
    Body *body;
    u8 pad3C[0x2];
    s16 hp;
    u8 pad40[0x8];
    u16 state;
} Actor;

u32 Rand_Range(u32);
s32 arcTan2(s32, s32);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
s16 stepActorTrack(void *);
void explodeActor(void *, s32);
s32 checkActorHitBoxes(void *);
s32 applyActorCommand(void *, void *, s32);
s32 setActorMoveSpeed(void *, s32, s32, s32);
void recordHitScore(s32, s32);
s32 isActorOutOfBounds(void *);
s32 isTouchingPlayer(void *);
void *playSfxAt(s32, void **, void *);

extern PlayerAnchor *playerAnchorNode;
extern Body *contactActor;

/* Enemy chase AI: each frame it applies motion and hit checks, sets flags for touching the player and for being hit, explodes when out of health, turns its yaw toward the player when not under move control, then runs the state's callback or resets its state when the step ends. Frees itself when out of bounds. */
void updateEnemyTurnChaseAi(Actor *actor) {
    Body *body;
    Comp400 *stateComp;
    Comp10M *behaviorComp;
    s32 cState;
    s32 track;
    s32 flags = 0;

    body = actor->body;
    if (body != NULL) {
        stateComp = findComponentByTag(actor, 0x400);
        if (stateComp != NULL) {
            behaviorComp = findComponentByTag(actor, 0x10000000);
            if (behaviorComp != NULL) {
                track = stepActorTrack(actor);
                cState = stateComp->state;
                if (behaviorComp->flags & 1) {
                    flags = setActorMoveSpeed(actor, (s32)body, 0x26, 0x10) * 2;
                }
                if (behaviorComp->flags & 2) {
                    flags |= applyActorCommand(actor, body, track) * 4;
                }
                if (isTouchingPlayer(body) != 0) {
                    recordHitScore((s32)actor, 5);
                    contactActor = body;
                    flags |= 0x11;
                }
                if (checkActorHitBoxes(actor) != 0) {
                    flags |= 8;
                    playSfxAt((Rand_Range(8U) & 1) ? 0x11 : 0x12, NULL, &body->x);
                }
                if (actor->hp <= 0) {
                    explodeActor(actor, 1);
                    return;
                }
                if (!(behaviorComp->flags & 1)) {
                    switch (actor->state) {
                    case 0:
                    case 1:
                    case 15:
                    case 17:
                    case 18:
                    case 19:
                        body->yaw += (((arcTan2(body->x - playerAnchorNode->x, body->z - playerAnchorNode->z) - body->yaw) << 20) >> 20) / 4;
                        break;
                    }
                }
                switch (actor->state) {
                case 19:
                    if (cState == 0) {
                        actor->state = 0;
                    }
                    break;
                case 20:
                    if (cState == 0x10) {
                        actor->state = 2;
                    }
                    break;
                default:
                    if (behaviorComp->callback != NULL) {
                        behaviorComp->callback(actor, body, stateComp, track, flags);
                    }
                    break;
                }
            }
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
