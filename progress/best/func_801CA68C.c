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

s32 angleDelta(s32, s32); /* matched callee */
s32 checkSegmentPairCollision(s32, s32, s32, s32, s32, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 intSqrt(s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
M2C_UNK func_80168658_code_8015C000();              /* extern */
s32 func_80242240_code_80240000_E1400(void *, s32 *); /* extern */
extern s32 D_800DD21C;
extern s32 D_80246FD8;
extern M2C_UNK (*D_802473EC)(M2C_UNK);
extern M2C_UNK D_8024743C;
extern M2C_UNK angleCosTable;
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;

void func_801CA68C(void *arg0) {
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    M2C_UNK sp38;
    s32 temp_a0_5;
    s32 temp_a1_2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_s5;
    s32 var_s6;
    s32 var_v0;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;
    void *var_s1;
    void *var_s2;

    func_80168658_code_8015C000();
    temp_v0 = findComponentByTag(arg0, 0x40000000);
    if (temp_v0 != NULL) {
        temp_s1 = (-M2C_FIELD(temp_v0, s32 *, 0x1C) + 0x800) & 0xFFF;
        temp_v0_2 = findComponentByTag(arg0, 0x10000000);
        if (temp_v0_2 != NULL) {
            temp_v1 = M2C_FIELD(temp_a0, M2C_UNK **, 0x14);
            temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            var_s2 = M2C_FIELD(temp_a0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_v1, s32 *, 0x14) = (s32) M2C_FIELD(temp_v0_3, s32 *, 0x18);
            M2C_FIELD(temp_v1, s32 *, 0x18) = (s32) M2C_FIELD(temp_v0_3, s32 *, 0x38);
            M2C_FIELD(temp_v1, s32 *, 0x1C) = (s32) M2C_FIELD(temp_v0_3, s32 *, 0x14);
            M2C_FIELD(M2C_FIELD(temp_v0_2, M2C_UNK **, 0x14), u16 *, 0xC) = (u16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), u16 *, 0xC);
            temp_a0 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0x14);
            M2C_FIELD(temp_a0, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(temp_a0, s16 *, 0xA2) + (angleDelta((s32) M2C_FIELD(M2C_FIELD(temp_v0_2, M2C_UNK **, 0x14), s16 *, 0xA2), temp_s1) >> 2));
            if (D_800DD21C & 8) {
                temp_a1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                M2C_FIELD(temp_a1, s32 *, 0x14) = (s32) (M2C_FIELD(temp_a1, s32 *, 0x14) + M2C_FIELD(temp_v0, s32 *, 0x20));
                M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x1C) = (s32) (M2C_FIELD(playerNode, s32 *, 0x1C) + 0xBB8);
            }
 else {
                temp_a0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                M2C_FIELD(temp_a0_2, s32 *, 0x14) = (s32) (M2C_FIELD(temp_a0_2, s32 *, 0x14) + M2C_FIELD(temp_v0, s32 *, 0x20));
                temp_a0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                M2C_FIELD(temp_a0_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_a0_3, s32 *, 0x1C) - ((s32) (M2C_FIELD(temp_v0_2, s32 *, 0x18) * M2C_FIELD(((unsigned char *)(&angleCosTable) + (temp_s1 * 4)), s16 *, 0)) >> 0xC));
            }
            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18) = (s32) M2C_FIELD(temp_v0, s32 *, 0x24);
            temp_a0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            temp_v0_4 = M2C_FIELD(temp_a0_4, s32 *, 0x14) - M2C_FIELD(playerNode, s32 *, 0x14);
            temp_a1_2 = M2C_FIELD(temp_a0_4, s32 *, 0x18) - M2C_FIELD(playerNode, s32 *, 0x18);
            temp_a0_5 = M2C_FIELD(temp_a0_4, s32 *, 0x1C) - M2C_FIELD(playerNode, s32 *, 0x1C);
            if ((intSqrt((temp_v0_4 * temp_v0_4) + (temp_a1_2 * temp_a1_2) + (temp_a0_5 * temp_a0_5)) >> 6) >= 0xBB9) {
                if (playerMode != 8) {
                    M2C_FIELD(temp_v0_2, s32 *, 0x18) = 0x46;
                }
            }
 else {
                M2C_FIELD(temp_v0_2, s32 *, 0x18) = 0x38;
                if ((checkSegmentPairCollision((s32) playerNode, 0x200, (s32) M2C_FIELD(temp_a0, M2C_UNK **, 0x14), 0x200, (s32) &sp38, (s32) &sp28) != 0) && (playerMode != 8)) {
                    M2C_FIELD(temp_v0_2, s32 *, 0x18) = 0x1E;
                    prevPlayerMode = playerMode;

                    D_802473EC(8);
*(s16 *) &playerMode = 8;
                }
            }
            if (D_80246FD8 == 1) {
                M2C_FIELD(temp_v0_2, s32 *, 0x18) = 0x14;
            }
            if (D_80246FD8 == 2) {
                M2C_FIELD(temp_v0_2, s32 *, 0x18) = 0;
            }
            var_s6 = 0;
            var_s5 = 0;
            var_s1 = temp_v0_2;
            __repair_rows: {
                temp_v0_5 = M2C_FIELD(var_s1, s32 *, 0x20) + 1;
                M2C_FIELD(var_s1, s32 *, 0x20) = temp_v0_5;
                if (temp_v0_5 >= 0x2027) {
                    M2C_FIELD(var_s1, s32 *, 0x20) = 0x2010;
                }
                M2C_FIELD(var_s2, s16 *, 0x10) = (s16) M2C_FIELD(var_s1, s32 *, 0x20);
                temp_v1_2 = M2C_FIELD(((unsigned char *)(&D_8024743C) + var_s5), s32 *, 0) + ((s32) (M2C_FIELD(((unsigned char *)(&angleCosTable) + ((M2C_FIELD(var_s1, s32 *, 0x40) & 0xFFF) * 4)), s16 *, 2) * 0x163) >> 0xC);
                M2C_FIELD(var_s2, s32 *, 0x18) = temp_v1_2;
                sp28 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x14) + temp_v1_2;
                sp2C = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18);
                sp30 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x1C);
                temp_s0 = intSqrt(func_80242240_code_80240000_E1400((unsigned char *)(temp_v0_2) + 0xD8, &sp28)) >> 6;
                temp_v1_3 = intSqrt(func_80242240_code_80240000_E1400((unsigned char *)(temp_v0_2) + 0x68, &sp28)) >> 6;
                var_v0 = temp_v1_3 < 0x19C;
                if (temp_s0 < 0x19C) {
                    M2C_FIELD(var_s2, s32 *, 0x18) = (s32) ((M2C_FIELD(var_s2, s32 *, 0x18) - 0x19C) - temp_s0);
                    var_v0 = temp_v1_3 < 0x19C;
                }
                var_s5 += 0x10;
                if (var_v0 != 0) {
                    M2C_FIELD(var_s2, s32 *, 0x18) = (s32) (M2C_FIELD(var_s2, s32 *, 0x18) - 0x19C + temp_v1_3);
                }
                var_s2 += 0x28;
                var_s6 += 1;
                M2C_FIELD(var_s1, s32 *, 0x40) = (s32) ((M2C_FIELD(var_s1, s32 *, 0x40) + 0x10) & 0xFFF);
                var_s1 += 4;
            }
if (var_s6 < 4) goto __repair_rows;
        }
        stepActorTrack(arg0);
    }
}
