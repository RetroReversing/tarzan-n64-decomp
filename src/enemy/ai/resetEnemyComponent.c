#include "decompdecomp_sync_08b0940f744d65d9e994.h"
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

M2C_UNK func_80240000_code_80240000();              /* extern */
M2C_UNK func_80240008_code_80240000();              /* extern */
extern s32 assetBlockBase;
extern s32 D_8024A280;

typedef struct {
    char pad0[0xC];
    s16 unkC;
    u16 flagsE;
    s32 unk10;
    char pad14[0x4];
    s32 unk18;
    char pad1C[0x8A];
    s16 unkA6;
} SpawnComponentFields;

/* Resets a spawned enemy's component: points unk10 at the asset block, sets unkC to 0x19E,
 * clears unkA6 and bit 15 of flagsE, and copies unk18 into D_8024A280. */
void resetEnemyComponent(SpawnedEnemy *enemy) {
    SpawnComponentFields *component;

    component = (SpawnComponentFields *) enemy->component;
    func_80240000_code_80240000();
    func_80240008_code_80240000();
    component->unk10 = (s32) (assetBlockBase + 0x1290);
    component->unkC = 0x19E;
    component->unkA6 = 0;
    D_8024A280 = component->unk18;
    component->flagsE = (u16) (component->flagsE & 0x7FFF);
}
