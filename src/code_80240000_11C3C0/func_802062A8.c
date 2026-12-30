#include "common_code_80202EB0_11F7B8.h"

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

void func_802062A8(Actor *arg0) {
    Comp *comp;
    s32 state;
    Floor *floor;

    comp = findComponentByTag(arg0, 0x10000000);
    if (comp != NULL) {
        state = comp->state;
        switch (state) {
        case 0:
            if (isInFrontArc(arg0, cameraActor) != 0) {
                comp->state = 1;
                arg0->body->unkE |= 0x8000;
            }
            break;
        case 1:
            updateLinkedObjectMotion(arg0, 0x5A);
            arg0->body->unk18 += getFloorDistance(arg0->body);
            comp->timer -= 1;
            if (comp->timer == -1) {
                comp->timer = 0xC;
            }
            floor = arg0->body->floor;
            if (floor != NULL && floor->unk14 == state) {
                comp->state = 2;
            }
            stepActorTrack(arg0);
            break;
        case 2:
            stepActorTrack(arg0);
            updateLinkedObjectMotion(arg0, 0x5A);
            arg0->body->unk18 += getFloorDistance(arg0->body);
            arg0->body->unkA4 -= 0x14;
            break;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
