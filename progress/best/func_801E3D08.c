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
s32 getSubModel(void *); /* matched callee */
void mtxMulVec3(void *, void *, void *); /* matched callee */
s32 func_801E3D08(void *arg0, void *arg1) {
    s32 sp10[3];
    s16 **var_s6;
    s16 *temp_a0;
    s16 *var_t0;
    s16 temp_s2;
    s16 temp_t2;
    s16 temp_v0_3;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_s2;
    s32 var_s5;
    s32 var_t1;
    void *temp_v1_2;
    void *var_a3;
    void *var_s0;
    void *var_s4;

    var_s5 = M2C_FIELD(arg0, s32 *, 0x40) - 1;
    var_s6 = (unsigned char *)(arg0) + 0x44;
    if (var_s5 != -1) {
loop_2:
        temp_a0 = *var_s6;
        temp_s2 = *temp_a0;
        var_s6 += 5;
        var_s2 = temp_s2 - 1;
        var_s4 = temp_a0 + 8;
        if (var_s2 != -1) {
            var_s0 = temp_a0 + 0x2E;
loop_4:
            temp_v0 = getSubModel(var_s4);
            if (temp_v0 != 0) {
                temp_a0_2 = M2C_FIELD(arg1, s32 *, 0);
                if ((M2C_FIELD(var_s0, s32 *, -0x44) - 0xA0) < temp_a0_2) {
                    temp_v1 = M2C_FIELD(arg1, s32 *, 8);
                    if (((M2C_FIELD(var_s0, s32 *, -0x3C) - 0xA0) < temp_v1) && (temp_a0_2 < (M2C_FIELD(var_s0, s32 *, -0x38) + 0xA0)) && (temp_v1 < (M2C_FIELD(var_s0, s32 *, -0x30) + 0xA0))) {
                        sp10[0] = temp_a0_2 - M2C_FIELD(var_s0, s32 *, -0x2C);
                        sp10[1] = M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(var_s0, s32 *, -0x28);
                        sp10[2] = M2C_FIELD(arg1, s32 *, 8) - M2C_FIELD(var_s0, s32 *, -0x24);
                        M2C_FIELD(var_s0, s32 *, 0x14) = 0;
                        M2C_FIELD(var_s0, s32 *, 0x18) = 0;
                        M2C_FIELD(var_s0, s32 *, 0x1C) = 0;
                        mtxMulVec3(var_s0, sp10, sp10);
                        temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 0x1C);
                        if (temp_v0_2 != 0) {
                            temp_v1_2 = temp_v0 + (temp_v0_2 + 0x1C);
                            if (temp_v1_2 != NULL) {
                                var_t1 = 0;
                                temp_t2 = M2C_FIELD(temp_v1_2, s16 *, 2);
                                var_t0 = (unsigned char *)(temp_v1_2) + ((M2C_FIELD(temp_v1_2, s16 *, 0) * 8) + 4);
                                if (temp_t2 > 0) {
                                    var_a3 = var_t0 + 3;
loop_13:
                                    if (!(M2C_FIELD(var_a3, s32 *, 6) & 0x40)) {
                                        var_a3 += 0x10;
                                        goto block_21;
                                    }
                                    temp_a2 = sp10[0] - *var_t0;
                                    temp_a1 = sp10[2] - M2C_FIELD(var_a3, s16 *, -2);
                                    if (temp_a1 < 0) {
                                        var_a3 += 0x10;
                                        goto block_21;
                                    }
                                    temp_v0_3 = M2C_FIELD(var_a3, s16 *, 0);
                                    var_a3 += 0x10;
                                    if (((temp_a2 * temp_a2) + (temp_a1 * temp_a1)) < ((temp_v0_3 * temp_v0_3) + 0x6400)) {
                                        return arcTan2(temp_a2, temp_a1);
                                    }
block_21:
                                    var_t1 += 1;
                                    var_t0 += 8;
                                    if (var_t1 >= temp_t2) {
                                        goto block_22;
                                    }
                                    goto loop_13;
                                }
                            }
                        }
                    }
                }
            }
block_22:
            var_s0 += 0x74;
            var_s2 -= 1;
            var_s4 += 0x74;
            if (var_s2 == -1) {
                goto block_23;
            }
            goto loop_4;
        }
block_23:
        var_s5 -= 1;
        if (var_s5 == -1) {
            return 0;
        }
        goto loop_2;
    }
    return 0;
}
