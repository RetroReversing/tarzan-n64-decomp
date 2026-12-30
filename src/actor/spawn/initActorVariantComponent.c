#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 freeActor(void *);
void addToListHead(void **, void *);
void attachToOwner(void *);
void *initTaggedComponent(s32, void *);
void updateMirroredComponent(void *, s32);
extern s32 assetBlockBase;
extern void *pendingActorListHead;
extern M2C_UNK func_8024665C_code_80240000_112060;
extern M2C_UNK updateActorContactAndCull;
extern M2C_UNK updateTimedEnemyActor;
extern M2C_UNK updateSpawnCountdownOverlay;

/**
 * Variant-based component setup for spawned actors.
 */
void initActorVariantComponent(void *actor) {
    s32 variant;
    void *owner;
    void *info;

    owner = M2C_FIELD(actor, void **, 0x38);
    if (owner != NULL) {
        info = M2C_FIELD(actor, void **, 0x34);
        if (info != NULL) {
            variant = M2C_FIELD(M2C_FIELD(info, void **, 0x10), s32 *, 4);
        } else {
            variant = 0;
        }
        M2C_FIELD(actor, s32 *, 0x50) = variant;
        switch (variant) {
        case 1:
            M2C_FIELD(owner, s32 *, 0x10) = (s32)(assetBlockBase + 0x180C);
            M2C_FIELD(actor, s32 *, 0x4C) = 0x10;
            M2C_FIELD(owner, s32 *, 0x70) = 2;
            initTaggedComponent((s32) actor, (unsigned char *)(&updateActorContactAndCull) + 0x44);
            break;
        case 2:
            M2C_FIELD(owner, s32 *, 0x10) = (s32)(assetBlockBase + 0x180C);
            M2C_FIELD(actor, s32 *, 0x4C) = 0x20;
            M2C_FIELD(owner, s32 *, 0x70) = 1;
            initTaggedComponent((s32) actor, (unsigned char *)(&updateTimedEnemyActor) + 0x38);
            break;
        case 3:
            M2C_FIELD(owner, s32 *, 0x10) = (s32)(assetBlockBase + 0x18E4);
            M2C_FIELD(actor, s32 *, 0x4C) = 0x20;
            M2C_FIELD(owner, s32 *, 0x70) = 1;
            initTaggedComponent((s32) actor, (unsigned char *)(&updateSpawnCountdownOverlay) + 0x70);
            break;
        default:
            M2C_FIELD(owner, s32 *, 0x10) = (s32)(assetBlockBase + 0x180C);
            M2C_FIELD(actor, s32 *, 0x4C) = 0x1B;
            M2C_FIELD(owner, s32 *, 0x70) = 0;
            initTaggedComponent((s32) actor, (unsigned char *)(&func_8024665C_code_80240000_112060) + 0x3C);
            break;
        }
        attachToOwner(owner);
        M2C_FIELD(owner, s16 *, 0xA6) = 0;
        M2C_FIELD(owner, u16 *, 0xE) = (u16)(M2C_FIELD(owner, u16 *, 0xE) | 0x200);
        M2C_FIELD(actor, s16 *, 0x48) = 0;
        updateMirroredComponent(actor, 0);
        addToListHead(&pendingActorListHead, actor);
    }
    if (M2C_FIELD(actor, u16 *, 0x44) != 0) {
        freeActor(actor);
    }
}

