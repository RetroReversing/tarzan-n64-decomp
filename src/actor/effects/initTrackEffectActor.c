#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern u8 *assetBlockBase;
extern u8 initScaleEffectActor[];
void *spawnComponent(void *, s32, s32);
void initTaggedComponent(void *, void *);
void freeActor(void *);

/* Sets up a track effect actor: clears its speed fields, spawns the effect component and tags
 * it, then frees the actor itself if its free flag (bit 0) is set. */
void initTrackEffectActor(void *actor) {
    u8 *node;
    *(s16 *)(*(u8 **)((u8 *)actor + 0x38) + 0xA6) = 0;
    node = *(u8 **)((u8 *)actor + 0x38);
    if (node != NULL) {
        u8 *comp = spawnComponent(actor, 0x4C, 0x10000000);
        *(u8 **)(node + 0x10) = assetBlockBase + 0xA8C;
        *(s16 *)(*(u8 **)((u8 *)actor + 0x38) + 0xA2) = 0;
        *(s16 *)(*(u8 **)((u8 *)actor + 0x38) + 0xA0) = 0;
        *(s32 *)(comp + 0x18) = *(s16 *)(*(u8 **)((u8 *)actor + 0x38) + 0xA2);
        initTaggedComponent(actor, initScaleEffectActor + 0x4C);
        *(s32 *)(comp + 0x10) = 7;
        *(s32 *)(comp + 0x14) = 1;
        *(s32 *)(comp + 0x1C) = 0;
    }
    if (*(u16 *)((u8 *)actor + 0x44) & 1) {
        freeActor(actor);
    }
}

