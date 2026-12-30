#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s16 sin;
    s16 pad;
} SinEntry;

extern SinEntry angleSinTable[];

typedef struct {
    char pad0[0xC];
    s32 phase;
    s32 angle;
} Comp4F60;

typedef struct {
    char pad0[0x30];
    s32 charge;
    char pad34[0xA8 - 0x34];
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
} Sub4F60;

typedef struct {
    char pad0[0x38];
    Sub4F60 *unk38;
} Obj4F60;

void *findComponentByTag(void *owner, s32 flagsAndTag);
void freeActorWithLinkedFlag(void *actor);

/* Pulses the actor's charge: phase 0 ramps the level up along a sine curve, phase 1 drains it and frees the actor when empty. */
void updatePulseChargeActor(Obj4F60 *actor) {
    Comp4F60 *comp;

    comp = findComponentByTag(actor, 0x10000000);
    if (comp != NULL) {
        switch (comp->phase) {
        case 0:
            actor->unk38->unkAC = angleSinTable[comp->angle & 0xFFF].sin < 0
                ? -angleSinTable[comp->angle & 0xFFF].sin
                : angleSinTable[comp->angle & 0xFFF].sin;
            if (actor->unk38->unkAC == 0x1000) {
                comp->phase = 1;
            }
            comp->angle = (comp->angle + 0x80) & 0xFFF;
            break;
        case 1:
            actor->unk38->unkAC -= 0x80;
            actor->unk38->unkA8 += 0x80;
            actor->unk38->unkB0 += 0x80;
            actor->unk38->charge -= 0x100;
            if (actor->unk38->unkAC < 0) {
                actor->unk38->unkAC = 0;
            }
            if (actor->unk38->unkA8 > 0x2000) {
                actor->unk38->unkA8 = 0x2000;
            }
            if (actor->unk38->unkB0 > 0x2000) {
                actor->unk38->unkB0 = 0x2000;
            }
            if (actor->unk38->charge < 0) {
                actor->unk38->charge = 0;
                freeActorWithLinkedFlag(actor);
            }
            break;
        }
    }
}
