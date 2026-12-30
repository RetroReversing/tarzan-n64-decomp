#include "common.h"

typedef struct SubA {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    u8 pad18[0x4];
    s32 unk1C;
    u16 unk20;
} SubA;

typedef struct SubB {
    u8 pad0[0xC];
    u8 unkC[8];
    u8 unk14[0x5C];
    s32 unk70;
    u8 pad74[0x90];
    u8 unk104[4];
} SubB;

typedef struct Obj {
    u8 pad0[0x48];
    s16 unk48;
    u16 unk4A;
} Obj;

extern void *func_8000B9E8(Obj *, s32);
extern s32 func_80166C5C_code_8015C000(void *, void *);
extern void func_8000EBA4(SubB *, s32);
extern s32 func_80002508(s32);
extern void func_80001530(s32, void *, void *);
extern void *D_801921E0;

/* When the actor's effect is within its trigger distance, picks a sound from the effect's type, plays a random effect sound, and marks the effect as triggered. */ void triggerTimedEffectSound(Obj *actor, SubB *soundState) {
    SubA *effect;
    SubB *soundComponent;

    if (actor->unk4A & 0x40) {
        return;
    }
    effect = func_8000B9E8(actor, 0x10000000);
    if (effect == 0) {
        return;
    }
    if (func_80166C5C_code_8015C000(soundState->unkC, D_801921E0) < effect->unk1C) {
        soundComponent = func_8000B9E8(actor, 0x400);
        if (soundComponent == 0) {
            return;
        }
        switch (effect->unk20) {
            case 4:
                soundState->unk70 = 1;
                break;
            case 1:
            case 3:
            case 6:
                soundState->unk70 = 2;
                break;
            case 7:
                soundState->unk70 = 3;
                break;
            case 0:
            case 2:
            case 5:
                soundState->unk70 = 0;
                break;
        }
        actor->unk4A |= 0x40;
        func_8000EBA4(soundComponent, 0);
        effect->unk10 = func_80002508(0xF);
        effect->unk12 = func_80002508(4) + 1;
        effect->unk14 = 0x28;
        actor->unk48 = 5;
        switch ((u32)func_80002508(3)) {
            case 0: func_80001530(0x45, soundState->unk104, soundState->unk14); break;
            case 1: func_80001530(0x46, soundState->unk104, soundState->unk14); break;
            case 2: func_80001530(0x47, soundState->unk104, soundState->unk14); break;
        }
    }
}
