#include "common.h"

/* identical to func_801F3EF8 (matched), with its names changed by decompdecomp */
extern s32 assetBlockBase;
extern u8 D_80247AF8[];
extern u8 D_80247B04[];
extern u32 Rand_Range(u32);
extern void *allocFlaggedBlock(void *);
extern void *initTaggedComponent(void *, void *);
extern void stepActorTrack(void *);
extern void freeActor(void *);

void func_801ED258(void *arg0) {
    void *owner;
    void *block;
    void *comp;
    u32 r;

    owner = *(void **)((u8 *)arg0 + 0x38);
    if (owner != NULL) {
        comp = NULL;
        block = allocFlaggedBlock(arg0);
        if (block != NULL) {
            *(s16 *)((u8 *)owner + 0xA6) = 1;
            *(s32 *)((u8 *)block + 0x20) = Rand_Range(0x200) - 0x500;
            *(s32 *)((u8 *)block + 0x10) = Rand_Range(0x30) + 0x20;
            *(s32 *)((u8 *)block + 0xC) = Rand_Range(0x1000);
            *(s32 *)((u8 *)block + 0x18) = Rand_Range(0x20) + 0x50;
            *(s32 *)((u8 *)block + 0x14) = Rand_Range(0x1000);
            *(s32 *)((u8 *)block + 0x1C) = Rand_Range(0x180) + 0x200;
            r = Rand_Range(4);
            switch (r) {
            case 0:
                *(s32 *)((u8 *)owner + 0x10) = assetBlockBase + 0x948;
                comp = initTaggedComponent(arg0, D_80247B04);
                break;
            case 2:
                *(s32 *)((u8 *)owner + 0x10) = assetBlockBase + 0x948;
                comp = initTaggedComponent(arg0, D_80247B04);
                *(s32 *)((u8 *)owner + 0x70) = r;
                *(u16 *)((u8 *)owner + 0xE) |= 0x200;
                break;
            case 1:
            case 3:
                *(s32 *)((u8 *)owner + 0x10) = assetBlockBase + 0x870;
                comp = initTaggedComponent(arg0, D_80247AF8);
                break;
            }
            if (comp != NULL) {
                *(s16 *)((u8 *)comp + 0x16) = Rand_Range(9);
            }
            stepActorTrack(arg0);
        }
    }
    if (*(u16 *)((u8 *)arg0 + 0x44) != 0) {
        freeActor(arg0);
    }
}
