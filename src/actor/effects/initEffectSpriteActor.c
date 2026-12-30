#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s8 pad0[0xC];
    s16 unkC;
    u16 unkE;
    u8 *unk10;
    s32 x;
    s32 y;
    s32 z;
    s8 pad20[0x10];
    s32 unk30;
    s8 pad34[0x72];
    s16 unkA6;
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
} EffectComponent;

typedef struct {
    s8 pad0[0x38];
    EffectComponent *component;
} EffectOwner;

typedef struct {
    s8 pad0[0xC];
    s32 unkC;
    s32 unk10;
} EffectNode;

typedef struct {
    s8 pad0[0x48];
    s16 unk48;
} EffectActor;

extern u8 *assetBlockBase;
void *spawnComponent(void *owner, s32 size, s32 nodeType);
EffectActor *spawnActor(s32 arg0, s32 arg1, s32 arg2, u16 arg3, u16 arg4);

/* Gives the owner's effect component its sprite state, then spawns two effect actors at its position. */
void initEffectSpriteActor(EffectOwner *owner) {
    EffectNode *node = spawnComponent(owner, 0x18, 0x10000000);
    if (node != NULL) {
        EffectActor *effect;
        owner->component->unkA6 = 0;
        owner->component->unkE |= 0xC00;
        owner->component->unk30 = 0x1000;
        owner->component->unk10 = assetBlockBase + 0x2298;
        owner->component->unkC = 0x201D;
        owner->component->unkB4 = 1;
        owner->component->unkA8 = 0xFFF;
        owner->component->unkAC = 0;
        owner->component->unkB0 = 0xFFF;
        node->unkC = 0;
        node->unk10 = 0;
        spawnActor(owner->component->x, owner->component->y, owner->component->z, 0x1A7, 0x11);
        effect = spawnActor(owner->component->x, owner->component->y, owner->component->z, 0x1A7, 0x11);
        if (effect != NULL) {
            effect->unk48 = 1;
        }
    }
}

