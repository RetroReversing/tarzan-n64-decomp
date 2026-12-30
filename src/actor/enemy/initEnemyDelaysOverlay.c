#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to initEnemyDelays (matched), with its names changed by decompdecomp */
/* identical to initSpawnedEnemyComponent (matched), with its names changed by decompdecomp */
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

M2C_UNK attachToOwner(void *);                      /* extern */
extern s32 assetBlockBase;

/* Sets up an enemy's component and copies its two delay values from the spawn record's params (0x3C frames when zero). The component's 0x8000 flag is cleared. */
/* Sets up an enemy's component and copies its two delay values from the spawn record's params (60 frames when zero). The component's 0x8000 flag is cleared. */ void initEnemyDelaysOverlay(void *enemy) {
    void *component;
    void *spawnRecord;
    void *spawnParams;

    component = M2C_FIELD(enemy, void **, 0x38);
    if (component != NULL) {
        M2C_FIELD(component, s32 *, 0x10) = (s32) (assetBlockBase + 0x5E8);
        attachToOwner(component);
        M2C_FIELD(component, u16 *, 0xE) = (u16) (M2C_FIELD(component, u16 *, 0xE) & 0x7FFF);
        spawnRecord = M2C_FIELD(enemy, void **, 0x34);
        M2C_FIELD(enemy, s32 *, 0x4C) = 0;
        if (spawnRecord != NULL) {
            spawnParams = M2C_FIELD(spawnRecord, void **, 0x10);
            if (spawnParams != NULL) {
                M2C_FIELD(enemy, u16 *, 0x4A) = (u16) M2C_FIELD(spawnParams, s32 *, 0xC);
                M2C_FIELD(enemy, s32 *, 0x50) = (s32) M2C_FIELD(spawnParams, s32 *, 0x10);
            }
        }
        if (M2C_FIELD(enemy, u16 *, 0x4A) == 0) {
            M2C_FIELD(enemy, u16 *, 0x4A) = 0x3CU;
        }
        if (M2C_FIELD(enemy, s32 *, 0x50) == 0) {
            M2C_FIELD(enemy, s32 *, 0x50) = 0x3C;
        }
    }
}

