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

void * playSfxAt(s32, void **, void *); /* matched callee */
extern s32 frameCounter;
extern s32 inputSlotMask;
extern s32 inputSlotRaw;

void func_8016457C_code_8016457C(void *arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1;

    temp_a1 = M2C_FIELD(arg0, s32 *, 8);
    temp_a0 = M2C_FIELD(((unsigned char *)(arg0) + (temp_a1 * 4)), s32 *, 0x10);
    if ((temp_a0 != 0) && (temp_v1 = inputSlotRaw & inputSlotMask, ((temp_v1 & 0xFFFF) != 0))) {
        if ((temp_v1 & temp_a0) == temp_a0) {
            if (temp_a1 == 0) {
                M2C_FIELD(arg0, s32 *, 0xC) = (s32) frameCounter;
            }
            temp_v0 = M2C_FIELD(arg0, s32 *, 8) + 1;
            M2C_FIELD(arg0, s32 *, 8) = temp_v0;
            if (M2C_FIELD(((unsigned char *)(arg0) + (temp_v0 * 4)), s32 *, 0x10) == 0) {
                if ((u32) M2C_FIELD(arg0, u32 *, 4) < (u32) (frameCounter - M2C_FIELD(arg0, s32 *, 0xC))) {
                    M2C_FIELD(arg0, s32 *, 8) = 0;
                    return;
                }
                playSfxAt(0xA1, NULL, NULL);
                M2C_FIELD(arg0, M2C_UNK (**)(), 0)();
            }
        } else {
            M2C_FIELD(arg0, s32 *, 8) = 0;
        }
    }
}


