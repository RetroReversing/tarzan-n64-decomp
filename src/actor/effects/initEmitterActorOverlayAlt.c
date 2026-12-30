#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* identical to initEmitterActor (matched), with its names changed by decompdecomp */
s32 freeActor(void *);
void *spawnComponent(void *, s32, s32);
void attachToOwner(void *);
void *initTaggedComponent(void *, void *);
extern s32 assetBlockBase;
extern u8 initSpriteEffectActor[];

/* Sets up an emitter actor's child component and spawns its effect block; frees the actor if that fails. */ /* Sets up an emitter actor's child component and spawns its effect block; frees the actor if that fails. */ void initEmitterActorOverlayAlt(void *actor) {
    u8 *component;
    u8 *effectBlock;
    u8 *parentActor;

    component = *(u8 **)((u8 *)actor + 0x38);
    if (component != NULL) {
        *(s32 *)(component + 0x10) = assetBlockBase + 0xAF8;
        *(s16 *)(component + 0xA6) = 1;
        *(s16 *)(component + 0x140) = 0;
        attachToOwner(component);
        initTaggedComponent(actor, initSpriteEffectActor + 0x40);
        effectBlock = spawnComponent(actor, 0x20, 0x10000000);
        if (effectBlock != NULL) {
            *(s32 *)(effectBlock + 0xC) = 0;
            *(s32 *)(effectBlock + 0x10) = 0;
            *(s32 *)(effectBlock + 0x1C) = -1;
            parentActor = *(u8 **)((u8 *)actor + 0x34);
            *(s16 *)((u8 *)actor + 0x48) = 0xA;
            *(s16 *)((u8 *)actor + 0x4A) = 1;
            if (parentActor != NULL && (*(u16 *)(*(u8 **)(parentActor + 0x10) + 2) & 0x100)) {
                *(s16 *)((u8 *)actor + 0x4A) = 0x201;
            }
            return;
        }
    }
    freeActor(actor);
}

