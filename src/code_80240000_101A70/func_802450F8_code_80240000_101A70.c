#include "common.h"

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

u32 Rand_Range(u32); /* matched callee */
void actorUpdateTransform(void *); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
M2C_UNK func_8016664C_code_8015C000(s32 *, void *); /* extern */

void func_802450F8_code_80240000_101A70(void *arg0) {
    s32 *temp_v0_2;
    s32 temp_v0;
    u16 temp_v1;
    void *temp_s0;
    void *temp_s3;
    void *temp_v0_3;
    void *temp_v0_4;

    temp_s3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if (temp_s3 != NULL) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x4C) - 1;
        M2C_FIELD(arg0, s32 *, 0x4C) = temp_v0;
        if (temp_v0 < 0) {
            temp_v0_2 = spawnActor(M2C_FIELD(temp_s3, s32 *, 0x14), M2C_FIELD(temp_s3, s32 *, 0x18), M2C_FIELD(temp_s3, s32 *, 0x1C), 0xF1U, 0x11U);
            if (temp_v0_2 != NULL) {
                temp_v1 = M2C_FIELD(temp_v0_2, u16 *, 0x4A);
                M2C_FIELD(temp_v0_2, u16 *, 0x4A) = (u16) (temp_v1 | 0x480);
                temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
                if (temp_v0_3 != NULL) {
                    if (M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0x10), u16 *, 2) & 0x100) {
                        M2C_FIELD(temp_v0_2, u16 *, 0x4A) = (u16) (temp_v1 | 0x680);
                    }
                    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x34), M2C_UNK **, 0x10), u16 *, 2) & 0x200) {
                        M2C_FIELD(temp_v0_2, u16 *, 0x4A) = (u16) (M2C_FIELD(temp_v0_2, u16 *, 0x4A) | 0x800);
                    }
                }
                temp_s0 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0x38);
                if (temp_s0 != NULL) {
                    M2C_FIELD(temp_s0, s32 *, 0x108) = 1;
                    M2C_FIELD(temp_s0, s32 *, 0x110) = (s32) M2C_FIELD(temp_s3, s32 *, 0x110);
                    M2C_FIELD(temp_s0, s32 *, 0x10C) = (s32) M2C_FIELD(temp_s3, s32 *, 0x10C);
                    temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
                    if ((temp_v0_4 != NULL) && (M2C_FIELD(M2C_FIELD(temp_v0_4, M2C_UNK **, 0x10), u16 *, 2) & 0x20)) {
                        M2C_FIELD(temp_s0, s32 *, 0x10C) = 0x10;
                    }
                    actorUpdateTransform(temp_s0);
                    func_8016664C_code_8015C000(temp_v0_2, temp_s0);
                } else {
                    freeActor(temp_v0_2);
                }
            }
            M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, u16 *, 0x4A) + Rand_Range(M2C_FIELD(arg0, s32 *, 0x50) - M2C_FIELD(arg0, s32 *, 0x4C)));
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
