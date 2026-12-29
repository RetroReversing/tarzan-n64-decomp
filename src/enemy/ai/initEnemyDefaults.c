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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK addToListHead(M2C_UNK *, void *);           /* extern */
M2C_UNK attachToOwner(void *);                      /* extern */
extern s32 assetBlockBase;
extern M2C_UNK enemyList;

/* Gives a spawned enemy its component and default timers (from the spawn record when set, else 60), then links it into enemyList. */ void initEnemyDefaults(void *enemy) {
    void *component;
    void *record;
    void *params;

    component = M2C_FIELD(enemy, void **, 0x38);
    if (component != NULL) {
        M2C_FIELD(component, s32 *, 0x10) = (s32) (assetBlockBase + 0x1368);
        attachToOwner(component);
        M2C_FIELD(component, u16 *, 0xE) = (u16) (M2C_FIELD(component, u16 *, 0xE) & 0x7FFF);
        record = M2C_FIELD(enemy, void **, 0x34);
        M2C_FIELD(enemy, s32 *, 0x4C) = 0;
        if (record != NULL) {
            params = M2C_FIELD(record, void **, 0x10);
            if (params != NULL) {
                M2C_FIELD(enemy, u16 *, 0x4A) = (u16) M2C_FIELD(params, s32 *, 0xC);
                M2C_FIELD(enemy, s32 *, 0x50) = (s32) M2C_FIELD(params, s32 *, 0x10);
            }
        }
        if (M2C_FIELD(enemy, u16 *, 0x4A) == 0) {
            M2C_FIELD(enemy, u16 *, 0x4A) = 0x3CU;
        }
        if (M2C_FIELD(enemy, s32 *, 0x50) == 0) {
            M2C_FIELD(enemy, s32 *, 0x50) = 0x3C;
        }
    }
    addToListHead(&enemyList, enemy);
}

