#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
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
extern unsigned short bonusCount;
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
s32 isWithinPairRange(void *, s32 *, void *, s32 *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 func_801606E0_code_8015C000();
s32 func_80167D1C_code_8015C000();
extern char bonusCountLimit[];
extern s32 collectSpriteTemplate;
extern s32 hudTimer;
extern void *playerNode;
extern s32 score[];

/**
 * Collectible pickup update, filed with the other pickup code.
 */
void updateCollectibleActorPickup(void *actor) {
    s32 sp10[10];
    s32 sp38[10];
    s32 sp60[3];
    void *owner;
    void *component;

    sp10[0] = 0x40;
    sp38[0] = 0x100;
    stepActorTrack(actor);
    owner = M2C_FIELD(actor, s32 **, 0x38);
    if (owner != NULL) {
        component = findComponentByTag(actor, 0x20000000);
        if ((component != NULL) && (func_80167D1C_code_8015C000(actor) != 0)) {
            sp60[0] = M2C_FIELD(M2C_FIELD(actor, s32 **, 0x38), s32 *, 0x14);
            sp60[1] = M2C_FIELD(component, s32 *, 0x24);
            sp60[2] = M2C_FIELD(M2C_FIELD(actor, s32 **, 0x38), s32 *, 0x1C);
        }
        if ((M2C_FIELD(actor, u16 *, 0x4A) == 0) && (isWithinPairRange(M2C_FIELD(actor, s32 **, 0x38), sp10, playerNode, sp38) != 0) && (func_801606E0_code_8015C000(actor) != 0)) {
            score[0] += 1;
            if (M2C_FIELD(actor, s32 *, 0x28) & 8) {
                bonusCount = (u16) (bonusCount + 1);
            }
            if (hudTimer < 0x50) {
                hudTimer = 0x50;
            }
            playSfxAt(0x106, NULL, (unsigned char *)(owner) + 0x14);
            initTaggedComponent((s32) actor, &collectSpriteTemplate);
            M2C_FIELD(owner, s32 *, 0x40) = -0xC0;
            M2C_FIELD(owner, u16 *, 0xE) |= 0x21;
            M2C_FIELD(actor, u16 *, 0x4A) = 1U;
        }
    } else {
        freeActor(actor);
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

