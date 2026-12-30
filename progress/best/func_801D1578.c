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
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
s32 moveActorTowardTarget(void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
void steerActorMotion(char *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 func_80163F64_code_8015C000(s8 *);              /* extern */
M2C_UNK func_8016DB90_code_8015C000(s8 *, M2C_UNK); /* extern */
s32 func_80172110_code_8015C000(void *);            /* extern */
extern s32 D_802499F0;
extern void *contactActor;
extern u16 playerMode;
extern void *playerNode;
extern s32 trackPathTable;

void func_801D1578(s8 *arg0) {
    s16 temp_v0_2;
    s32 temp_fp;
    s32 temp_s7;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_v1;
    u16 var_v0_3;
    u32 var_a0;
    u32 var_s2;
    u32 var_s5;
    u32 var_v0_4;
    u32 var_v0_5;
    u8 temp_a2;
    void *temp_s1;
    void *temp_s6;
    void *temp_v0;
    void *temp_v0_6;

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if (temp_s1 != NULL) {
        temp_v0 = findComponentByTag(arg0, 0x400);
        if (temp_v0 != NULL) {
            temp_v0_2 = stepActorTrack(arg0);
            switch (temp_v0_2) {                    /* switch 1; irregular */
            case 0x105:                             /* switch 1 */
                M2C_FIELD(arg0, s32 *, 0x50) = 0x14;
                break;
            case 0x106:                             /* switch 1 */
                M2C_FIELD(arg0, s32 *, 0x50) = 0x30;
                break;
            case 0x6:                               /* switch 1 */
                temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x50) - 4;
                M2C_FIELD(arg0, s32 *, 0x50) = temp_v0_3;
                if (temp_v0_3 < 0) {
block_12:
                    M2C_FIELD(arg0, s32 *, 0x50) = 0;
                }
                break;
            case 0x4:                               /* switch 1 */
                goto block_12;
            }
            steerActorMotion(arg0, M2C_FIELD(arg0, s32 *, 0x50));
            moveActorTowardTarget(temp_s1);
            temp_s7 = M2C_FIELD(temp_s1, s32 *, 0x10C);
            temp_s6 = M2C_FIELD(temp_s1, M2C_UNK **, 0x114);
            var_s5 = M2C_FIELD(playerNode, s32 *, 0x10C) - temp_s7;
            if (M2C_FIELD(temp_s1, u8 *, 0x75) != 0) {
                var_s2 = var_s5 >> 0x1F;
            }
 else {
                var_s2 = (s32) var_s5 > 0;
            }
            if (M2C_FIELD(temp_s1, s32 *, 0x110) != M2C_FIELD(playerNode, s32 *, 0x110)) {
                var_s2 = 0;
                var_s5 = 0x7FFFFFFF;
            }
            temp_fp = func_80163F64_code_8015C000(arg0);
            if (func_80172110_code_8015C000(temp_s1) != 0) {
                func_8016DB90_code_8015C000(arg0, 0x100C);
                contactActor = temp_s1;
            }
            temp_v1 = M2C_FIELD(arg0, u16 *, 0x48);
            switch (temp_v1) {                      /* switch 2 */
            case 0:                                 /* switch 2 */
                if (temp_fp != 0) {
                    if (var_s2 != 0) {
                        M2C_FIELD(arg0, u16 *, 0x48) = 4U;
                        var_a1_2 = 5;
                    }
 else {
                        M2C_FIELD(arg0, u16 *, 0x48) = 2U;
                        var_a1_2 = 4;
                    }
                    setSequenceIndex(temp_v0, var_a1_2);
                    var_a0 = 0xA;
                    goto block_110;
                }
                if (playerMode == 0x2C) {
                    temp_v0_4 = M2C_FIELD(arg0, s32 *, 0x4C) - 1;
                    M2C_FIELD(arg0, s32 *, 0x4C) = temp_v0_4;
                    if (temp_v0_4 == 0) {
                        if (var_s2 != 0) {
                            M2C_FIELD(arg0, u16 *, 0x48) = 4U;
                            var_a1_3 = 5;
                        }
 else {
                            M2C_FIELD(arg0, u16 *, 0x48) = 2U;
                            var_a1_3 = 4;
                        }

                        var_a0 = 0xA;
block_110:
                        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (Rand_Range(var_a0) + 0xA);
                    }
                }
 else {
                    temp_v0_5 = M2C_FIELD(arg0, s32 *, 0x4C) - 1;
                    M2C_FIELD(arg0, s32 *, 0x4C) = temp_v0_5;
                    if (temp_v0_5 == 0) {
                        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (Rand_Range(0x14U) + 0xA);
                        if (M2C_FIELD(temp_s1, u8 *, 0x75) != 0) {
                            var_v0_2 = M2C_FIELD(temp_s1, s32 *, 0x10C) < 0x64;
                        }
 else {
                            temp_v0_6 = (M2C_FIELD(temp_s1, s32 *, 0x110) * 4) + trackPathTable;
                            var_v0_2 = (M2C_FIELD(((unsigned char *)(temp_v0_6) + M2C_FIELD(temp_v0_6, s32 *, 4)), s32 *, 8) - M2C_FIELD(temp_s1, s32 *, 0x10C)) < 0x64;
                        }
                        var_v0_3 = 2;
                        if (var_v0_2 == 0) {
                            if (Rand_Range(2U) != 0) {
                                M2C_FIELD(arg0, u16 *, 0x48) = 4U;
                                setSequenceIndex(temp_v0, 5);
                            }
 else {
block_99:
block_100:
                                M2C_FIELD(arg0, u16 *, 0x48) = 5U;
                                setSequenceIndex(temp_v0, 8);
                            }
                        }
 else {
block_95:
                            M2C_FIELD(arg0, u16 *, 0x48) = var_v0_3;
                            setSequenceIndex(temp_v0, 4);
                        }
                    }
 else {
                        setSequenceIndex(temp_v0, 1);
                    }
                }
                break;
            case 3:                                 /* switch 2 */
                if ((0 != 0) && (var_s2 != 0)) {
                    M2C_FIELD(arg0, s32 *, 0x50) = 0;
                    goto block_92;
                }
                if (M2C_FIELD(temp_s6, s32 *, 0x14) & 2) {
                    M2C_FIELD(arg0, s32 *, 0x50) = 0;
                    goto block_92;
                }
                if (M2C_FIELD(temp_s1, s32 *, 0x13C) & 2) {

block_92:
                    M2C_FIELD(arg0, u16 *, 0x48) = 0U;
                    var_v0_4 = Rand_Range(0x14U);
                    var_a1 = 0;
block_93:
                    var_v0 = var_v0_4 + 0xA;
block_94:
                    M2C_FIELD(arg0, s32 *, 0x4C) = var_v0;
                    setSequenceIndex(temp_v0, var_a1);
                }
                break;
            case 2:                                 /* switch 2 */
                if (temp_v0_2 == 0x107) {
                    M2C_FIELD(temp_s1, u8 *, 0x75) = (u8) ~M2C_FIELD(temp_s1, u8 *, 0x75);
                    M2C_FIELD(temp_s1, u16 *, 0xA2) = (u16) (M2C_FIELD(temp_s1, u16 *, 0xA2) ^ 0x800);
                    M2C_FIELD(arg0, u16 *, 0x48) = 0U;
                    setSequenceIndex(temp_v0, 0);
                }
                break;
            case 4:                                 /* switch 2 */
                if (temp_v0_2 == 8) {
                    goto block_100;
                }
                break;
            case 5:                                 /* switch 2 */
                if ((0 != 0) && (var_s2 != 0)) {
                    M2C_FIELD(arg0, s32 *, 0x50) = 0;
                    goto block_92;
                }
*(s32 *) ((u8 *) arg0 + 0x50) = 0;
                if (M2C_FIELD(temp_s6, s32 *, 0x14) & 1) {
                    D_802499F0 = 1;
                }
                if (M2C_FIELD(temp_s1, u8 *, 0x75) != 0) {
                    if (temp_s7 < 0x600) {
                        M2C_FIELD(arg0, u16 *, 0x48) = 7U;
                        setSequenceIndex(temp_v0, 0xB);
                    }
 else {
                        goto block_63;
                    }
                }
 else {
                    if (M2C_FIELD(temp_s1, s32 *, 0x13C) & 2) {
                        if (M2C_FIELD(arg0, u16 *, 0x4A) != 0) {
                            M2C_FIELD(arg0, u16 *, 0x48) = 8U;
                            var_v0_4 = Rand_Range(8U);
                            var_a1 = 0x14;
                            goto block_93;
                        }
                        goto block_67;
                    }
block_63:
                    if (var_s2 == 0) {
                        var_v0_5 = var_s5;
                        if ((s32) var_s5 < 0) {
                            var_v0_5 = (u32) -(s32) var_v0_5;
                        }
                        if ((s32) var_v0_5 >= 0x401) {
block_67:
                            M2C_FIELD(arg0, u16 *, 0x48) = 6U;
                            setSequenceIndex(temp_v0, 0x1B);
                        }
                    }
                }
                break;
            case 6:                                 /* switch 2 */
                if (0 != 0) {
                    var_a0 = 0x14;
                    if (var_s2 == 0) {
                        goto block_71;
                    }
block_109:
                    M2C_FIELD(arg0, s32 *, 0x50) = 0;
                    M2C_FIELD(arg0, u16 *, 0x48) = 0U;
                    goto block_110;
                }
block_71:
                if (temp_v0_2 == 0x107) {
                    M2C_FIELD(temp_s1, u8 *, 0x75) = (u8) ~M2C_FIELD(temp_s1, u8 *, 0x75);
                    M2C_FIELD(temp_s1, u16 *, 0xA2) = (u16) (M2C_FIELD(temp_s1, u16 *, 0xA2) ^ 0x800);
                    M2C_FIELD(arg0, u16 *, 0x48) = 5U;
                }
                break;
            case 7:                                 /* switch 2 */
                if ((0 != 0) && (var_s2 != 0)) {
                    M2C_FIELD(arg0, s32 *, 0x50) = 0;
                }
                if (M2C_FIELD(temp_s6, s32 *, 0x14) & 1) {
                    D_802499F0 = 1;
                }
                if (temp_v0_2 == 9) {
                    var_a1 = 0x1E;
                    M2C_FIELD(arg0, u16 *, 0x48) = 9U;
                    var_v0 = 0xA;
                    goto block_94;
                }
                break;
            case 9:                                 /* switch 2 */
                if (temp_v0_2 == 8) {
                    if (var_s2 != 0) {
                        if (0 != 0) {
                            M2C_FIELD(arg0, s32 *, 0x50) = 0;
                            goto block_92;
                        }
                        if ((M2C_FIELD(temp_s1, u8 *, 0x75) == 0) || (temp_s7 >= 0x600)) {
                            goto block_100;
                        }
                    }
 else {
                        temp_v0_7 = M2C_FIELD(arg0, s32 *, 0x4C);
                        if (temp_v0_7 != 0) {
                            M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (temp_v0_7 - 1);
                        }
                        var_v0_3 = 0xA;
                        if (var_s5 == 0x7FFFFFFF) {
                            if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
                                var_a0 = 0x14;
                                if ((temp_s7 >= 0x601) || (M2C_FIELD(temp_s1, u8 *, 0x75) == 0)) {
                                    goto block_92;
                                }
                                goto block_110;
                            }
                        }
 else {
                            goto block_95;
                        }
                    }
                }
                break;
            case 10:                                /* switch 2 */
                if (temp_v0_2 == 0x107) {
                    if (var_s2 != 0) {
                        temp_a2 = M2C_FIELD(temp_s1, u8 *, 0x75);
                        if (((temp_a2 == 0) || (temp_s7 >= 0x600)) != 0) {
                            goto block_99;
                        }
                        M2C_FIELD(temp_s1, u8 *, 0x75) = (u8) ~temp_a2;
                        M2C_FIELD(temp_s1, u16 *, 0xA2) = (u16) (M2C_FIELD(temp_s1, u16 *, 0xA2) ^ 0x800);
                        goto block_103;
                    }
                    M2C_FIELD(temp_s1, u8 *, 0x75) = (u8) ~M2C_FIELD(temp_s1, u8 *, 0x75);
                    M2C_FIELD(temp_s1, u16 *, 0xA2) = (u16) (M2C_FIELD(temp_s1, u16 *, 0xA2) ^ 0x800);
block_103:
                    M2C_FIELD(arg0, u16 *, 0x48) = 9U;
                    setSequenceIndex(temp_v0, 0x1E);
                }
                break;
            case 8:                                 /* switch 2 */
                if (temp_v0_2 == 8) {
                    temp_v0_8 = M2C_FIELD(arg0, s32 *, 0x4C);
                    temp_v0_9 = temp_v0_8 - 1;
                    if ((temp_v0_8 != 0) && (M2C_FIELD(arg0, s32 *, 0x4C) = temp_v0_9, (temp_v0_9 != 0))) {
                        setSequenceIndex(temp_v0, 0x15);
                    }
 else {
                        var_a0 = 0x14;
                        goto block_109;
                    }
                }
                break;
            }
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
