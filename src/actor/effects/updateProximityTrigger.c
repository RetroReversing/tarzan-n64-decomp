#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 getFloorDistance(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void stepTrackRider(void *, s32); /* extern */
void func_80243E48_code_80240000_11C3C0(void *); /* extern */
extern void *cameraActor;

typedef struct Body {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x80];
    u16 rotY;
    u8 padA2[0x62];
    void *sfxOwner;
} Body;

typedef struct Actor {
    u8 pad0[0x38];
    Body *body;
} Actor;

typedef struct TriggerComp {
    u8 pad0[0xC];
    s32 state;
} TriggerComp;

/* Proximity trigger: in state 0 it waits until the camera is close, then plays the two trigger
 * sounds and moves to state 1, where the body rides its track, follows the floor and turns
 * slowly. Frees the actor when it leaves the play bounds. */
void updateProximityTrigger(Actor *actor) {
    TriggerComp *comp;
    s32 dx;
    s32 dz;

    comp = findComponentByTag(actor, 0x10000000);
    if (comp != NULL) {
        switch (comp->state) {
        case 0:
            dx = ((Actor *)cameraActor)->body->x - actor->body->x;
            dz = ((Actor *)cameraActor)->body->z - actor->body->z;
            if ((u32)(dx * dx + dz * dz - 1) <= 0xD070EU) {
                comp->state = 1;
                playSfxAt(0x174, NULL, &actor->body->x);
                playSfxAt(0x176, &actor->body->sfxOwner, &actor->body->x);
            }
            break;
        case 1:
            func_80243E48_code_80240000_11C3C0(actor);
            stepTrackRider(actor, 0x55);
            actor->body->y += getFloorDistance(actor->body);
            actor->body->y -= 0x19C;
            if (actor->body->y < 0x12C) {
                actor->body->rotY -= 0x40;
            }
            break;
        }
    }
    if (isActorOutOfBounds(actor)) {
        freeActor(actor);
    }
}
