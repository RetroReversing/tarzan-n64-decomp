#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* identical to spawnDebrisBurstAlt (matched), with its names changed by decompdecomp */
extern s32 assetBlockBase;
extern u8 debrisSpawnDescA[];
extern u8 debrisDescB[];
extern u32 Rand_Range(u32);
extern void *allocFlaggedBlock(void *);
extern void *initTaggedComponent(void *, void *);
extern void stepActorTrack(void *);
extern void freeActor(void *);

/**
 * Debris burst spawner, filed with the other effect spawners.
 */
void spawnDebrisBurst(void *actor) {
    void *trackOwner;
    void *debris;
    void *component;
    u32 variant;

    trackOwner = *(void **)((u8 *)actor + 0x38);
    if (trackOwner != NULL) {
        component = NULL;
        debris = allocFlaggedBlock(actor);
        if (debris != NULL) {
            *(s16 *)((u8 *)trackOwner + 0xA6) = 1;
            *(s32 *)((u8 *)debris + 0x20) = Rand_Range(0x200) - 0x500;
            *(s32 *)((u8 *)debris + 0x10) = Rand_Range(0x30) + 0x20;
            *(s32 *)((u8 *)debris + 0xC) = Rand_Range(0x1000);
            *(s32 *)((u8 *)debris + 0x18) = Rand_Range(0x20) + 0x50;
            *(s32 *)((u8 *)debris + 0x14) = Rand_Range(0x1000);
            *(s32 *)((u8 *)debris + 0x1C) = Rand_Range(0x180) + 0x200;
            variant = Rand_Range(4);
            switch (variant) {
            case 0:
                *(s32 *)((u8 *)trackOwner + 0x10) = assetBlockBase + 0x948;
                component = initTaggedComponent(actor, debrisDescB);
                break;
            case 2:
                *(s32 *)((u8 *)trackOwner + 0x10) = assetBlockBase + 0x948;
                component = initTaggedComponent(actor, debrisDescB);
                *(s32 *)((u8 *)trackOwner + 0x70) = variant;
                *(u16 *)((u8 *)trackOwner + 0xE) |= 0x200;
                break;
            case 1:
            case 3:
                *(s32 *)((u8 *)trackOwner + 0x10) = assetBlockBase + 0x870;
                component = initTaggedComponent(actor, debrisSpawnDescA);
                break;
            }
            if (component != NULL) {
                *(s16 *)((u8 *)component + 0x16) = Rand_Range(9);
            }
            stepActorTrack(actor);
        }
    }
    if (*(u16 *)((u8 *)actor + 0x44) != 0) {
        freeActor(actor);
    }
}


