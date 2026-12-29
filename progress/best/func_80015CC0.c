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

typedef struct {
    s32 m0;
    s32 m4;
    s16 m8;
    u16 mA;
    u16 mC;
} Rec_func_8001A880_D_80086718;
typedef struct {
    char pad0[0xE];
    s16 mE;
    s16 m10;
    char pad12[0x2];
    s32 m14;
} Rec_func_8001A880_temp_v1;
extern s32 *quadBlockTable;
extern s32 blendWeight;
extern s16 depthBias;
extern char quadBlockHeap[];
extern s32 D_800A5A58;
extern u32 quadBlockCount;
extern s32 projectionScale;
void appendDrawEntry();
void *heapAlloc();
s32 projectToScreen();
s32 updateViewportMatrix();
s32 setTransformFromViewMatrix();
extern char D_8005B2F0[];
extern char D_8005B300[];
extern void *D_8005B4AC;
extern void *blendSourcePtr;
extern u8 blendFlags;
extern char D_8005FB50[];
extern char D_8005FB70[];
extern void *drawEntryWritePtr;
extern void *quadBlockList;
extern void *D_800E1830;
extern void *D_800E1834;
extern s32 D_800E1850;
extern s32 D_800E1840;
extern s32 D_800E1844;
extern void *D_800E1848;
extern s32 D_800E183C;
extern s32 D_800E1850;
extern s32 D_800E18D0;
extern s32 D_800E2050;
extern u16 D_800E20FE;
extern u16 D_800E2102;
extern void *gfxWritePtr;
extern void *viewMtxAddr;

typedef struct {
    char pad0[0x1A088];
    s32 m1A088;
} Rec_func_80015CC0_D_800FE558;
typedef struct {
    u32 m0;
    char pad4[0x4];
    u16 m8;
    char padA[0x2];
    s32 mC;
    char pad10[0x14];
    u32 m24;
} Rec_func_80015CC0_arg0;
typedef struct {
    char pad0[0x20];
    void *m20;
} Rec_func_80015CC0_D_8005B4AC;
typedef struct {
    s32 m0;
    char pad4[0x10];
    s32 m14;
} Rec_func_80015CC0_temp_a0;
typedef struct {
    char pad0[0x2];
    u16 m2;
    s16 m4;
    u8 m6;
} Rec_func_80015CC0_sp9C;
typedef struct {
    s16 m0;
    char pad2[0x2];
    s32 m4;
} Rec_func_80015CC0_temp_v0_2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_80015CC0_D_8005B4B4;
typedef struct {
    void *m0;
    void *m4;
    u16 m8;
    u16 mA;
    u16 mC;
    s16 mE;
    s16 m10;
    char pad12[0x2];
    s32 m14;
} Rec_func_80015CC0_D_80086718;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80015CC0_temp_v1_4;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80015CC0_temp_v1_5;
typedef struct {
    u8 m0;
    u8 m1;
} Rec_func_80015CC0_var_s1_3;
typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_func_80015CC0_temp_s2;
typedef struct {
    u8 m0;
    u8 m1;
} Rec_func_80015CC0_var_s1_4;
typedef struct {
    char pad0[0x1];
    u8 m1;
} Rec_func_80015CC0_temp_s1_2;
typedef struct {
    s32 m0;
    s16 m4;
} Rec_func_80015CC0_temp_v0_4;
typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_80015CC0_sp8C;
typedef struct {
    char pad0[0x18];
    s16 m18;
    s16 m1A;
} Rec_func_80015CC0_temp_v1_6;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_80015CC0_temp_a0_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80015CC0_temp_a1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80015CC0_temp_t2_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80015CC0_temp_a1_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80015CC0_temp_a2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80015CC0_temp_a1_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80015CC0_temp_v1_7;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80015CC0_phi_a0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80015CC0_temp_v1_8;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80015CC0_temp_s2_5;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80015CC0_temp_s2_6;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80015CC0_temp_s2_7;
typedef struct {
    char pad0[0x4];
    u32 m4;
} Rec_func_80015CC0_D_800E1848;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80015CC0_temp_v1_10;
typedef struct {
    char pad0[0x1];
    u8 m1;
} Rec_func_80015CC0_temp_s1_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80015CC0_temp_v1_11;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80015CC0_temp_v1_15;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80015CC0_temp_v1_16;

s32 *func_80015CC0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 unksp56;
    s32 sp24;
    s32 sp2C;
    s32 sp34;
    s32 sp3C;
    s32 sp44;
    s32 sp4C;
    s32 sp54;
    s32 sp5C;
    s32 sp64;
    s32 sp6C;
    u32 sp74;
    u32 sp7C;
    void *sp84;
    void *sp8C;
    s32 *sp94;
    u16 *sp9C;
    u32 *spA4;
    void *spAC;
    s32 *spB4;
    u8 spBF;
    u8 spC7;
    u8 spCF;
    s32 *var_s3;
    s16 temp_s0_2;
    s32 *temp_v0_6;
    char *var_a3;
    s32 *var_s6;
    char *var_s7;
    s32 temp_a0_7;
    s32 temp_a0_8;
    s32 temp_a1_4;
    s32 temp_lo;
    s32 temp_s3;
    s32 temp_t0_2;
    s32 temp_t1_3;
    s32 temp_t4;
    s32 temp_t8_2;
    s32 temp_v0_3;
    s32 temp_v0_9;
    s32 temp_v1_12;
    s32 temp_v1_13;
    s32 temp_v1_14;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_4;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_a3_2;
    s32 var_a3_3;
    s32 var_fp;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s5;
    s32 var_t3;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v1;
    s32 var_v1_2;
    u16 *temp_v0;
    u16 temp_s0;
    u32 *temp_a0_2;
    u32 *temp_v0_5;
    u32 temp_t8;
    u32 temp_v0_7;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 temp_v1_9;
    u32 var_a0;
    u32 var_s0;
    u32 var_v0;
    char *var_s1_3;
    u8 temp_a0_9;
    u8 temp_a1_5;
    u8 temp_a1_6;
    u8 temp_a2_3;
    u8 temp_s4;
    u8 temp_t0;
    u8 temp_t0_3;
    u8 temp_t1;
    u8 temp_t1_4;
    u8 temp_t2;
    u8 temp_t5;
    u8 temp_t8_3;
    u8 temp_v0_8;
    u8 var_a1_3;
    u8 var_a2;
    u8 var_a2_4;
    u8 var_s3_2;
    u8 var_s5_2;
    u8 var_t6;
    u8 var_v0_2;
    void *temp_a0;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s1_3;
    void *temp_s2;
    void *temp_s2_2;
    void *temp_s2_3;
    void *temp_s2_4;
    void *temp_s2_5;
    void *temp_s2_6;
    void *temp_s2_7;
    void *temp_t1_2;
    void *temp_t2_2;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_15;
    void *temp_v1_16;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *var_a0_3;
    void *var_s1_4;
    void *var_s2;
    void *var_t2;
    void *var_v1_3;
    void *phi_a0;

    var_s1 = arg2;
    sp24 = arg1;
    if (arg1 == 0) {
        var_s6 = &D_800E18D0;
    } else {
        var_s6 = sp24 + 0x80;
    }
    if ((u32) &D_800E2050 < (u32) var_s6) {
        var_s6 = &D_800E2050;
    }
    spB4 = var_s6;
    if (((((Rec_func_80015CC0_D_800FE558 *) viewMtxAddr)->m1A088) < 0x1BF) && (temp_v1 = (((Rec_func_80015CC0_arg0 *) arg0)->m24), (temp_v1 != 0)) && ((((Rec_func_80015CC0_arg0 *) arg0)->m8) != 0) && (temp_v0 = arg0 + ((temp_v1 >> 8) + 0x24), sp9C = temp_v0, (*temp_v0 == 0x1F)) && (temp_a0 = (((Rec_func_80015CC0_D_8005B4AC *) D_8005B4AC)->m20), sp8C = (s8 *)D_8005B4AC + 0x10, (temp_a0 != NULL)) && ((((Rec_func_80015CC0_temp_a0 *) temp_a0)->m0) == 5)) {
        temp_a0_2 = temp_a0 + ((((Rec_func_80015CC0_temp_a0 *) temp_a0)->m14) + 0x14);
        spA4 = temp_a0_2;
        spAC = (s8 *)temp_a0_2 + *temp_a0_2;
        spA4 = temp_a0_2 + (1);
        if (blendSourcePtr != NULL) {
            var_fp = blendWeight;
            if (blendWeight == 0) {
                if (blendFlags != 0) {

                } else {
                    goto block_15;
                }
            }
        } else {
block_15:
            var_fp = -1;
        }
        if (var_fp < 0) {
            temp_v1_2 = (((Rec_func_80015CC0_arg0 *) arg0)->m0);
            if (temp_v1_2 != 0) {
                var_a1 = quadBlockTable[temp_v1_2];
                if ((u32) (var_a1 + 1) >= 2U) {
                    M2C_FIELD(var_a1, s16 *, -0x1E) = 2;
                    sp34 = 1;
                    goto block_39;
                }
            }
        }
        temp_v0_2 = heapAlloc(((((Rec_func_80015CC0_sp9C *) sp9C)->m4) * 0x10) | 8, quadBlockHeap);
        if (temp_v0_2 == NULL) {
            var_a1 = 0;
        } else {
            var_a1 = (s32) (temp_v0_2 + 0x8);
            (((Rec_func_80015CC0_temp_v0_2 *) temp_v0_2)->m4) = -1;
            (((Rec_func_80015CC0_temp_v0_2 *) temp_v0_2)->m0) = 4294967295;
        }
        if (var_a1 != 0) {
            M2C_FIELD(var_a1, s16 *, -0x1E) = 2;
            M2C_FIELD(var_a1, s32 **, -0xC) = (void *) quadBlockList;
            quadBlockList = var_a1 - 0x20;
            if (var_fp >= 0) {
                M2C_FIELD(var_a1, u32 *, 0) = 0U;
                sp5C = (s32) (((Rec_func_80015CC0_D_8005B4B4 *) blendSourcePtr)->m0) >> 4;
                sp6C = (s32) (((Rec_func_80015CC0_D_8005B4B4 *) blendSourcePtr)->m4) >> 4;
                sp64 = (s32) (((Rec_func_80015CC0_D_8005B4B4 *) blendSourcePtr)->m8) >> 4;
                goto block_38;
            }
            var_v0 = (((Rec_func_80015CC0_arg0 *) arg0)->m0);
            if (var_v0 == 0) {
                var_a0 = 0;
                if (var_v0 < (u32) gfxWritePtr) {
loop_30:
                    temp_v0_3 = D_800A5A58 + 1;
                    D_800A5A58 = temp_v0_3;
                    if ((u32) temp_v0_3 >= (u32) quadBlockCount) {
                        D_800A5A58 = 1;
                    }
                    var_a0 += 1;
                    if (quadBlockTable[D_800A5A58] != 0) {
                        if (var_a0 < (u32) quadBlockCount) {
                            goto loop_30;
                        }
                        goto block_171;
                    }
                    var_v0 = (u32) D_800A5A58;
                    (((Rec_func_80015CC0_arg0 *) arg0)->m0) = var_v0;
                    goto block_36;
                }
                goto block_171;
            }
block_36:
            M2C_FIELD(var_a1, u32 *, 0) = var_v0;
            quadBlockTable[var_v0] = var_a1;
block_38:
            sp34 = 0;
block_39:
            temp_s0 = (((Rec_func_80015CC0_sp9C *) sp9C)->m2);
            var_s2 = gfxWritePtr;
            temp_t8 = temp_s0 >> 8;
            sp7C = temp_t8;
            sp2C = (s32) blendFlags;
            var_s7 = var_a1 + 8;
            sp3C = 0;
            if (temp_t8 == 0) {
                if (arg3 & 0x100) {
                    sp7C = 1;
                }
                if (sp7C != 0) {
                    goto block_43;
                }
                if (sp2C & 1) {
                    var_s1 = 0x40000000;
                }
                if (temp_s0 & 8) {
                    var_s1 = 0x50000000;
                }
                var_s3 = D_8005FB50;
                sp3C = (s32) (s16) (u16) depthBias;
                var_s1_2 = var_s1 | (((depthBias / 20) & 0xF) << 0x18);
            } else {
block_43:
                var_s3 = D_8005FB70;
                var_s1_2 = sp7C << 0x18;
            }
            temp_t8_2 = (((Rec_func_80015CC0_D_800FE558 *) viewMtxAddr)->m1A088);
            sp54 = temp_t8_2;
            (((Rec_func_80015CC0_D_800FE558 *) viewMtxAddr)->m1A088) = (s32) (temp_t8_2 + 1);
            if (temp_s0 & 0x10) {
                updateViewportMatrix(sp54, (void *) var_a1);
                sp54 |= 0x8000;
            } else {
                setTransformFromViewMatrix((s8 *)viewMtxAddr + ((sp54 << 6) + 0x13088), (void *) var_a1);
            }
            if (var_s1_2 != (*(s32 *) &D_800E1848)) {
                (*(s32 *) &D_800E1848) = var_s1_2;
                D_800E1830 = (void *)-1;
                D_800E1834 = (void *)-1;
                D_800E1840 = -2;
                D_800E1844 = -1;
                D_800E183C = -1;
                D_800E1850 = NULL;
                D_800E1850 = 0;
                D_800E1850 = -2;
            }
            var_a1_2 = sp3C;
            (((Rec_func_80015CC0_D_80086718 *) drawEntryWritePtr)->m0) = var_s2;
            (((Rec_func_80015CC0_D_80086718 *) drawEntryWritePtr)->m4) = var_s3;
            (((Rec_func_80015CC0_D_80086718 *) drawEntryWritePtr)->mA) = (u16) D_800E20FE;
            (((Rec_func_80015CC0_D_80086718 *) drawEntryWritePtr)->mC) = (u16) D_800E2102;
            (((Rec_func_80015CC0_D_80086718 *) drawEntryWritePtr)->m8) = unksp56;
            if (sp3C != 0) {
                var_a1_2 = sp3C / 20;
                if (var_a1_2 < -3) {
                    var_a1_2 = -3;
                }
                if (var_a1_2 >= 4) {
                    var_a1_2 = 3;
                }
            }
            (((Rec_func_80015CC0_D_80086718 *) drawEntryWritePtr)->mE) = (s16) var_a1_2;
            (((Rec_func_80015CC0_D_80086718 *) drawEntryWritePtr)->m14) = (s32) (var_s1_2 | 1);
            (((Rec_func_80015CC0_D_80086718 *) drawEntryWritePtr)->m10) = (s16) projectionScale;
            drawEntryWritePtr = (void *)((s8 *)drawEntryWritePtr + 0x18);
            if (sp7C != 0) {
                sp7C = 1;
            }
            if (temp_s0 & 0x20) {
                sp7C |= 2;
            }
            sp4C = 1;
            sp44 = 0x40;
            var_s3_2 = (((Rec_func_80015CC0_sp9C *) sp9C)->m6);
            sp84 = (((Rec_func_80015CC0_arg0 *) arg0)->mC) + arg0 + 0x18;
            var_s1_3 = (s8 *)sp9C + 7;
            if (var_s3_2 != 6) {
loop_64:
                temp_v1_3 = var_s3_2 & 0xF;
                switch (temp_v1_3) {
                case 0:
                    if (var_s3_2 & 0x20) {
                        temp_v1_4 = var_s2;
                        if (sp4C == 0) {
                            var_s2 += 8;
                            (((Rec_func_80015CC0_temp_v1_4 *) temp_v1_4)->m0) = 0xD9FFF9FF;
                            (((Rec_func_80015CC0_temp_v1_4 *) temp_v1_4)->m4) = 0x400;
                        }
                        temp_v1_5 = var_s2;
                        if (sp44 != 0x40) {
                            var_s2 += 8;
                            (((Rec_func_80015CC0_temp_v1_5 *) temp_v1_5)->m0) = 0xE3001801;
                            (((Rec_func_80015CC0_temp_v1_5 *) temp_v1_5)->m4) = 0x40;
                        }
                        sp4C = 1;
                        M2C_FIELD(var_s2, s32 *, 0) = 0xDF000000;
                        M2C_FIELD(var_s2, s32 *, 4) = 0;
                        sp44 = 0x40;
                        var_s2 += 8;
                        sp7C = 0;
                        (*(s32 *) &D_800E1848) = ((*(s32 *) &D_800E1848) & 0x0FFFFFFF) | 0x40000000;
                        appendDrawEntry((s32) var_s2, (s32) &D_8005FB50, (s16) sp54, (*(s32 *) &D_800E1848), (u16) (s32) (s16) D_800E20FE, (u16) (s32) (s16) D_800E2102, sp3C);
                        D_800E1850 = -2;
                        D_800E183C = -1;
                        D_800E1844 = -1;
                        D_800E1840 = -1;
                        D_800E1830 = (void *)-1;
                        D_800E1834 = (void *)-1;
                        D_800E1848 = NULL;
                        D_800E1850 = 0;
                    }
                    temp_t2 = (((Rec_func_80015CC0_var_s1_3 *) var_s1_3)->m0);
                    temp_s2 = var_s2 + 8;
                    M2C_FIELD(var_s2, s32 *, 0) = 0xE7000000;
                    M2C_FIELD(var_s2, s32 *, 4) = 0;
                    (((Rec_func_80015CC0_temp_s2 *) temp_s2)->m4) = var_s7;
                    M2C_FIELD(var_s2, s32 *, 8) = (s32) ((temp_t2 << 0xC) | (((temp_t2 & 0x7F) * 2) | 0x01000000));
                    temp_s1 = var_s1_3 + 1;
                    var_s2 = temp_s2 + 8;
                    sp94 = var_s7;
                    if (sp34 != 0) {
                        var_s7 += temp_t2 * 4;
                        var_s1_3 = temp_s1 + 1 + (((Rec_func_80015CC0_var_s1_3 *) var_s1_3)->m1);
                    } else {
                        var_s1_3 = temp_s1 + 1;
                        var_s0 = 0;
                        if (temp_t2 != 0) {
                            var_a3 = sp94 + (3);
                            do {
                                var_v0_2 = (((Rec_func_80015CC0_var_s1_3 *) var_s1_3)->m0);
                                var_s1_4 = var_s1_3 + 1;
                                if (var_s3_2 & 0x80) {
                                    var_s1_4 += 1;
                                    var_v0_2 = (var_v0_2 << 8) | (((Rec_func_80015CC0_var_s1_3 *) var_s1_3)->m1);
                                }
                                temp_t1 = (((Rec_func_80015CC0_var_s1_4 *) var_s1_4)->m0);
                                temp_s1_2 = var_s1_4 + 1;
                                temp_t0 = (((Rec_func_80015CC0_var_s1_4 *) var_s1_4)->m1);
                                temp_v0_4 = (var_v0_2 * 8) + sp84;
                                var_s1_3 = temp_s1_2 + 1;
                                if (temp_t0 & 0x80) {
                                    var_s5_2 = (((Rec_func_80015CC0_temp_s1_2 *) temp_s1_2)->m1);
                                    var_s1_3 += 1;
                                    if (temp_t1 & 0x80) {
                                        var_a1_3 = var_s5_2;
                                        var_a2 = var_s5_2;
                                    } else {
                                        var_a1_3 = (((Rec_func_80015CC0_var_s1_3 *) var_s1_3)->m0);
                                        var_a2 = (((Rec_func_80015CC0_var_s1_3 *) var_s1_3)->m1);
                                        var_s1_3 = var_s1_3 + 1 + 1;
                                    }
                                    if (var_fp >= 0) {
                                        var_s5_2 += (u32) ((sp5C - var_s5_2) * var_fp) >> 0xC;
                                        var_a1_3 += (u32) ((sp6C - var_a1_3) * var_fp) >> 0xC;
                                        var_a2 += (u32) ((sp64 - var_a2) * var_fp) >> 0xC;
                                    }
                                    var_a0_2 = 0x80;
                                    if (var_s3_2 & 0x40) {
                                        var_v0_3 = (var_s5_2 * 3) + (var_a2 * 2) + (var_a1_3 * 3);
                                        if (var_v0_3 < 0) {
                                            var_v0_3 += 7;
                                        }
                                        var_a0_2 = var_v0_3 >> 3;
                                    }
                                    var_s5 = (var_s5_2 << 0x18) | (var_a1_3 << 0x10) | (var_a2 << 8) | var_a0_2;
                                }
                                *(s32 *)var_s7 = (((Rec_func_80015CC0_temp_v0_4 *) temp_v0_4)->m0);
                                M2C_FIELD(var_a3, s32 *, -8) = (s32) ((((Rec_func_80015CC0_temp_v0_4 *) temp_v0_4)->m4) << 0x10);
                                M2C_FIELD(var_a3, s32 *, -4) = (s32) (((temp_t0 & 0x7F) << 6) | ((temp_t1 & 0x7F) << 0x16));
                                M2C_FIELD(var_a3, s32 *, 0) = var_s5;
                                var_a3 += 4;
                                var_s0 += 1;
                                var_s7 += 4;
                            } while (var_s0 < temp_t2);
                        }
                    }
block_165:
                    var_s3_2 = *(u8 *)var_s1_3;
                    var_s1_3 += 1;
                    if (var_s3_2 == 6) {
                        goto block_166;
                    }
                    goto loop_64;
                case 9:
                    var_t3 = 4;
block_95:
                    temp_t5 = *(u8 *)var_s1_3;
                    temp_v0_5 = &spA4[temp_t5];
                    temp_t1_2 = (s8 *)temp_v0_5 + ((u32) *temp_v0_5 >> 8);
                    var_s1_3 += 1;
                    if (temp_t1_2 != D_800E1830) {
                        D_800E1830 = temp_t1_2;
                        temp_t0_2 = (var_s3_2 & 0xF) == 4;
                        temp_v1_6 = (temp_t5 * 0x3C) + (((Rec_func_80015CC0_sp8C *) sp8C)->m8);
                        temp_t4 = (((Rec_func_80015CC0_temp_v1_6 *) temp_v1_6)->m18) << (2 - temp_t0_2);
                        temp_lo = temp_t4 / (s32) (0x10 >> temp_t0_2);
                        var_t6 = 0;
                        var_a2_2 = 0x800;
                        temp_s0_2 = (((Rec_func_80015CC0_temp_v1_6 *) temp_v1_6)->m1A);
                        temp_a0_3 = var_s2;
                        temp_s2_2 = var_s2 + 8;
                        temp_a1 = temp_s2_2;
                        temp_s2_3 = temp_s2_2 + 8;
                        temp_t2_2 = temp_s2_3;
                        var_s2 = temp_s2_3 + 8;
                        (((Rec_func_80015CC0_temp_a0_3 *) temp_a0_3)->m0) = (s32) (((var_t3 & 7) << 0x15) | 0xFD100000);
                        (((Rec_func_80015CC0_temp_a0_3 *) temp_a0_3)->m4) = temp_t1_2;
                        (((Rec_func_80015CC0_temp_a1 *) temp_a1)->m0) = 0xE6000000;
                        (((Rec_func_80015CC0_temp_a1 *) temp_a1)->m4) = 0;
                        (((Rec_func_80015CC0_temp_t2_2 *) temp_t2_2)->m0) = 0xF3000000;
                        if (temp_lo > 0) {
                            var_a2_2 = temp_lo + 0x7FF;
                        }
                        var_v1 = ((s32) (((temp_t4 * temp_s0_2) + 3) - (temp_t0_2 * 2)) >> (2 >> temp_t0_2)) - 1;
                        if (var_v1 >= 0x800) {
                            var_v1 = 0x7FF;
                        }
                        if (temp_lo > 0) {
                            var_v0_4 = (var_a2_2 / temp_lo) & 0xFFF;
                        } else {
                            var_v0_4 = var_a2_2 & 0xFFF;
                        }
                        (((Rec_func_80015CC0_temp_t2_2 *) temp_t2_2)->m4) = (s32) ((((temp_t0_2 + 4) & 7) << 0x18) | ((var_v1 & 0xFFF) << 0xC) | var_v0_4);
                        temp_t1_3 = var_t3 != 4;
                        if ((sp74 == 0) & temp_t1_3) {
                            var_t6 = M2C_FIELD(&spA4[temp_t5], u8 *, 3);
                        }
                        temp_a1_2 = var_s2;
                        if (var_t6 == 0) {
                            temp_s2_4 = var_s2 + 8;
                            temp_a2 = temp_s2_4;
                            var_s2 = temp_s2_4 + 8;
                            (((Rec_func_80015CC0_temp_a1_2 *) temp_a1_2)->m0) = (s32) (((var_t3 & 7) << 0x15) | (((temp_t0_2 & 3) << 0x13) | 0xF5000000) | ((((s32) (((temp_t4 >> 1) << temp_t0_2) + 7) >> 3) & 0x1FF) << 9));
                            (((Rec_func_80015CC0_temp_a1_2 *) temp_a1_2)->m4) = (s32) (((sp74 & 0xF) << 0x14) | 0xC0300);
                            (((Rec_func_80015CC0_temp_a2 *) temp_a2)->m0) = 0xF2000000;
                            (((Rec_func_80015CC0_temp_a2 *) temp_a2)->m4) = (s32) (((((temp_t4 - 1) * 4) & 0xFFF) << 0xC) | (((temp_s0_2 - 1) * 4) & 0xFFF));
                        }
                        temp_a1_3 = var_s2;
                        if (var_t6 != D_800E183C) {
                            var_s2 += 8;
                            (((Rec_func_80015CC0_temp_a1_3 *) temp_a1_3)->m0) = (s32) (((var_t6 & 7) << 8) | 0xD7000002);
                            (((Rec_func_80015CC0_temp_a1_3 *) temp_a1_3)->m4) = 0x80008000;
                            D_800E183C = (s32) var_t6;
                        }
                        if (var_t3 != D_800E1850) {
                            M2C_FIELD(var_s2, s32 *, 0) = 0xE3001001;
                            M2C_FIELD(var_s2, s32 *, 4) = (s32) (temp_t1_3 << 0xF);
                            D_800E1850 = var_t3;
                            var_s2 += 8;
                        }
                    } else {
                    case 10:
                        temp_v1_7 = var_s2;
                        var_s2 += 8;
                        (((Rec_func_80015CC0_temp_v1_7 *) temp_v1_7)->m0) = 0xE7000000;
                        (((Rec_func_80015CC0_temp_v1_7 *) temp_v1_7)->m4) = 0;
                    }
block_112:
                    var_a2_3 = (s32) var_s3_2 >> 4;
                    if (sp2C != 0) {
                        var_a2_3 |= 8;
                    }
                    temp_a1_4 = *(s32 *)((s8 *)D_8005B300 + (var_a2_3 * 0x14));
                    if (D_800E1840 != temp_a1_4) {
                        if (temp_a1_4 != 0) {
                            if (temp_a1_4 != 1) {
                                if (temp_a1_4 != 2) {
                                    phi_a0 = var_s2;
                                    if (temp_a1_4 == 3) {
                                        var_s2 += 8;
                                        var_v1_2 = 0xFCFFB9FF;
                                        var_v0_5 = 0xFF71FEFF;
                                        goto block_129;
                                    }
                                } else {
                                    temp_a0_4 = var_s2;
                                    var_s2 += 8;
                                    var_v1_2 = 0xFC323864;
                                    var_v0_5 = 0xFF73FFFF;
                                    phi_a0 = temp_a0_4;
                                    goto block_129;
                                }
                            } else {
                                temp_a0_5 = var_s2;
                                var_s2 += 8;
                                var_v1_2 = 0xFCFF99FF;
                                var_v0_5 = 0xFF327F3F;
                                phi_a0 = temp_a0_5;
                                goto block_129;
                            }
                        } else {
                            temp_a0_6 = var_s2;
                            var_s2 += 8;
                            var_v1_2 = 0xFC121824;
                            var_v0_5 = 0xFF33FFFF;
                            phi_a0 = temp_a0_6;
block_129:
                            (((Rec_func_80015CC0_phi_a0 *) phi_a0)->m0) = var_v1_2;
                            (((Rec_func_80015CC0_phi_a0 *) phi_a0)->m4) = var_v0_5;
                        }
                        D_800E1840 = temp_a1_4;
                    }
                    temp_a0_7 = *(s32 *)((sp7C * 4) + ((var_a2_3 * 0x14) + (s8 *)&D_8005B2F0));
                    temp_v1_8 = var_s2;
                    if (temp_a0_7 != D_800E1844) {
                        var_s2 += 8;
                        (((Rec_func_80015CC0_temp_v1_8 *) temp_v1_8)->m0) = 0xE200001C;
                        (((Rec_func_80015CC0_temp_v1_8 *) temp_v1_8)->m4) = temp_a0_7;
                        D_800E1844 = temp_a0_7;
                    }
                    goto block_165;
                case 3:
                case 4:
                    temp_v0_6 = spAC + ((((Rec_func_80015CC0_var_s1_3 *) var_s1_3)->m0) * 4);
                    temp_a2_2 = (s8 *)temp_v0_6 + *temp_v0_6;
                    var_s1_3 += 1;
                    if (temp_a2_2 != D_800E1834) {
                        if ((var_s3_2 & 0xF) == 4) {
                            var_a3_2 = 0x100;
                            goto block_91;
                        }
                        temp_v1_9 = (u32) (temp_a2_2 - D_800E1834) >> 1;
                        var_a3_2 = 0x10;
                        if (temp_v1_9 >= 0x100U) {
block_91:
                            temp_s2_5 = var_s2 + 8;
                            temp_s2_6 = temp_s2_5 + 8;
                            M2C_FIELD(var_s2, s32 *, 0) = 0xFD100000;
                            M2C_FIELD(var_s2, s32 **, 4) = temp_a2_2;
                            M2C_FIELD(var_s2, s32 *, 8) = 0xE6000000;
                            (((Rec_func_80015CC0_temp_s2_5 *) temp_s2_5)->m4) = 0;
                            D_800E1848 = temp_s2_6;
                            temp_s2_7 = temp_s2_6 + 8;
                            (((Rec_func_80015CC0_temp_s2_5 *) temp_s2_5)->m8) = 0xF0000000;
                            (((Rec_func_80015CC0_temp_s2_6 *) temp_s2_6)->m4) = (s32) ((((var_a3_2 - 1) & 0x3FF) << 0xE) | 0x06000000);
                            (((Rec_func_80015CC0_temp_s2_6 *) temp_s2_6)->m8) = 0xE7000000;
                            (((Rec_func_80015CC0_temp_s2_7 *) temp_s2_7)->m4) = 0;
                            D_800E1834 = temp_a2_2;
                            var_s2 = temp_s2_7 + 8;
                        } else if ((u32) (((u32) (((Rec_func_80015CC0_D_800E1848 *) D_800E1848)->m4) >> 0xE) & 0x3FF) < temp_v1_9) {
                            (((Rec_func_80015CC0_D_800E1848 *) D_800E1848)->m4) = (u32) ((((temp_v1_9 + 0xF) & 0x3FF) << 0xE) | 0x06000000);
                        }
                    }
                    var_t3 = 2;
                    temp_v0_7 = (u32) (temp_a2_2 - D_800E1834) >> 5;
                    sp74 = temp_v0_7;
                    sp74 &= -(temp_v0_7 < 0x10U);
                    goto block_95;
                case 8:
                    temp_v1_10 = var_s2;
                    sp4C = (s32) var_s3_2 >> 4;
                    (((Rec_func_80015CC0_temp_v1_10 *) temp_v1_10)->m0) = 0xD9FFF9FF;
                    var_s2 += 8;
                    (((Rec_func_80015CC0_temp_v1_10 *) temp_v1_10)->m4) = (s32) (sp4C << 0xA);
                    goto block_165;
                case 1:
                case 7:
                    temp_s1_3 = var_s1_3 + 1;
                    temp_a0_8 = ((((Rec_func_80015CC0_var_s1_3 *) var_s1_3)->m0) << 0x18) | ((((Rec_func_80015CC0_var_s1_3 *) var_s1_3)->m1) << 0x10) | ((((Rec_func_80015CC0_temp_s1_3 *) temp_s1_3)->m1) << 8) | 0xFF;
                    var_s1_3 = temp_s1_3 + 1 + 1;
                    if (temp_a0_8 != D_800E1850) {
                        var_v1_3 = var_s2;
                        if ((var_s3_2 & 0xF) == 1) {
                            var_s2 += 8;
                            M2C_FIELD(var_v1_3, s32 *, 0) = 0xE7000000;
                            M2C_FIELD(var_v1_3, s32 **, 4) = NULL;
                            var_v1_3 = var_s2;
                        }
                        var_s2 += 8;
                        M2C_FIELD(var_v1_3, s32 *, 0) = 0xFA00FFFF;
                        M2C_FIELD(var_v1_3, s32 *, 4) = temp_a0_8;
                        D_800E1850 = temp_a0_8;
                    }
                    goto block_112;
                case 2:
                    temp_v1_11 = var_s2;
                    sp44 = var_s3_2 & 0xF0;
                    (((Rec_func_80015CC0_temp_v1_11 *) temp_v1_11)->m0) = 0xE3001801;
                    var_s2 += 8;
                    (((Rec_func_80015CC0_temp_v1_11 *) temp_v1_11)->m4) = sp44;
                    goto block_165;
                case 14:
                    var_a2_4 = ((s32) var_s3_2 >> 4) + 1;
block_141:
                    var_t2 = var_s2 - 4;
                    if (var_a2_4 != 0) {
                        do {
                            temp_a1_5 = (((Rec_func_80015CC0_var_s1_3 *) var_s1_3)->m0);
                            temp_v0_8 = (((Rec_func_80015CC0_var_s1_3 *) var_s1_3)->m1);
                            var_s1_3 = var_s1_3 + 1 + 1;
                            var_a1_4 = temp_a1_5 | (temp_v0_8 << 8);
loop_143:
                            var_a3_3 = 5;
                            var_a2_4 -= 1;
                            temp_v1_12 = (var_a1_4 >> 5) & 0x1F;
                            temp_t0_3 = (var_a1_4 >> 0xA) & 0x1F;
                            temp_t1_4 = var_a1_4 & 0x1F;
                            if (var_a1_4 & 0x8000) {
                                temp_t8_3 = (((Rec_func_80015CC0_var_s1_3 *) var_s1_3)->m0);
                                var_s1_3 += 1;
                                var_a3_3 = 7;
                                var_a2_4 -= 1;
                                spC7 = temp_t1_4;
                                spCF = temp_t0_3;
                                spBF = temp_t8_3;
                            } else if (var_a2_4 != 0) {
                                var_a1_4 = (((Rec_func_80015CC0_var_s1_3 *) var_s1_3)->m0) | ((((Rec_func_80015CC0_var_s1_3 *) var_s1_3)->m1) << 8);
                                var_s1_3 = var_s1_3 + 1 + 1;
                                if (var_a1_4 & 0x8000) {
                                    var_a3_3 = 0x85;
                                } else {
                                    var_a3_3 = 6;
                                    var_a2_4 -= 1;
                                    spC7 = (var_a1_4 >> 5) & 0x1F;
                                    spBF = var_a1_4 & 0x1F;
                                    spCF = (var_a1_4 >> 0xA) & 0x1F;
                                }
                            }
                            var_t2 += 8;
                            M2C_FIELD(var_t2, s32 *, -4) = (s32) (((var_a3_3 & 0x7F) << 0x18) | ((temp_t1_4 << 0x11) | (temp_v1_12 << 9) | (temp_t0_3 * 2)));
                            var_s2 += 8;
                            M2C_FIELD(var_t2, s32 *, 0) = (s32) ((((spBF * 2) & 0xFE) << 0x10) | ((spC7 << 9) & 0xFE00) | ((spCF * 2) & 0xFE));
                            if (var_a3_3 & 0x80) {
                                goto loop_143;
                            }
                        } while (var_a2_4 != 0);
                    }
                    goto block_165;
                case 5:
                    var_a2_4 = (((Rec_func_80015CC0_var_s1_3 *) var_s1_3)->m0);
                    var_s1_3 += 1;
                    goto block_141;
                case 13:
                    temp_a0_9 = (((Rec_func_80015CC0_var_s1_3 *) var_s1_3)->m0);
                    var_s1_3 += 1;
                    temp_v1_13 = (s32) var_s3_2 >> 4;
                    var_s0_2 = 0;
                    if (temp_v1_13 != 0) {
                        do {
                            temp_v0_9 = *(s32 *)(((temp_a0_9 + var_s0_2) * 4) + sp24);
                            var_s0_2 += 1;
                            *var_s6 = temp_v0_9;
                            var_s6 += 1;
                        } while (var_s0_2 < temp_v1_13);
                    }
                    goto block_165;
                case 12:
                    temp_a2_3 = (((Rec_func_80015CC0_var_s1_3 *) var_s1_3)->m0);
                    var_s1_3 += 1;
                    temp_v1_14 = (s32) var_s3_2 >> 4;
                    var_s0_3 = 0;
                    if (temp_v1_14 != 0) {
                        var_a0_3 = var_s2 - 4;
                        do {
                            temp_a1_6 = *(u8 *)var_s1_3;
                            var_s1_3 += 1;
                            if (sp24 != 0) {
                                var_a0_3 += 8;
                                M2C_FIELD(var_a0_3, s32 *, -4) = (s32) ((((temp_a2_3 + var_s0_3) * 2) & 0xFFFF) | 0x02180000);
                                var_s2 += 8;
                                M2C_FIELD(var_a0_3, s32 *, 0) = (s32) *(s32 *)((temp_a1_6 * 4) + sp24);
                            }
                            var_s0_3 += 1;
                        } while (var_s0_3 < temp_v1_14);
                    }
                    goto block_165;
                case 11:
                    temp_s4 = (((Rec_func_80015CC0_var_s1_3 *) var_s1_3)->m0);
                    var_s1_3 += 1;
                    temp_s3 = (s32) var_s3_2 >> 4;
                    var_s0_4 = 0;
                    if (temp_s3 != 0) {
                        do {
                            *var_s6 = projectToScreen(sp94 + ((temp_s4 + var_s0_4) * 4));
                            var_s0_4 += 1;
                            var_s6 += 1;
                        } while (var_s0_4 < temp_s3);
                    }
                    goto block_165;
                default:
loop_164:
                    goto loop_164;
                }
            } else {
block_166:
                temp_v1_15 = var_s2;
                if (sp4C == 0) {
                    var_s2 += 8;
                    (((Rec_func_80015CC0_temp_v1_15 *) temp_v1_15)->m0) = 0xD9FFF9FF;
                    (((Rec_func_80015CC0_temp_v1_15 *) temp_v1_15)->m4) = 0x400;
                }
                temp_v1_16 = var_s2;
                if (sp44 != 0x40) {
                    var_s2 += 8;
                    (((Rec_func_80015CC0_temp_v1_16 *) temp_v1_16)->m0) = 0xE3001801;
                    (((Rec_func_80015CC0_temp_v1_16 *) temp_v1_16)->m4) = 0x40;
                }
                M2C_FIELD(var_s2, s32 *, 0) = 0xDF000000;
                M2C_FIELD(var_s2, s32 *, 4) = 0;
                gfxWritePtr = var_s2 + 8;
                goto block_171;
            }
        } else {
            goto block_171;
        }
    } else {
block_171:
        return spB4;
    }
}
