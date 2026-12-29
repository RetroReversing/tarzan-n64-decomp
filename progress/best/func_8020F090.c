/* its saved C fitted to the target by autopilot */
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

void func_8000B464(s32, s32, s32); /* matched callee */
void setCoinMeterActive(s32); /* matched callee */
void resetAmbientSoundTimer(void); /* matched callee */
s32 func_80017AB8(s32, s32, void *, s32);           /* extern */
s32 func_80240418(s32, s32);                        /* extern */
extern M2C_UNK D_8005BB50;
extern void *cellBspHeader;

s32 func_8020F090(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    s32 sp10[3];
    s32 sp20[3];
    s32 sp30[3];
    s32 sp40[3];
    void *sp54;
    s32 sp64;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a3;
    s32 temp_lo;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_s5;
    s32 temp_s7;
    s32 temp_t1;
    s32 temp_t2;
    s32 temp_t3;
    s32 temp_t4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a1;
    s32 var_a3;
    s32 var_t0;
    s32 var_t5;
    s32 var_t7;
    s32 var_t9;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_a0;
    void *temp_v1_4;
    void *var_a2;
    void *var_t8;

    sp54 = arg2;
    var_t7 = 0x7FFFFFFF;
    temp_s5 = arg3 + 0xC;
    temp_v1 = M2C_FIELD(cellBspHeader, s32 *, 0x14);
    temp_a1_2 = arg4 * 4;
    temp_a0 = cellBspHeader + (temp_v1 + 0x14) + (temp_a1_2 + 4) + M2C_FIELD((temp_v1 + cellBspHeader + temp_a1_2), s32 *, 0x18);
    if (temp_a0 != NULL) {
        var_t0 = 0;
        temp_s7 = M2C_FIELD(temp_a0, s32 *, 0x38);
        var_t5 = 0;
        var_t9 = 0;
        sp64 = temp_s7;
        if (temp_s7 > 0) {
            var_a2 = temp_a0 + 0x50;
            var_t8 = temp_a0;
            temp_lo = temp_s5 * temp_s5;
loop_3:
            temp_s1 = M2C_FIELD(var_t8, s32 *, 0x64);
            temp_t4 = M2C_FIELD(arg1, s32 *, 0) - M2C_FIELD(var_a2, s32 *, -8);
            sp30[0] = temp_t4;
            temp_s3 = -temp_s1;
            temp_t3 = M2C_FIELD(arg1, s32 *, 8) - M2C_FIELD(var_a2, s32 *, 0);
            sp30[2] = temp_t3;
            temp_v0_2 = *(s32 *)(((temp_s3 & 0xFFF) * 4) + &D_8005BB50);
            temp_v1_2 = ((s32) (temp_t4 * (temp_v0_2 >> 0x10)) >> 0xC) - ((s32) (temp_t3 * (s16) temp_v0_2) >> 0xC);
            if ((temp_v1_2 >= 0) && (temp_s5 >= temp_v1_2)) {
                temp_t2 = M2C_FIELD(var_a2, s32 *, 8) - M2C_FIELD(var_a2, s32 *, -4);
                sp30[1] = temp_t2;
                temp_t1 = M2C_FIELD(var_a2, s32 *, 4) - M2C_FIELD(var_a2, s32 *, -8);
                sp40[0] = temp_t1;
                temp_a3 = M2C_FIELD(var_a2, s32 *, 8) - M2C_FIELD(var_a2, s32 *, -4);
                sp40[1] = temp_a3;
                temp_a0_2 = M2C_FIELD(var_a2, s32 *, 0xC) - M2C_FIELD(var_a2, s32 *, 0);
                sp40[2] = temp_a0_2;
                temp_v0_3 = M2C_FIELD(var_a2, s32 *, 0x10);
                var_a1 = (s32) (temp_v0_3 * temp_v0_3) >> 0xC;
                if (var_a1 != 0) {
                    var_t5 = (s32) ((temp_t1 * temp_t4) + (temp_a3 * temp_t2) + (temp_a0_2 * temp_t3)) / var_a1;
                }
                var_a3 = var_t5 < 0x1000;
                if (var_t5 <= 0) {
                    sp10[0] = M2C_FIELD(var_a2, s32 *, -8);
                    sp10[1] = M2C_FIELD(var_a2, s32 *, -4);
                    sp10[2] = M2C_FIELD(var_a2, s32 *, 0);
                    temp_a0_3 = sp10[0] - M2C_FIELD(arg1, s32 *, 0);
                    temp_v0_4 = sp10[2] - M2C_FIELD(arg1, s32 *, 8);
                    var_t0 = (temp_a0_3 * temp_a0_3) + (temp_v0_4 * temp_v0_4);
                    if (temp_lo >= var_t0) {
                        var_a3 = var_t5 < 0x1000;
                        goto block_10;
                    }
                    goto block_21;
                }
block_10:
                var_v0 = var_t5 > 0;
                if (var_a3 == 0) {
                    sp10[0] = M2C_FIELD(var_a2, s32 *, 4);
                    sp10[1] = M2C_FIELD(var_a2, s32 *, 12);
                    sp10[2] = M2C_FIELD(var_a2, s32 *, 0xC);
                    temp_a0_4 = sp10[0] - M2C_FIELD(arg1, s32 *, 0);
                    temp_v0_5 = sp10[2] - M2C_FIELD(arg1, s32 *, 8);
                    var_t0 = (temp_a0_4 * temp_a0_4) + (temp_v0_5 * temp_v0_5);
                    if (temp_lo >= var_t0) {
                        var_v0 = var_t5 > 0;
                        goto block_13;
                    }
                    goto block_21;
                }
block_13:
                if (!(var_v0 & var_a3) || (var_a1 = ((s32) (var_t5 * sp40[0]) >> 0xC) + M2C_FIELD(var_a2, s32 *, -8), sp10[0] = var_a1, sp10[1] = ((s32) (var_t5 * sp40[1]) >> 0xC) + M2C_FIELD(var_a2, s32 *, -4), temp_v1_3 = ((s32) (var_t5 * sp40[2]) >> 0xC) + M2C_FIELD(var_a2, s32 *, 0), sp10[2] = temp_v1_3, temp_a0_5 = var_a1 - M2C_FIELD(arg1, s32 *, 0), temp_v0_6 = temp_v1_3 - M2C_FIELD(arg1, s32 *, 8), var_t0 = (temp_a0_5 * temp_a0_5) + (temp_v0_6 * temp_v0_6), ((temp_lo < var_t0) == 0))) {
                    var_v0_2 = var_t7 < var_t0;
                    if (var_t0 < 0) {
                        var_t0 = 0x7FFFFFFF;

                    }
                    if (var_v0_2 == 0) {
                        var_t7 = var_t0;
                        sp20[0] = sp10[0];
                        sp20[1] = sp10[1];
                        sp20[2] = sp10[2];
                        if (temp_lo >= var_t7) {
                            temp_v0_7 = func_80017AB8(var_t7, var_a1, var_a2, var_a3) >> 6;
*(int *) ((char *) arg2 + 0x4) = temp_s1;
                            M2C_FIELD(sp54, s32 *, 4) = temp_s1;
                            temp_v1_4 = (((temp_s3 + 0x400) & 0xFFF) * 4) + &D_8005BB50;
                            temp_v0_8 = (temp_s5 - temp_v0_7) + 8;
                            temp_a1 = (s32) (temp_v0_8 * M2C_FIELD(temp_v1_4, s16 *, 2)) >> 0xC;
                            temp_v0 = (s32) (temp_v0_8 * M2C_FIELD(temp_v1_4, s16 *, 0)) >> 0xC;
                            M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + temp_a1);
                            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + temp_v0);
                            M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg1, s32 *, 0) + temp_a1);
                            return func_80240418(M2C_FIELD(arg1, s32 *, 8) + temp_v0, temp_a1);
                        }
                    }
                    goto block_21;
                }
                goto block_21;
            }
block_21:
            var_t8 += 0x38;
            var_t9 += 1;
            var_a2 += 0x38;
            if (var_t9 >= sp64) {
                /* Duplicate return node #22. Try simplifying control flow for better match */
                return 0;
            }
            goto loop_3;
        }
    }
    return 0;
}
