#include "decompdecomp_sync_c760ace92d338bffdf99.h"
#line 1 "func.c"
/* identical to initEmitterActor (matched), with its names changed by decompdecomp */
s32 freeActor(void *);
void *spawnComponent(void *, s32, s32);
void attachToOwner(void *);
void *initTaggedComponent(void *, void *);
extern s32 assetBlockBase;
extern u8 initSpriteEffectActor[];

/* Sets up an emitter actor's child component and spawns its effect block; frees the actor if that fails. */ void func_802433FC_code_80240000_E91A0(void *owner) {
    u8 *child;
    u8 *block;
    u8 *parent;

    child = *(u8 **)((u8 *)owner + 0x38);
    if (child != NULL) {
        *(s32 *)(child + 0x10) = assetBlockBase + 0xAF8;
        *(s16 *)(child + 0xA6) = 1;
        *(s16 *)(child + 0x140) = 0;
        attachToOwner(child);
        initTaggedComponent(owner, initSpriteEffectActor + 0x40);
        block = spawnComponent(owner, 0x20, 0x10000000);
        if (block != NULL) {
            *(s32 *)(block + 0xC) = 0;
            *(s32 *)(block + 0x10) = 0;
            *(s32 *)(block + 0x1C) = -1;
            parent = *(u8 **)((u8 *)owner + 0x34);
            *(s16 *)((u8 *)owner + 0x48) = 0xA;
            *(s16 *)((u8 *)owner + 0x4A) = 1;
            if (parent != NULL && (*(u16 *)(*(u8 **)(parent + 0x10) + 2) & 0x100)) {
                *(s16 *)((u8 *)owner + 0x4A) = 0x201;
            }
            return;
        }
    }
    freeActor(owner);
}

