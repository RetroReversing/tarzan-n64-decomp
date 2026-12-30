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

void * findComponentByTag(void *, s32); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
extern void *D_80245950;

s32 alertNearbyEnemies(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;
    void *temp_a0;
    void *temp_a1;
    void *temp_v0_2;
    void *var_s0;

    var_s0 = D_80245950;
    if (var_s0 != NULL) {
        do {
            temp_a1 = M2C_FIELD(var_s0, M2C_UNK **, 0x38);
            temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            if (temp_a1 != temp_a0) {
                temp_v1 = M2C_FIELD(temp_a0, s32 *, 0x14) - M2C_FIELD(temp_a1, s32 *, 0x14);
                temp_v0 = M2C_FIELD(temp_a0, s32 *, 0x1C) - M2C_FIELD(temp_a1, s32 *, 0x1C);
                if ((u32) (((temp_v1 * temp_v1) + (temp_v0 * temp_v0)) - 1) <= 0xD070EU) {
                    temp_v0_2 = findComponentByTag(var_s0, 0x10000000);
                    if ((temp_v0_2 != NULL) && (M2C_FIELD(temp_v0_2, s32 *, 0xC) == 0)) {
                        M2C_FIELD(temp_v0_2, s32 *, 0xC) = 1;
                        playSfxAt(0x173, NULL, (unsigned char *)(M2C_FIELD(var_s0, M2C_UNK **, 0x38)) + 0x14);
                    }
                }
            }
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x20);
        } while (var_s0 != NULL);
    }
    return 0;
}

