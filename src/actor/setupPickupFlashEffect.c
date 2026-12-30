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

s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
void * spawnComponent(void *, s32, s32); /* matched callee */
extern s32 assetBlockBase;

void setupPickupFlashEffect(void *arg0) {
    s32 *temp_v0_4;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;

    temp_v0 = spawnComponent(arg0, 0x18, 0x10000000);
    if (temp_v0 != NULL) {
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA6) = 0;
        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        M2C_FIELD(temp_v1, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1, u16 *, 0xE) | 0xC00);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x30) = 0x1000;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x14AC);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xC) = 0x200E;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0xA8) = 0xFFF;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0xAC) = 0;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0xB0) = 0xFFF;
        M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x10) = 0;
        temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        spawnActor(M2C_FIELD(temp_v0_2, s32 *, 0x14), M2C_FIELD(temp_v0_2, s32 *, 0x18), M2C_FIELD(temp_v0_2, s32 *, 0x1C), 0x84U, 0x11U);
        temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        temp_v0_4 = spawnActor(M2C_FIELD(temp_v0_3, s32 *, 0x14), M2C_FIELD(temp_v0_3, s32 *, 0x18), M2C_FIELD(temp_v0_3, s32 *, 0x1C), 0x84U, 0x11U);
        if (temp_v0_4 != NULL) {
            M2C_FIELD(temp_v0_4, s16 *, 0x48) = 1;
        }
    }
}

