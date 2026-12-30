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

void func_801646E0_code_801646E0(s32 arg0, s32 arg1, s32 arg2) {
    int pad[2];
    s32 var_v0;
    void *var_a0;

    var_v0 = arg1 - 1;
    if (arg1 != 0) {
        var_a0 = arg0 + 0xB0;
        __repair_rows: {
            M2C_FIELD(var_a0, s32 *, 4) = 1;
            M2C_FIELD(var_a0, s32 *, -8) = arg2;
            M2C_FIELD(var_a0, s32 *, -4) = arg2;
            M2C_FIELD(var_a0, s32 *, 0) = arg2;
            var_v0 -= 1;
            var_a0 += 0x144;
        }
if (var_v0 != -1) goto __repair_rows;
    }
}
