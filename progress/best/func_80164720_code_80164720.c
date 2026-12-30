/* its saved C fitted to the target by autopilot */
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

void func_80164720_code_80164720(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_a3;
    s32 temp_a3_2;
    s32 var_a1;
    s32 var_t0;
    s32 var_t0_2;
    u16 *var_a0_2;
    void *var_a0;

    var_a0 = arg0;

    temp_a3 = arg1 / 100;
    var_t0 = 2;
    if (temp_a3 > 0) {
        var_a1 = arg1 % 100;
        var_t0 = 1;
        M2C_FIELD(var_a0, s16 *, 0xC) = (s16) (temp_a3 + arg2);
        M2C_FIELD(var_a0, u16 *, 0xE) = (u16) (M2C_FIELD(var_a0, u16 *, 0xE) | 0x8000);
        var_a0 += 0x144;
    }
    temp_a3_2 = var_a1 / 10;
    if (((temp_a3_2 > 0) || (var_t0 != 2)) != 0) {
        var_a1 %= 0xA;
        var_t0 -= 1;
        M2C_FIELD(var_a0, s16 *, 0xC) = (s16) (temp_a3_2 + arg2);
        M2C_FIELD(var_a0, u16 *, 0xE) = (u16) (M2C_FIELD(var_a0, u16 *, 0xE) | 0x8000);
        var_a0 += 0x144;
    }
    var_t0_2 = var_t0 - 1;
    M2C_FIELD(var_a0, s16 *, 0xC) = (s16) (var_a1 + arg2);
    M2C_FIELD(var_a0, u16 *, 0xE) = (u16) (M2C_FIELD(var_a0, u16 *, 0xE) | 0x8000);
    if (var_t0_2 != -1) {
        var_a0_2 = (unsigned char *)(var_a0) + 0xE;
        do {
            var_a0_2 += 0xA2;
            var_t0_2 -= 1;
            *var_a0_2 &= 0x7FFF;
        } while (var_t0_2 != -1);
    }
}
