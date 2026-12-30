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

u32 Rand_Range(u32); /* matched callee */
s32 angleDelta(s32, s32); /* matched callee */
s32 arcTan2(s32, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 intSqrt(s32); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
M2C_UNK func_8015C864_code_8015C000(void *, M2C_UNK); /* extern */
s32 func_80163F64_code_8015C000(void *);            /* extern */
M2C_UNK func_8016DB90_code_8015C000();              /* extern */
s32 func_80172110_code_8015C000(void *);            /* extern */
s32 func_80240F74_code_80240000_122360(void *, s32 *); /* extern */
s32 func_802414D0_code_80240000_122360(void *);     /* extern */
extern M2C_UNK D_80245ADC;
extern s32 D_80246254;
extern s32 D_80246270;
extern M2C_UNK angleCosTable;
extern M2C_UNK angleSinTable;
extern void *cameraActor;
extern void *playerAnchorNode;
extern void *playerNode;

void func_80241A9C_code_80240000_122360(void *arg0) {
    s32 sp10;
    s32 sp18;
    s32 sp20;
    s16 temp_v0_4;
    s16 temp_v1_4;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_lo;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s4;
    s32 temp_v0_2;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_9;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u32 temp_v0_3;
    void *temp_a1_2;
    void *temp_a2_2;
    void *temp_s3;
    void *temp_s7;
    void *temp_v0;
    void *temp_v1_8;

    temp_v1 = M2C_FIELD(playerAnchorNode, s32 *, 0x10);
    D_80246254 = temp_v1;
    if (D_80246270 != 0) {
        if ((temp_v1 >= 0x2001) || (temp_v1 < 0x500)) {
            D_80246254 = 0x1800;
        }
 else {
            D_80246270 = 0;
        }
    }
    temp_s3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if ((temp_s3 != NULL) && (temp_v0 = findComponentByTag(arg0, 0x10000000), (temp_v0 != NULL))) {
        temp_s7 = M2C_FIELD(temp_v0, M2C_UNK **, 0x10);
        M2C_FIELD(temp_s3, s32 *, 0x18) = 0;
        if (func_80163F64_code_8015C000(arg0) != 0) {
            temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 0x58);
            switch ((s32)(temp_v0_2)) {             /* switch 1 */
            case 1:                                 /* switch 1 */
                var_a0 = 0x1C9;
block_15:
                playSfxAt(var_a0, (unsigned char *)(temp_s3) + 0x104, (unsigned char *)(temp_s3) + 0x14);
                break;
            case 3:                                 /* switch 1 */
                var_a0 = 0x1D4;
                goto block_15;
            case 5:                                 /* switch 1 */
                var_a0 = 0x1C9;
                goto block_15;
            case 4:                                 /* switch 1 */
                var_a0 = 0x1D4;
                goto block_15;
            case 2:                                 /* switch 1 */
            case 6:                                 /* switch 1 */
                var_a0 = 0x1D9;
                goto block_15;
            }
            M2C_FIELD(arg0, u16 *, 0x4A) = 0U;
            setSequenceIndex(temp_s7, 8);
            temp_v1_2 = M2C_FIELD(temp_v0, s32 *, 0xC);
            M2C_FIELD(temp_v0, s32 *, 0xC) = 9;
            M2C_FIELD(temp_v0, s32 *, 0xC4) = temp_v1_2;
        }
        if (M2C_FIELD(arg0, s16 *, 0x3E) < 0) {
            temp_v0_3 = Rand_Range(6U);
            switch (temp_v0_3) {                    /* switch 2 */
            case 1:                                 /* switch 2 */
                var_a0_2 = 0x1BF;
                break;
            case 2:                                 /* switch 2 */
                var_a0_2 = 0x1C5;
                break;
            case 3:                                 /* switch 2 */
                var_a0_2 = 0x1CA;
                break;
            case 4:                                 /* switch 2 */
                var_a0_2 = 0x1D1;
                break;
            case 5:                                 /* switch 2 */
                var_a0_2 = 0x1D5;
                break;
            default:                                /* switch 2 */
                var_a0_2 = 0x1B9;
                break;
            }
            playSfxAt(var_a0_2, NULL, (unsigned char *)(temp_s3) + 0x14);
            func_8015C864_code_8015C000(arg0, 2);
            return;
        }
        temp_v0_4 = stepActorTrack(arg0);
        if (temp_v0_4 == 5) {
            M2C_FIELD(arg0, u16 *, 0x4A) = 1U;
        }
        temp_v1_3 = M2C_FIELD(temp_v0, s32 *, 0xC);
        switch (temp_v1_3) {                        /* switch 3; irregular */
        case 10:                                    /* switch 3 */
            if (func_80240F74_code_80240000_122360(arg0, &sp10) == 0) {
                temp_v1_4 = (u16) M2C_FIELD(temp_s3, s16 *, 0xA2) + (angleDelta((s32) M2C_FIELD(temp_s3, s16 *, 0xA2), (arcTan2(sp10 - M2C_FIELD(temp_s3, s32 *, 0x14), sp18 - M2C_FIELD(temp_s3, s32 *, 0x1C)) & 0xFFF) + 0x800) >> 3);
                M2C_FIELD(temp_s3, s16 *, 0xA2) = temp_v1_4;
                var_s0 = 0;
                if (M2C_FIELD(arg0, u16 *, 0x4A) != 0) {
                    var_s0 = M2C_FIELD(arg0, s32 *, 0x4C);
                }
                M2C_FIELD(temp_s3, s32 *, 0x14) = (s32) (M2C_FIELD(temp_s3, s32 *, 0x14) - ((s32) (var_s0 * M2C_FIELD(((unsigned char *)(&angleSinTable) + ((temp_v1_4 & 0xFFF) * 4)), s16 *, 0)) >> 0xC));
                temp_a0 = M2C_FIELD(temp_s3, s32 *, 0x1C) - ((s32) (var_s0 * M2C_FIELD(((unsigned char *)(&angleCosTable) + (((u16) M2C_FIELD(temp_s3, s16 *, 0xA2) & 0xFFF) * 4)), s16 *, 0)) >> 0xC);
                M2C_FIELD(temp_s3, s32 *, 0x1C) = temp_a0;
                temp_v1_5 = M2C_FIELD(playerAnchorNode, s32 *, 8) - M2C_FIELD(temp_s3, s32 *, 0x14);
                temp_lo = temp_v1_5 * temp_v1_5;
                temp_v0_5 = M2C_FIELD(playerAnchorNode, s32 *, 0x10) - temp_a0;
                if ((temp_lo + (temp_v0_5 * temp_v0_5)) <= 0x49DA4) {
                    temp_v0_6 = D_80246254 - temp_a0;
                    if (M2C_FIELD(playerAnchorNode, s32 *, 0xC) < -0x200) {
                        M2C_FIELD(temp_v0, s32 *, 0xC) = 0xB;
                        var_a1 = 0;
                        goto block_46;
                    }
                    if ((temp_lo + (temp_v0_6 * temp_v0_6)) <= 0x27100) {
                        var_a1 = 4;
                        var_v0 = 8;
                        goto block_45;
                    }
                }
            }
 else {
                var_a1 = 0;
                var_v0 = 0xB;
block_45:
                M2C_FIELD(arg0, u16 *, 0x4A) = 0U;
                M2C_FIELD(temp_v0, s32 *, 0xC) = var_v0;
block_46:
                setSequenceIndex(temp_s7, var_a1);
            }
            if (func_802414D0_code_80240000_122360((unsigned char *)(temp_s3) + 0x14) != 0) {
                var_v0_2 = M2C_FIELD(playerAnchorNode, s32 *, 8) - M2C_FIELD(temp_s3, s32 *, 0x14);
                if (var_v0_2 < 0) {
                    var_v0_2 = -var_v0_2;
                }
                if (var_v0_2 < 0x800) {
                    M2C_FIELD(arg0, u16 *, 0x4A) = 0U;
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 0xB;
                    setSequenceIndex(temp_s7, 0);
                }
            }
            if (func_80172110_code_8015C000(temp_s3) != 0) {
                func_8016DB90_code_8015C000(arg0, 8);
                M2C_FIELD(arg0, u16 *, 0x4A) = 0U;
                setSequenceIndex(temp_s7, 8);
                temp_v1_6 = M2C_FIELD(temp_v0, s32 *, 0xC);
                M2C_FIELD(temp_v0, s32 *, 0xC) = 9;
                M2C_FIELD(temp_v0, s32 *, 0xC4) = temp_v1_6;
                return;
            }
            break;
        case 8:                                     /* switch 3 */
            temp_a3 = M2C_FIELD(temp_s3, s32 *, 0x14);
            temp_a2 = M2C_FIELD(temp_s3, s32 *, 0x18);
            temp_s1 = temp_a3 - M2C_FIELD(playerAnchorNode, s32 *, 8);
            temp_s0 = M2C_FIELD(temp_s3, s32 *, 0x1C) - M2C_FIELD(playerAnchorNode, s32 *, 0x10);
            temp_s4 = temp_a2 - M2C_FIELD(playerAnchorNode, s32 *, 0xC);
            if (temp_v0_4 == 7) {
                if (((temp_s1 * temp_s1) + (temp_s4 * temp_s4) + (temp_s0 * temp_s0)) <= 0x270FF) {
                    func_8016DB90_code_8015C000(arg0, 0xE, temp_a2, temp_a3);
                }
            }
            temp_s2 = arcTan2(temp_s1, temp_s0) & 0xFFF;
            if (temp_s4 < 0x1F4) {
                temp_a1 = intSqrt((temp_s1 * temp_s1) + (temp_s0 * temp_s0)) >> 6;
                if (temp_a1 < 0x100) {
                    temp_a2_2 = (unsigned char *)(&angleCosTable) + (temp_s2 * 4);
                    temp_v1_7 = 0x100 - temp_a1;
                    M2C_FIELD(playerNode, s32 *, 0x14) = (s32) (M2C_FIELD(playerNode, s32 *, 0x14) - ((s32) (temp_v1_7 * M2C_FIELD(temp_a2_2, s16 *, 2)) >> 0xC));
                    M2C_FIELD(playerNode, s32 *, 0x1C) = (s32) (M2C_FIELD(playerNode, s32 *, 0x1C) - ((s32) (temp_v1_7 * M2C_FIELD(temp_a2_2, s16 *, 0)) >> 0xC));
                }
            }
            M2C_FIELD(temp_s3, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(temp_s3, s16 *, 0xA2) + (angleDelta((s32) M2C_FIELD(temp_s3, s16 *, 0xA2), (arcTan2(M2C_FIELD(playerNode, s32 *, 0x14) - M2C_FIELD(temp_s3, s32 *, 0x14), M2C_FIELD(playerNode, s32 *, 0x1C) - M2C_FIELD(temp_s3, s32 *, 0x1C)) + 0x800) & 0xFFF) >> 2));
            if (temp_v0_4 == 0xB) {
                temp_a1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                temp_v1_8 = M2C_FIELD(cameraActor, M2C_UNK **, 0x38);
                temp_a0_2 = M2C_FIELD(temp_v1_8, s32 *, 0x14) - M2C_FIELD(temp_a1_2, s32 *, 0x14);
                temp_v0_7 = M2C_FIELD(temp_v1_8, s32 *, 0x1C) - M2C_FIELD(temp_a1_2, s32 *, 0x1C);
                if ((((temp_a0_2 * temp_a0_2) + (temp_v0_7 * temp_v0_7)) > 0x49DA4) || (M2C_FIELD(playerAnchorNode, s32 *, 0xC) >= -0xFF)) {
                    M2C_FIELD(arg0, u16 *, 0x4A) = 0U;
                    setSequenceIndex(temp_s7, 1);
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 0xA;
                }
 else {
                    setSequenceIndex(temp_s7, M2C_FIELD(((unsigned char *)(&D_80245ADC) + (Rand_Range(3U) * 4)), s32 *, 0));
                }
            }
            if (func_802414D0_code_80240000_122360((unsigned char *)(temp_s3) + 0x14) != 0) {
                var_v0_3 = M2C_FIELD(playerAnchorNode, s32 *, 8) - M2C_FIELD(temp_s3, s32 *, 0x14);
                if (var_v0_3 < 0) {
                    var_v0_3 = -var_v0_3;
                }
                if (var_v0_3 < 0x50) {
                    var_a1_2 = 0;
                    M2C_FIELD(arg0, u16 *, 0x4A) = 0U;
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 0xB;
block_85:
                    setSequenceIndex(temp_s7, var_a1_2);
                }
            }
block_86:
            if (func_80172110_code_8015C000(temp_s3) != 0) {
                func_8016DB90_code_8015C000(arg0, 8);
            }
            break;
        case 11:                                    /* switch 3 */
            D_80246270 = 1;
            if ((temp_v0_4 == temp_v1_3) && (func_80240F74_code_80240000_122360(arg0, &sp20) == 0)) {
                M2C_FIELD(arg0, u16 *, 0x4A) = 0U;
                temp_a0_3 = M2C_FIELD(playerAnchorNode, s32 *, 8) - M2C_FIELD(temp_s3, s32 *, 0x14);
                temp_v0_8 = D_80246254 - M2C_FIELD(temp_s3, s32 *, 0x1C);
                temp_a0_4 = (temp_a0_3 * temp_a0_3) + (temp_v0_8 * temp_v0_8);
                if (M2C_FIELD(playerAnchorNode, s32 *, 0xC) < -0x200) {
                    if (temp_a0_4 > 0x49DA4) {
                        goto block_78;
                    }
                }
 else {
                    if (temp_a0_4 <= 0x27100) {
                        var_a1_2 = 4;
                        M2C_FIELD(arg0, u16 *, 0x4A) = 0U;
                        M2C_FIELD(temp_v0, s32 *, 0xC) = 8;
                        goto block_85;
                    }
block_78:
*(s16 *) ((u8 *) arg0 + 0x4a) = 0;
                    setSequenceIndex(temp_s7, 1);
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 0xA;
                }
            }
            goto block_86;
        case 9:                                     /* switch 3 */
            if (temp_v0_4 == 0xB) {
                M2C_FIELD(arg0, u16 *, 0x4A) = 0U;
                temp_v1_9 = M2C_FIELD(temp_v0, s32 *, 0xC4);
                M2C_FIELD(temp_v0, s32 *, 0xC) = temp_v1_9;
                if (temp_v1_9 == 0xA) {
                    setSequenceIndex(temp_s7, 1);
                }
                if (M2C_FIELD(temp_v0, s32 *, 0xC) == 8) {
                    setSequenceIndex(temp_s7, 4);
                }
                M2C_FIELD(temp_v0, s32 *, 0xC) = temp_v0_4;
                var_a1_2 = 0;
                goto block_85;
            }
            goto block_86;
        }
    }
}
