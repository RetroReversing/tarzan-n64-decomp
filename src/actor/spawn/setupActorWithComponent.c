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

extern s32 assetBlockBase;
void * spawnComponent(void *owner, s32 size, s32 nodeType);
typedef struct {
    char pad0[0xC];
    s16 mC;
    s16 mE;
    s16 m10;
    s16 m12;
} Rec_setupActorWithComponent_temp_v0;
typedef struct {
    char pad0[0x38];
    void *m38;
} Rec_setupActorWithComponent_arg0;
typedef struct {
    char pad0[0xE];
    u16 mE;
} Rec_setupActorWithComponent_temp_v1;

void setupActorWithComponent(void *arg0) {
    void *temp_v0;
    void *temp_v1;

    temp_v0 = spawnComponent(arg0, 0x14, 0x10000000);
    if (temp_v0 != NULL) {
        (((Rec_setupActorWithComponent_temp_v0 *) temp_v0)->mE) = 0x240;
        (((Rec_setupActorWithComponent_temp_v0 *) temp_v0)->m10) = 0x4000;
        (((Rec_setupActorWithComponent_temp_v0 *) temp_v0)->m12) = 0x78;
        (((Rec_setupActorWithComponent_temp_v0 *) temp_v0)->mC) = 0;
        M2C_FIELD((((Rec_setupActorWithComponent_arg0 *) arg0)->m38), s32 *, 0x10) = (s32) (assetBlockBase + 0x14AC);
        M2C_FIELD((((Rec_setupActorWithComponent_arg0 *) arg0)->m38), s16 *, 0xC) = 0x2002;
        temp_v1 = (((Rec_setupActorWithComponent_arg0 *) arg0)->m38);
        (((Rec_setupActorWithComponent_temp_v1 *) temp_v1)->mE) |= 0xC21;
        M2C_FIELD((((Rec_setupActorWithComponent_arg0 *) arg0)->m38), s16 *, 0xA6) = 3;
        M2C_FIELD((((Rec_setupActorWithComponent_arg0 *) arg0)->m38), s32 *, 0xB4) = 1;
        M2C_FIELD((((Rec_setupActorWithComponent_arg0 *) arg0)->m38), s32 *, 0x30) = 0xFFF;
    }
}

