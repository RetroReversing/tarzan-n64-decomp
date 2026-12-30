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

s32 angleDelta(s32, s32); /* matched callee */
s32 arcTan2(s32, s32); /* matched callee */
s32 intSqrt(s32); /* matched callee */
extern M2C_UNK D_80086670;
extern M2C_UNK D_80244CB8;
extern s32 D_80244CBC;
extern s32 D_80244CC0;
extern void *D_80244CC4;
extern void *D_80244CCC;
extern M2C_UNK arcTanTable;
extern M2C_UNK camTargetPosX;
extern M2C_UNK camTargetPosZ;
extern M2C_UNK cameraFollowList;
extern s32 trackPathTable[];
extern void *updateEnemyCountGateProbe;

void func_80240768_code_80240008_FCDC8(void) {
    void *sp24;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_a3;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s3;
    s32 temp_s3_2;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_s6_2;
    s32 temp_s7;
    s32 temp_s7_2;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_s2;
    s32 var_s5;
    void *temp_a0;
    void *temp_s0;
    void *temp_v1;
    void *var_fp;

    temp_v1 = M2C_FIELD(M2C_FIELD(&cameraFollowList, M2C_UNK **, 4), M2C_UNK **, 0x38);
    if (temp_v1 != NULL) {
        var_fp = M2C_FIELD(&arcTanTable, M2C_UNK **, 0x408);
        if (M2C_FIELD(&arcTanTable, M2C_UNK **, 0x408) == NULL) {
            var_fp = (unsigned char *)(temp_v1) + 0x14;
        }
        temp_v0 = M2C_FIELD(temp_v1, s32 *, 0x110) * 4;
        temp_a0 = trackPathTable[0] + (temp_v0 + 4) + M2C_FIELD((temp_v0 + trackPathTable[0]), s32 *, 4);
        temp_a2 = M2C_FIELD(D_80244CC4, s32 *, 8);
        var_s2 = M2C_FIELD(var_fp, s32 *, 8) - M2C_FIELD(temp_a0, s32 *, 0x1C);
        sp24 = (unsigned char *)(temp_a0) + 0x1C;
        if (temp_a2 < var_s2) {
            var_s2 = temp_a2;
        }
        temp_v1_2 = M2C_FIELD(D_80244CCC, s32 *, 8);
        if (var_s2 < temp_v1_2) {
            var_s2 = temp_v1_2;
        }
        temp_s0 = updateEnemyCountGateProbe;
        temp_s3 = M2C_FIELD(temp_s0, s32 *, 0) - M2C_FIELD(temp_s0, s32 *, 0x1C);
        temp_s7 = M2C_FIELD(temp_s0, s32 *, 4) - M2C_FIELD(temp_s0, s32 *, 0x20);
        temp_s1 = M2C_FIELD(temp_s0, s32 *, 8) - M2C_FIELD(temp_s0, s32 *, 0x24);
        temp_s6 = arcTan2(temp_s3, temp_s1) & 0xFFF;
        temp_s5 = var_s2 - M2C_FIELD(temp_s0, s32 *, 8);
        if (var_s2 < M2C_FIELD(temp_s0, s32 *, 0x24)) {
            updateEnemyCountGateProbe += 0x1C;
        }
        if (M2C_FIELD(temp_s0, s32 *, 8) < var_s2) {
            updateEnemyCountGateProbe -= 0x1C;
        }
        if ((u32) updateEnemyCountGateProbe < (u32) D_80244CC4) {
            updateEnemyCountGateProbe = D_80244CC4;
        }
        temp_v1_3 = M2C_FIELD(temp_s0, s32 *, 0) + ((s32) (((s32) (temp_s3 << 8) / temp_s1) * temp_s5) >> 8);
        temp_a3 = M2C_FIELD(&D_80244CB8, s32 *, 0) - ((s32) (M2C_FIELD(&D_80244CB8, s32 *, 0) - temp_v1_3) >> 3);
        temp_a2_2 = D_80244CC0 - ((s32) (D_80244CC0 - var_s2) >> 3);
        M2C_FIELD(&D_80244CB8, s32 *, 0) = temp_a3;
        D_80244CC0 = temp_a2_2;
        temp_a0_2 = M2C_FIELD(temp_s0, s32 *, 4) + ((s32) (((s32) (temp_s7 << 8) / temp_s1) * temp_s5) >> 8);
        temp_v1_4 = D_80244CBC - ((s32) (D_80244CBC - temp_a0_2) >> 3);
        D_80244CBC = temp_v1_4;
        temp_s3_2 = temp_a3 - M2C_FIELD(var_fp, s32 *, 0);
        temp_s1_2 = temp_a2_2 - M2C_FIELD(var_fp, s32 *, 8);
        temp_s6_2 = temp_s6 - 0x800;
        temp_s7_2 = temp_v1_4 - M2C_FIELD(var_fp, s32 *, 4);
        temp_s0_2 = intSqrt((temp_s3_2 * temp_s3_2) + (temp_s1_2 * temp_s1_2)) >> 6;
        temp_a1 = (arcTan2(temp_s3_2, temp_s1_2) + 0x800) & 0xFFF;
        temp_a0_3 = (temp_s6_2 - 0x9F) & 0xFFF;
        temp_a2_3 = (temp_s6_2 + 0x9F) & 0xFFF;
        var_s5 = -temp_a0_3;
        if ((temp_a0_3 < temp_a1) || (temp_a1 < 0x801)) {
            var_s5 = -temp_a2_3;
            if ((temp_a1 < temp_a2_3) || (temp_a1 >= 0x800)) {
                var_s5 = -temp_a1;
            }
        }
        temp_s0_3 = -(arcTan2(temp_s7_2, temp_s0_2) & 0xFFF);
        M2C_FIELD(&D_80086670, s16 *, 0x32) = (s16) ((u16) M2C_FIELD(&D_80086670, s16 *, 0x32) + (angleDelta((s32) M2C_FIELD(&D_80086670, s16 *, 0x32), var_s5) >> 3));
        M2C_FIELD(&D_80086670, s16 *, 0x30) = (s16) ((u16) M2C_FIELD(&D_80086670, s16 *, 0x30) + (angleDelta((s32) M2C_FIELD(&D_80086670, s16 *, 0x30), temp_s0_3) >> 3));
        M2C_FIELD(&camTargetPosZ, s32 *, 8) = (s32) M2C_FIELD(sp24, s32 *, 4);
        M2C_FIELD(&camTargetPosX, s32 *, 0) = (s32) M2C_FIELD(&D_80244CB8, s32 *, 0);
        M2C_FIELD(&camTargetPosX, s32 *, 4) = (s32) M2C_FIELD(&D_80244CB8, s32 *, 4);
        M2C_FIELD(&camTargetPosX, s32 *, 8) = (s32) M2C_FIELD(&D_80244CB8, s32 *, 8);
    }
}
