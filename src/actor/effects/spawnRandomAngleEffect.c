#include "decompdecomp_sync_50d655fce53936df324a.h"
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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 Rand_Range();
void *spawnComponent();
extern s32 D_800E18A4;

/* Spawns an effect with a random angle, copying the owner's parent slot and placing it at the asset block's sprite data. */ void spawnRandomAngleEffect(void *arg0) {
    void *effect;
    void *owner;

    effect = spawnComponent(arg0, 0x20, 0x10000000);
    if (effect != NULL) {
        owner = M2C_FIELD(arg0, void **, 0x34);
        if (owner != NULL) {
            M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(M2C_FIELD(owner, void **, 0x10), s32 *, 4);
        }
        M2C_FIELD(effect, s32 *, 0x10) = 0x100;
        M2C_FIELD(effect, s32 *, 0x14) = 0x40;
        M2C_FIELD(effect, s32 *, 0x18) = Rand_Range(0x1000);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x10) = (s32) (D_800E18A4 + 0x2370);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0xC) = 0x2006;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0xA6) = 0;
        M2C_FIELD(effect, s32 *, 0xC) = 0;
    }
}

