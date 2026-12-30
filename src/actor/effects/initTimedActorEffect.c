#include "common.h"

typedef struct SubA {
    u8 pad0[0xC];
    void *unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    u8 pad18[0x8];
    u16 unk20;
} SubA;

typedef struct SubB {
    u8 pad0[0x70];
    s32 unk70;
} SubB;

typedef struct Obj {
    u8 pad0[0x38];
    SubB *unk38;
    u8 pad3C[0xC];
    s16 unk48;
    u16 unk4A;
    s32 unk4C;
} Obj;

extern void setupTimedEffectVariant(Obj *);
extern void func_8000F988(Obj *, s32);
extern void *func_8000B9E8(Obj *, s32);
extern s32 func_80002508(s32);
extern void func_8000EBA4(void *, s32);
extern void triggerTimedEffectSound(void);

/* Resets the actor, then spawns its timed effect (0x10000000 component) with a 40-frame duration and sets the effect state from the effect's type. Also attaches a sound handle when the actor has a 0x400 component. */ void initTimedActorEffect(Obj *actor) {
    SubB *effectState;
    SubA *effect;
    void *soundHandle;

    setupTimedEffectVariant(actor);
    func_8000F988(actor, 0);
    effectState = actor->unk38;
    if (effectState != 0) {
        effect = func_8000B9E8(actor, 0x10000000);
        if (effect != 0) {
            effect->unkC = triggerTimedEffectSound;
            effect->unk10 = 0;
            effect->unk14 = 0x28;
            effect->unk16 = 0;
            actor->unk48 = 0;
            actor->unk4A |= 0xF;
            actor->unk4C = func_80002508(0x28) + 0x1E;
            switch (effect->unk20) {
                case 1:
                    effectState->unk70 = 3;
                    break;
                case 3:
                    effectState->unk70 = 3;
                    break;
                case 4:
                    effectState->unk70 = 0;
                    break;
                case 6:
                    effectState->unk70 = 4;
                    break;
                case 7:
                    effectState->unk70 = 5;
                    break;
                case 0:
                case 2:
                case 5:
                    effectState->unk70 = 1;
                    break;
            }
        }
        soundHandle = func_8000B9E8(actor, 0x400);
        if (soundHandle != 0) {
            func_8000EBA4(soundHandle, 1);
        }
    }
}
