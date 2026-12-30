#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
s32 isWithinPairRange(void *, s32 *, void *, s32 *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 func_801606E0_code_8015C000(void *);            /* extern */
s32 func_80167D1C_code_8015C000(void *);            /* extern */
M2C_UNK func_802406EC_code_80240000_D9890(s32, s32, s32, M2C_UNK); /* extern */
extern u16 bonusCount;
extern M2C_UNK collectSpriteTemplate;
extern s32 hudTimer;
extern void *playerAnchorNode;
extern void *playerNode;
extern s32 score[];

/* Per-frame update for a collectible item: it spawns a sparkle when the player is close, collects the item on overlap (bumping score, bonus and HUD timer), and frees the actor once it's out of bounds. */ void updateItemPickupActor(void *actor) {
    s32 actorBox[10];
    s32 playerBox[10];
    s32 spawnPos[3];
    s32 restY;
    s32 pickupZ;
    s32 pickupX;
    s32 dx;
    void *pickupComp;
    void *bounceComp;

    actorBox[0] = 0x40;
    playerBox[0] = 0x100;
    stepActorTrack(actor);
    pickupComp = M2C_FIELD(actor, M2C_UNK **, 0x38);
    if (pickupComp != NULL) {
        bounceComp = findComponentByTag(actor, 0x20000000);
        if ((bounceComp != NULL) && (func_80167D1C_code_8015C000(actor) != 0)) {
            pickupX = M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x14);
            spawnPos[0] = pickupX;
            restY = M2C_FIELD(bounceComp, s32 *, 0x24);
            spawnPos[1] = restY;
            pickupZ = M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x1C);
            spawnPos[2] = pickupZ;
            dx = M2C_FIELD(playerAnchorNode, s32 *, 8) - M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x14);
            if (dx < 0) {
                dx = ~dx + 1;
            }
            if (dx < 0x800) {
                func_802406EC_code_80240000_D9890(pickupX, restY, pickupZ, 0);
            }
        }
        if (M2C_FIELD(actor, u16 *, 0x4A) == 0) {
            if ((isWithinPairRange(M2C_FIELD(actor, M2C_UNK **, 0x38), actorBox, playerNode, playerBox) != 0) && (func_801606E0_code_8015C000(actor) != 0)) {
                score[0] += 1;
                if (M2C_FIELD(actor, s32 *, 0x28) & 8) {
                    bonusCount = (u16) (bonusCount + 1);
                }
                if (hudTimer < 0x50) {
                    hudTimer = 0x50;
                }
                playSfxAt(0x106, NULL, (unsigned char *)(pickupComp) + 0x14);
                initTaggedComponent((s32) actor, &collectSpriteTemplate);
                M2C_FIELD(pickupComp, u16 *, 0xE) = (u16) (M2C_FIELD(pickupComp, u16 *, 0xE) | 0x21);
                M2C_FIELD(actor, u16 *, 0x4A) = 1U;
            }
        } else {
            M2C_FIELD(pickupComp, s32 *, 0x40) = -0xC0;
        }
    } else {
        freeActor(actor);
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

