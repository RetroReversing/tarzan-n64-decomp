#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"

typedef struct SubA {
    u8 pad0[0xC];
    void *unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    u8 pad18[0x10];
    void *unk28;
} SubA;

typedef struct Obj {
    u8 pad0[0x28];
    u32 unk28;
    u8 pad2C[0x16];
    u16 unk42;
    u8 pad44[0x6];
    u16 unk4A;
    u8 pad4C[0x4];
    s32 unk50;
} Obj;

extern void setupTimedEffectVariant(Obj *);
extern SubA *func_8000B9E8(Obj *, s32);
extern void func_8000AEF8(void *);
extern s32 func_80002508(s32);
extern void updateProximityProjectileEffect(void);

/* Marks the actor as updated. If its flag 0x8000 is set, frees the tagged effect component's linked object; otherwise sets up a new timed effect component with a random lifetime and clears the actor's timer. */ void updateTimedActorEffect(Obj *actor) {
    SubA *component;

    actor->unk28 |= 4;
    if (actor->unk42 & 0x8000) {
        component = func_8000B9E8(actor, 0x10000000);
        if (component != 0 && component->unk28 != 0) {
            func_8000AEF8(component->unk28);
        }
    } else {
        setupTimedEffectVariant(actor);
        component = func_8000B9E8(actor, 0x10000000);
        if (component != 0) {
            component->unkC = updateProximityProjectileEffect;
            component->unk10 = 0x28;
            component->unk12 = func_80002508(3) + 1;
            component->unk14 = 0x28;
            component->unk16 = 0;
            actor->unk50 = 0;
            actor->unk4A |= 9;
        }
    }
}

