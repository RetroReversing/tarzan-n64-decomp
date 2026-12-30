#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
s32 getFloorDistance(void *);
s32 isActorOutOfBounds(void *);
s16 stepActorTrack(void *);
s32 isInFrontArc(void *, s32);
s32 updateLinkedObjectMotion(void *, s32);
extern s32 cameraActor;

typedef struct Body {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[8];
    s32 unk18;
    u8 pad1C[0x88];
    u16 unkA4;
    u8 padA6[0x6E];
    struct Floor *floor;
} Body;

typedef struct Floor {
    u8 pad0[0x14];
    s32 unk14;
} Floor;

typedef struct Actor {
    u8 pad0[0x38];
    Body *body;
} Actor;

typedef struct Comp {
    u8 pad0[0xC];
    s32 state;
    u8 pad10[4];
    s32 timer;
} Comp;

/* Drives a track actor tagged 0x10000000: waits until the camera actor is in front, then moves along the track
 * while its timer cycles, moves on once it reaches the floor, and fades out. Frees the actor when it leaves
 * the bounds. */
void updateTrackActorReveal(Actor *actor) {
    Comp *component;
    s32 state;
    Floor *floor;

    component = findComponentByTag(actor, 0x10000000);
    if (component != NULL) {
        state = component->state;
        switch (state) {
        case 0:
            if (isInFrontArc(actor, cameraActor) != 0) {
                component->state = 1;
                actor->body->unkE |= 0x8000;
            }
            break;
        case 1:
            updateLinkedObjectMotion(actor, 0x5A);
            actor->body->unk18 += getFloorDistance(actor->body);
            component->timer -= 1;
            if (component->timer == -1) {
                component->timer = 0xC;
            }
            floor = actor->body->floor;
            if (floor != NULL && floor->unk14 == state) {
                component->state = 2;
            }
            stepActorTrack(actor);
            break;
        case 2:
            stepActorTrack(actor);
            updateLinkedObjectMotion(actor, 0x5A);
            actor->body->unk18 += getFloorDistance(actor->body);
            actor->body->unkA4 -= 0x14;
            break;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

