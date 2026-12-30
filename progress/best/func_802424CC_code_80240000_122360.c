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

u32 Rand_Range(u32); /* matched callee */
s32 angleDiff(s32, s32); /* matched callee */
s32 arcTan2(s32, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 intSqrt(s32); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
void steerActorMotion(char *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 func_80163F64_code_8015C000(s8 *);              /* extern */
M2C_UNK func_80165104_code_8015C000(void *, M2C_UNK); /* extern */
M2C_UNK func_8016DB90_code_8015C000(s8 *, M2C_UNK); /* extern */
s32 func_80172110_code_8015C000(void *);            /* extern */
extern M2C_UNK D_80245ADC;
extern u16 D_80246240;
extern u16 D_80246242;
extern u16 D_80246248;
extern u16 D_80246264;
extern u16 D_8024626C;
extern void *activeSpriteList;
extern void *contactActor;
extern void *playerAnchorNode;
extern void *playerNode;

void func_802424CC_code_80240000_122360(s8 *arg0) {
    s32 sp14;
    s16 temp_v0_4;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s5;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_fp;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    u32 temp_v0_3;
    u32 var_v0_6;
    u8 temp_v0_5;
    void *temp_a0_3;
    void *temp_s2;
    void *temp_s7;
    void *temp_v0;
    void *var_v1;

    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if (temp_s2 != NULL) {
        if (M2C_FIELD(arg0, u16 *, 0x4A) != 0) {

            var_s6 = M2C_FIELD(temp_s2, s32 *, 0x10C);
            var_fp = 0xDAC;
            if (M2C_FIELD(playerNode, s32 *, 0x108) == 1) {
                temp_a0 = M2C_FIELD(playerNode, s32 *, 0x110);
                if (temp_a0 == D_80246240) {
                    var_fp = M2C_FIELD(playerNode, s32 *, 0x10C);
                    sp14 = 0;
                }
                if (temp_a0 == D_8024626C) {
                    sp14 = 0;
                    var_fp = M2C_FIELD(playerNode, s32 *, 0x10C) + D_80246242;
                }
                if (temp_a0 == D_80246248) {
                    sp14 = 0;
                    var_fp = M2C_FIELD(playerNode, s32 *, 0x10C) + D_80246242 + D_80246264;
                }
            }
            temp_a0_2 = M2C_FIELD(temp_s2, s32 *, 0x110);
            if (temp_a0_2 == D_80246240) {
                var_s6 = M2C_FIELD(temp_s2, s32 *, 0x10C);
            }
            if (temp_a0_2 == D_8024626C) {
                var_s6 = M2C_FIELD(temp_s2, s32 *, 0x10C) + D_80246242;
            }
            var_s5 = var_s6 - var_fp;
            if (temp_a0_2 == D_80246248) {
                var_s6 = M2C_FIELD(temp_s2, s32 *, 0x10C) + D_80246242 + D_80246264;
                var_s5 = var_s6 - var_fp;
            }
            if (var_s5 < 0) {
                M2C_FIELD(temp_s2, u8 *, 0x75) = 0U;
            }
 else {
                M2C_FIELD(temp_s2, u8 *, 0x75) = 0xFFU;
            }
            var_v1 = activeSpriteList;
            var_s4 = 0x1869F;
            if (var_v1 != NULL) {
loop_20:
                if ((var_v1 != arg0) && (M2C_FIELD(var_v1, u16 *, 0x46) == 0x150) && (M2C_FIELD(var_v1, u16 *, 0x4A) != 0)) {
                    temp_a0_3 = M2C_FIELD(var_v1, M2C_UNK **, 0x38);
                    if (temp_a0_3 != NULL) {
                        temp_s1 = M2C_FIELD(temp_s2, s32 *, 0x14) - M2C_FIELD(temp_a0_3, s32 *, 0x14);
                        temp_s0 = M2C_FIELD(temp_s2, s32 *, 0x1C) - M2C_FIELD(temp_a0_3, s32 *, 0x1C);
                        var_s4 = intSqrt((temp_s1 * temp_s1) + (temp_s0 * temp_s0)) >> 6;
                        if (angleDiff(arcTan2(temp_s1, temp_s0), (s32) M2C_FIELD(temp_s2, s16 *, 0x132)) >= 0x401) {
                            var_s4 = ~var_s4 + 1;
                        }
                        if (M2C_FIELD(temp_s2, u8 *, 0x75) != 0) {
                            var_s4 = ~var_s4 + 1;
                        }
                    }
                }
 else {
                    var_v1 = M2C_FIELD(var_v1, M2C_UNK **, 0x20);
                    if (var_v1 != NULL) {
                        goto loop_20;
                    }
                }
            }
            temp_v0 = findComponentByTag(arg0, 0x10000000);
            if (temp_v0 != NULL) {
                temp_s7 = M2C_FIELD(temp_v0, M2C_UNK **, 0x10);
                if (func_80163F64_code_8015C000(arg0) != 0) {
                    temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 0x58);
                    switch ((s32)(temp_v0_2)) {     /* switch 1 */
                    case 1:                         /* switch 1 */
                        var_a0 = 0x1C9;
block_38:
                        playSfxAt(var_a0, (unsigned char *)(temp_s2) + 0x104, (unsigned char *)(temp_s2) + 0x14);
                        break;
                    case 3:                         /* switch 1 */
                        var_a0 = 0x1D4;
                        goto block_38;
                    case 5:                         /* switch 1 */
                        var_a0 = 0x1C9;
                        goto block_38;
                    case 4:                         /* switch 1 */
                        var_a0 = 0x1D4;
                        goto block_38;
                    case 2:                         /* switch 1 */
                    case 6:                         /* switch 1 */
                        var_a0 = 0x1D9;
                        goto block_38;
                    }
                    M2C_FIELD(arg0, u16 *, 0x48) = 0U;
                    setSequenceIndex(temp_s7, 8);
                    temp_v1 = M2C_FIELD(temp_v0, s32 *, 0xC);
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 9;
                    M2C_FIELD(temp_v0, s32 *, 0xC4) = temp_v1;
                }
                if (M2C_FIELD(arg0, s16 *, 0x3E) < 0) {
                    func_80165104_code_8015C000(temp_s2, 2);
                    temp_v0_3 = Rand_Range(6U);
                    switch (temp_v0_3) {            /* switch 2 */
                    case 1:                         /* switch 2 */
                        var_a0_2 = 0x1BF;
                        break;
                    case 2:                         /* switch 2 */
                        var_a0_2 = 0x1C5;
                        break;
                    case 3:                         /* switch 2 */
                        var_a0_2 = 0x1CA;
                        break;
                    case 4:                         /* switch 2 */
                        var_a0_2 = 0x1D1;
                        break;
                    case 5:                         /* switch 2 */
                        var_a0_2 = 0x1D5;
                        break;
                    default:                        /* switch 2 */
                        var_a0_2 = 0x1B9;
                        break;
                    }
                    playSfxAt(var_a0_2, NULL, (unsigned char *)(temp_s2) + 0x14);
                    goto block_137;
                }
                temp_v0_4 = stepActorTrack(arg0);
                if (temp_v0_4 == 5) {
                    M2C_FIELD(arg0, u16 *, 0x48) = 1U;
                }
                var_a1_2 = 0;
                if (M2C_FIELD(arg0, u16 *, 0x48) != 0) {
                    var_a1_2 = M2C_FIELD(arg0, s32 *, 0x50);
                }
                steerActorMotion(arg0, var_a1_2);
                temp_v1_2 = M2C_FIELD(temp_v0, s32 *, 0xC);
                switch (temp_v1_2) {                /* switch 3; irregular */
                case 8:                             /* switch 3 */
                    M2C_FIELD(arg0, u16 *, 0x48) = 0U;
                    if (sp14 == 0) {
                        var_s5 = var_s6 - var_fp;
                        if (var_s5 < 0) {
                            M2C_FIELD(temp_s2, u8 *, 0x75) = 0U;
                        }
 else {

                        }
                        if (temp_v0_4 == 7) {
                            var_v0 = M2C_FIELD(playerAnchorNode, s32 *, 0xC) - M2C_FIELD(temp_s2, s32 *, 0x18);
                            if (var_v0 < 0) {
                                var_v0 = -var_v0;
                            }
                            if (var_v0 < 0x100) {
                                var_v0_2 = var_s5;
                                if (var_s5 < 0) {
                                    var_v0_2 = -var_v0_2;
                                }
                                if (var_v0_2 < 0x190) {
                                    func_8016DB90_code_8015C000(arg0, 0x200E);
                                }
                            }
                        }
                    }
                    if (temp_v0_4 == 0xB) {
                        if (var_fp >= 0) {
                            var_v0_3 = var_s5;
                            if (var_s5 < 0) {
                                var_v0_3 = -var_v0_3;
                            }
                            if (var_v0_3 < 0x181) {
                                var_v0_4 = M2C_FIELD(playerAnchorNode, s32 *, 0xC) - M2C_FIELD(temp_s2, s32 *, 0x18);
                                if (var_v0_4 < 0) {
                                    var_v0_4 = -var_v0_4;
                                }
                                if (var_v0_4 >= 0x101) {
                                    goto block_110;
                                }
                                var_a1 = M2C_FIELD(((unsigned char *)(&D_80245ADC) + (Rand_Range(3U) * 4)), s32 *, 0);
block_129:
                                setSequenceIndex(temp_s7, var_a1);
                            }
 else {
                                goto block_110;
                            }
                        }
 else {
block_110:
                            setSequenceIndex(temp_s7, 0);
                            M2C_FIELD(temp_v0, s32 *, 0xC) = temp_v0_4;
                        }
                    }
block_130:
                    if (func_80172110_code_8015C000(temp_s2) != 0) {
                        func_8016DB90_code_8015C000(arg0, 8);
                        contactActor = temp_s2;
                    }
                    goto block_136;
                case 10:                            /* switch 3 */
                    if (M2C_FIELD(playerAnchorNode, s32 *, 0xC) >= -0x500) {
                        temp_a1 = M2C_FIELD(temp_s2, s32 *, 0x110);
                        M2C_FIELD(temp_s2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_s2, s32 *, 0x18) + M2C_FIELD(temp_s2, s32 *, 0x58));
                        if (temp_a1 == D_80246240) {
                            var_s6 = M2C_FIELD(temp_s2, s32 *, 0x10C);
                        }
                        if (temp_a1 == D_8024626C) {
                            var_s6 = M2C_FIELD(temp_s2, s32 *, 0x10C) + D_80246242;
                        }
                        if (temp_a1 == D_80246248) {
                            var_s6 = M2C_FIELD(temp_s2, s32 *, 0x10C) + D_80246242 + D_80246264;
                        }
                        temp_v0_5 = M2C_FIELD(temp_s2, u8 *, 0x74);
                        temp_s5 = var_s6 - var_fp;
                        if (temp_v0_5 != 0) {
                            M2C_FIELD(temp_s2, u8 *, 0x74) = (u8) (temp_v0_5 - 1);
                        }
 else if (temp_s5 < 0) {
                            if (M2C_FIELD(temp_s2, u8 *, 0x75) != 0) {
                                M2C_FIELD(temp_s2, u8 *, 0x74) = 0xAU;
                                M2C_FIELD(temp_s2, u8 *, 0x75) = 0U;
                            }
                        }
 else if (M2C_FIELD(temp_s2, u8 *, 0x75) == 0) {
                            M2C_FIELD(temp_s2, u8 *, 0x74) = 0xAU;
                            M2C_FIELD(temp_s2, u8 *, 0x75) = 0xFFU;
                        }
                        var_v0_5 = temp_s5;
                        if (temp_s5 < 0) {
                            var_v0_5 = -var_v0_5;
                        }
                        var_v0_6 = var_s4 + 0x1C1;
                        if (var_v0_5 < 0x181) {
                            var_v0_7 = M2C_FIELD(playerAnchorNode, s32 *, 0xC) - M2C_FIELD(temp_s2, s32 *, 0x18);
                            if (var_v0_7 < 0) {
                                var_v0_7 = -var_v0_7;
                            }
                            if (var_v0_7 < 0x100) {
                                M2C_FIELD(arg0, u16 *, 0x48) = 0U;
                                M2C_FIELD(temp_v0, s32 *, 0xC) = 8;
                                setSequenceIndex(temp_s7, 4);
                            }
                            var_v0_6 = var_s4 + 0x1C1;
                        }
                        if (var_v0_6 < 0x1C1U) {
                            M2C_FIELD(arg0, u16 *, 0x48) = 0U;
                            setSequenceIndex(temp_s7, 0);
                            M2C_FIELD(temp_v0, s32 *, 0xC) = 0xB;
                        }
                        if (func_80172110_code_8015C000(temp_s2) != 0) {
                            func_8016DB90_code_8015C000(arg0, 8);
                            contactActor = temp_s2;
                            M2C_FIELD(arg0, u16 *, 0x48) = 0U;
                            setSequenceIndex(temp_s7, 8);
                            temp_v1_3 = M2C_FIELD(temp_v0, s32 *, 0xC);
                            M2C_FIELD(temp_v0, s32 *, 0xC) = 9;
                            M2C_FIELD(temp_v0, s32 *, 0xC4) = temp_v1_3;
                        }
                        goto block_136;
                    }
                    goto block_137;
                case 11:                            /* switch 3 */
                    M2C_FIELD(arg0, u16 *, 0x48) = 0U;
*(s8 *) ((u8 *) temp_s2 + 0x75) = 0;
                    if ((temp_v0_4 == temp_v1_2) && ((u32) (var_s4 + 0x1C1) >= 0x1C1U)) {
                        var_v0_8 = var_s5;
                        if (var_s5 < 0) {
                            var_v0_8 = -var_v0_8;
                        }
                        if (var_v0_8 < 0x181) {
                            var_v0_9 = M2C_FIELD(playerAnchorNode, s32 *, 0xC) - M2C_FIELD(temp_s2, s32 *, 0x18);
                            if (var_v0_9 < 0) {
                                var_v0_9 = -var_v0_9;
                            }
                            if (var_v0_9 >= 0x101) {
                                goto block_120;
                            }
                        }
 else {
block_120:
                            setSequenceIndex(temp_s7, 1);
                            M2C_FIELD(temp_v0, s32 *, 0xC) = 0xA;
                        }
                    }
                    goto block_130;
                case 9:                             /* switch 3 */
                    M2C_FIELD(arg0, u16 *, 0x48) = 0U;
                    if (func_80172110_code_8015C000(temp_s2) != 0) {
                        func_8016DB90_code_8015C000(arg0, 8);
                        contactActor = temp_s2;
                    }
                    if (temp_v0_4 == 0xB) {
                        temp_v1_4 = M2C_FIELD(temp_v0, s32 *, 0xC4);
                        M2C_FIELD(temp_v0, s32 *, 0xC) = temp_v1_4;
                        if (temp_v1_4 == 0xA) {
                            setSequenceIndex(temp_s7, 1);
                        }
                        if (M2C_FIELD(temp_v0, s32 *, 0xC) == 8) {
                            setSequenceIndex(temp_s7, 4);
                        }
                        M2C_FIELD(temp_v0, s32 *, 0xC) = temp_v0_4;
                        var_a1 = 0;
                        goto block_129;
                    }
                    goto block_130;
                }
            }
 else {
                goto block_136;
            }
        }
 else {
            if ((M2C_FIELD(M2C_FIELD(temp_s2, M2C_UNK **, 0x10), s32 *, 0xC) != 0) && (M2C_FIELD(playerNode, s32 *, 0x108) == 1)) {
                temp_s1_2 = M2C_FIELD(temp_s2, s32 *, 0x14) - M2C_FIELD(playerAnchorNode, s32 *, 8);
                temp_v1_5 = M2C_FIELD(temp_s2, s32 *, 0x18) - M2C_FIELD(playerAnchorNode, s32 *, 0xC);
                temp_s0_2 = M2C_FIELD(temp_s2, s32 *, 0x1C) - M2C_FIELD(playerAnchorNode, s32 *, 0x10);
                if (((temp_s1_2 * temp_s1_2) + (temp_v1_5 * temp_v1_5) + (temp_s0_2 * temp_s0_2)) > 0x700000) {
                    M2C_FIELD(arg0, u16 *, 0x4A) = 1U;
                    M2C_FIELD(temp_s2, u16 *, 0xE) = (u16) (M2C_FIELD(temp_s2, u16 *, 0xE) | 0x8000);
                }
            }
block_136:
            if (isActorOutOfBounds(arg0) != 0) {
block_137:
                freeActor(arg0);
            }
        }
    }
}
