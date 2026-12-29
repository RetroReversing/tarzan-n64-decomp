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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK appendDrawEntry(void *, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
extern M2C_UNK viewportX;
extern s16 viewportY;
extern s16 viewportH;
extern M2C_UNK D_8005FCF0;
extern M2C_UNK D_8005FD38;
extern M2C_UNK D_8005FD90;
extern M2C_UNK D_8005FDE8;
extern s32 frameCounter;
extern u16 colorBandTop;
extern s32 D_800894EC;
extern s32 screenHeight;
extern s16 viewportWidth;
extern s32 screenWidth;
extern void *gfxWritePtr;

void func_8001D6B4(void *arg0, void *arg1) {
    M2C_UNK *hoist_D_8005B4BC;
    s32 saved_reg_s1;
    s32 unksp56;
    s32 unksp46;
    void *sp24;
    void *sp2C;
    s32 sp34;
    s32 sp3C;
    s32 sp44;
    s32 sp4C;
    s32 sp54;
    s32 sp5C;
    void *sp64;
    u32 *sp6C;
    s32 sp74;
    void *sp7C;
    void *sp84;
    s32 sp94;
    s32 sp9C;
    s32 spA4;
    s32 spAC;
    s32 spB4;
    s32 spBC;
    s32 spC4;
    s32 spCC;
    M2C_UNK *var_v1_2;
    f32 temp_fs0;
    f32 temp_ft1;
    f32 var_ft1;
    s16 temp_t6;
    s16 var_s1;
    s16 var_s1_2;
    s16 var_s1_4;
    s32 *temp_v1_9;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_5;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_ft0;
    s32 temp_ft0_2;
    s32 temp_fv1;
    s32 temp_fv1_2;
    s32 temp_fv1_3;
    s32 temp_lo;
    s32 temp_s6;
    s32 temp_t0;
    s32 temp_t0_2;
    s32 temp_t0_3;
    s32 temp_t9;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 temp_v1_10;
    s32 temp_v1_11;
    s32 temp_v1_12;
    s32 temp_v1_13;
    s32 temp_v1_14;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 var_a0;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_s1_3;
    s32 var_s7;
    s32 var_s7_2;
    s32 var_s7_3;
    s32 var_t1;
    s32 var_t4;
    s32 var_t5;
    s32 var_t7;
    s32 var_t7_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v1;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    u16 temp_v0_5;
    u16 var_t2;
    u32 *temp_a0_4;
    u32 *temp_v1_8;
    u32 temp_a2_4;
    u8 temp_v1_6;
    void *temp_a3_10;
    void *temp_a3_3;
    void *temp_a3_4;
    void *temp_a3_5;
    void *temp_a3_6;
    void *temp_a3_7;
    void *temp_a3_8;
    void *temp_a3_9;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s2;
    void *temp_t2;
    void *temp_t3;
    void *temp_t8;
    void *temp_v1_7;
    void *var_a2_3;
    void *var_a3;
    void *var_s0;
    void *var_s0_2;
    void *var_s0_3;
    void *var_s4;
    void *var_s4_2;

    sp7C = (void *)-1;
    sp84 = (void *)-1;
    sp24 = M2C_FIELD((arg0 + ((frameCounter & 1) * 4)), M2C_UNK **, 0xC);
    temp_a1 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_a1 < 0) {
        temp_a3 = M2C_FIELD(arg0, s32 *, 0x28);
        temp_t0 = M2C_FIELD(arg0, s32 *, 0x18);
        temp_a2 = (s32) (viewportY - temp_a1) >> temp_a3;
        if (temp_a2 < temp_t0) {
            temp_a0 = M2C_FIELD(arg0, s32 *, 0x38);
            var_s1 = (saved_reg_s1 & 0xFFFF0000) | ((viewportY - ((viewportY - temp_a1) & temp_a0)) & 0xFFFF);
            var_s7 = (s32) ((viewportH - var_s1) + temp_a0) >> temp_a3;
            temp_v1 = temp_t0 - temp_a2;
            if (temp_v1 < var_s7) {
                var_s7 = temp_v1;
            }
            sp24 += temp_a2 * M2C_FIELD(arg0, s32 *, 0x14) * 0xC;
            goto block_9;
        }
    }
 else {
        var_s7 = (s32) ((viewportH - temp_a1) + M2C_FIELD(arg0, s32 *, 0x38)) >> M2C_FIELD(arg0, s32 *, 0x28);
        if (var_s7 > 0) {
            temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x18);
            if (var_s7 >= temp_v1_2) {
                var_s7 = temp_v1_2;
            }

block_9:
            if (M2C_FIELD(arg0, s32 *, 0x54) != 0) {
                temp_a2_2 = M2C_FIELD(arg0, s32 *, 0x24);
                hoist_D_8005B4BC = &viewportX;
                temp_a0_2 = M2C_FIELD(arg1, s32 *, 0) + M2C_FIELD(hoist_D_8005B4BC, s16 *, 0);
                temp_v1_3 = M2C_FIELD(arg0, s32 *, 0x34);
                sp24 += (temp_a0_2 >> temp_a2_2) * 0xC;
                temp_a1_2 = M2C_FIELD(hoist_D_8005B4BC, s16 *, 0) - (temp_a0_2 & temp_v1_3);
                temp_v0 = (s32) ((M2C_FIELD(hoist_D_8005B4BC, s16 *, 4) - temp_a1_2) + temp_v1_3) >> temp_a2_2;

                sp34 = temp_v0;
                if (temp_v0 > 0) {
                    goto block_21;
                }
            }
 else {
                temp_v1_4 = M2C_FIELD(arg1, s32 *, 0);
                if (temp_v1_4 < 0) {
                    temp_t0_2 = M2C_FIELD(arg0, s32 *, 0x24);
                    temp_a3_2 = M2C_FIELD(arg0, s32 *, 0x14);
                    temp_a2_3 = (s32) (M2C_FIELD(hoist_D_8005B4BC, s16 *, 0) - temp_v1_4) >> temp_t0_2;
                    sp24 += temp_a2_3 * 0xC;
                    if (temp_a2_3 < temp_a3_2) {
                        temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x34);
                        temp_a1_3 = M2C_FIELD(hoist_D_8005B4BC, s16 *, 0) - ((M2C_FIELD(hoist_D_8005B4BC, s16 *, 0) - temp_v1_4) & temp_v0_2);
                        temp_a0_3 = (s32) ((M2C_FIELD(hoist_D_8005B4BC, s16 *, 4) - temp_a1_3) + temp_v0_2) >> temp_t0_2;
                        sp3C = temp_a1_3;
                        sp34 = temp_a0_3;
                        if (temp_a0_3 > 0) {
                            var_v1 = temp_a3_2 - temp_a2_3;
                            var_v0 = var_v1 < temp_a0_3;
                            goto block_19;
                        }
                    }
                }
 else if (temp_v1_4 < M2C_FIELD(hoist_D_8005B4BC, s16 *, 4)) {
                    sp3C = temp_v1_4;
                    temp_v1_5 = (s32) ((M2C_FIELD(hoist_D_8005B4BC, s16 *, 4) - temp_v1_4) + M2C_FIELD(arg0, s32 *, 0x34)) >> M2C_FIELD(arg0, s32 *, 0x24);
                    sp34 = temp_v1_5;
                    if (temp_v1_5 > 0) {
                        var_v1 = M2C_FIELD(arg0, s32 *, 0x14);
                        var_v0 = var_v1 < sp34;
block_19:
                        if (var_v0 != 0) {
                            sp34 = var_v1;
                        }
block_21:
                        temp_s0 = gfxWritePtr;
                        appendDrawEntry(temp_s0, 0, -1, D_800894EC + 0xF0000000, 0, 0, 0);
                        D_800894EC += 1;
                        temp_v1_6 = M2C_FIELD(arg0, u8 *, 0xB);
                        temp_v0_3 = (temp_v1_6 & 2) != 0;
                        sp4C = temp_v0_3;
                        if (temp_v0_3 != 0) {
                            if (temp_v1_6 & 1) {
                                M2C_FIELD(temp_s0, s32 *, 0) = 0xDE000000;
                                var_v1_2 = &D_8005FD38;
                                var_s0 = temp_s0 + 8;
                            }
 else {
                                var_s0 = temp_s0 + 8;
                                M2C_FIELD(temp_s0, s32 *, 0) = 0xDE000000;
                                var_v1_2 = &D_8005FD90;
                            }
                            M2C_FIELD(temp_s0, M2C_UNK **, 4) = var_v1_2;
                            var_ft1 = 4.0f;

                        }
 else {
                            M2C_FIELD(temp_s0, s32 *, 0) = 0xDE000000;
                            M2C_FIELD(temp_s0, M2C_UNK **, 4) = &D_8005FCF0;
                            var_ft1 = ((f32) screenWidth / (f32) viewportWidth) * 4.0f;
                            var_s0 = temp_s0 + 8;
                            sp74 = (s32) (4096.0f / var_ft1);
                        }

                        M2C_FIELD(var_s0, s32 *, 4) = (s32) (M2C_FIELD(arg0, u8 *, 0xB) & 1);
                        temp_v1_7 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x5C), M2C_UNK **, 0x10);
                        sp2C = sp24;
                        sp44 = 0;
                        temp_v1_8 = temp_v1_7 + (M2C_FIELD(temp_v1_7, s32 *, 0x14) + 0x14);
                        sp6C = temp_v1_8;
                        var_s0_2 = var_s0 + 8;
                        sp5C = var_s7;
                        var_s7_2 = var_s7 - 1;
                        sp64 = temp_v1_8 + *temp_v1_8;
                        sp54 = (s32) var_s1;
                        sp6C = temp_v1_8 + 4;
                        if (var_s7_2 != -1) {
                            sp94 = sp3C << 0x10;
                            spB4 = 0x400 << 0x10;
                            sp9C = screenHeight * 4;
                            do {
                                var_s1_2 = (var_s1 & 0xFFFF) | sp94;
                                var_s4 = sp24;
                                temp_fv1 = (s32) ((f32) var_s1_2 * 4.0f);
                                if (sp9C >= temp_fv1) {
                                    var_t7 = sp34 - 1;
                                    if (var_t7 != -1) {
                                        spC4 = sp74 << 0x10;
                                        var_a3 = var_s0_2 - 4;
                                        spA4 = temp_fv1 & ((s32) ~(s16) temp_fv1 >> 0x1F) & 0xFFF;
                                        temp_t9 = spB4 >> 0x10;
                                        spAC = temp_t9;
                                        spBC = (s16) temp_fv1 * temp_t9;
                                        do {
                                            var_v0_2 = var_s1_2 >> 0x10;
                                            if (M2C_FIELD(var_s4, u8 *, 0) == 1) {
                                                temp_t3 = M2C_FIELD(var_s4, M2C_UNK **, 4);
                                                temp_fv1_2 = (s32) (((f32) (var_s1_2 + M2C_FIELD(temp_t3, s16 *, 0xA)) * 4.0f) - (f32) (sp4C * 4));
                                                temp_v0_4 = var_s1_2 >> 0x10;
                                                if (temp_fv1_2 >= 0) {
                                                    var_t1 = (s32) ((f32) temp_v0_4 * var_ft1);
                                                    temp_fv1_3 = (s32) ((f32) ((temp_v0_4 + M2C_FIELD(temp_t3, s16 *, 8)) - sp4C) * var_ft1);
                                                    var_v0_2 = var_s1_2 >> 0x10;
                                                    if (temp_fv1_3 >= 0) {
                                                        var_v0_2 = var_s1_2 >> 0x10;
                                                        if ((screenWidth * 4) >= var_t1) {
                                                            temp_t6 = M2C_FIELD(temp_t3, s16 *, 0x18);
                                                            temp_a0_4 = &sp6C[M2C_FIELD(temp_t3, u16 *, 0x38)];
                                                            temp_a2_4 = *temp_a0_4;
                                                            temp_v1_9 = sp64 + (M2C_FIELD(temp_t3, u16 *, 2) * 4);
                                                            temp_t8 = temp_a0_4 + (temp_a2_4 >> 8);
                                                            spCC = (s32) M2C_FIELD(temp_t3, s16 *, 0x1A);
                                                            temp_s6 = temp_a2_4 & 0xFF;
                                                            temp_s2 = temp_v1_9 + *temp_v1_9;
                                                            if (temp_t8 != sp7C) {
                                                                temp_t0_3 = M2C_FIELD(temp_t3, u16 *, 0) != 0;
                                                                temp_v1_10 = temp_t6 << (2 - temp_t0_3);
                                                                temp_lo = temp_v1_10 / (s32) (0x10 >> temp_t0_3);
                                                                temp_a3_3 = var_a3 + 8;
                                                                temp_s0_2 = var_s0_2 + 0x10;
                                                                temp_t2 = temp_s0_2;
                                                                var_s0_2 = temp_s0_2 + 8;
                                                                var_a2 = 0x800;
                                                                M2C_FIELD(var_a3, M2C_UNK **, 8) = temp_t8;
                                                                M2C_FIELD(temp_a3_3, s32 *, -4) = 0xFD500000;
                                                                temp_a3_4 = temp_a3_3 + 8;
                                                                M2C_FIELD(temp_a3_4, s32 *, -4) = 0xE6000000;

                                                                var_a3 = temp_a3_4 + 8;
                                                                M2C_FIELD(var_a3, s32 *, -4) = 0xF3000000;
                                                                if (temp_lo > 0) {
                                                                    var_a2 = temp_lo + 0x7FF;
                                                                }
                                                                var_v1_3 = ((s32) (((temp_v1_10 * spCC) + 3) - (temp_t0_3 * 2)) >> (2 >> temp_t0_3)) - 1;
                                                                if (var_v1_3 >= 0x800) {
                                                                    var_v1_3 = 0x7FF;
                                                                }
                                                                if (temp_lo > 0) {
                                                                    var_v0_3 = (var_a2 / temp_lo) & 0xFFF;
                                                                }
 else {
                                                                    var_v0_3 = var_a2 & 0xFFF;
                                                                }
                                                                M2C_FIELD(temp_t2, s32 *, 4) = (s32) ((((temp_t0_3 + 4) & 7) << 0x18) | ((var_v1_3 & 0xFFF) << 0xC) | var_v0_3);
                                                                if (temp_s6 == 0) {
                                                                    temp_a3_5 = var_a3 + 8;
                                                                    temp_a0_5 = temp_t6 << (2 - temp_t0_3);
                                                                    M2C_FIELD(temp_a3_5, s32 *, -4) = (s32) ((temp_t0_3 << 0x13) | (((((s32) (((temp_a0_5 >> 1) << temp_t0_3) + 7) >> 3) & 0x1FF) << 9) | 0xF5400000));
                                                                    M2C_FIELD(var_a3, s32 *, 8) = 0xC0300;
                                                                    var_a3 = temp_a3_5 + 8;
                                                                    var_s0_2 += 0x10;
                                                                    M2C_FIELD(var_a3, s32 *, -4) = 0xF2000000;
                                                                    M2C_FIELD(temp_a3_5, s32 *, 8) = (s32) (((((temp_a0_5 - 1) * 4) & 0xFFF) << 0xC) | (((spCC - 1) * 4) & 0xFFF));
                                                                }
                                                                sp7C = temp_t8;
                                                            }
                                                            if (temp_s2 != sp84) {
                                                                temp_a3_6 = var_a3 + 8;
                                                                M2C_FIELD(temp_a3_6, s32 *, -4) = 0xFD100000;
                                                                M2C_FIELD(var_a3, M2C_UNK **, 8) = temp_s2;
                                                                temp_a3_7 = temp_a3_6 + 8;
                                                                M2C_FIELD(temp_a3_7, s32 *, -4) = 0xE6000000;
                                                                M2C_FIELD(temp_a3_6, s32 *, 8) = 0;
                                                                temp_a3_8 = temp_a3_7 + 8;
                                                                M2C_FIELD(temp_a3_8, s32 *, -4) = 0xF0000000;
                                                                var_s0_2 += 0x20;
                                                                sp84 = temp_s2;
                                                                M2C_FIELD(temp_a3_7, s32 *, 8) = (s32) ((-(M2C_FIELD(temp_t3, u16 *, 0) != 0) & 0x063FC000) | 0x0603C000);
                                                                var_a3 = temp_a3_8 + 8;
                                                                M2C_FIELD(var_a3, s32 *, -4) = 0xE7000000;
                                                                M2C_FIELD(temp_a3_8, s32 *, 8) = 0;
                                                            }
                                                            var_a2_2 = 0;
                                                            if (var_t1 < 0) {
                                                                temp_v1_11 = var_t1 & 0xF;
                                                                var_a2_2 = (temp_v1_11 - var_t1) * 8;
                                                                var_t1 = temp_v1_11;
                                                            }
                                                            temp_a3_9 = var_a3 + 8;
                                                            temp_s0_3 = var_s0_2 + 8;
                                                            M2C_FIELD(temp_a3_9, s32 *, -4) = (s32) (((temp_fv1_3 & ((s32) ~(s16) temp_fv1_3 >> 0x1F) & 0xFFF) << 0xC) | ((temp_fv1_2 & ((s32) ~(s16) temp_fv1_2 >> 0x1F) & 0xFFF) | 0xE4000000));
                                                            M2C_FIELD(var_a3, s32 *, 8) = (s32) (((temp_s6 & 7) << 0x18) | ((var_t1 & ((s32) ~(s16) var_t1 >> 0x1F) & 0xFFF) << 0xC) | spA4);
                                                            temp_a3_10 = temp_a3_9 + 8;
                                                            M2C_FIELD(temp_a3_10, s32 *, -4) = 0xE1000000;
                                                            if ((s16) var_t1 < 0) {
                                                                if ((s16) sp74 < 0) {
                                                                    var_v0_4 = (s32) ((s16) var_t1 * (s16) sp74) >> 7;
                                                                    var_v1_4 = (s32) ~var_v0_4 >> 0x1F;
                                                                }
 else {
                                                                    var_v0_4 = (s32) ((s16) var_t1 * (s16) sp74) >> 7;
                                                                    var_v1_4 = -(var_v0_4 < 1);
                                                                }
                                                                var_a0 = (var_a2_2 - (var_v0_4 & var_v1_4)) << 0x10;
                                                            }
 else {
                                                                var_a0 = var_a2_2 << 0x10;
                                                            }
                                                            if (temp_fv1 >= 0) {
                                                                M2C_FIELD(temp_s0_3, s32 *, 4) = var_a0;
                                                            }
 else {
                                                                if (spAC < 0) {
                                                                    var_v0_5 = spBC >> 7;
                                                                    var_v1_5 = (s32) ~var_v0_5 >> 0x1F;
                                                                }
 else {
                                                                    var_v0_5 = spBC >> 7;
                                                                    var_v1_5 = -(var_v0_5 < 1);
                                                                }
                                                                M2C_FIELD(temp_s0_3, s32 *, 4) = (s32) (var_a0 | (-(var_v0_5 & var_v1_5) & 0xFFFF));
                                                            }
                                                            var_a3 = temp_a3_10 + 8;
                                                            M2C_FIELD(var_a3, s32 *, -4) = 0xF1000000;
                                                            var_s0_2 = temp_s0_3 + 8 + 8;
                                                            var_v1_6 = temp_fv1_2;
                                                            M2C_FIELD(temp_a3_10, s32 *, 8) = (s32) (spC4 | 0x400);
                                                            if (temp_fv1_2 < 0) {
                                                                var_v1_6 = temp_fv1_2 + 3;
                                                            }
                                                            temp_v1_12 = var_v1_6 >> 2;
                                                            if (sp44 < temp_v1_12) {
                                                                sp44 = temp_v1_12;
                                                            }
                                                            goto block_68;
                                                        }
                                                    }
                                                }
 else {
block_68:
                                                    var_v0_2 = var_s1_2 >> 0x10;
                                                }
                                            }
                                            var_s4 += 0xC;
                                            var_t7 -= 1;
                                            var_s1_2 = (var_s1_2 & 0xFFFF) | ((var_v0_2 + M2C_FIELD(arg0, s32 *, 0x2C)) << 0x10);
                                        } while (var_t7 != -1);
                                    }
                                }
                                var_s7_2 -= 1;
                                sp24 += M2C_FIELD(arg0, s32 *, 0x14) * 0xC;
                                var_s1 = (var_s1_2 & 0xFFFF0000) | ((var_s1_2 + M2C_FIELD(arg0, s32 *, 0x30)) & 0xFFFF);
                            } while (var_s7_2 != -1);
                        }
                        var_t2 = -1U;
                        temp_s0_4 = var_s0_2 + 8;
                        temp_s0_5 = temp_s0_4 + 8;
                        temp_ft1 = var_ft1 / 4.0f;
                        temp_s0_6 = temp_s0_5 + 8;
                        var_s0_3 = temp_s0_6 + 8;
                        var_s1_3 = (var_s1 & 0xFFFF0000) | unksp56;
                        var_s7_3 = sp5C - 1;
                        M2C_FIELD(var_s0_2, s32 *, 0) = 0xE8000000;
                        M2C_FIELD(var_s0_2, s32 *, 4) = 0;
                        M2C_FIELD(var_s0_2, s32 *, 8) = 0xE7000000;
                        M2C_FIELD(temp_s0_4, s32 *, 4) = 0;
                        M2C_FIELD(temp_s0_4, s32 *, 8) = 0xE3000A01;
                        M2C_FIELD(temp_s0_5, s32 *, 4) = 0x300000;
                        M2C_FIELD(temp_s0_5, s32 *, 8) = 0xE200001C;
                        M2C_FIELD(temp_s0_6, s32 *, 4) = 0;
                        temp_fs0 = 4.0f / 4.0f;
                        if (var_s7_3 != -1) {
                            __repair_rows: {
                                var_s1_4 = (var_s1_3 & 0xFFFF) | (sp3C << 0x10);
                                var_s4_2 = sp2C;
                                temp_ft0 = (s32) ((f32) var_s1_4 * temp_fs0);
                                var_t5 = (s32) ((f32) (var_s1_4 + M2C_FIELD(arg0, s32 *, 0x30)) * temp_fs0);
                                if (((temp_ft0 >= screenHeight) | ((u32) var_t5 >> 0x1F)) == 0) {
                                    if (screenHeight < var_t5) {
                                        var_t5 = screenHeight;
                                    }
                                    var_t7_2 = sp34 - 1;
                                    if (var_t7_2 != -1) {
                                        var_a2_3 = var_s0_3 - 4;
                                        do {
                                            var_v0_6 = var_s1_4 >> 0x10;
                                            if (M2C_FIELD(var_s4_2, u8 *, 0) == 2) {
                                                temp_v1_13 = var_s1_4 >> 0x10;
                                                temp_ft0_2 = (s32) ((f32) temp_v1_13 * temp_ft1);
                                                var_t4 = (s32) ((f32) (temp_v1_13 + M2C_FIELD(arg0, s32 *, 0x2C)) * temp_ft1);
                                                var_v0_6 = var_s1_4 >> 0x10;
                                                if (((temp_ft0_2 >= screenWidth) | ((u32) var_t4 >> 0x1F)) == 0) {
                                                    if (screenWidth < var_t4) {
                                                        var_t4 = screenWidth;
                                                    }
                                                    temp_v0_5 = M2C_FIELD(var_s4_2, u16 *, 2);
                                                    if (var_t2 != temp_v0_5) {
                                                        var_t2 = temp_v0_5;
                                                        var_a2_3 += 8;
                                                        var_s0_3 += 8;
                                                        temp_v1_14 = ((var_t2 << 0xB) & 0xF800) | ((var_t2 * 2) & 0x7C0) | ((var_t2 >> 9) & 0x3E);
                                                        M2C_FIELD(var_a2_3, s32 *, -4) = 0xF7000000;
                                                        M2C_FIELD(var_a2_3, s32 *, 0) = (s32) (((temp_v1_14 | 1) << 0x10) | 1 | temp_v1_14);
                                                    }
                                                    if (sp44 < var_t5) {
                                                        sp44 = var_t5;
                                                    }
                                                    var_a2_3 += 8;
                                                    var_s0_3 += 8;
                                                    M2C_FIELD(var_a2_3, s32 *, -4) = (s32) ((((var_t4 - 1) & 0x3FF) << 0xE) | ((((var_t5 - 1) & 0x3FF) * 4) | 0xF6000000));
                                                    M2C_FIELD(var_a2_3, s32 *, 0) = (s32) (((temp_ft0_2 & ((s32) ~temp_ft0_2 >> 0x1F) & 0x3FF) << 0xE) | ((temp_ft0 & ((s32) ~temp_ft0 >> 0x1F) & 0x3FF) * 4));
                                                    var_v0_6 = var_s1_4 >> 0x10;
                                                }
                                            }
                                            var_s4_2 += 0xC;
                                            var_t7_2 -= 1;
                                            var_s1_4 = (var_s1_4 & 0xFFFF) | ((var_v0_6 + M2C_FIELD(arg0, s32 *, 0x2C)) << 0x10);
                                        } while (var_t7_2 != -1);
                                    }
                                }
                                var_s7_3 -= 1;
                                var_s1_3 = (var_s1_4 & 0xFFFF0000) | ((var_s1_4 + M2C_FIELD(arg0, s32 *, 0x30)) & 0xFFFF);
                                sp2C += M2C_FIELD(arg0, s32 *, 0x14) * 0xC;
                            }
if (var_s7_3 != -1) goto __repair_rows;
                        }
                        M2C_FIELD(var_s0_3, s32 *, 0) = 0xDE010000;
                        M2C_FIELD(var_s0_3, M2C_UNK **, 4) = &D_8005FDE8;
                        gfxWritePtr = var_s0_3 + 8;
                        colorBandTop = unksp46;
                    }
                }
            }
        }
    }
}
