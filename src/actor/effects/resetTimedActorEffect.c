#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"

typedef struct SubA {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    u8 pad18[0xA];
    s16 unk22;
    s32 unk24;
} SubA;

typedef struct Unk34Inner {
    s32 unk0;
    s32 unk4;
} Unk34Inner;

typedef struct Unk34 {
    u8 pad0[0x10];
    Unk34Inner *unk10;
} Unk34;

typedef struct Obj {
    u8 pad0[0x34];
    Unk34 *unk34;
    u8 pad38[0x12];
    u16 unk4A;
    s32 unk4C;
} Obj;

extern void setupTimedEffectVariant(Obj *);
extern SubA *func_8000B9E8(Obj *, s32);
extern s32 func_80002508(s32);

/* Resets a timed actor effect: sets its component's sizes and lifetime, picks a random duration, and adjusts the values for the actor's flags and its linked size entry. */ void resetTimedActorEffect(Obj *actor) {
    SubA *component;

    setupTimedEffectVariant(actor);
    component = func_8000B9E8(actor, 0x10000000);
    if (component != 0) {
        component->unk10 = 0x28;
        component->unk14 = 0x28;
        component->unk16 = 0xA;
        actor->unk4A |= 1;
        actor->unk4C = func_80002508(0xFA) + 0x64;
        if (actor->unk4A & 0x20) {
            component->unk16 = 0;
        }
        if (actor->unk4A & 0x200) {
            component->unk24 = 0xA;
            component->unk22 = 0x3E8;
        }
        if (actor->unk34 != 0 && actor->unk34->unk10->unk4 == 0x10) {
            component->unk10 = 0x32;
            component->unk14 = 0x32;
        }
    }
}

