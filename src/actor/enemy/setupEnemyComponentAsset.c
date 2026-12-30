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

void * initTaggedComponent(s32, void *); /* matched callee */
extern s32 assetBlockBase;
extern M2C_UNK resetActorComponent;

/* Clears the enemy's component state word, points its asset slot at the shared asset block, and attaches the reset component to it. */ void setupEnemyComponentAsset(void *enemy) {
    M2C_FIELD(M2C_FIELD(enemy, M2C_UNK **, 0x38), s16 *, 0xA6) = 0;
    M2C_FIELD(M2C_FIELD(enemy, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x360);
    initTaggedComponent((s32) enemy, (unsigned char *)(&resetActorComponent) + 0x1C);
}

