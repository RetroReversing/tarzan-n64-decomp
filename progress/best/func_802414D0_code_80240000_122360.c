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

s32 intSqrt(s32); /* matched callee */
extern M2C_UNK angleCosTable;
extern void *cellBspHeader;

s32 func_802414D0_code_80240000_122360(void *arg0) {
    s32 sp10[3];
    s32 sp20[3];
    s32 sp30[3];
    s32 sp40[3];
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a3;
    s32 temp_s1;
    s32 temp_t1;
    s32 temp_t2;
    s32 temp_t3;
    s32 temp_t4;
    s32 temp_t9;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_t0;
    s32 var_t5;
    s32 var_t6;
    s32 var_t7;
    s32 var_v0;
    s32 var_v0_3;
    u32 var_v0_2;
    void *temp_a0;
    void *temp_a0_6;
    void *var_a2;
    void *var_t8;

    temp_v1 = M2C_FIELD(cellBspHeader, s32 *, 0x14);
    temp_a0 = (unsigned char *)(((unsigned char *)(cellBspHeader) + (temp_v1 + 0x14))) + (M2C_FIELD(((unsigned char *)(cellBspHeader) + temp_v1), s32 *, 0x1C) + 8);
    var_t6 = 0x7FFFFFFF;
    if (temp_a0 != NULL) {
        var_t0 = 0;
        temp_t9 = M2C_FIELD(temp_a0, s32 *, 0x38);
        var_t5 = 0;
        var_t7 = 0;
        if (temp_t9 > 0) {
            var_a2 = (unsigned char *)(temp_a0) + 0x50;
            var_t8 = temp_a0;
loop_3:
            temp_t4 = M2C_FIELD(arg0, s32 *, 0) - M2C_FIELD(var_a2, s32 *, -8);
            sp30[0] = temp_t4;
            temp_s1 = -M2C_FIELD(var_t8, s32 *, 0x64);
            temp_t3 = M2C_FIELD(arg0, s32 *, 8) - M2C_FIELD(var_a2, s32 *, 0);
            sp30[2] = temp_t3;
            temp_v0 = M2C_FIELD(((unsigned char *)(&angleCosTable) + ((temp_s1 & 0xFFF) * 4)), s32 *, 0);
            temp_v0_2 = ((s32) (temp_t4 * (temp_v0 >> 0x10)) >> 0xC) - ((s32) (temp_t3 * (s16) temp_v0) >> 0xC);
            if ((temp_v0_2 >= 0) && (temp_v0_2 < 0x81)) {
                temp_t2 = M2C_FIELD(var_a2, s32 *, 8) - M2C_FIELD(var_a2, s32 *, -4);
                sp30[1] = temp_t2;
                temp_t1 = M2C_FIELD(var_a2, s32 *, 4) - M2C_FIELD(var_a2, s32 *, -8);
                sp40[0] = temp_t1;
                temp_a3 = M2C_FIELD(var_a2, s32 *, 8) - M2C_FIELD(var_a2, s32 *, -4);
                sp40[1] = temp_a3;
                temp_a0_2 = M2C_FIELD(var_a2, s32 *, 0xC) - M2C_FIELD(var_a2, s32 *, 0);
                sp40[2] = temp_a0_2;
                temp_v0_3 = M2C_FIELD(var_a2, s32 *, 0x10);
                temp_a1 = (s32) (temp_v0_3 * temp_v0_3) >> 0xC;
                if (temp_a1 != 0) {
                    var_t5 = (s32) ((temp_t1 * temp_t4) + (temp_a3 * temp_t2) + (temp_a0_2 * temp_t3)) / temp_a1;
                }
                var_v0 = var_t5 < 0x1000;
                if (((var_t5 > 0) || (sp40[0] = M2C_FIELD(var_a2, s32 *, -8), sp40[1] = M2C_FIELD(var_a2, s32 *, -4), sp40[2] = M2C_FIELD(var_a2, s32 *, 0), temp_a0_3 = sp40[0] - M2C_FIELD(var_a2, s32 *, 0), temp_v0_4 = sp40[2] - M2C_FIELD(var_a2, s32 *, 8), var_t0 = (temp_a0_3 * temp_a0_3) + (temp_v0_4 * temp_v0_4), var_v0 = var_t5 < 0x1000, ((var_t0 < 0x4001) != 0))) && ((var_v0_2 = var_t5 - 1, (var_v0 != 0)) || (sp40[0] = M2C_FIELD(var_a2, s32 *, 4), sp40[1] = M2C_FIELD(var_a2, s32 *, 8), sp40[2] = M2C_FIELD(var_a2, s32 *, 0xC), temp_a0_4 = sp40[0] - M2C_FIELD(var_a2, s32 *, 0), temp_v0_5 = sp40[2] - M2C_FIELD(var_a2, s32 *, 8), var_t0 = (temp_a0_4 * temp_a0_4) + (temp_v0_5 * temp_v0_5), var_v0_2 = var_t5 - 1, ((var_t0 < 0x4001) != 0))) && ((var_v0_2 >= 0xFFFU) || (temp_a1_2 = ((s32) (var_t5 * sp40[0]) >> 0xC) + M2C_FIELD(var_a2, s32 *, -8), sp40[0] = temp_a1_2, sp40[1] = ((s32) (var_t5 * sp40[1]) >> 0xC) + M2C_FIELD(var_a2, s32 *, -4), temp_v1_2 = ((s32) (var_t5 * sp40[2]) >> 0xC) + M2C_FIELD(var_a2, s32 *, 0), sp40[2] = temp_v1_2, temp_a0_5 = temp_a1_2 - M2C_FIELD(var_a2, s32 *, 0), temp_v0_6 = temp_v1_2 - M2C_FIELD(var_a2, s32 *, 8), var_t0 = (temp_a0_5 * temp_a0_5) + (temp_v0_6 * temp_v0_6), ((var_t0 < 0x4001) != 0)))) {
                    var_v0_3 = var_t6 < var_t0;
                    if (var_t0 < 0) {
                        var_t0 = 0x7FFFFFFF;

                    }
                    if (var_v0_3 == 0) {
                        var_t6 = var_t0;
                        sp20[0] = sp40[0];
                        sp20[1] = sp40[1];
                        sp20[2] = sp40[2];
                        if (var_t6 < 0x4001) {
                            temp_a0_6 = (unsigned char *)(&angleCosTable) + (((temp_s1 + 0x400) & 0xFFF) * 4);
                            temp_v1_3 = 0x88 - (intSqrt(var_t6) >> 6);
                            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + ((s32) (temp_v1_3 * M2C_FIELD(temp_a0_6, s16 *, 2)) >> 0xC));
                            M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + ((s32) (temp_v1_3 * M2C_FIELD(temp_a0_6, s16 *, 0)) >> 0xC));
                            return 1;
                        }
                    }
                    goto block_18;
                }
            }
block_18:
            var_t8 += 0x38;
            var_t7 += 1;
            var_a2 += 0x38;
            if (var_t7 >= temp_t9) {
                return 0;
            }
            goto loop_3;
        }
    }
    return 0;
}
