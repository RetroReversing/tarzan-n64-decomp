/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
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
s32 func_80002630(s32, s32); /* matched callee */
s16 func_800093F0(s32, void **); /* matched callee */
s32 func_8000AD60(void *); /* matched callee */
void func_8000B3E8(void **, void *); /* matched callee */
void func_8000B464(s32, s32, s32); /* matched callee */
void * func_8000B9E8(void *, s32); /* matched callee */
void func_8000BEA4(void *); /* matched callee */
s32 func_8000E880(void *); /* matched callee */
void * func_8000E9FC(s32, void *); /* matched callee */
void func_8000FA28(char *, s32); /* matched callee */
s32 getFloorDistance(void *); /* matched callee */
void func_8015C864(void *); /* matched callee */
M2C_UNK func_80244B14_code_80240000(M2C_UNK);          /* extern */
M2C_UNK func_80244F90_code_80240000();                 /* extern */
M2C_UNK func_80001530(M2C_UNK, void *, void *);     /* extern */
s32 func_80002670();              /* extern */
s32 func_80009884(void *, M2C_UNK, s32 *);          /* extern */
void *func_8000A7A0(s32, s32, s32, M2C_UNK, s32);   /* extern */
M2C_UNK func_8000EBA4(void *, s32);                 /* extern */
s16 func_8000EC54(void *);                          /* extern */
s32 func_80017AB8(s32);                             /* extern */
s32 func_80163F64(void *, void *, void *);          /* extern */
M2C_UNK func_80244B10();                            /* extern */
M2C_UNK func_80244F78();                            /* extern */
extern M2C_UNK D_8005BB50;
extern s32 D_800E18A4;
extern void *D_801921C8;
extern void *cameraActor;
extern s32 D_8024D678;
extern s32 kind2SpriteActor;
extern s32 kind1SpriteActor;
extern s32 kind0SpriteActor;

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif


static __inline__ s32 func_80165980_inline(void *arg0) {
    s32 temp_a0;
    s32 temp_v0;
    void *temp_a1;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x38);
    temp_a1 = M2C_FIELD(cameraActor, void **, 0x38);
    temp_a0 = M2C_FIELD(temp_v1, s32 *, 0x14) - M2C_FIELD(temp_a1, s32 *, 0x14);
    temp_v0 = M2C_FIELD(temp_v1, s32 *, 0x1C) - M2C_FIELD(temp_a1, s32 *, 0x1C);
    return (temp_a0 * temp_a0) + (temp_v0 * temp_v0);
}

void func_802138A0(void *arg0) {
    s32 sp18[3];
    s16 temp_s1_2;
    s32 temp_a0;
    s32 temp_a0_4;
    s32 temp_a1;
    s32 temp_a2_4;
    s32 temp_a2_5;
    s32 temp_a3;
    s32 temp_lo;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_t0;
    s32 temp_v0_2;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_8;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a1;
    s32 var_a2;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a2_3;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_7;
    void *temp_v1;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;

    temp_v0 = func_8000B9E8(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        temp_s1 = M2C_FIELD(temp_v1, s32 *, 0x14) - M2C_FIELD(D_801921C8, s32 *, 0x14);
        temp_s2 = M2C_FIELD(temp_v1, s32 *, 0x18) - M2C_FIELD(D_801921C8, s32 *, 0x18);
        temp_s0 = M2C_FIELD(temp_v1, s32 *, 0x1C) - M2C_FIELD(D_801921C8, s32 *, 0x1C);
        temp_s0_2 = func_80002670(temp_s1, temp_s0) & 0xFFF;
        var_a1 = func_80017AB8((temp_s1 * temp_s1) + (temp_s0 * temp_s0) + (temp_s2 * temp_s2)) >> 6;
        var_a2 = temp_s0_2 * 4;
        if (var_a1 < 0x100) {
            var_a2 = (s32) (var_a2 + &D_8005BB50);
            temp_v1_2 = 0x100 - var_a1;
            temp_a0 = temp_v1_2 * M2C_FIELD(var_a2, s16 *, 2);
            var_a1 = (s32) D_801921C8;
            M2C_FIELD(var_a1, s32 *, 0x14) = (s32) (M2C_FIELD(var_a1, s32 *, 0x14) - (temp_a0 >> 0xC));
            M2C_FIELD(var_a1, s32 *, 0x1C) = (s32) (M2C_FIELD(var_a1, s32 *, 0x1C) - ((s32) (temp_v1_2 * M2C_FIELD(var_a2, s16 *, 0)) >> 0xC));
        }
        if (func_80163F64(arg0, (void *) var_a1, (void *) var_a2) != 0) {
            temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 0xC);
            if (temp_v0_2 != 9) {
                temp_a1 = M2C_FIELD(temp_v0, s32 *, 0xC);
                M2C_FIELD(temp_v0, s32 *, 0xC4) = temp_v0_2;
                if (temp_a1 == 5) {
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 9;
                    if (M2C_FIELD(temp_v0, s32 *, 0x58) == 2) {
                        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x70) = 0;
                    }
                    if (M2C_FIELD(temp_v0, s32 *, 0x58) == 4) {
                        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x70) = 0;
                    }
                    if (M2C_FIELD(temp_v0, s32 *, 0x58) == temp_a1) {
                        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x70) = 0;
                    }
                    func_8000EBA4(M2C_FIELD(temp_v0, M2C_UNK **, 0x10), M2C_FIELD(temp_v0, s32 *, 0x54) + 3);
                }
                temp_v1_3 = M2C_FIELD(temp_v0, s32 *, 0xC);
                if ((temp_v1_3 == 2) && (M2C_FIELD(arg0, u16 *, 0x48) == 0)) {
                    M2C_FIELD(temp_v0, s32 *, 0xC) = temp_v1_3;
                    if (M2C_FIELD(temp_v0, s32 *, 0x58) == temp_v1_3) {
                        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x70) = 0;
                    }
                    if (M2C_FIELD(temp_v0, s32 *, 0x58) == 4) {
                        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x70) = 0;
                    }
                    if (M2C_FIELD(temp_v0, s32 *, 0x58) == 5) {
                        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x70) = 0;
                    }
                    func_8000EBA4(M2C_FIELD(temp_v0, M2C_UNK **, 0x10), M2C_FIELD(temp_v0, s32 *, 0x54) + 2);
                    M2C_FIELD(arg0, u16 *, 0x48) = 1U;
                }
                if (M2C_FIELD(temp_v0, s32 *, 0x58) == 2) {
                    temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                    func_80001530(0x1BC, temp_a2 + 0x104, temp_a2 + 0x14);
                    if (M2C_FIELD(arg0, s16 *, 0x3E) < 0) {
                        kind0SpriteActor = 0;
                        func_80244B14_code_80240000(0x1C5);
                        return;
                    }
                    goto block_27;
                }
block_27:
                if (M2C_FIELD(temp_v0, s32 *, 0x58) == 4) {
                    temp_a2_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                    func_80001530(0x1C3, temp_a2_2 + 0x104, temp_a2_2 + 0x14);
                    if (M2C_FIELD(arg0, s16 *, 0x3E) < 0) {
                        kind1SpriteActor = 0;
                        if (kind2SpriteActor == 0) {
                            D_8024D678 = 1;
                        }
                        func_80244B10();
                        return;
                    }
                }
                if (M2C_FIELD(temp_v0, s32 *, 0x58) == 5) {
                    temp_a2_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                    func_80001530(0x1C9, temp_a2_3 + 0x104, temp_a2_3 + 0x14);
                    if (M2C_FIELD(arg0, s16 *, 0x3E) < 0) {
                        kind2SpriteActor = 0;
                        if (kind1SpriteActor == 0) {
                            D_8024D678 = 1;
                        }
                        func_80001530(0x1D1, NULL, M2C_FIELD(arg0, M2C_UNK **, 0x38) + 0x5);
                        func_8015C864(arg0);
                        func_8015C864(arg0);
                        return;
                    }
                }
                goto block_39;
            }
        }
block_39:
        temp_s0_3 = M2C_FIELD(temp_v0, s32 *, 0xC);
        if (temp_s0_3 != 3) {
            if (temp_s0_3 < 4) {
                if (temp_s0_3 != 2) {
                    func_80244F78();
                    return;
                }
else if (temp_v0_2 != 9) {
temp_s1_2 = func_8000EC54(arg0);
}
                if (M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 0x10), s16 *, 0x16) >= 9) {

                }
                temp_v1_4 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    temp_a2_4 = func_80165980_inline(*(int *) ((char *) &cameraActor + 0x0));
                if (M2C_FIELD(temp_v0, s32 *, 0x54) == 1) {
M2C_FIELD(temp_v0, s32 *, 0xC) = 2;
                    temp_a0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
M2C_FIELD(arg0, u16 *, 0x48) = 1U;
                    M2C_FIELD(temp_a0_2, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(temp_a0_2, s16 *, 0xA2) + (func_80002630((s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA2), (func_80002670(M2C_FIELD(D_801921C8, s32 *, 0x14) - M2C_FIELD(temp_v1_4, s32 *, 0x1C), (*(int *) ((char *) var_a1 + 0x1c)) - (*(int *) ((char *) temp_v1 + 0x1c)), temp_a2_4) + 0x800) & 0xFFF) >> 2));
                }
                if (M2C_FIELD(temp_v0, s32 *, 0xC0) == 0) {
                    temp_a0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                    M2C_FIELD(temp_a0_3, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(temp_a0_3, s16 *, 0xA2) + (func_80002630((s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA2), 0xDA4) >> 2));
                }
                if (temp_s1_2 == 5) {
                    if (M2C_FIELD(temp_v0, s32 *, 0x58) == temp_s0_3) {
                        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x70) = 1;
                    }
                    if (M2C_FIELD(temp_v0, s32 *, 0x58) == 4) {
                        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x70) = 1;
                    }
                    if (M2C_FIELD(temp_v0, s32 *, 0x58) == temp_s1_2) {
                        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x70) = 1;
                    }
                }
                if (temp_s1_2 == 6) {
                    M2C_FIELD(temp_v0, s32 *, 0xC0) = 1;
                }
                if (temp_s1_2 == 3) {
                    if (func_80009884(M2C_FIELD(arg0, M2C_UNK **, 0x38), 0x100, sp18) != 0) {
                        if (M2C_FIELD(temp_v0, s32 *, 0x58) == 2) {
                            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x70) = 0;
                        }
                        if (M2C_FIELD(temp_v0, s32 *, 0x58) == 4) {
                            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x70) = 0;
                        }
                        if (M2C_FIELD(temp_v0, s32 *, 0x58) == 5) {
                            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x70) = 0;
                        }
                        M2C_FIELD(temp_v0, s32 *, 0xC0) = 0;
                        temp_v0_3 = func_8000A7A0(sp18[0], sp18[1], sp18[2], 0x16B, 0x11);
                        if ((temp_v0_3 != NULL) && (M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (D_800E18A4 + 0x2370), temp_v0_4 = func_8000B9E8(temp_v0_3, 0x10000000), (temp_v0_4 != NULL))) {
                            M2C_FIELD(temp_v0_4, s32 *, 0x34) = 0x100;
                            M2C_FIELD(temp_v0_4, s32 *, 0x70) = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA2);
                            M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0x38), u16 *, 0xA2) = (u16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA2);
                            if (M2C_FIELD(temp_v0, s32 *, 0x58) == 2) {
                                M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2014;
                                M2C_FIELD(temp_v0_4, s32 *, 0x78) = 1;
                            }
                            if (M2C_FIELD(temp_v0, s32 *, 0x58) == 4) {
                                M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2025;
                                M2C_FIELD(temp_v0_4, s32 *, 0x78) = 2;
                            }
                            if (M2C_FIELD(temp_v0, s32 *, 0x58) == 5) {
                                M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2025;
                                M2C_FIELD(temp_v0_4, s32 *, 0x78) = 2;
                            }
                        }
                    }
                }
                if (temp_s1_2 == 1) {
                    temp_a1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                    temp_v1_5 = M2C_FIELD(cameraActor, M2C_UNK **, 0x38);
                    temp_a0_4 = M2C_FIELD(temp_v1_5, s32 *, 0x14) - M2C_FIELD(temp_a1_2, s32 *, 0x14);
                    temp_v0_5 = M2C_FIELD(temp_v1_5, s32 *, 0x1C) - M2C_FIELD(temp_a1_2, s32 *, 0x1C);
                    M2C_FIELD(arg0, u16 *, 0x48) = 0U;
                    if (((temp_a0_4 * temp_a0_4) + (temp_v0_5 * temp_v0_5)) > 0x015B790F) {
                        if (M2C_FIELD(temp_v0, s32 *, 0x58) == 2) {
                            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x70) = 0;
                        }
                        if (M2C_FIELD(temp_v0, s32 *, 0x58) == 4) {
                            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x70) = 0;
                        }
                        if (M2C_FIELD(temp_v0, s32 *, 0x58) == 5) {
                            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x70) = 0;
                        }
                        func_8000EBA4(M2C_FIELD(temp_v0, M2C_UNK **, 0x10), M2C_FIELD(temp_v0, s32 *, 0x54));

                        return;
                    }
                    goto block_97;
                }
                goto block_98;
            }
            if (temp_s0_3 != 5) {

                if (func_8000EC54(arg0) == 1) {
                    temp_v0_6 = M2C_FIELD(temp_v0, s32 *, 0xC4);
                    M2C_FIELD(temp_v0, s32 *, 0xC) = temp_v0_6;
                    if (temp_v0_6 == 5) {
                        func_8000EBA4(M2C_FIELD(temp_v0, M2C_UNK **, 0x10), M2C_FIELD(temp_v0, s32 *, 0x54));
                    }
                    if (M2C_FIELD(temp_v0, s32 *, 0xC) == 2) {
block_97:
                        func_8000EBA4(M2C_FIELD(temp_v0, M2C_UNK **, 0x10), M2C_FIELD(temp_v0, s32 *, 0x54) + 1);
                    }
                }
                goto block_98;
            }
            func_8000EC54(arg0);
            temp_v1_6 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            temp_v0_7 = M2C_FIELD(cameraActor, M2C_UNK **, 0x38);
            temp_t0 = M2C_FIELD(temp_v1_6, s32 *, 0x14);
            temp_a2_5 = M2C_FIELD(temp_v0_7, s32 *, 0x14) - temp_t0;
            temp_lo = temp_a2_5 * temp_a2_5;
            temp_a3 = M2C_FIELD(temp_v1_6, s32 *, 0x1C);
            temp_v0_8 = M2C_FIELD(temp_v0_7, s32 *, 0x1C) - temp_a3;
            temp_s0_4 = temp_lo + (temp_v0_8 * temp_v0_8);
            temp_a1_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a1_3, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(temp_a1_3, s16 *, 0xA2) + (func_80002630((s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA2), (func_80002670(M2C_FIELD(D_801921C8, s32 *, 0x14) - temp_t0, M2C_FIELD(D_801921C8, s32 *, 0x1C) - temp_a3, temp_lo, temp_a3) + 0x800) & 0xFFF) >> 2));
            if (temp_s0_4 <= 0x015B790F) {

                func_8000EBA4(M2C_FIELD(temp_v0, M2C_UNK **, 0x10), M2C_FIELD(temp_v0, s32 *, 0x54) + 1);
                getFloorDistance(temp_v1_6);
                return;
            }
            goto block_98;
        }
        goto block_98;
    }
block_98:
    if (func_8000E880(arg0) != 0) {
        func_8000AD60(arg0);
    }
}
