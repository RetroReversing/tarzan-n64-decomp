#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
u32 Rand_Range(u32);
void freeActor(void *);
extern s32 assetBlockBase;

/* Sets up the spray particle component at +0x38 with its asset and motion values, gives the owner a random launch velocity, and frees the owner once its state flags are set. */ void initSprayChild(void *arg0) {
    s8 *component;
    s32 assetBase;

    component = *(s8 **)((s8 *)arg0 + 0x38);
    if (component != NULL) {
        assetBase = assetBlockBase;
        *(s16 *)(component + 0xC) = 0x2033;
        *(u16 *)(component + 0xE) = 0x9421;
        *(s32 *)(component + 0x40) = -0x20;
        *(s32 *)(component + 0xB4) = 1;
        *(s32 *)(component + 0xA8) = 0xA00;
        *(s32 *)(component + 0xAC) = 0xA00;
        *(s32 *)(component + 0xB0) = 0xA00;
        *(s32 *)(component + 0x10) = assetBase + 0x57C;
        *(s32 *)((s8 *)arg0 + 0x4C) = Rand_Range(0x28) - 0x14;
        *(s32 *)((s8 *)arg0 + 0x50) = Rand_Range(0x100) + 0x100;
    }
    if (*(u16 *)((s8 *)arg0 + 0x44) != 0) {
        freeActor(arg0);
    }
}
