#include "common.h"

typedef struct {
    u8 pad0[2]; u16 unk2; s32 unk4; s32 unk8; s32 unkC;
} SpawnerData;
typedef struct { u8 pad0[0x10]; SpawnerData *unk10; } Unk34;
typedef struct {
    u8 pad0[0xE]; u16 unkE; void *unk10; u8 pad14[0x2C]; s32 unk40;
    u8 pad44[0x2C]; s32 unk70; u8 pad74[0x32]; s16 unkA6;
} Node38;
typedef struct { u8 pad0[0x34]; Unk34 *unk34; Node38 *unk38; u8 pad3C[0xC]; s16 unk48; u16 unk4A; s32 unk4C; } Actor;
typedef struct { u8 pad0[0x16]; s16 unk16; } CompAnim;
typedef struct {
    u8 pad0[0xC]; s32 unkC; s16 unk10; s16 unk12; u16 unk14; s16 unk16;
    s16 unk18; u8 pad1A[2]; s32 unk1C; s16 unk20; s16 unk22; s32 unk24; s32 unk28;
} Comp10;

extern u8 *D_800E18A4;
extern u8 D_80246D64[];
extern u8 D_80246D70[];
extern u8 jtbl_80246D58[];
extern u8 D_80246D7C[];
extern u8 D_80246D88[];
extern u8 D_80246D94[];

u32 func_80002508(u32 range);
CompAnim *func_8000E9FC(Actor *arg0, u8 *tbl);
Comp10 *spawnComponent(Actor *arg0, s32 size, s32 tag);
void func_8000AD60(Actor *arg0);

/* Initialises a spawner-driven actor: picks the anim table and node offset from the spawn type (randomising the type for types 0x61-0x63), then attaches the effect component from the spawn data; frees the actor if the node is missing. */ void initSpawnerActor(Actor *arg0) {
    SpawnerData *data = NULL;
    s32 type = 0;
    Node38 *n;
    CompAnim *anim;
    Comp10 *c10;
    s32 rnd;

    if (arg0->unk34 != NULL) {
        data = arg0->unk34->unk10;
        if (data != NULL) {
            type = data->unk4;
        }
    }
    switch (type) {
    case 0x62:
        type = func_80002508(4) + 4;
        break;
    case 0x61:
        type = func_80002508(4);
        break;
    case 0x63:
        type = func_80002508(8);
        break;
    }
    arg0->unk4A = 0;
    n = arg0->unk38;
    if (n == NULL) {
        return;
    }
    switch (type) {
    case 0:
        n->unk10 = D_800E18A4 + 0x948;
        anim = func_8000E9FC(arg0, D_80246D64);
        break;
    case 1:
        n->unk10 = D_800E18A4 + 0x948;
        anim = func_8000E9FC(arg0, D_80246D64);
        n->unk70 = 2;
        n->unkE |= 0x200;
        break;
    case 3:
        n->unk10 = D_800E18A4 + 0x870;
        anim = func_8000E9FC(arg0, D_80246D70);
        n->unk70 = 2;
        n->unkE |= 0x200;
        break;
    case 4:
        n->unk10 = D_800E18A4 + 0x8DC;
        anim = func_8000E9FC(arg0, jtbl_80246D58);
        arg0->unk4A |= 0x10;
        break;
    case 6:
        n->unk10 = D_800E18A4 + 0x8DC;
        anim = func_8000E9FC(arg0, jtbl_80246D58);
        arg0->unk4A |= 0x10;
        n->unk70 = 2;
        n->unkE |= 0x200;
        break;
    case 7:
        n->unk10 = D_800E18A4 + 0x8DC;
        anim = func_8000E9FC(arg0, jtbl_80246D58);
        arg0->unk4A |= 0x10;
        n->unk70 = 3;
        n->unkE |= 0x200;
        break;
    case 5:
        n->unk10 = D_800E18A4 + 0x9B4;
        anim = func_8000E9FC(arg0, D_80246D7C);
        arg0->unk4A |= 0x10;
        break;
    case 0x10:
        n->unk10 = D_800E18A4 + 0xAF8;
        anim = func_8000E9FC(arg0, D_80246D88);
        arg0->unk4A |= 0x10;
        break;
    case 0x11:
        n->unk10 = D_800E18A4 + 0xA20;
        anim = func_8000E9FC(arg0, D_80246D94);
        break;
    default:
        n->unk10 = D_800E18A4 + 0x870;
        anim = func_8000E9FC(arg0, D_80246D70);
        break;
    }
    n->unkA6 = 2;
    n->unk40 = 0;
    do { if (anim != NULL) {
    if (type == 0x10) {
        rnd = func_80002508(0x10);
        anim->unk16 = rnd;
        if ((s16)rnd >= 8) {
            anim->unk16 = rnd + 2;
        }
    } else if (type != 0x11) {
        rnd = func_80002508(8);
        anim->unk16 = rnd;
        if ((s16)rnd >= 5) {
            anim->unk16 = rnd + 2;
        }
    }
    c10 = spawnComponent(arg0, 0x2C, 0x10000000);
    if (c10 != NULL) {
    c10->unk1C = 0x3E8;
    c10->unk14 = 0x10;
    c10->unk20 = type;
    c10->unkC = 0;
    c10->unk10 = 0;
    c10->unk12 = 1;
    c10->unk16 = 0;
    c10->unk18 = 0;
    c10->unk28 = 0;
    c10->unk22 = 0xFA;
    c10->unk24 = 0;
    arg0->unk48 = 1;
    arg0->unk4C = 0;
    if (arg0->unk34 != NULL) {
        if (arg0->unk34->unk10->unk2 & 0x100) {
            arg0->unk4A |= 8;
        }
        if (arg0->unk34->unk10->unk2 & 0x20) {
            arg0->unk4A |= 0x200;
        }
        if (arg0->unk34->unk10->unk2 & 0x40) {
            arg0->unk4A |= 0x20;
        }
    }
    c10->unk1C = 0x3E8;
    if (data != NULL) {
        c10->unk14 = data->unk8;
        c10->unk1C = data->unkC;
        if (data->unkC == 0) {
            c10->unk1C = 0x3E8;
        }
        if (data->unkC == 1) {
            c10->unk1C = 0x186A0;
        }
    }
    if (c10->unk14 == 0) {
        c10->unk14 = 0x10;
    }
    return;
    }
    } } while (0);
    func_8000AD60(arg0);
}
