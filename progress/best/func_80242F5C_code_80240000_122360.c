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
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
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
extern void *contactActor;
extern void *playerAnchorNode;
extern void *playerNode;

void func_80242F5C_code_80240000_122360(s8 *arg0) {
    s16 temp_v0_6;
    s32 temp_a1;
    s32 temp_s4;
    s32 temp_s4_2;
    s32 temp_s4_3;
    s32 temp_s7;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    u32 temp_v0_5;
    u8 temp_v0;
    void *temp_s0;
    void *temp_s5;
    void *temp_v0_2;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if (temp_s0 != NULL) {
        if (M2C_FIELD(arg0, u16 *, 0x4A) != 0) {
            temp_s7 = M2C_FIELD(temp_s0, s32 *, 0x10C);
            var_s6 = 0xF423F;
            if ((M2C_FIELD(playerNode, s32 *, 0x108) == 1) && (M2C_FIELD(playerNode, s32 *, 0x110) == M2C_FIELD(temp_s0, s32 *, 0x110))) {
                var_s6 = M2C_FIELD(playerNode, s32 *, 0x10C);
            }
            temp_v0 = M2C_FIELD(temp_s0, u8 *, 0x74);
            temp_s4 = temp_s7 - var_s6;
            if (temp_v0 != 0) {
                M2C_FIELD(temp_s0, u8 *, 0x74) = (u8) (temp_v0 - 1);
            } else if (temp_s4 < 0) {
                if (M2C_FIELD(temp_s0, u8 *, 0x75) != 0) {
                    M2C_FIELD(temp_s0, u8 *, 0x74) = 0xAU;
                    M2C_FIELD(temp_s0, u8 *, 0x75) = 0U;
                }
            } else if (M2C_FIELD(temp_s0, u8 *, 0x75) == 0) {
                M2C_FIELD(temp_s0, u8 *, 0x74) = 0xAU;
                M2C_FIELD(temp_s0, u8 *, 0x75) = 0xFFU;
            }
            temp_v0_2 = findComponentByTag(arg0, 0x10000000);
            if (temp_v0_2 != NULL) {
                temp_s5 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0x10);
                if (func_80163F64_code_8015C000(arg0) != 0) {
                    temp_v0_3 = M2C_FIELD(temp_v0_2, s32 *, 0x58);
                    switch ((s32)(temp_v0_3)) {     /* switch 1 */
                    case 1:                         /* switch 1 */
                        var_a0 = 0x1C9;
block_22:
                        playSfxAt(var_a0, (unsigned char *)(temp_s0) + 0x104, (unsigned char *)(temp_s0) + 0x14);
                        break;
                    case 3:                         /* switch 1 */
                        var_a0 = 0x1D4;
                        goto block_22;
                    case 5:                         /* switch 1 */
                        var_a0 = 0x1C9;
                        goto block_22;
                    case 4:                         /* switch 1 */
                        var_a0 = 0x1D4;
                        goto block_22;
                    case 2:                         /* switch 1 */
                    case 6:                         /* switch 1 */
                        var_a0 = 0x1D9;
                        goto block_22;
                    }
                    M2C_FIELD(arg0, u16 *, 0x48) = 0U;
                    setSequenceIndex(temp_s5, 8);
                    temp_v0_4 = M2C_FIELD(temp_v0_2, s32 *, 0xC);
                    if (temp_v0_4 != 9) {
                        M2C_FIELD(temp_v0_2, s32 *, 0xC4) = temp_v0_4;
                    }
                    M2C_FIELD(temp_v0_2, s32 *, 0xC) = 9;
                }
                if (M2C_FIELD(arg0, s16 *, 0x3E) < 0) {
                    func_80165104_code_8015C000(temp_s0, 2);
                    temp_v0_5 = Rand_Range(6U);
                    switch (temp_v0_5) {            /* switch 2 */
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
                    playSfxAt(var_a0_2, NULL, (unsigned char *)(temp_s0) + 0x14);
                    goto block_101;
                }
                temp_v0_6 = stepActorTrack(arg0);
                if (temp_v0_6 == 5) {
                    M2C_FIELD(arg0, u16 *, 0x48) = 1U;
                }
                var_a1 = 0;
                if (M2C_FIELD(arg0, u16 *, 0x48) != 0) {
                    var_a1 = M2C_FIELD(arg0, s32 *, 0x50);
                }
                steerActorMotion(arg0, var_a1);
                temp_v1 = M2C_FIELD(temp_v0_2, s32 *, 0xC);
                switch (temp_v1) {                  /* switch 3; irregular */
                case 10:                            /* switch 3 */
                    if (var_s6 != 0xF423F) {
                        temp_s4_2 = M2C_FIELD(temp_s0, s32 *, 0x10C) - var_s6;
                        M2C_FIELD(temp_s0, s32 *, 0x18) = (s32) (M2C_FIELD(temp_s0, s32 *, 0x18) + M2C_FIELD(temp_s0, s32 *, 0x58));
                        if (temp_s4_2 < 0) {
                            M2C_FIELD(temp_s0, u8 *, 0x75) = 0U;
                        } else {
                            M2C_FIELD(temp_s0, u8 *, 0x75) = 0xFFU;
                        }
                        var_v0 = temp_s4_2;
                        if (temp_s4_2 < 0) {
                            var_v0 = -var_v0;
                        }
                        if (var_v0 < 0x181) {
                            M2C_FIELD(arg0, u16 *, 0x48) = 0U;
                            M2C_FIELD(temp_v0_2, s32 *, 0xC) = 8;
                            setSequenceIndex(temp_s5, 4);
                        }
                        if (func_80172110_code_8015C000(temp_s0) != 0) {
                            func_8016DB90_code_8015C000(arg0, 8);
                            contactActor = temp_s0;
                            M2C_FIELD(arg0, u16 *, 0x48) = 0U;
                            setSequenceIndex(temp_s5, 8);
                            temp_v0_7 = M2C_FIELD(temp_v0_2, s32 *, 0xC);
                            if (temp_v0_7 != 9) {
                                M2C_FIELD(temp_v0_2, s32 *, 0xC4) = temp_v0_7;
                            }
                            M2C_FIELD(temp_v0_2, s32 *, 0xC) = 9;
                        }
                    } else {
block_73:
                        M2C_FIELD(arg0, u16 *, 0x48) = 0U;
                        setSequenceIndex(temp_s5, 0);
                        M2C_FIELD(temp_v0_2, s32 *, 0xC) = 0xB;
                    }
                    break;
                case 8:                             /* switch 3 */
                    if (var_s6 <= 0xF423D) {
                        temp_s4_3 = temp_s7 - var_s6;
                        if (temp_s4_3 < 0) {
                            M2C_FIELD(temp_s0, u8 *, 0x75) = 0U;
                        } else {
                            M2C_FIELD(temp_s0, u8 *, 0x75) = 0xFFU;
                        }
                        if (temp_v0_6 == 7) {
                            var_v0_2 = M2C_FIELD(playerAnchorNode, s32 *, 0xC) - M2C_FIELD(temp_s0, s32 *, 0x18);
                            if (var_v0_2 < 0) {
                                var_v0_2 = -var_v0_2;
                            }
                            if (var_v0_2 < 0x100) {
                                var_v0_3 = temp_s4_3;
                                if (temp_s4_3 < 0) {
                                    var_v0_3 = -var_v0_3;
                                }
                                if (var_v0_3 < 0x190) {
                                    func_8016DB90_code_8015C000(arg0, 0x200E);
                                }
                            }
                        }
                        if (func_80172110_code_8015C000(temp_s0) != 0) {
                            func_8016DB90_code_8015C000(arg0, 8);
                            contactActor = temp_s0;
                        }
                        if (temp_v0_6 == 0xB) {
                            M2C_FIELD(arg0, u16 *, 0x48) = 0U;
                            if (var_s6 >= 0) {
                                var_v0_4 = temp_s4_3;
                                if (temp_s4_3 < 0) {
                                    var_v0_4 = -var_v0_4;
                                }
                                if (var_v0_4 >= 0x181) {
                                    goto block_80;
                                }
                                setSequenceIndex(temp_s5, M2C_FIELD(((unsigned char *)(&D_80245ADC) + (Rand_Range(3U) * 4)), s32 *, 0));
                            } else {
block_80:
                                setSequenceIndex(temp_s5, 0);
                                M2C_FIELD(temp_v0_2, s32 *, 0xC) = temp_v0_6;
                            }
                        }
                    } else {
                        goto block_73;
                    }
                    break;
                case 11:                            /* switch 3 */
                    if (temp_v0_6 == temp_v1) {
                        M2C_FIELD(arg0, u16 *, 0x48) = 0U;
                        if (var_s6 != 0xF423F) {
                            var_v0_5 = temp_s4;
                            if (temp_s4 < 0) {
                                var_v0_5 = -var_v0_5;
                            }
                            if (var_v0_5 >= 0x181) {
                                setSequenceIndex(temp_s5, 1);
                                M2C_FIELD(temp_v0_2, s32 *, 0xC) = 0xA;
                            }
                        }
                    }
block_94:
                    if (func_80172110_code_8015C000(temp_s0) != 0) {
                        func_8016DB90_code_8015C000(arg0, 8);
                        contactActor = temp_s0;
                    }
                    break;
                case 9:                             /* switch 3 */
                    if (temp_v0_6 == 0xB) {
                        M2C_FIELD(arg0, u16 *, 0x48) = 0U;
                        temp_v1_2 = M2C_FIELD(temp_v0_2, s32 *, 0xC4);
                        M2C_FIELD(temp_v0_2, s32 *, 0xC) = temp_v1_2;
                        if (temp_v1_2 == 0xA) {
                            setSequenceIndex(temp_s5, 1);
                        }
                        if (M2C_FIELD(temp_v0_2, s32 *, 0xC) == 8) {
                            setSequenceIndex(temp_s5, 4);
                        }
                        M2C_FIELD(temp_v0_2, s32 *, 0xC) = temp_v0_6;
                        setSequenceIndex(temp_s5, 0);
                    }
                    goto block_94;
                }
                goto block_100;
            }
            goto block_100;
        }
        if ((M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x10), s32 *, 0xC) != 0) && (M2C_FIELD(playerNode, s32 *, 0x108) == 1)) {
            temp_v1_3 = M2C_FIELD(temp_s0, s32 *, 0x14) - M2C_FIELD(playerAnchorNode, s32 *, 8);
            temp_a1 = M2C_FIELD(temp_s0, s32 *, 0x18) - M2C_FIELD(playerAnchorNode, s32 *, 0xC);
            temp_v0_8 = M2C_FIELD(temp_s0, s32 *, 0x1C) - M2C_FIELD(playerAnchorNode, s32 *, 0x10);
            if (((temp_v1_3 * temp_v1_3) + (temp_a1 * temp_a1) + (temp_v0_8 * temp_v0_8)) > 0x400000) {
                M2C_FIELD(arg0, u16 *, 0x4A) = 1U;
                M2C_FIELD(temp_s0, u16 *, 0xE) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xE) | 0x8000);
            }
        }
block_100:
        if (isActorOutOfBounds(arg0) != 0) {
block_101:
            freeActor(arg0);
        }
    }
}
