#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void attachToOwner(void *);
void initTaggedComponent(void *, void *);
void freeActor(void *);
extern s32 assetBlockBase;
extern u8 D_8005C352[];
extern u8 func_80246FE0[];

/* Gives the actor a child component at +0x38 (asset pointer, scaled speed values, tag descriptor), then frees the actor if its dead flag is set. */ /* Gives the actor a child component at +0x38 (asset pointer, scaled speed values, tag descriptor), then frees the actor if its dead flag is set. */ void initComponentOwnerActor(void *actor) {
    void *component;
    s16 *speedPair;

    component = *(void **)((s8 *)actor + 0x38);
    if (component != NULL) {
        *(s32 *)((s8 *)component + 0x10) = assetBlockBase + 0x19BC;
        attachToOwner(component);
        do {
            *(s16 *)((s8 *)component + 0xA6) = 1;
        } while (0);
        *(s16 *)((s8 *)component + 0xA2) = -0x98E;
        speedPair = (s16 *)(D_8005C352 + 0x31C6);
        *(s32 *)((s8 *)component + 0x3C) = (*speedPair++ * 0x23) >> 8;
        *(s32 *)((s8 *)component + 0x44) = (*speedPair * 0x23) >> 8;
        *(s32 *)((s8 *)component + 0x6C) = -0x12C;
        initTaggedComponent(actor, func_80246FE0 + 0x64);
    }
    if (*(u16 *)((s8 *)actor + 0x44) != 0) {
        freeActor(actor);
    }
}

