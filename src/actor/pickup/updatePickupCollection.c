#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern u16 bonusCount;
extern s32 score;
extern s32 collectSpriteTemplate;
extern s32 hudTimer;
extern u8 *playerNode;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    char pad0[0xE];
    u16 stateFlags;
    char pad10[0x14 - 0x10];
    Vec3i pos;
    char pad20[0x40 - 0x20];
    s32 floatOffset;
} PickupSub;

typedef struct {
    char pad0[0x28];
    s32 flags;
    char pad2C[0x38 - 0x2C];
    PickupSub *unk38;
    char pad3C[0x4A - 0x3C];
    u16 collected;
} PickupActor;

typedef struct {
    char pad0[0x24];
    s32 unk24;
} ValueComponent;

s16 stepActorTrack(void *actor);
void *findComponentByTag(void *owner, s32 flagsAndTag);
s32 func_80167D1C_code_8015C000(void *a);
void spawnPulseEffectSet(Vec3i pos, s32 a3);
s32 isWithinPairRange(void *a, s32 *b, void *c, s32 *d);
s32 func_801606E0_code_8015C000(void *a);
void *playSfxAt(s32 sfxId, void **owner, Vec3i *pos);
void *initTaggedComponent(s32 owner, void *desc);
s32 isActorOutOfBounds(void *arg0);
s32 freeActor(void *arg0);

/* Pickup update: while live, checks whether the player can collect it. Collecting adds to score (and the bonus
 * count if flagged), extends the HUD timer, plays the pickup sound and spawns the collect sprite. Collected
 * pickups float up. Pickups with no sub-object, or that leave bounds, are freed. */
void updatePickupCollection(PickupActor *pickup) {
    s32 actorBox[10];
    s32 playerBox[10];
    PickupSub *sub;
    ValueComponent *valueComp;

    actorBox[0] = 0x40;
    playerBox[0] = 0x100;
    stepActorTrack(pickup);
    sub = pickup->unk38;
    if (sub != NULL) {
        valueComp = findComponentByTag(pickup, 0x20000000);
        if (valueComp != NULL && func_80167D1C_code_8015C000(pickup) != 0) {
            Vec3i pos;
            pos.x = pickup->unk38->pos.x;
            pos.y = valueComp->unk24;
            pos.z = pickup->unk38->pos.z;
            spawnPulseEffectSet(pos, 0);
        }
        if (pickup->collected == 0) {
            if (isWithinPairRange(pickup->unk38, actorBox, playerNode, playerBox) != 0 && func_801606E0_code_8015C000(pickup) != 0) {
                {
                    s32 *p = &score;
                    (*p)++;
                }
                if (pickup->flags & 8) {
                    bonusCount += 1;
                }
                if (hudTimer < 0x50) {
                    hudTimer = 0x50;
                }
                playSfxAt(0x106, NULL, &sub->pos);
                initTaggedComponent((s32)pickup, &collectSpriteTemplate);
                sub->stateFlags |= 0x21;
                pickup->collected = 1;
            }
        } else {
            sub->floatOffset = -0xC0;
        }
    } else {
        freeActor(pickup);
    }
    if (isActorOutOfBounds(pickup) != 0) {
        freeActor(pickup);
    }
}

