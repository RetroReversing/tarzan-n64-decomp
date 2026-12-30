#include "decompdecomp_sync_c760ace92d338bffdf99.h"
#line 1 "func.c"
/* identical to tickEnemyPatrol (matched), with its names changed by decompdecomp */
s32 Rand_Range();
void *findComponentByTag();
s32 steerActorMotion();
s32 setSequenceIndex();
s16 stepActorTrack();
s32 isTouchingPlayer();
s32 recordHitScore();
s32 checkActorHitBoxes();
void *playSfxAt();
s32 isActorOutOfBounds();
s32 freeActor();
extern void *assetBlockBase;

typedef struct ActorSub {
    char pad0[0x14];
    s32 flags;
} ActorSub;

typedef struct ActorComp {
    char pad0[0x14];
    u8 pos[0x100];
    ActorSub *sub;
} ActorComp;

typedef struct MyActor {
    char pad0[0x38];
    ActorComp *comp;
    char pad3C[0xC];
    u16 state;
    char pad4A[0x2];
    s32 timer;
    s32 speed;
} MyActor;

/* Per-frame AI for a patrolling enemy: idles or steers based on its sub-flags, picks random wait times, follows its track, and records a hit when it touches the player. Frees the actor once it leaves the bounds. */
/* Per-frame AI for a patrolling enemy: idles or steers based on its sub-state flag, picks random wait times, follows its track, and records a hit when it touches the player. Frees the actor once it leaves the bounds. */ void updateEnemyPatrolAlt3(MyActor *actor) {
    void *sequenceComp;
    ActorComp *comp;
    ActorSub *sub;

    comp = actor->comp;
    if (comp != NULL) {
        sequenceComp = findComponentByTag(actor, 0x400);
        if (sequenceComp != NULL) {
            sub = comp->sub;
            switch (actor->state) {
            case 1:
                if (sub->flags & 1) {
                    actor->state = 0;
                    actor->timer = Rand_Range(0x32) + 0xA;
                    setSequenceIndex(sequenceComp, 0);
                } else {
                    steerActorMotion(actor, actor->speed);
                }
                break;
            case 2:
                if (!(sub->flags & 1)) {
                    actor->state = 1;
                }
                steerActorMotion(actor, actor->speed);
                break;
            default:
                actor->timer -= 1;
                break;
            }
            switch (stepActorTrack(actor)) {
            case 4:
                actor->speed = 0;
                break;
            case 0x105:
                actor->speed = 0xA;
                break;
            case 8:
                if (actor->timer < 0) {
                    actor->state = 2;
                    setSequenceIndex(sequenceComp, 4);
                } else if (Rand_Range(4) == 0) {
                    setSequenceIndex(sequenceComp, 1);
                }
                break;
            }
            if (isTouchingPlayer(comp)) {
                recordHitScore(actor, 7);
            }
            if (checkActorHitBoxes(actor)) {
                playSfxAt(0xDF, 0, comp->pos);
            }
        }
    }
    if ((*(s32 *)((u8 *)assetBlockBase + 0x660) != 0) && isActorOutOfBounds(actor)) {
        freeActor(actor);
    }
}

