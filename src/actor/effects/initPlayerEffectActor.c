#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
extern void freeActor(void *);
extern s32 assetBlockBase;
extern u8 *playerNode;

/* Sets up the effect child of an actor as a player effect, or frees the actor if it has no effect child. */
void initPlayerEffectActor(u8 *actor) {
    u8 *effect;
    s32 assetBase;
    u8 *player;

    effect = *(u8 **)(actor + 0x38);
    if (effect == NULL) {
        freeActor(actor);
        return;
    }
    assetBase = assetBlockBase;
    player = playerNode;
    *(s16 *)(effect + 0xC) = 0x186;
    *(s32 *)(effect + 0x10) = assetBase + 0x1290;
    *(s32 *)(effect + 0x6C) = *(s32 *)(player + 0x6C);
    *(s16 *)(effect + 0xA6) = 0;
    *(u16 *)(effect + 0xA2) = *(u16 *)(player + 0xA2);
}

