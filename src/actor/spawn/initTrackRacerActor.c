#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern u8 *assetBlockBase;
extern u8 updateTrackRacer[];
void *spawnComponent(void *, s32, s32);
void initTaggedComponent(void *, void *);
void freeActor(void *);

/* Sets up a track racer actor: clears its speed field, attaches a spawned component wired to the asset block, sets its initial values, and frees the actor when its flag bit 0 is set. */
void initTrackRacerActor(void *actor) {
    u8 *component;
    u8 *child;

    *(s16 *)(*(u8 **)((u8 *)actor + 0x38) + 0xA6) = 0;
    component = *(u8 **)((u8 *)actor + 0x38);
    if (component != NULL) {
        child = spawnComponent(actor, 0x4C, 0x10000000);
        *(u8 **)(component + 0x10) = assetBlockBase + 0x510;
        *(s32 *)(child + 0xC) = 7;
        *(s32 *)(child + 0x18) = 0;
        *(s32 *)(child + 0x1C) = 0;
        *(s32 *)(child + 0x20) = 0;
        *(s16 *)(*(u8 **)((u8 *)actor + 0x38) + 0xA2) = 0x400;
        initTaggedComponent(actor, updateTrackRacer + 0x14);
    }
    if (*(u16 *)((u8 *)actor + 0x44) & 1) {
        freeActor(actor);
    }
}
