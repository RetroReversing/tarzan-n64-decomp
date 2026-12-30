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

s32 arcTan2(s32, s32); /* matched callee */
s32 func_80169454_code_8015C000(s32, M2C_UNK, s32 *); /* extern */

void findNearestPathSegmentPoint(void *arg0, M2C_UNK arg1) {
    s32 sp10[8];
    s32 temp_a1;
    s32 temp_s2;
    s32 temp_s6;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s0;
    s32 var_s1;
    s32 var_s4;
    s32 var_s5;
    s32 var_v0;
    s32 var_v1;
    void *temp_v0;

    var_s4 = 0;
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_v1 = temp_a1 - 3;
    temp_s6 = M2C_FIELD(arg0, s32 *, 0xC) + 0x30;
    temp_v1_2 = (temp_v1 < 0) ? 0 : temp_v1;
    var_s1 = temp_s6 + (temp_v1_2 * 0x1C);
    var_s0 = temp_v1_2;
    temp_s2 = temp_a1 + 3;
    var_s5 = 0x7FFFFFFF;
    if (temp_s2 >= var_s0) {
        do {
            var_v1 = func_80169454_code_8015C000(var_s1, arg1, sp10);
            var_v0 = var_v1 < var_s5;
            if (var_v1 < 0) {
                var_v1 = 0x7FFFFFFF;
                var_v0 = var_s5 > 0x7FFFFFFF;
            }
            if (var_v0 != 0) {

                var_s4 = var_s0;
                sp10[4] = sp10[0];
                sp10[5] = sp10[1];
                sp10[6] = sp10[2];
                sp10[7] = sp10[3];
            }
            var_s0 += 1;
            var_s1 += 0x1C;
        } while (temp_s2 >= var_s0);
    }
    temp_v0 = (var_s4 * 0x1C) + temp_s6;
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (arcTan2(M2C_FIELD(temp_v0, s32 *, 0x1C) - M2C_FIELD(temp_v0, s32 *, 0), M2C_FIELD(temp_v0, s32 *, 0x24) - M2C_FIELD(temp_v0, s32 *, 8)) & 0xFFF);
    M2C_FIELD(arg0, s32 *, 0x14) = var_s4;
    M2C_FIELD(arg0, s32 *, 0x18) = sp10[4];
    M2C_FIELD(arg0, s32 *, 0x1C) = sp10[5];
    M2C_FIELD(arg0, s32 *, 0x20) = sp10[6];
    M2C_FIELD(arg0, s32 *, 0x24) = sp10[7];
    M2C_FIELD(arg0, s32 *, 0x10) = var_s5;
}
