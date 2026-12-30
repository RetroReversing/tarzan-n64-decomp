#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 freeActor(void *);
void *spawnComponent(void *, s32, s32);
void attachToOwner(void *);
void *initTaggedComponent(void *, void *);
extern s32 assetBlockBase;
extern u8 initEffectEmitter[];

/* Sets up an emitter actor's child component and spawns its effect block; frees the actor if that fails. */ void initEmitterActor(void *owner) {
    u8 *child;
    u8 *block;
    u8 *parent;

    child = *(u8 **)((u8 *)owner + 0x38);
    if (child != NULL) {
        *(s32 *)(child + 0x10) = assetBlockBase + 0xAF8;
        *(s16 *)(child + 0xA6) = 1;
        *(s16 *)(child + 0x140) = 0;
        attachToOwner(child);
        initTaggedComponent(owner, initEffectEmitter + 0x40);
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

