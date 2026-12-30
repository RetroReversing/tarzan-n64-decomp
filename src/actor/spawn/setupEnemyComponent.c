#include "decompdecomp_sync_1e117e2e3ec1506bd3c3.h"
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

extern s32 cameraState;
extern s32 assetBlockBase;
void attachToOwner(void *node);
void * spawnComponent(void *owner, s32 size, s32 nodeType);
extern void *D_802447D8;

typedef struct {
    char pad0[0x2C];
    void *m2C;
} Rec_setupEnemyComponent_cameraState;
typedef struct {
    char pad0[0x38];
    void *m38;
} Rec_setupEnemyComponent_arg0;
typedef struct {
    char pad0[0xE];
    u16 mE;
} Rec_setupEnemyComponent_temp_v1_2;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_setupEnemyComponent_temp_v0;

/* Spawns a 0x1C-byte component for an enemy, sets the camera flag bit 2, configures the component's asset and flags, and records the enemy in D_802447D8. */ void setupEnemyComponent(void *enemy) {
    s32 *cameraFlags;
    void *part;
    void *component;

    part = spawnComponent(enemy, 0x1C, 0x10000000);
    if (part != NULL) {
        cameraFlags = (((Rec_setupEnemyComponent_cameraState *) cameraState)->m2C);
        *cameraFlags |= 2;
        M2C_FIELD((((Rec_setupEnemyComponent_arg0 *) enemy)->m38), s32 *, 0x10) = (s32) (assetBlockBase + 0x288);
        M2C_FIELD((((Rec_setupEnemyComponent_arg0 *) enemy)->m38), s16 *, 0xC) = 0x200D;
        attachToOwner((((Rec_setupEnemyComponent_arg0 *) enemy)->m38));
        component = (((Rec_setupEnemyComponent_arg0 *) enemy)->m38);
        (((Rec_setupEnemyComponent_temp_v1_2 *) component)->mE) |= 0x800;
        (((Rec_setupEnemyComponent_temp_v0 *) part)->mC) = 0;
        M2C_FIELD((((Rec_setupEnemyComponent_arg0 *) enemy)->m38), s32 *, 0x6C) = -0x40;
        D_802447D8 = enemy;
        M2C_FIELD((((Rec_setupEnemyComponent_arg0 *) enemy)->m38), s16 *, 0xA6) = 0;
    }
}

