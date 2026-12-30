#include "decompdecomp_sync_3de923db13c57acd3209.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

u32 Rand_Range(u32);
void * spawnComponent(void *, s32, s32);
extern s32 assetBlockBase;

/* Starts a burst effect on an enemy. Adds a small effect node and sets the owner's component to its effect values. Adds a particle node whose x and y velocities are random values in the range (-0x1000, 0x1000). */
void initBurstEffectActor(SpawnedEnemy *owner) {
    u32 xRand;
    u32 yRand;
    EffectNodeSmall *effectNode;
    BurstParticleNode *particleNode;
    SpawnComponent *component;

    effectNode = spawnComponent(owner, 0x4C, 0x10000000);
    if (effectNode != NULL) {
        effectNode->unkC = 0;
        effectNode->unk10 = 0;
        owner->component->unk10 = (s32) (assetBlockBase + 0x14AC);
        owner->component->unkC = 0x2003;
        component = owner->component;
        component->unkE = (u16) (component->unkE | 0xC21);
        owner->component->unkA6 = 3;
        owner->component->unkB4 = 0;
        owner->component->unk30 = 0xFFF;
    }
    particleNode = spawnComponent(owner, 0x60, 0x20000000);
    if (particleNode != NULL) {
        particleNode->unkC = 4;
        particleNode->unk14 = 0x40;
        particleNode->unk10 = 0;
        particleNode->unk28 = 0;
        particleNode->unk2C = 1;
        xRand = Rand_Range(0x1000U);
        particleNode->unk30 = (s32) (Rand_Range(0x1000U) - xRand);
        yRand = Rand_Range(0x1000U);
        particleNode->unk34 = (s32) (Rand_Range(0x1000U) - yRand);
    }
}
