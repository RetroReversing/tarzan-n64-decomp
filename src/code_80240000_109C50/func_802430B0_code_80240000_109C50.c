#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
u32 Rand_Range(u32);
void *initTaggedComponent(void *, void *);
extern s32 func_8024842C_code_80240000_F2B90;
extern s32 assetBlockBase;
extern u8 initChildActorState[];

typedef struct {
    u8 pad0[0xE];
    u16 flags;
    s32 model;
    u8 pad14[0x5C];
    s32 dir;
    u8 pad74[0x32];
    s16 unkA6;
    u8 padA8[0x98];
    s16 unk140;
} SubObj;

typedef struct {
    u8 pad0[0x10];
    void *unk10;
} ParentUnk10;

typedef struct {
    u8 pad0[0x34];
    ParentUnk10 *unk34;
    SubObj *unk38;
    u8 pad3C[0xE];
    u16 unk4A;
    u8 pad4C[0x4];
    s32 unk50;
} Actor;

void func_802430B0_code_80240000_109C50(Actor *arg0) {
    SubObj *s0;
    void *s1;
    s32 cnt;

    if (arg0->unk34 != NULL) {
        if (*(u16 *)((s8 *)arg0->unk34->unk10 + 2) & 0x100) {
            arg0->unk4A = 1;
        } else {
            arg0->unk4A = 0;
        }
    }
    s0 = arg0->unk38;
    arg0->unk50 = 0;
    if (s0 != NULL) {
        s0->unkA6 = 1;
        s0->unk140 = 0;
        s0->model = assetBlockBase + 0x870;
        cnt = ++func_8024842C_code_80240000_F2B90;
        if (arg0->unk4A & 1) {
            switch (cnt % 3) {
            case 0:
                s0->model = assetBlockBase + 0x8DC;
                s1 = initTaggedComponent(arg0, initChildActorState + 0x7C);
                s0->flags &= ~0x200;
                break;
            case 1:
                s0->model = assetBlockBase + 0x8DC;
                s1 = initTaggedComponent(arg0, initChildActorState + 0x7C);
                s0->dir = 2;
                s0->flags |= 0x200;
                break;
            default:
                s0->model = assetBlockBase + 0x8DC;
                s1 = initTaggedComponent(arg0, initChildActorState + 0x7C);
                s0->dir = 3;
                s0->flags |= 0x200;
                break;
            }
        } else {
            switch (cnt % 4) {
            case 0:
                s0->model = assetBlockBase + 0x948;
                s1 = initTaggedComponent(arg0, initChildActorState + 0x70);
                s0->flags &= ~0x200;
                break;
            case 1:
                s0->model = assetBlockBase + 0x948;
                s1 = initTaggedComponent(arg0, initChildActorState + 0x70);
                s0->dir = 2;
                s0->flags |= 0x200;
                break;
            case 2:
                s0->model = assetBlockBase + 0x870;
                s1 = initTaggedComponent(arg0, initChildActorState + 0x64);
                s0->flags &= ~0x200;
                break;
            default:
                s0->model = assetBlockBase + 0x870;
                s1 = initTaggedComponent(arg0, initChildActorState + 0x64);
                s0->dir = 2;
                s0->flags |= 0x200;
                break;
            }
        }
        if (s1 != NULL) {
            *(s16 *)((s8 *)s1 + 0x16) = Rand_Range(9);
        }
    }
}

