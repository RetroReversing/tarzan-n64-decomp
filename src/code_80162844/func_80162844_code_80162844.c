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

void func_80163878_code_80163878(s32); /* matched callee */
void startScreenFade(u16, s16); /* matched callee */
extern s32 D_8016DC38;
extern s32 D_80172140;
extern u16 screenFadeFlags;
extern s16 screenFadeTimer;
extern M2C_UNK stepPathFollower;

void func_80162844_code_80162844(void) {
    if (D_8016DC38 == 2) {
        if (!(screenFadeFlags & 0x8000) || (screenFadeTimer == 0)) {
            D_8016DC38 = 0;
            D_80172140 = 5;
            func_80163878_code_80163878((s32) ((unsigned char *)(&stepPathFollower) + 0xD4));
        }
    } else if (D_8016DC38 == 1) {
        D_8016DC38 = 2;
        startScreenFade(2U, 0x200);
    }
}

