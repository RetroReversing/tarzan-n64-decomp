#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 assetBlockBase;
extern s32 cameraState;
void *spawnComponent(void *, s32, s32);
void *attachActorDataBlock(void *, s32);

typedef struct {
    char pad0[0xC];
    s16 kind;
    u16 flags;
    s32 cameraSnapshot;
    s32 x;
    s32 y;
    s32 z;
    char pad20[0x86];
    s16 mode;
} ActorState;

typedef struct {
    char pad0[0x38];
    ActorState *state;
} Actor;

typedef struct {
    char pad0[0xC];
    s16 kind;
    u16 flags;
    s32 assetPtr;
    char pad14[0x92];
    s16 mode;
} EffectState;

typedef struct {
    char pad0[0xC];
    s32 unkC;
    char pad10[0xC];
    s32 unk1C;
    s32 unk20;
    char pad24[0x10];
    s32 unk34;
    char pad38[0x28];
    s32 life;
    char pad64[0xC];
    EffectState *effectState;
    s32 x;
    s32 y;
    s32 z;
} FollowEffect;

/* Spawns a follow effect for the owner: an effect component that lives 0x78 frames and tracks the owner's
 * position, 0x200 units below its y. It also attaches an effect data block whose asset pointer is
 * assetBlockBase + 0x2E68. */
void spawnOwnerFollowEffect(Actor *owner) {
    FollowEffect *effect;
    EffectState *data;
    s32 assetBase;

    effect = spawnComponent(owner, 0x8C, 0x10000000);
    if (effect != NULL) {
        effect->unkC = 0;
        owner->state->cameraSnapshot = cameraState;
        owner->state->kind = 0x2003;
        data = attachActorDataBlock(owner, 4);
        if (data != NULL) {
            assetBase = assetBlockBase;
            effect->effectState = data;
            data->kind = 0x2027;
            data->mode = 0;
            data->assetPtr = assetBase + 0x2E68;
            data->flags &= 0x7FFF;
            effect->unk1C = 3;
            effect->life = 0x78;
            effect->unk20 = 0;
            effect->unk34 = 0x7FFF;
            effect->x = owner->state->x;
            effect->y = owner->state->y - 0x200;
            effect->z = owner->state->z;
        }
    }
}
