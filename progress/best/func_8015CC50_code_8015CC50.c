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

void drawTextString(s16, s16, u8 *, s32); /* matched callee */
extern s32 D_80166754;
extern u32 D_80166758;
extern s32 buttonsPressed;
extern M2C_UNK closestPointOnSegmentXZ;
extern M2C_UNK distSqPointToSegment;
extern M2C_UNK distToPathSegment;
extern M2C_UNK findNearestPathPoint;
extern M2C_UNK findNearestPathSegment;
extern M2C_UNK refineNearestPathSegment;
extern s32 textFontId;
extern M2C_UNK updatePathFollow;

s32 func_8015CC50_code_8015CC50(s32 arg0) {
    s16 temp_s1_100;
    s16 temp_s1_101;
    s16 temp_s1_102;
    s16 temp_s1_103;
    s16 temp_s1_104;
    s16 temp_s1_105;
    s16 temp_s1_106;
    s16 temp_s1_107;
    s16 temp_s1_108;
    s16 temp_s1_109;
    s16 temp_s1_10;
    s16 temp_s1_110;
    s16 temp_s1_111;
    s16 temp_s1_112;
    s16 temp_s1_113;
    s16 temp_s1_114;
    s16 temp_s1_115;
    s16 temp_s1_116;
    s16 temp_s1_117;
    s16 temp_s1_118;
    s16 temp_s1_119;
    s16 temp_s1_11;
    s16 temp_s1_120;
    s16 temp_s1_121;
    s16 temp_s1_122;
    s16 temp_s1_123;
    s16 temp_s1_124;
    s16 temp_s1_125;
    s16 temp_s1_126;
    s16 temp_s1_127;
    s16 temp_s1_128;
    s16 temp_s1_129;
    s16 temp_s1_12;
    s16 temp_s1_130;
    s16 temp_s1_131;
    s16 temp_s1_132;
    s16 temp_s1_133;
    s16 temp_s1_134;
    s16 temp_s1_135;
    s16 temp_s1_136;
    s16 temp_s1_137;
    s16 temp_s1_13;
    s16 temp_s1_14;
    s16 temp_s1_15;
    s16 temp_s1_16;
    s16 temp_s1_17;
    s16 temp_s1_18;
    s16 temp_s1_19;
    s16 temp_s1_20;
    s16 temp_s1_21;
    s16 temp_s1_22;
    s16 temp_s1_23;
    s16 temp_s1_24;
    s16 temp_s1_25;
    s16 temp_s1_26;
    s16 temp_s1_27;
    s16 temp_s1_28;
    s16 temp_s1_29;
    s16 temp_s1_2;
    s16 temp_s1_30;
    s16 temp_s1_31;
    s16 temp_s1_32;
    s16 temp_s1_33;
    s16 temp_s1_34;
    s16 temp_s1_35;
    s16 temp_s1_36;
    s16 temp_s1_37;
    s16 temp_s1_38;
    s16 temp_s1_39;
    s16 temp_s1_3;
    s16 temp_s1_40;
    s16 temp_s1_41;
    s16 temp_s1_42;
    s16 temp_s1_43;
    s16 temp_s1_44;
    s16 temp_s1_45;
    s16 temp_s1_46;
    s16 temp_s1_47;
    s16 temp_s1_48;
    s16 temp_s1_49;
    s16 temp_s1_4;
    s16 temp_s1_50;
    s16 temp_s1_51;
    s16 temp_s1_52;
    s16 temp_s1_53;
    s16 temp_s1_54;
    s16 temp_s1_55;
    s16 temp_s1_56;
    s16 temp_s1_57;
    s16 temp_s1_58;
    s16 temp_s1_59;
    s16 temp_s1_5;
    s16 temp_s1_60;
    s16 temp_s1_61;
    s16 temp_s1_62;
    s16 temp_s1_63;
    s16 temp_s1_64;
    s16 temp_s1_65;
    s16 temp_s1_66;
    s16 temp_s1_67;
    s16 temp_s1_68;
    s16 temp_s1_69;
    s16 temp_s1_6;
    s16 temp_s1_70;
    s16 temp_s1_71;
    s16 temp_s1_72;
    s16 temp_s1_73;
    s16 temp_s1_74;
    s16 temp_s1_75;
    s16 temp_s1_76;
    s16 temp_s1_77;
    s16 temp_s1_78;
    s16 temp_s1_79;
    s16 temp_s1_7;
    s16 temp_s1_80;
    s16 temp_s1_81;
    s16 temp_s1_82;
    s16 temp_s1_83;
    s16 temp_s1_84;
    s16 temp_s1_85;
    s16 temp_s1_86;
    s16 temp_s1_87;
    s16 temp_s1_88;
    s16 temp_s1_89;
    s16 temp_s1_8;
    s16 temp_s1_90;
    s16 temp_s1_91;
    s16 temp_s1_92;
    s16 temp_s1_93;
    s16 temp_s1_94;
    s16 temp_s1_95;
    s16 temp_s1_96;
    s16 temp_s1_97;
    s16 temp_s1_98;
    s16 temp_s1_99;
    s16 temp_s1_9;
    s16 var_a0;
    s16 var_a1;
    s16 var_a1_2;
    s32 temp_s1;
    s32 temp_v0;
    s32 var_s1;
    u8 *temp_s0;
    u8 *temp_s0_2;
    u8 *var_a2;
    u8 *var_a2_2;

    var_s1 = 0;
    if (arg0 != 0) {
        D_80166758 = 0;
        D_80166754 = 0xFA;
        return 0;
    }
    temp_v0 = D_80166754 - 1;
    D_80166754 = temp_v0;
    if ((temp_v0 <= 0) || (buttonsPressed & 0x8000)) {
        D_80166754 = 0xFA;
        D_80166758 += 1;
    }
    textFontId = 1;
    switch (D_80166758) {                           /* switch 1 */
    case 0:                                         /* switch 1 */
    case 1:                                         /* switch 1 */
    case 2:                                         /* switch 1 */
    case 3:                                         /* switch 1 */
    case 4:                                         /* switch 1 */
    case 5:                                         /* switch 1 */
        var_s1 = 0x10;
        var_a2 = (unsigned char *)(&updatePathFollow) + 0xDC;
        var_a1 = 0x10;
block_12:
        drawTextString(-1, var_a1, var_a2, 0xFFFFFF);
        break;
    case 6:                                         /* switch 1 */
    case 7:                                         /* switch 1 */
    case 8:                                         /* switch 1 */
        var_s1 = 0x10;
        var_a2 = (unsigned char *)(&updatePathFollow) + 0xFC;
        var_a1 = 0x10;
        goto block_12;
    case 9:                                         /* switch 1 */
    case 10:                                        /* switch 1 */
    case 11:                                        /* switch 1 */
        var_s1 = 0x10;
        var_a2 = (unsigned char *)(&updatePathFollow) + 0x110;
        var_a1 = 0x10;
        goto block_12;
    case 12:                                        /* switch 1 */
    case 13:                                        /* switch 1 */
    case 14:                                        /* switch 1 */
    case 15:                                        /* switch 1 */
    case 16:                                        /* switch 1 */
        var_s1 = 0x10;
        var_a2 = (unsigned char *)(&updatePathFollow) + 0x12C;
        var_a1 = 0x10;
        goto block_12;
    case 17:                                        /* switch 1 */
    case 18:                                        /* switch 1 */
    case 19:                                        /* switch 1 */
    case 20:                                        /* switch 1 */
        drawTextString(-1, 0x10, (unsigned char *)(&updatePathFollow) + 0x138, 0xFFFFFF);
        var_s1 = 0x20;
        var_a1 = 0x20;
        var_a2 = (unsigned char *)(&updatePathFollow) + 0x154;
        goto block_12;
    }
    temp_s1 = var_s1 + 0x10;
    switch (D_80166758) {                           /* switch 2 */
    case 0:                                         /* switch 2 */
        temp_s1_2 = temp_s1 + 0x20;
        drawTextString(0x64, temp_s1_2, (unsigned char *)(&updatePathFollow) + 0x16C, 0xFFFF00);
        temp_s1_3 = temp_s1_2 + 0x10;
        drawTextString(0x118, temp_s1_3, (unsigned char *)(&updatePathFollow) + 0x178, 0x8080FF);
        temp_s1_4 = temp_s1_3 + 0x10;
        drawTextString(0x118, temp_s1_4, (unsigned char *)(&updatePathFollow) + 0x188, 0x8080FF);
        temp_s1_5 = temp_s1_4 + 0x30;
        drawTextString(0x64, temp_s1_5, (unsigned char *)(&updatePathFollow) + 0x194, 0xFFFF00);
        var_a0 = 0x118;
        var_a2_2 = (unsigned char *)(&updatePathFollow) + 0x1A8;
        var_a1_2 = temp_s1_5 + 0x10;
block_35:
        drawTextString(var_a0, var_a1_2, var_a2_2, 0x8080FF);
        return 0;
    case 1:                                         /* switch 2 */
        temp_s1_6 = temp_s1 + 0x10;
        drawTextString(0x64, temp_s1_6, (unsigned char *)(&updatePathFollow) + 0x1B4, 0xFFFF00);
        temp_s1_7 = temp_s1_6 + 0x10;
        drawTextString(0x118, temp_s1_7, (unsigned char *)(&updatePathFollow) + 0x1C0, 0x8080FF);
        temp_s1_8 = temp_s1_7 + 0x10;
        drawTextString(0x118, temp_s1_8, (unsigned char *)(&updatePathFollow) + 0x1CC, 0x8080FF);
        temp_s1_9 = temp_s1_8 + 0x10;
        drawTextString(0x118, temp_s1_9, (unsigned char *)(&updatePathFollow) + 0x1DC, 0x8080FF);
        temp_s1_10 = temp_s1_9 + 0x10;
        drawTextString(0x118, temp_s1_10, (unsigned char *)(&updatePathFollow) + 0x1EC, 0x8080FF);
        temp_s1_11 = temp_s1_10 + 0x10;
        drawTextString(0x118, temp_s1_11, (unsigned char *)(&updatePathFollow) + 0x1FC, 0x8080FF);
        temp_s1_12 = temp_s1_11 + 0x10;
        drawTextString(0x118, temp_s1_12, (unsigned char *)(&updatePathFollow) + 0x210, 0x8080FF);
        temp_s1_13 = temp_s1_12 + 0x10;
        drawTextString(0x118, temp_s1_13, (unsigned char *)(&updatePathFollow) + 0x21C, 0x8080FF);
        temp_s1_14 = temp_s1_13 + 0x10;
        drawTextString(0x118, temp_s1_14, (unsigned char *)(&updatePathFollow) + 0x228, 0x8080FF);
        var_a0 = 0x118;
        var_a2_2 = (unsigned char *)(&updatePathFollow) + 0x234;
        var_a1_2 = temp_s1_14 + 0x10;
        goto block_35;
    case 2:                                         /* switch 2 */
        temp_s1_15 = temp_s1 + 0x30;
        drawTextString(0x64, temp_s1_15, (unsigned char *)(&updatePathFollow) + 0x248, 0xFFFF00);
        temp_s1_16 = temp_s1_15 + 0x10;
        drawTextString(0x118, temp_s1_16, (unsigned char *)(&updatePathFollow) + 0x254, 0x8080FF);
        temp_s1_17 = temp_s1_16 + 0x10;
        drawTextString(0x118, temp_s1_17, (unsigned char *)(&updatePathFollow) + 0x260, 0x8080FF);
        temp_s1_18 = temp_s1_17 + 0x10;
        drawTextString(0x118, temp_s1_18, (unsigned char *)(&updatePathFollow) + 0x270, 0x8080FF);
        temp_s1_19 = temp_s1_18 + 0x10;
        drawTextString(0x118, temp_s1_19, (unsigned char *)(&updatePathFollow) + 0x280, 0x8080FF);
        var_a0 = 0x118;
        var_a2_2 = (unsigned char *)(&updatePathFollow) + 0x28C;
        var_a1_2 = temp_s1_19 + 0x10;
        goto block_35;
    case 3:                                         /* switch 2 */
        temp_s1_20 = temp_s1 + 0x30;
        drawTextString(0x64, temp_s1_20, (unsigned char *)(&updatePathFollow) + 0x298, 0xFFFF00);
        temp_s1_21 = temp_s1_20 + 0x10;
        drawTextString(0x118, temp_s1_21, (unsigned char *)(&findNearestPathSegment) + 8, 0x8080FF);
        temp_s1_22 = temp_s1_21 + 0x10;
        drawTextString(0x118, temp_s1_22, (unsigned char *)(&findNearestPathSegment) + 0x14, 0x8080FF);
        temp_s1_23 = temp_s1_22 + 0x10;
        drawTextString(0x118, temp_s1_23, (unsigned char *)(&findNearestPathSegment) + 0x28, 0x8080FF);
        temp_s1_24 = temp_s1_23 + 0x10;
        drawTextString(0x118, temp_s1_24, (unsigned char *)(&findNearestPathSegment) + 0x38, 0x8080FF);
        var_a0 = 0x118;
        var_a2_2 = (unsigned char *)(&findNearestPathSegment) + 0x44;
        var_a1_2 = temp_s1_24 + 0x10;
        goto block_35;
    case 4:                                         /* switch 2 */
        temp_s1_25 = temp_s1 + 0x20;
        drawTextString(0x64, temp_s1_25, (unsigned char *)(&findNearestPathSegment) + 0x54, 0xFFFF00);
        temp_s1_26 = temp_s1_25 + 0x10;
        drawTextString(0x118, temp_s1_26, (unsigned char *)(&findNearestPathSegment) + 0x5C, 0x8080FF);
        temp_s1_27 = temp_s1_26 + 0x30;
        drawTextString(0x64, temp_s1_27, (unsigned char *)(&findNearestPathSegment) + 0x6C, 0xFFFF00);
        temp_s1_28 = temp_s1_27 + 0x10;
        drawTextString(0x118, temp_s1_28, (unsigned char *)(&findNearestPathSegment) + 0x7C, 0x8080FF);
        temp_s1_29 = temp_s1_28 + 0x10;
        drawTextString(0x118, temp_s1_29, (unsigned char *)(&findNearestPathSegment) + 0x8C, 0x8080FF);
        var_a0 = 0x118;
        var_a2_2 = (unsigned char *)(&findNearestPathSegment) + 0x9C;
        var_a1_2 = temp_s1_29 + 0x10;
        goto block_35;
    case 5:                                         /* switch 2 */
        temp_s1_30 = temp_s1 + 0x10;
        drawTextString(0x64, temp_s1_30, (unsigned char *)(&findNearestPathSegment) + 0xA8, 0xFFFF00);
        temp_s1_31 = temp_s1_30 + 0x10;
        drawTextString(0x118, temp_s1_31, (unsigned char *)(&findNearestPathSegment) + 0xB4, 0x8080FF);
        temp_s1_32 = temp_s1_31 + 0x20;
        drawTextString(0x64, temp_s1_32, (unsigned char *)(&findNearestPathSegment) + 0xC4, 0xFFFF00);
        temp_s1_33 = temp_s1_32 + 0x10;
        drawTextString(0x118, temp_s1_33, (unsigned char *)(&findNearestPathSegment) + 0xCC, 0x8080FF);
        temp_s1_34 = temp_s1_33 + 0x10;
        drawTextString(0x118, temp_s1_34, (unsigned char *)(&findNearestPathSegment) + 0xDC, 0x8080FF);
        temp_s1_35 = temp_s1_34 + 0x10;
        drawTextString(0x118, temp_s1_35, (unsigned char *)(&findNearestPathSegment) + 0xEC, 0x8080FF);
        temp_s1_36 = temp_s1_35 + 0x10;
        drawTextString(0x118, temp_s1_36, (unsigned char *)(&findNearestPathSegment) + 0xF8, 0x8080FF);
        temp_s1_37 = temp_s1_36 + 0x10;
        drawTextString(0x118, temp_s1_37, (unsigned char *)(&findNearestPathSegment) + 0x104, 0x8080FF);
        temp_s1_38 = temp_s1_37 + 0x10;
        drawTextString(0x118, temp_s1_38, (unsigned char *)(&distToPathSegment) + 8, 0x8080FF);
        var_a0 = 0x118;
        var_a2_2 = (unsigned char *)(&distToPathSegment) + 0x18;
        var_a1_2 = temp_s1_38 + 0x10;
        goto block_35;
    case 6:                                         /* switch 2 */
        temp_s1_39 = temp_s1 + 0x10;
        drawTextString(0x64, temp_s1_39, (unsigned char *)(&distToPathSegment) + 0x28, 0xFFFF00);
        temp_s1_40 = temp_s1_39 + 0x10;
        drawTextString(0x118, temp_s1_40, (unsigned char *)(&distToPathSegment) + 0x38, 0x8080FF);
        temp_s1_41 = temp_s1_40 + 0x10;
        drawTextString(0x64, temp_s1_41, (unsigned char *)(&distToPathSegment) + 0x44, 0xFFFF00);
        temp_s1_42 = temp_s1_41 + 0x10;
        drawTextString(0x118, temp_s1_42, (unsigned char *)(&distToPathSegment) + 0x58, 0x8080FF);
        temp_s1_43 = temp_s1_42 + 0x10;
        drawTextString(0x64, temp_s1_43, (unsigned char *)(&distToPathSegment) + 0x68, 0xFFFF00);
        temp_s1_44 = temp_s1_43 + 0x10;
        drawTextString(0x118, temp_s1_44, (unsigned char *)(&distToPathSegment) + 0x78, 0x8080FF);
        temp_s1_45 = temp_s1_44 + 0x10;
        drawTextString(0x64, temp_s1_45, (unsigned char *)(&updatePathFollow) + 0x194, 0xFFFF00);
        temp_s1_46 = temp_s1_45 + 0x10;
        drawTextString(0x118, temp_s1_46, (unsigned char *)(&distToPathSegment) + 0x88, 0x8080FF);
        temp_s1_47 = temp_s1_46 + 0x10;
        drawTextString(0x64, temp_s1_47, (unsigned char *)(&distToPathSegment) + 0x98, 0xFFFF00);
        var_a0 = 0x118;
        var_a2_2 = (unsigned char *)(&distToPathSegment) + 0xA8;
        var_a1_2 = temp_s1_47 + 0x10;
        goto block_35;
    case 7:                                         /* switch 2 */
        temp_s1_48 = temp_s1 + 0x10;
        drawTextString(0x64, temp_s1_48, (unsigned char *)(&distToPathSegment) + 0xB4, 0xFFFF00);
        temp_s1_49 = temp_s1_48 + 0x10;
        drawTextString(0x64, temp_s1_49, (unsigned char *)(&distToPathSegment) + 0xD0, 0xFFFF00);
        drawTextString(0x118, temp_s1_49, (unsigned char *)(&distToPathSegment) + 0xDC, 0x8080FF);
        temp_s1_50 = temp_s1_49 + 0x10;
        drawTextString(0x64, temp_s1_50, (unsigned char *)(&distToPathSegment) + 0xE8, 0xFFFF00);
        temp_s1_51 = temp_s1_50 + 0x10;
        drawTextString(0x118, temp_s1_51, (unsigned char *)(&distToPathSegment) + 0x100, 0x8080FF);
        temp_s1_52 = temp_s1_51 + 0x10;
        drawTextString(0x64, temp_s1_52, (unsigned char *)(&distToPathSegment) + 0x110, 0xFFFF00);
        temp_s1_53 = temp_s1_52 + 0x10;
        drawTextString(0x118, temp_s1_53, (unsigned char *)(&distToPathSegment) + 0x120, 0x8080FF);
        temp_s1_54 = temp_s1_53 + 0x10;
        drawTextString(0x64, temp_s1_54, (unsigned char *)(&distToPathSegment) + 0x12C, 0xFFFF00);
        temp_s1_55 = temp_s1_54 + 0x10;
        drawTextString(0x118, temp_s1_55, (unsigned char *)(&distToPathSegment) + 0x140, 0x8080FF);
        temp_s1_56 = temp_s1_55 + 0x10;
        drawTextString(0x64, temp_s1_56, (unsigned char *)(&distToPathSegment) + 0x150, 0xFFFF00);
        var_a0 = 0x118;
        var_a2_2 = (unsigned char *)(&distToPathSegment) + 0x16C;
        var_a1_2 = temp_s1_56 + 0x10;
        goto block_35;
    case 8:                                         /* switch 2 */
        temp_s1_57 = temp_s1 + 0x10;
        drawTextString(0x64, temp_s1_57, (unsigned char *)(&distToPathSegment) + 0x17C, 0xFFFF00);
        temp_s1_58 = temp_s1_57 + 0x10;
        drawTextString(0x118, temp_s1_58, (unsigned char *)(&distToPathSegment) + 0x190, 0x8080FF);
        temp_s1_59 = temp_s1_58 + 0x10;
        drawTextString(0x64, temp_s1_59, (unsigned char *)(&distToPathSegment) + 0x1A0, 0xFFFF00);
        temp_s1_60 = temp_s1_59 + 0x10;
        drawTextString(0x118, temp_s1_60, (unsigned char *)(&distToPathSegment) + 0x1AC, 0x8080FF);
        temp_s1_61 = temp_s1_60 + 0x10;
        drawTextString(0x64, temp_s1_61, (unsigned char *)(&findNearestPathSegment) + 0xC4, 0xFFFF00);
        temp_s1_62 = temp_s1_61 + 0x10;
        drawTextString(0x118, temp_s1_62, (unsigned char *)(&distToPathSegment) + 0x1BC, 0x8080FF);
        temp_s1_63 = temp_s1_62 + 0x10;
        drawTextString(0x118, temp_s1_63, (unsigned char *)(&distToPathSegment) + 0x1C8, 0x8080FF);
        temp_s1_64 = temp_s1_63 + 0x10;
        drawTextString(0x118, temp_s1_64, (unsigned char *)(&distToPathSegment) + 0x1D8, 0x8080FF);
        var_a0 = 0x118;
        var_a2_2 = (unsigned char *)(&distToPathSegment) + 0x1E8;
        var_a1_2 = temp_s1_64 + 0x10;
        goto block_35;
    case 9:                                         /* switch 2 */
        temp_s1_65 = temp_s1 + 0x10;
        drawTextString(0x64, temp_s1_65, (unsigned char *)(&distToPathSegment) + 0x1F8, 0xFFFF00);
        temp_s1_66 = temp_s1_65 + 0x10;
        drawTextString(0x118, temp_s1_66, (unsigned char *)(&distToPathSegment) + 0x200, 0x8080FF);
        temp_s1_67 = temp_s1_66 + 0x10;
        drawTextString(0x64, temp_s1_67, (unsigned char *)(&distToPathSegment) + 0x210, 0xFFFF00);
        temp_s1_68 = temp_s1_67 + 0x10;
        drawTextString(0x118, temp_s1_68, (unsigned char *)(&distToPathSegment) + 0x220, 0x8080FF);
        temp_s1_69 = temp_s1_68 + 0x10;
        drawTextString(0x64, temp_s1_69, (unsigned char *)(&distToPathSegment) + 0x230, 0xFFFF00);
        temp_s1_70 = temp_s1_69 + 0x10;
        drawTextString(0x118, temp_s1_70, (unsigned char *)(&distToPathSegment) + 0x238, 0x8080FF);
        temp_s1_71 = temp_s1_70 + 0x10;
        drawTextString(0x64, temp_s1_71, (unsigned char *)(&distToPathSegment) + 0x248, 0xFFFF00);
        var_a0 = 0x118;
        var_a2_2 = (unsigned char *)(&distToPathSegment) + 0x250;
        var_a1_2 = temp_s1_71 + 0x10;
        goto block_35;
    case 10:                                        /* switch 2 */
        temp_s1_72 = temp_s1 + 0x10;
        drawTextString(0x64, temp_s1_72, (unsigned char *)(&distToPathSegment) + 0x25C, 0xFFFF00);
        temp_s1_73 = temp_s1_72 + 0x10;
        drawTextString(0x118, temp_s1_73, (unsigned char *)(&distToPathSegment) + 0x264, 0x8080FF);
        temp_s1_74 = temp_s1_73 + 0x10;
        drawTextString(0x64, temp_s1_74, (unsigned char *)(&distToPathSegment) + 0x274, 0xFFFF00);
        temp_s1_75 = temp_s1_74 + 0x10;
        drawTextString(0x118, temp_s1_75, (unsigned char *)(&distToPathSegment) + 0x27C, 0x8080FF);
        temp_s1_76 = temp_s1_75 + 0x10;
        drawTextString(0x64, temp_s1_76, (unsigned char *)(&refineNearestPathSegment) + 0x10, 0xFFFF00);
        temp_s1_77 = temp_s1_76 + 0x10;
        drawTextString(0x118, temp_s1_77, (unsigned char *)(&refineNearestPathSegment) + 0x24, 0x8080FF);
        temp_s1_78 = temp_s1_77 + 0x10;
        drawTextString(0x64, temp_s1_78, (unsigned char *)(&refineNearestPathSegment) + 0x30, 0xFFFF00);
        var_a0 = 0x118;
        var_a2_2 = (unsigned char *)(&refineNearestPathSegment) + 0x38;
        var_a1_2 = temp_s1_78 + 0x10;
        goto block_35;
    case 11:                                        /* switch 2 */
        temp_s1_79 = temp_s1 + 0x30;
        drawTextString(0x64, temp_s1_79, (unsigned char *)(&refineNearestPathSegment) + 0x48, 0xFFFF00);
        temp_s1_80 = temp_s1_79 + 0x10;
        drawTextString(0x118, temp_s1_80, (unsigned char *)(&refineNearestPathSegment) + 0x50, 0x8080FF);
        temp_s1_81 = temp_s1_80 + 0x10;
        drawTextString(0x64, temp_s1_81, (unsigned char *)(&refineNearestPathSegment) + 0x64, 0xFFFF00);
        temp_s1_82 = temp_s1_81 + 0x10;
        drawTextString(0x118, temp_s1_82, (unsigned char *)(&refineNearestPathSegment) + 0x70, 0x8080FF);
        temp_s1_83 = temp_s1_82 + 0x10;
        drawTextString(0x64, temp_s1_83, (unsigned char *)(&refineNearestPathSegment) + 0x80, 0xFFFF00);
        var_a0 = 0x118;
        var_a2_2 = (unsigned char *)(&refineNearestPathSegment) + 0x88;
        var_a1_2 = temp_s1_83 + 0x10;
        goto block_35;
    case 12:                                        /* switch 2 */
        temp_s1_84 = temp_s1 + 0x20;
        drawTextString(0x64, temp_s1_84, (unsigned char *)(&distToPathSegment) + 0x44, 0xFFFF00);
        temp_s1_85 = temp_s1_84 + 0x10;
        drawTextString(0x118, temp_s1_85, (unsigned char *)(&refineNearestPathSegment) + 0x94, 0x8080FF);
        temp_s1_86 = temp_s1_85 + 0x10;
        drawTextString(0x64, temp_s1_86, (unsigned char *)(&refineNearestPathSegment) + 0xA4, 0xFFFF00);
        temp_s1_87 = temp_s1_86 + 0x10;
        drawTextString(0x118, temp_s1_87, (unsigned char *)(&refineNearestPathSegment) + 0xB8, 0x8080FF);
        temp_s1_88 = temp_s1_87 + 0x10;
        drawTextString(0x64, temp_s1_88, (unsigned char *)(&refineNearestPathSegment) + 0xCC, 0xFFFF00);
        temp_s1_89 = temp_s1_88 + 0x10;
        drawTextString(0x118, temp_s1_89, (unsigned char *)(&refineNearestPathSegment) + 0xE8, 0x8080FF);
        temp_s1_90 = temp_s1_89 + 0x10;
        drawTextString(0x64, temp_s1_90, (unsigned char *)(&refineNearestPathSegment) + 0xF4, 0xFFFF00);
        var_a0 = 0x118;
        var_a2_2 = (unsigned char *)(&findNearestPathPoint) + 0x14;
        var_a1_2 = temp_s1_90 + 0x10;
        goto block_35;
    case 13:                                        /* switch 2 */
        temp_s1_91 = temp_s1 + 0x20;
        drawTextString(0x64, temp_s1_91, (unsigned char *)(&findNearestPathPoint) + 0x28, 0xFFFF00);
        temp_s1_92 = temp_s1_91 + 0x10;
        drawTextString(0x118, temp_s1_92, (unsigned char *)(&findNearestPathPoint) + 0x40, 0x8080FF);
        temp_s1_93 = temp_s1_92 + 0x10;
        drawTextString(0x64, temp_s1_93, (unsigned char *)(&findNearestPathPoint) + 0x50, 0xFFFF00);
        temp_s1_94 = temp_s1_93 + 0x10;
        drawTextString(0x118, temp_s1_94, (unsigned char *)(&findNearestPathPoint) + 0x6C, 0x8080FF);
        temp_s1_95 = temp_s1_94 + 0x10;
        drawTextString(0x64, temp_s1_95, (unsigned char *)(&findNearestPathPoint) + 0x80, 0xFFFF00);
        temp_s1_96 = temp_s1_95 + 0x10;
        drawTextString(0x64, temp_s1_96, (unsigned char *)(&findNearestPathPoint) + 0x98, 0xFFFF00);
        drawTextString(0x118, temp_s1_96, (unsigned char *)(&findNearestPathPoint) + 0xA4, 0x8080FF);
        temp_s1_97 = temp_s1_96 + 0x10;
        drawTextString(0x64, temp_s1_97, (unsigned char *)(&findNearestPathPoint) + 0xB4, 0xFFFF00);
        var_a0 = 0x118;
        var_a2_2 = (unsigned char *)(&distSqPointToSegment) + 0x18;
        var_a1_2 = temp_s1_97 + 0x10;
        goto block_35;
    case 14:                                        /* switch 2 */
        temp_s1_98 = temp_s1 + 0x20;
        drawTextString(0x64, temp_s1_98, (unsigned char *)(&findNearestPathSegment) + 0xA8, 0xFFFF00);
        temp_s1_99 = temp_s1_98 + 0x10;
        drawTextString(0x118, temp_s1_99, (unsigned char *)(&distSqPointToSegment) + 0x28, 0x8080FF);
        temp_s1_100 = temp_s1_99 + 0x10;
        drawTextString(0x64, temp_s1_100, (unsigned char *)(&distSqPointToSegment) + 0x38, 0xFFFF00);
        temp_s1_101 = temp_s1_100 + 0x10;
        drawTextString(0x118, temp_s1_101, (unsigned char *)(&distSqPointToSegment) + 0x4C, 0x8080FF);
        temp_s1_102 = temp_s1_101 + 0x10;
        drawTextString(0x64, temp_s1_102, (unsigned char *)(&distSqPointToSegment) + 0x58, 0xFFFF00);
        temp_s1_103 = temp_s1_102 + 0x10;
        drawTextString(0x118, temp_s1_103, (unsigned char *)(&distSqPointToSegment) + 0x68, 0x8080FF);
        var_a0 = 0x118;
        var_a2_2 = (unsigned char *)(&distSqPointToSegment) + 0x78;
        var_a1_2 = temp_s1_103 + 0x10;
        goto block_35;
    case 15:                                        /* switch 2 */
        temp_s1_104 = temp_s1 + 0x20;
        drawTextString(0x64, temp_s1_104, (unsigned char *)(&findNearestPathSegment) + 0xC4, 0xFFFF00);
        temp_s1_105 = temp_s1_104 + 0x10;
        drawTextString(0x118, temp_s1_105, (unsigned char *)(&distSqPointToSegment) + 0x88, 0x8080FF);
        temp_s1_106 = temp_s1_105 + 0x10;
        drawTextString(0x118, temp_s1_106, (unsigned char *)(&distSqPointToSegment) + 0x9C, 0x8080FF);
        temp_s1_107 = temp_s1_106 + 0x10;
        drawTextString(0x118, temp_s1_107, (unsigned char *)(&distSqPointToSegment) + 0xB4, 0x8080FF);
        temp_s1_108 = temp_s1_107 + 0x10;
        drawTextString(0x118, temp_s1_108, (unsigned char *)(&distSqPointToSegment) + 0xC8, 0x8080FF);
        temp_s1_109 = temp_s1_108 + 0x10;
        drawTextString(0x118, temp_s1_109, (unsigned char *)(&distSqPointToSegment) + 0xD8, 0x8080FF);
        temp_s1_110 = temp_s1_109 + 0x10;
        drawTextString(0x118, temp_s1_110, (unsigned char *)(&distSqPointToSegment) + 0xE8, 0x8080FF);
        temp_s1_111 = temp_s1_110 + 0x10;
        drawTextString(0x118, temp_s1_111, (unsigned char *)(&distSqPointToSegment) + 0xF8, 0x8080FF);
        temp_s1_112 = temp_s1_111 + 0x10;
        drawTextString(0x118, temp_s1_112, (unsigned char *)(&distSqPointToSegment) + 0x104, 0x8080FF);
        var_a0 = 0x118;
        var_a2_2 = (unsigned char *)(&distSqPointToSegment) + 0x114;
        var_a1_2 = temp_s1_112 + 0x10;
        goto block_35;
    case 16:                                        /* switch 2 */
        temp_s1_113 = temp_s1 + 0x20;
        drawTextString(0x64, temp_s1_113, (unsigned char *)(&distSqPointToSegment) + 0x124, 0xFFFF00);
        temp_s1_114 = temp_s1_113 + 0x10;
        drawTextString(0x118, temp_s1_114, (unsigned char *)(&distSqPointToSegment) + 0x138, 0x8080FF);
        temp_s1_115 = temp_s1_114 + 0x10;
        drawTextString(0x118, temp_s1_115, (unsigned char *)(&distSqPointToSegment) + 0x144, 0x8080FF);
        temp_s1_116 = temp_s1_115 + 0x10;
        drawTextString(0x118, temp_s1_116, (unsigned char *)(&distSqPointToSegment) + 0x150, 0x8080FF);
        temp_s1_117 = temp_s1_116 + 0x10;
        drawTextString(0x118, temp_s1_117, (unsigned char *)(&distSqPointToSegment) + 0x15C, 0x8080FF);
        temp_s1_118 = temp_s1_117 + 0x10;
        drawTextString(0x118, temp_s1_118, (unsigned char *)(&distSqPointToSegment) + 0x16C, 0x8080FF);
        var_a0 = 0x118;
        var_a2_2 = (unsigned char *)(&distSqPointToSegment) + 0x17C;
        var_a1_2 = temp_s1_118 + 0x10;
        goto block_35;
    case 17:                                        /* switch 2 */
        temp_s1_119 = temp_s1 + 0x10;
        drawTextString(0x64, temp_s1_119, (unsigned char *)(&distSqPointToSegment) + 0x188, 0xFFFF00);
        temp_s1_120 = temp_s1_119 + 0x10;
        temp_s0 = (unsigned char *)(&distSqPointToSegment) + 0x194;
        drawTextString(0x64, temp_s1_120, temp_s0, 0x8080FF);
        temp_s1_121 = temp_s1_120 + 0x10;
        drawTextString(0x64, temp_s1_121, (unsigned char *)(&distSqPointToSegment) + 0x1B0, 0x8080FF);
        temp_s1_122 = temp_s1_121 + 0x20;
        drawTextString(0x64, temp_s1_122, (unsigned char *)(&distSqPointToSegment) + 0x1D0, 0xFFFF00);
        temp_s1_123 = temp_s1_122 + 0x10;
        drawTextString(0x64, temp_s1_123, temp_s0, 0x8080FF);
        temp_s1_124 = temp_s1_123 + 0x10;
        drawTextString(0x64, temp_s1_124, (unsigned char *)(&distSqPointToSegment) + 0x1DC, 0x8080FF);
        var_a0 = 0x64;
        var_a2_2 = (unsigned char *)(&distSqPointToSegment) + 0x1EC;
        var_a1_2 = temp_s1_124 + 0x10;
        goto block_35;
    case 18:                                        /* switch 2 */
        temp_s1_125 = temp_s1 + 0x20;
        drawTextString(0x64, temp_s1_125, (unsigned char *)(&distSqPointToSegment) + 0x208, 0xFFFF00);
        temp_s1_126 = temp_s1_125 + 0x10;
        drawTextString(0x64, temp_s1_126, (unsigned char *)(&distSqPointToSegment) + 0x21C, 0x8080FF);
        temp_s1_127 = temp_s1_126 + 0x10;
        drawTextString(0x64, temp_s1_127, (unsigned char *)(&distSqPointToSegment) + 0x238, 0x8080FF);
        temp_s1_128 = temp_s1_127 + 0x10;
        drawTextString(0x64, temp_s1_128, (unsigned char *)(&distSqPointToSegment) + 0x258, 0x8080FF);
        var_a0 = 0x64;
        var_a2_2 = (unsigned char *)(&distSqPointToSegment) + 0x1EC;
        var_a1_2 = temp_s1_128 + 0x10;
        goto block_35;
    case 19:                                        /* switch 2 */
        temp_s1_129 = temp_s1 + 0x20;
        drawTextString(0x64, temp_s1_129, (unsigned char *)(&distSqPointToSegment) + 0x268, 0xFFFF00);
        temp_s1_130 = temp_s1_129 + 0x10;
        drawTextString(0x64, temp_s1_130, (unsigned char *)(&distSqPointToSegment) + 0x27C, 0x8080FF);
        temp_s1_131 = temp_s1_130 + 0x10;
        temp_s0_2 = (unsigned char *)(&closestPointOnSegmentXZ) + 0x10;
        drawTextString(0x64, temp_s1_131, temp_s0_2, 0x8080FF);
        temp_s1_132 = temp_s1_131 + 0x10;
        drawTextString(0x64, temp_s1_132, (unsigned char *)(&closestPointOnSegmentXZ) + 0x20, 0x8080FF);
        var_a0 = 0x64;
        var_a1_2 = temp_s1_132 + 0x10;
        var_a2_2 = temp_s0_2;
        goto block_35;
    case 20:                                        /* switch 2 */
        temp_s1_133 = temp_s1 + 0x20;
        drawTextString(-1, temp_s1_133, (unsigned char *)(&closestPointOnSegmentXZ) + 0x3C, 0xFFFFFF);
        temp_s1_134 = temp_s1_133 + 0x10;
        drawTextString(-1, temp_s1_134, (unsigned char *)(&closestPointOnSegmentXZ) + 0x5C, 0xFFFFFF);
        temp_s1_135 = temp_s1_134 + 0x20;
        drawTextString(-1, temp_s1_135, (unsigned char *)(&closestPointOnSegmentXZ) + 0x70, 0xFFFFFF);
        temp_s1_136 = temp_s1_135 + 0x10;
        drawTextString(-1, temp_s1_136, (unsigned char *)(&closestPointOnSegmentXZ) + 0x80, 0xFFFFFF);
        temp_s1_137 = temp_s1_136 + 0x10;
        drawTextString(-1, temp_s1_137, (unsigned char *)(&closestPointOnSegmentXZ) + 0xA0, 0xFFFFFF);
        drawTextString(-1, (s16) (temp_s1_137 + 0x10), (unsigned char *)(&closestPointOnSegmentXZ) + 0xB4, 0xFFFFFF);
        return 0;
    default:                                        /* switch 2 */
        return 1;
    }
}
