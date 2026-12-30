#include "common.h"

typedef struct SubA {
    u8 pad0[0xC];
    s32 unkC;
    s16 unk10;
    s16 unk12;
    u16 unk14;
    s16 unk16;
    s16 unk18;
    u8 pad1A[0x2];
    s32 unk1C;
    s16 unk20;
    s16 unk22;
    s32 unk24;
    s32 unk28;
} SubA;

typedef struct SubB {
    u8 pad0[0xE];
    u16 unkE;
    u8 *unk10;
    u8 pad14[0x2C];
    s32 unk40;
    u8 pad44[0x2C];
    s32 unk70;
    u8 pad74[0x32];
    s16 unkA6;
} SubB;

typedef struct Unk34Inner {
    u8 pad0[0x2];
    u16 unk2;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Unk34Inner;

typedef struct Unk34 {
    u8 pad0[0x10];
    Unk34Inner *unk10;
} Unk34;

typedef struct Obj {
    u8 pad0[0x34];
    Unk34 *unk34;
    SubB *unk38;
    u8 pad3C[0xC];
    s16 unk48;
    u16 unk4A;
    s32 unk4C;
} Obj;

extern u8 *D_800E18A4;
extern u8 D_80241638[];
extern u8 D_80241644[];
extern u8 D_80241650[];
extern u8 D_8024165C[];
extern u8 D_80241668[];
extern u8 D_80241674[];

extern s32 func_80002508(s32);
extern SubA *func_8000E9FC(Obj *, void *);
extern SubA *spawnComponent(Obj *, s32, s32);
extern void func_8000AD60(Obj *);

/* Picks an effect variant from the actor's params (or a random roll for variants 0x61-0x63), then sets the node's base offset and attaches the effect component, spawning its child effect and random start timing. */ void setupTimedEffectVariant(Obj *actor) {
    Unk34Inner *effectParams;
    s32 variant;
    SubB *node;
    SubA *component;
    SubA *spawnedEffect;

    effectParams = 0;
    variant = 0;
    if (actor->unk34 != 0) {
        effectParams = actor->unk34->unk10;
        if (effectParams != 0) {
            variant = effectParams->unk4;
        }
    }
    switch (variant) {
        case 0x61:
            variant = func_80002508(4);
            break;
        case 0x62:
            variant = func_80002508(4) + 4;
            break;
        case 0x63:
            variant = func_80002508(8);
            break;
    }
    actor->unk4A = 0;
    node = actor->unk38;
    if (node == 0) {
        return;
    }
    switch (variant) {
        case 0:
            node->unk10 = D_800E18A4 + 0x948;
            component = func_8000E9FC(actor, D_80241644);
            break;
        case 1:
            node->unk10 = D_800E18A4 + 0x948;
            component = func_8000E9FC(actor, D_80241644);
            node->unk70 = 2;
            node->unkE |= 0x200;
            break;
        case 3:
            node->unk10 = D_800E18A4 + 0x870;
            component = func_8000E9FC(actor, D_80241650);
            node->unk70 = 2;
            node->unkE |= 0x200;
            break;
        case 4:
            node->unk10 = D_800E18A4 + 0x8DC;
            component = func_8000E9FC(actor, D_80241638);
            actor->unk4A |= 0x10;
            break;
        case 6:
            node->unk10 = D_800E18A4 + 0x8DC;
            component = func_8000E9FC(actor, D_80241638);
            actor->unk4A |= 0x10;
            node->unk70 = 2;
            node->unkE |= 0x200;
            break;
        case 7:
            node->unk10 = D_800E18A4 + 0x8DC;
            component = func_8000E9FC(actor, D_80241638);
            actor->unk4A |= 0x10;
            node->unk70 = 3;
            node->unkE |= 0x200;
            break;
        case 5:
            node->unk10 = D_800E18A4 + 0x9B4;
            component = func_8000E9FC(actor, D_8024165C);
            actor->unk4A |= 0x10;
            break;
        case 0x10:
            node->unk10 = D_800E18A4 + 0xAF8;
            component = func_8000E9FC(actor, D_80241668);
            actor->unk4A |= 0x10;
            break;
        case 0x11:
            node->unk10 = D_800E18A4 + 0xA20;
            component = func_8000E9FC(actor, D_80241674);
            break;
        default:
            node->unk10 = D_800E18A4 + 0x870;
            component = func_8000E9FC(actor, D_80241650);
            break;
    }
    node->unkA6 = 2;
    node->unk40 = 0;
    do { if (component != 0) {
        if (variant == 0x10) {
            component->unk16 = func_80002508(0x10);
            if (component->unk16 >= 8) {
                component->unk16 += 2;
            }
        } else if (variant != 0x11) {
            component->unk16 = func_80002508(8);
            if (component->unk16 >= 5) {
                component->unk16 += 2;
            }
        }
        spawnedEffect = spawnComponent(actor, 0x2C, 0x10000000);
        if (spawnedEffect != 0) {
            spawnedEffect->unk1C = 0x3E8;
            spawnedEffect->unk14 = 0x10;
            spawnedEffect->unk20 = variant;
            spawnedEffect->unkC = 0;
            spawnedEffect->unk10 = 0;
            spawnedEffect->unk12 = 1;
            spawnedEffect->unk16 = 0;
            spawnedEffect->unk18 = 0;
            spawnedEffect->unk28 = 0;
            spawnedEffect->unk22 = 0xFA;
            spawnedEffect->unk24 = 0;
            actor->unk48 = 1;
            actor->unk4C = 0;
            if (actor->unk34 != 0) {
                if (actor->unk34->unk10->unk2 & 0x100) {
                    actor->unk4A |= 8;
                }
                if (actor->unk34->unk10->unk2 & 0x20) {
                    actor->unk4A |= 0x200;
                }
                if (actor->unk34->unk10->unk2 & 0x40) {
                    actor->unk4A |= 0x20;
                }
            }
            spawnedEffect->unk1C = 0x3E8;
            if (effectParams != 0) {
                spawnedEffect->unk14 = effectParams->unk8;
                spawnedEffect->unk1C = effectParams->unkC;
                if (effectParams->unkC == 0) {
                    spawnedEffect->unk1C = 0x3E8;
                }
                if (effectParams->unkC == 1) {
                    spawnedEffect->unk1C = 0x186A0;
                }
            }
            if (spawnedEffect->unk14 == 0) {
                spawnedEffect->unk14 = 0x10;
            }
            return;
        }
    } } while (0);
    func_8000AD60(actor);
}
