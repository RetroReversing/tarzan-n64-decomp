#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
u32 Rand_Range(u32);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
void *playSfxAt(s32, void **, void *);
void steerActorMotion(char *, s32);
s16 stepActorTrack(void *);
s32 recordHitScore(void *, s32);
s32 func_80172110_code_8015C000(void *);
extern void *contactActor;

/* Steers the actor along its track and, every 40 frames, plays a random sound from its component. Sets the component's timer from its info when the info flags allow it. Records a hit when the component reports contact, and frees the actor when the component is marked done or the actor leaves the bounds. */
void updateSteeredActorSfx(s8 *actor) {
    u8 *component = *(u8 **)(actor + 0x38);
    if (component != NULL) {
        u8 *componentInfo = *(u8 **)(component + 0x114);
        s32 flags = *(s32 *)(componentInfo + 0x14);
        s32 decrement = *(s32 *)(componentInfo + 0xC);
        if (flags & 0x8000) {
            if (flags & 1) {
                if (Rand_Range(7) == 0) {
                    *(s32 *)(component + 0x110) = *(u16 *)(componentInfo + 0x18);
                    *(s32 *)(component + 0x10C) -= decrement;
                }
            }
        }
        if (*(s32 *)(actor + 0x50) == 0) {
            if (Rand_Range(40) == 0) {
                s32 sfx;
                switch (Rand_Range(5)) {
                case 1: sfx = 0xB4; break;
                case 2: sfx = 0xB5; break;
                case 3: sfx = 0xB6; break;
                case 4: sfx = 0xB7; break;
                default: sfx = 0xB3; break;
                }
                playSfxAt(sfx, NULL, component + 0x14);
                *(s32 *)(actor + 0x50) = 40;
            }
        } else {
            *(s32 *)(actor + 0x50) -= 1;
        }
        stepActorTrack(actor);
        steerActorMotion(actor, 0x40);
        if (func_80172110_code_8015C000(component) != 0) {
            recordHitScore(actor, 7);
            contactActor = component;
        }
        if (*(s32 *)(component + 0x13C) & 2) {
            freeActor(actor);
            return;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

