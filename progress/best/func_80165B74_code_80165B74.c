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

extern M2C_UNK D_80049A74;

s32 func_80165B74_code_80165B74(s32 arg0) {
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;
    s32 var_v0;
    void *temp_v1;

    var_a2 = 0;
    var_a3 = 0;
    var_a1 = 0;
    do {
        temp_v1 = arg0 + (M2C_FIELD(((unsigned char *)(&D_80049A74) + var_a1), s32 *, 0) * 2);
        if (((u8) M2C_FIELD(temp_v1, u8 *, 0x1D) >> 7) == 0) {
block_4:
            var_v0 = var_a2 / 13;
            if ((var_v0 == 0) && (var_a2 != 0)) {
                var_v0 = 1;
            }
            return var_v0;
        }
        var_a3 += 1;
        var_a2 += M2C_FIELD(temp_v1, u8 *, 0x1C);
        var_a1 += 0x78;
    } while (var_a3 < 0xD);
    goto block_4;
}
