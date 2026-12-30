#include "common_code_80202EB0_1200B8.h"

void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 getFloorDistance(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void func_80242CC8_code_80240000_11C3C0(void *, s32); /* extern */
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

typedef struct Comp {
    u8 pad0[0xC];
    s32 state;
} Comp;

void func_80206BA8(Actor *arg0) {
    Comp *comp;
    s32 dx;
    s32 dz;

    comp = findComponentByTag(arg0, 0x10000000);
    if (comp != NULL) {
        switch (comp->state) {
        case 0:
            dx = ((Actor *)cameraActor)->body->x - arg0->body->x;
            dz = ((Actor *)cameraActor)->body->z - arg0->body->z;
            if ((u32)(dx * dx + dz * dz - 1) <= 0xD070EU) {
                comp->state = 1;
                playSfxAt(0x174, NULL, &arg0->body->x);
                playSfxAt(0x176, &arg0->body->sfxOwner, &arg0->body->x);
            }
            break;
        case 1:
            func_80243E48_code_80240000_11C3C0(arg0);
            func_80242CC8_code_80240000_11C3C0(arg0, 0x55);
            arg0->body->y += getFloorDistance(arg0->body);
            arg0->body->y -= 0x19C;
            if (arg0->body->y < 0x12C) {
                arg0->body->rotY -= 0x40;
            }
            break;
        }
    }
    if (isActorOutOfBounds(arg0)) {
        freeActor(arg0);
    }
}
