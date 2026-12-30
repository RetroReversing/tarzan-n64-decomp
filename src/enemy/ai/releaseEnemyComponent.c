#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to resetComponentAssetAndFree (matched), with its names changed by decompdecomp */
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

s32 freeActor();
extern s32 assetBlockBase;

/* Re-points the enemy's component at the asset block, clears its 0x8000 flag, and frees the enemy if its +0x44 field is set. */ void releaseEnemyComponent(void *enemy) {
    void *component;

    component = M2C_FIELD(enemy, void **, 0x38);
    if (component != NULL) {
        M2C_FIELD(component, s32 *, 0x10) = (s32) (assetBlockBase + 0x57C);
        M2C_FIELD(component, u16 *, 0xE) &= 0x7FFF;
    }
    if (M2C_FIELD(enemy, u16 *, 0x44) != 0) {
        freeActor(enemy, component);
    }
}

