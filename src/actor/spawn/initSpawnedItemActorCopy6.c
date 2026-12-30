#include "common.h"

typedef struct {
    u8 pad0[0x2];
    u16 flags02;
    s32 spawnType;
    s32 childKind;
    s32 childTimer;
} SpawnTypeData;

typedef struct {
    u8 pad0[0x10];
    SpawnTypeData *typeData;
} ItemSpawnRecord;

typedef struct {
    u8 pad0[0xE];
    u16 stateFlags;
    s32 assetPtr;
    u8 pad14[0x2C];
    s32 unk40;
    u8 pad44[0x2C];
    s32 unk70;
    u8 pad74[0x32];
    s16 unkA6;
} ItemState;

typedef struct {
    u8 pad0[0x34];
    ItemSpawnRecord *record;
    ItemState *state;
    u8 pad3C[0xC];
    s16 unk48;
    u16 actorFlags;
    s32 unk4C;
} ItemActor;

typedef struct {
    u8 pad0[0xC];
    s32 unk0C;
    s16 unk10;
    s16 unk12;
    u16 kind;
    s16 unk16;
    s16 unk18;
    u8 pad1A[2];
    s32 timer;
    s16 variant;
    s16 unk22;
    s32 unk24;
    s32 unk28;
} ChildNode;

typedef struct {
    u8 pad0[0x16];
    s16 frame;
} AnimState;

extern s32 assetBlockBase;
extern s32 func_80247C78_code_80240000_112060;
extern s32 D_80247C84;
extern s32 D_80247C90;
extern s32 D_80247C9C;
extern s32 func_80247CA8;
extern s32 D_80247CB4;

u32 Rand_Range(u32);
s32 freeActor(ItemActor *);
ChildNode *spawnComponent(ItemActor *, s32, s32);
AnimState *initTaggedComponent(ItemActor *, s32 *);

/* Sets up a newly spawned item actor: picks a variant from its parent's spawn type, loads its animation and random frame, and attaches a child node. Frees the actor if no child can be made. */
void initSpawnedItemActorCopy6(ItemActor *actor) {
    SpawnTypeData *spawnData = NULL;
    s32 variant = 0;
    AnimState *anim;
    ItemState *state;
    ChildNode *child;
    s32 rnd;

    if (actor->record != NULL) {
        spawnData = actor->record->typeData;
        if (spawnData != NULL) {
            variant = spawnData->spawnType;
        }
    }

    switch (variant) {
    case 0x61:
        variant = Rand_Range(4);
        break;
    case 0x62:
        variant = Rand_Range(4) + 4;
        break;
    case 0x63:
        variant = Rand_Range(8);
        break;
    }

    state = actor->state;
    actor->actorFlags = 0;
    if (state == NULL) {
        return;
    }

    switch (variant) {
    case 0:
        state->assetPtr = assetBlockBase + 0x948;
        anim = initTaggedComponent(actor, &D_80247C84);
        break;
    case 1:
        state->assetPtr = assetBlockBase + 0x948;
        anim = initTaggedComponent(actor, &D_80247C84);
        state->unk70 = 2;
        state->stateFlags |= 0x200;
        break;
    case 3:
        state->assetPtr = assetBlockBase + 0x870;
        anim = initTaggedComponent(actor, &D_80247C90);
        state->unk70 = 2;
        state->stateFlags |= 0x200;
        break;
    case 4:
        state->assetPtr = assetBlockBase + 0x8DC;
        anim = initTaggedComponent(actor, &func_80247C78_code_80240000_112060);
        actor->actorFlags |= 0x10;
        break;
    case 6:
        state->assetPtr = assetBlockBase + 0x8DC;
        anim = initTaggedComponent(actor, &func_80247C78_code_80240000_112060);
        actor->actorFlags |= 0x10;
        state->unk70 = 2;
        state->stateFlags |= 0x200;
        break;
    case 7:
        state->assetPtr = assetBlockBase + 0x8DC;
        anim = initTaggedComponent(actor, &func_80247C78_code_80240000_112060);
        actor->actorFlags |= 0x10;
        state->unk70 = 3;
        state->stateFlags |= 0x200;
        break;
    case 5:
        state->assetPtr = assetBlockBase + 0x9B4;
        anim = initTaggedComponent(actor, &D_80247C9C);
        actor->actorFlags |= 0x10;
        break;
    case 0x10:
        state->assetPtr = assetBlockBase + 0xAF8;
        anim = initTaggedComponent(actor, &func_80247CA8);
        actor->actorFlags |= 0x10;
        break;
    case 0x11:
        state->assetPtr = assetBlockBase + 0xA20;
        anim = initTaggedComponent(actor, &D_80247CB4);
        break;
    default:
        state->assetPtr = assetBlockBase + 0x870;
        anim = initTaggedComponent(actor, &D_80247C90);
        break;
    }

    state->unkA6 = 2;
    state->unk40 = 0;

    do { if (anim != NULL) {
        if (variant == 0x10) {
            rnd = Rand_Range(16);
            anim->frame = rnd;
            if ((s16)rnd >= 8) {
                anim->frame = rnd + 2;
            }
        } else if (variant != 0x11) {
            rnd = Rand_Range(8);
            anim->frame = rnd;
            if ((s16)rnd >= 5) {
                anim->frame = rnd + 2;
            }
        }

        child = spawnComponent(actor, 0x2C, 0x10000000);
        if (child != NULL) {
            child->timer = 0x3E8;
            child->kind = 0x10;
            child->variant = variant;
            child->unk0C = 0;
            child->unk10 = 0;
            child->unk12 = 1;
            child->unk16 = 0;
            child->unk18 = 0;
            child->unk28 = 0;
            child->unk22 = 0xFA;
            child->unk24 = 0;
            actor->unk48 = 1;
            actor->unk4C = 0;

            if (actor->record != NULL) {
                if (actor->record->typeData->flags02 & 0x100) {
                    actor->actorFlags |= 8;
                }
                if (actor->record->typeData->flags02 & 0x20) {
                    actor->actorFlags |= 0x200;
                }
                if (actor->record->typeData->flags02 & 0x40) {
                    actor->actorFlags |= 0x20;
                }
            }

            child->timer = 0x3E8;
            if (spawnData != NULL) {
                child->kind = spawnData->childKind;
                child->timer = spawnData->childTimer;
                if (spawnData->childTimer == 0) {
                    child->timer = 0x3E8;
                }
                if (spawnData->childTimer == 1) {
                    child->timer = 0x186A0;
                }
            }
            if (child->kind == 0) {
                child->kind = 0x10;
            }
            return;
        }
    } } while (0);
    freeActor(actor);
}
