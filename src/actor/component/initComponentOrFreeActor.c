#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
extern void freeActor(void *);
extern void initTaggedComponent(void *, void *);
extern s32 assetBlockBase;
extern u8 D_802491F4[];

/* Sets up an actor that has a component attached; frees the actor if it has none. */ void initComponentOrFreeActor(u8 *actor) {
    u8 *component;
    s32 active;
    s32 assetPtr;

    component = *(u8 **)(actor + 0x38);
    if (component != NULL) {
        active = 1;
        assetPtr = assetBlockBase + 0xAF8;
        *(s16 *)(component + 0xA6) = active;
        *(s16 *)(component + 0x140) = 0;
        *(s32 *)(component + 0x10) = assetPtr;
        initTaggedComponent(actor, D_802491F4);
        *(s16 *)(actor + 0x4A) = active;
        *(s32 *)(actor + 0x4C) = 0;
        *(s16 *)(actor + 0x48) = 4;
    } else {
        freeActor(actor);
    }
}

