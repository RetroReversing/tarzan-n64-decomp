#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3i;
typedef struct { s16 cos, sin; } CS;
typedef struct { u8 pad0[0xC]; s32 unkC; } AnchorNode;
typedef struct {
    u8 pad0[0x14]; Vec3i pos; u8 pad20[0x82];
    s16 unkA2; u8 padA4[2]; s16 unkA6;
    s32 unkA8; s32 unkAC; s32 unkB0; s32 unkB4;
} OwnerState;
typedef struct { u8 pad0[0x38]; OwnerState *state; } RingOwner;
typedef struct {
    u8 pad0[0xC]; s32 unkC; u8 pad10[0xC]; Vec3i pos;
    u8 pad28[4]; s32 unk2C; s32 unk30; u8 pad34[4]; s32 unk38;
} RingComponent;
typedef struct {
    u8 pad0[0xC]; OwnerState *owner; Vec3i pos; u8 pad1C[0xC];
    s32 radius; s32 angle; u8 pad30[0x18]; s32 index;
} RingParticle;
extern AnchorNode *playerAnchorNode;
extern s16 angleSinTable[];
extern s16 angleCosTable[];
#define SIN(a) (*(s16 *)((s8 *)angleSinTable + (((a) & 0xFFF) * 4)))
#define COS(a) (*(s16 *)((s8 *)angleCosTable + (((a) & 0xFFF) * 4)))
RingComponent *spawnComponent(RingOwner *owner, s32 type, s32 flags);
u32 Rand_Range(u32 range);
void *spawnActor(s32 x, s32 y, s32 z, s32 actorId, s32 a4);
RingParticle *findComponentByTag(void *actor, s32 tag);

/* Spawns a burst of eight ring particles around the owner: the owner's state is reset, a component is
 * attached, and each particle is placed at a random radius and angle around the owner's position. */
void spawnRingBurst(RingOwner *owner) {
    RingComponent *comp;
    RingParticle *particle;
    void *actor;
    s32 i, angle, radius;
    s32 pad[4];
    owner->state->unkA6 = 0;
    comp = spawnComponent(owner, 0x60, 0x10000000);
    if (comp == NULL) {
        return;
    }
    owner->state->unkA2 = 0;
    owner->state->pos.y = playerAnchorNode->unkC + 0x80;
    comp->unkC = 0;
    comp->unk38 = 0;
    comp->unk2C = 0;
    comp->unk30 = 0;
    comp->pos = owner->state->pos;
    owner->state->unkB4 = 1;
    owner->state->unkA8 = 0x400;
    owner->state->unkAC = 0x400;
    owner->state->unkB0 = 0x400;
    owner->state->pos.x = comp->pos.x + ((SIN(comp->unk2C) * 0x100) >> 12) + ((SIN(comp->unk30) * 0x80) >> 12);
    owner->state->pos.z = comp->pos.z + ((COS(comp->unk2C) * 0x400) >> 12);
    angle = owner->state->unkA2 + (Rand_Range(0x200) - Rand_Range(0x200));
    for (i = 0; i < 8; i++) {
        radius = Rand_Range(0x80) + 0x40;
        {
            s32 x = owner->state->pos.x + ((radius * ((CS *)angleCosTable)[angle & 0xFFF].sin) >> 12);
            s32 y = owner->state->pos.y;
            s32 z = owner->state->pos.z + ((radius * ((CS *)angleCosTable)[angle & 0xFFF].cos) >> 12);
            actor = spawnActor(x, y, z, 0x19C, 0x11);
        }
        if (actor != NULL) {
            particle = findComponentByTag(actor, 0x10000000);
            if (particle != NULL) {
                particle->owner = owner->state;
                particle->radius = radius;
                particle->angle = angle;
                particle->pos = owner->state->pos;
                particle->index = i;
            }
            angle += 0x200;
        }
    }
}

