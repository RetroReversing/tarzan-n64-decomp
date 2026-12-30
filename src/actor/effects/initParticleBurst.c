#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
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

u32 Rand_Range(u32); /* matched callee */
void initActorDefaults(void *); /* matched callee */
extern M2C_UNK updatePathSegmentProgress;

typedef struct { s32 w[3]; } __repair_words3;
typedef struct {
    s32 lifetime;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} ParticleBurstHeader;
typedef struct {
    __repair_words3 origin;
} ParticleBurstArgs;
typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u16 unkE;
    s32 *unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 pad20[0x10];
    s32 unk30;
    u8 pad34[0x20];
    __repair_words3 unk54;
    u8 pad60[0x40];
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u16 unkA6;
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
    u8 padB8[0x8C];
    s32 unk144;
    s32 unk148;
    s32 unk14C;
    s32 unk150;
    s32 unk154;
    s32 unk158;
    s32 unk15C;
} ParticleSlot;

/* Fills the header and 48 particle slots after it for a burst at arg1's origin. Each slot gets a random
 * velocity and lifetime. */
void initParticleBurst(ParticleBurstHeader *header, ParticleBurstArgs *args) {
    s32 i;
    ParticleSlot *particle;

    particle = (ParticleSlot *) (u8 *) &header[1].unkC;
    header->lifetime = 0x12C;
    header->unk4 = 0;
    header->unk8 = 0;
    header->unkC = 0;
    for (i = 0; i < 0x30; i++) {
        initActorDefaults((void *) particle);
        particle->unkE = 0x8521;
        particle->unk10 = (void *) ((unsigned char *) &updatePathSegmentProgress + 0xA8);
        particle->unkC = 0x200C;
        particle->unk54 = args->origin;
        particle->unk144 = (s32) (Rand_Range(0x400U) - 0x200);
        particle->unk148 = (s32) (-Rand_Range(0x280U) + 0x80);
        particle->unk14C = (s32) (Rand_Range(0x400U) - 0x200);
        particle->unk150 = (s32) (Rand_Range(0x200U) + 0x80);
        particle->unk154 = (s32) (Rand_Range(0xC00U) + 0x400);
        particle->unk158 = Rand_Range(0x1000U);
        particle->unk15C = Rand_Range(0x200U);
        particle->unk30 = (s32) particle->unk154;
        particle->unk14 = (s32) (Rand_Range(0x100U) - 0x80);
        particle->unk18 = (s32) (Rand_Range(0x100U) - 0x80);
        particle->unk1C = (s32) (Rand_Range(0x100U) + 0x80);
        particle->unkB4 = 1;
        particle->unkA6 = 0;
        particle->unkA0 = 0;
        particle->unkA2 = 0;
        particle->unkA4 = 0;
        particle->unkA8 = (s32) particle->unk150;
        particle->unkAC = (s32) particle->unk150;
        particle->unkB0 = (s32) particle->unk150;
        particle++;
    }
}

