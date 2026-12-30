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
void mtxMulVec3(void *, void *, void *); /* matched callee */
void rotateVectorByMatrix(s16 *, s16 *, s16 *); /* matched callee */
s32 func_80202EF8(void *arg0, void *arg1, void *arg2, void *arg3, u32 *arg4, void *arg5) {
    s32 sp10[3];
    s32 sp20[3];
    s32 sp30[3];
    s32 sp40[3];
    s16 sp50[3];
    s16 *temp_s3;
    s16 temp_v0;
    s16 temp_v1_27;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a3;
    s32 temp_a3_10;
    s32 temp_a3_11;
    s32 temp_a3_12;
    s32 temp_a3_13;
    s32 temp_a3_14;
    s32 temp_a3_15;
    s32 temp_a3_16;
    s32 temp_a3_17;
    s32 temp_a3_18;
    s32 temp_a3_19;
    s32 temp_a3_20;
    s32 temp_a3_2;
    s32 temp_a3_3;
    s32 temp_a3_4;
    s32 temp_a3_5;
    s32 temp_a3_6;
    s32 temp_a3_7;
    s32 temp_a3_8;
    s32 temp_a3_9;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_t0;
    s32 temp_t0_2;
    s32 temp_t0_3;
    s32 temp_t0_4;
    s32 temp_t0_5;
    s32 temp_t0_6;
    s32 temp_t0_7;
    s32 temp_t0_8;
    s32 temp_v1;
    s32 temp_v1_10;
    s32 temp_v1_11;
    s32 temp_v1_12;
    s32 temp_v1_13;
    s32 temp_v1_14;
    s32 temp_v1_15;
    s32 temp_v1_16;
    s32 temp_v1_17;
    s32 temp_v1_18;
    s32 temp_v1_19;
    s32 temp_v1_20;
    s32 temp_v1_21;
    s32 temp_v1_22;
    s32 temp_v1_23;
    s32 temp_v1_24;
    s32 temp_v1_25;
    s32 temp_v1_26;
    s32 temp_v1_28;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_a3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s0_6;
    s32 var_t0;
    s32 var_v1;
    s32 var_v1_3;
    u32 var_v1_2;

    M2C_FIELD(arg5, s32 *, 8) = 0;
    M2C_FIELD(arg5, s32 *, 0) = 0;
    sp40[0] = (s32) M2C_FIELD(arg1, s16 *, 0);
    sp40[1] = (s32) M2C_FIELD(arg1, s16 *, 2);
    sp40[2] = (s32) M2C_FIELD(arg1, s16 *, 4);
    mtxMulVec3((unsigned char *)(arg0) + 0xB8, sp40, sp40);
    temp_a1 = sp40[0] + M2C_FIELD(arg0, s32 *, 0x14);
    sp40[0] = temp_a1;
    temp_a0 = sp40[1] + M2C_FIELD(arg0, s32 *, 0x18);
    sp40[1] = temp_a0;
    temp_v1 = sp40[2] + M2C_FIELD(arg0, s32 *, 0x1C);
    sp40[2] = temp_v1;
    sp40[0] = temp_a1 - M2C_FIELD(arg2, s32 *, 0x20);
    sp40[1] = temp_a0 - M2C_FIELD(arg2, s32 *, 0x24);
    sp40[2] = temp_v1 - M2C_FIELD(arg2, s32 *, 0x28);
    sp10[0] = (s32) M2C_FIELD(arg3, s16 *, 0);
    sp10[1] = (s32) M2C_FIELD(arg3, s16 *, 2);
    sp10[2] = (s32) M2C_FIELD(arg3, s16 *, 4);
    sp20[0] = (s32) M2C_FIELD(arg3, s16 *, 6);
    var_s0 = 0x07FFFFFF;
    sp20[1] = (s32) M2C_FIELD(arg3, s16 *, 8);
    sp20[2] = (s32) M2C_FIELD(arg3, s16 *, 0xA);
    mtxMulVec3((unsigned char *)(arg2) + 0x4C, sp40, sp30);
    temp_s3 = (unsigned char *)(arg2) + 0x2C;
    var_v1_2 = sp30[0] < sp10[0];
    if (sp30[1] < sp20[1]) {
        var_v1_2 |= 0x10;
    }
    if (sp30[2] < sp10[2]) {
        var_v1_2 |= 4;
    }
    if (sp20[0] < sp30[0]) {
        var_v1_2 |= 2;
    }
    if (sp10[1] < sp30[1]) {
        var_v1_2 |= 0x20;
    }
    if (sp20[2] < sp30[2]) {
        var_v1_2 |= 8;
    }
    *arg4 = var_v1_2;
    switch (var_v1_2) {
    case 21:
        temp_v1_2 = sp30[0] - sp10[0];
        temp_t0 = sp30[1] - sp20[1];
        temp_a3 = sp30[2] - sp10[2];
        sp50[0] = -0x400;
        sp50[2] = -0x400;
        sp50[1] = 0x400;
        var_s0 = (temp_v1_2 * temp_v1_2) + (temp_t0 * temp_t0) + (temp_a3 * temp_a3);
        rotateVectorByMatrix(temp_s3, sp50, sp50);
        break;
    case 5:
        temp_a3_2 = sp30[0] - sp10[0];
        var_a3 = temp_a3_2 * temp_a3_2;
        temp_v1_3 = sp30[2] - sp10[2];
        var_v1 = temp_v1_3 * temp_v1_3;
        sp50[1] = 0;
        sp50[0] = -0x400;
        sp50[2] = -0x400;
block_50:
        var_s0 = var_v1 + var_a3;
block_51:
        rotateVectorByMatrix(temp_s3, sp50, sp50);
        break;
    case 37:
        temp_v1_4 = sp30[0] - sp10[0];
        var_v1_3 = temp_v1_4 * temp_v1_4;
        temp_t0_2 = sp30[1] - sp10[1];
        var_t0 = temp_t0_2 * temp_t0_2;
        temp_a3_3 = sp30[2] - sp10[2];
        var_a3 = temp_a3_3 * temp_a3_3;
        sp50[0] = -0x400;
        sp50[1] = -0x400;
        sp50[2] = -0x400;
block_49:
        var_v1 = var_v1_3 + var_t0;
        goto block_50;
    case 20:
        temp_a3_4 = sp30[1] - sp20[1];
        var_a3 = temp_a3_4 * temp_a3_4;
        temp_v1_5 = sp30[2] - sp10[2];
        var_v1 = temp_v1_5 * temp_v1_5;
        sp50[0] = 0;
        sp50[1] = 0x400;
        sp50[2] = -0x400;
        goto block_50;
    case 4:
        sp50[0] = 0;
        sp50[1] = 0;
        temp_v1_6 = sp30[2] - sp10[2];
        var_s0_2 = temp_v1_6;
        if (temp_v1_6 < 0) {
            var_s0_2 = -var_s0_2;
        }
        var_s0 = var_s0_2 * var_s0_2;
        sp50[2] = -0x400;
        goto block_51;
    case 36:
        temp_a3_5 = sp30[1] - sp10[1];
        var_a3 = temp_a3_5 * temp_a3_5;
        temp_v1_7 = sp30[2] - sp10[2];
        var_v1 = temp_v1_7 * temp_v1_7;
        sp50[0] = 0;
        sp50[1] = -0x400;
        sp50[2] = -0x400;
        goto block_50;
    case 22:
        temp_v1_8 = sp30[0] - sp20[0];
        var_v1_3 = temp_v1_8 * temp_v1_8;
        temp_t0_3 = sp30[1] - sp20[1];
        var_t0 = temp_t0_3 * temp_t0_3;
        temp_a3_6 = sp30[2] - sp10[2];
        var_a3 = temp_a3_6 * temp_a3_6;
        sp50[0] = 0x400;
        sp50[1] = 0x400;
        sp50[2] = -0x400;
        goto block_49;
    case 6:
        temp_a3_7 = sp30[0] - sp20[0];
        var_a3 = temp_a3_7 * temp_a3_7;
        temp_v1_9 = sp30[2] - sp10[2];
        var_v1 = temp_v1_9 * temp_v1_9;
        sp50[1] = 0;
        sp50[0] = 0x400;
        sp50[2] = -0x400;
        goto block_50;
    case 38:
        temp_v1_10 = sp30[0] - sp20[0];
        var_v1_3 = temp_v1_10 * temp_v1_10;
        temp_t0_4 = sp30[1] - sp10[1];
        var_t0 = temp_t0_4 * temp_t0_4;
        temp_a3_8 = sp30[2] - sp10[2];
        var_a3 = temp_a3_8 * temp_a3_8;
        sp50[0] = 0x400;
        sp50[1] = -0x400;
        sp50[2] = -0x400;
        goto block_49;
    case 17:
        temp_a3_9 = sp30[0] - sp10[0];
        var_a3 = temp_a3_9 * temp_a3_9;
        temp_v1_11 = sp20[1] - sp30[1];
        var_v1 = temp_v1_11 * temp_v1_11;
        sp50[2] = 0;
        sp50[0] = -0x400;
        sp50[1] = 0x400;
        goto block_50;
    case 1:
        sp50[0] = -0x400;
        sp50[1] = 0;
        temp_s0 = sp30[0] - sp10[0];
        var_s0 = temp_s0 * temp_s0;
        sp50[2] = 0;
        goto block_51;
    case 33:
        temp_a3_10 = sp30[0] - sp10[0];
        var_a3 = temp_a3_10 * temp_a3_10;
        temp_v1_12 = sp30[1] - sp10[1];
        var_v1 = temp_v1_12 * temp_v1_12;
        sp50[2] = 0;
        sp50[0] = -0x400;
        sp50[1] = -0x400;
        goto block_50;
    case 16:
        sp50[0] = 0;
        sp50[1] = 0x400;
        temp_v1_13 = sp30[1] - sp20[1];
        var_s0_3 = temp_v1_13;
        if (temp_v1_13 < 0) {
            var_s0_3 = -var_s0_3;
        }
        var_s0 = var_s0_3 * var_s0_3;
        sp50[2] = 0;
        goto block_51;
    case 0:
        var_s0 = 0x7FFFFF;
        sp50[0] = 0;
        sp50[1] = 0;
        sp50[2] = 0;
        break;
    case 32:
        sp50[0] = 0;
        sp50[1] = -0x400;
        temp_v1_14 = sp30[1] - sp10[1];
        var_s0_4 = temp_v1_14;
        if (temp_v1_14 < 0) {
            var_s0_4 = -var_s0_4;
        }
        var_s0 = var_s0_4 * var_s0_4;
        sp50[2] = 0;
        goto block_51;
    case 18:
        temp_a3_11 = sp30[0] - sp20[0];
        var_a3 = temp_a3_11 * temp_a3_11;
        temp_v1_15 = sp30[1] - sp20[1];
        var_v1 = temp_v1_15 * temp_v1_15;
        sp50[2] = 0;
        sp50[0] = 0x400;
        sp50[1] = 0x400;
        goto block_50;
    case 2:
        sp50[0] = 0x400;
        sp50[1] = 0;
        temp_v1_16 = sp30[0] - sp20[0];
        var_s0_5 = temp_v1_16;
        if (temp_v1_16 < 0) {
            var_s0_5 = -var_s0_5;
        }
        var_s0 = var_s0_5 * var_s0_5;
        sp50[2] = 0;
        goto block_51;
    case 34:
        temp_a3_12 = sp30[0] - sp20[0];
        var_a3 = temp_a3_12 * temp_a3_12;
        temp_v1_17 = sp30[1] - sp10[1];
        var_v1 = temp_v1_17 * temp_v1_17;
        sp50[2] = 0;
        sp50[0] = 0x400;
        sp50[1] = -0x400;
        goto block_50;
    case 25:
        temp_v1_18 = sp30[0] - sp10[0];
        var_v1_3 = temp_v1_18 * temp_v1_18;
        temp_t0_5 = sp30[1] - sp20[1];
        var_t0 = temp_t0_5 * temp_t0_5;
        temp_a3_13 = sp30[2] - sp20[2];
        var_a3 = temp_a3_13 * temp_a3_13;
        sp50[0] = -0x400;
        sp50[1] = 0x400;
        sp50[2] = 0x400;
        goto block_49;
    case 9:
        temp_a3_14 = sp30[0] - sp10[0];
        var_a3 = temp_a3_14 * temp_a3_14;
        temp_v1_19 = sp30[2] - sp20[2];
        var_v1 = temp_v1_19 * temp_v1_19;
        sp50[1] = 0;
        sp50[0] = -0x400;
        sp50[2] = 0x400;
        goto block_50;
    case 41:
        temp_v1_20 = sp30[0] - sp10[0];
        var_v1_3 = temp_v1_20 * temp_v1_20;
        temp_t0_6 = sp30[1] - sp10[1];
        var_t0 = temp_t0_6 * temp_t0_6;
        temp_a3_15 = sp30[2] - sp20[2];
        var_a3 = temp_a3_15 * temp_a3_15;
        sp50[0] = -0x400;
        sp50[1] = -0x400;
        sp50[2] = 0x400;
        goto block_49;
    case 24:
        temp_a3_16 = sp30[1] - sp20[1];
        var_a3 = temp_a3_16 * temp_a3_16;
        temp_v1_21 = sp30[2] - sp20[2];
        var_v1 = temp_v1_21 * temp_v1_21;
        sp50[0] = 0;
        sp50[1] = 0x400;
        sp50[2] = 0x400;
        goto block_50;
    case 8:
        sp50[0] = 0;
        sp50[1] = 0;
        temp_v1_22 = sp30[2] - sp20[2];
        var_s0_6 = temp_v1_22;
        if (temp_v1_22 < 0) {
            var_s0_6 = -var_s0_6;
        }
        var_s0 = var_s0_6 * var_s0_6;
        sp50[2] = 0x400;
        goto block_51;
    case 40:
        temp_a3_17 = sp30[1] - sp10[1];
        var_a3 = temp_a3_17 * temp_a3_17;
        temp_v1_23 = sp30[2] - sp20[2];
        var_v1 = temp_v1_23 * temp_v1_23;
        sp50[0] = 0;
        sp50[1] = -0x400;
        sp50[2] = 0x400;
        goto block_50;
    case 26:
        temp_v1_24 = sp30[0] - sp20[0];
        var_v1_3 = temp_v1_24 * temp_v1_24;
        temp_t0_7 = sp30[1] - sp20[1];
        var_t0 = temp_t0_7 * temp_t0_7;
        temp_a3_18 = sp30[2] - sp20[2];
        var_a3 = temp_a3_18 * temp_a3_18;
        sp50[0] = 0x400;
        sp50[1] = 0x400;
        sp50[2] = 0x400;
        goto block_49;
    case 10:
        temp_a3_19 = sp30[0] - sp20[0];
        var_a3 = temp_a3_19 * temp_a3_19;
        temp_v1_25 = sp30[2] - sp20[2];
        var_v1 = temp_v1_25 * temp_v1_25;
        sp50[1] = 0;
        sp50[0] = 0x400;
        sp50[2] = 0x400;
        goto block_50;
    case 42:
        temp_v1_26 = sp30[0] - sp20[0];
        var_v1_3 = temp_v1_26 * temp_v1_26;
        temp_t0_8 = sp30[1] - sp10[1];
        var_t0 = temp_t0_8 * temp_t0_8;
        temp_a3_20 = sp30[2] - sp20[2];
        var_a3 = temp_a3_20 * temp_a3_20;
        sp50[0] = 0x400;
        sp50[2] = 0x400;
        sp50[1] = -0x400;
        goto block_49;
    }
    temp_v0 = M2C_FIELD(arg1, s16 *, 6);
    if ((temp_v0 * temp_v0) < var_s0) {
        return 0;
    }
    if (var_s0 <= 0) {
        M2C_FIELD(arg5, s32 *, 8) = 0;
        M2C_FIELD(arg5, s32 *, 0) = 0;
    } else {
        temp_v1_27 = M2C_FIELD(arg1, s16 *, 6);
        temp_s0_2 = intSqrt(var_s0) >> 6;
        temp_v1_28 = temp_v1_27 - temp_s0_2;
        if (temp_s0_2 < temp_v1_27) {
            M2C_FIELD(arg5, s32 *, 0) = (s32) ((s32) (temp_v1_28 * sp50[0]) >> 0xA);
            M2C_FIELD(arg5, s32 *, 8) = (s32) ((s32) (temp_v1_28 * sp50[2]) >> 0xA);
        }
    }
    return 1;
}
