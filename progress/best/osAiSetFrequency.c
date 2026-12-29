/* Partial candidate from function #184683595153 in project #43; rechecked locally. */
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

extern f64 D_8007A2B0;
extern s32 D_80099118;

s32 osAiSetFrequency(s32 arg0) {
    f32 temp_fv1;
    f64 var_fv1;
    s32 var_a2;
    s32 var_v0;
    s32 var_v0_2;
    u32 var_a1;

    var_fv1 = (f64) arg0;
    if (arg0 < 0) {
        var_fv1 += D_8007A2B0;
    }
    temp_fv1 = ((f32) D_80099118 / (f32) var_fv1) + 0.5f;
    if (temp_fv1 >= 2.1474836e9f) {
        var_a1 = (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
        var_v0_2 = var_a1 < 0x84U;
    } else {
        var_a1 = (u32) (s32) temp_fv1;
        var_v0_2 = var_a1 < 0x84U;
    }
    var_v0 = -1;
    if (var_v0_2 == 0) {
        var_a2 = var_a1 / 66;
        if ((u32) (var_a2 & 0xFF) >= 0x11U) {
            var_a2 = 0x10;
        }
        *(s32 *)0xA4500010 = var_a1 - 1;
        *(s32 *)0xA4500014 = (var_a2 & 0xFF) - 1;
        var_v0 = (s32) D_80099118 / (s32) var_a1;
    }
    return var_v0;
}
