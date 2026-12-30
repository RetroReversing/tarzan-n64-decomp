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

s32 arcTan2(s32, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
void freeActorWithLinkedFlag(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
void startPadRumble(s32, s32, s8); /* matched callee */
M2C_UNK func_80168254_code_8015C000(s32, void *, void *, s32); /* extern */
s32 func_80168A40_code_8015C000(s32 *, s32);        /* extern */
extern M2C_UNK D_80086670;
extern s32 D_80247DA0;
extern s32 D_80247DA8;
extern M2C_UNK angleCosTable;
extern s32 assetBlockBase;
extern s32 cameraState;
extern s32 playerNode;
extern void *trackedActor;

void func_801CB51C(void *arg0) {
    int pad[6];
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 *temp_a0_2;
    s32 *temp_v0_13;
    s32 *temp_v0_14;
    s32 *temp_v0_8;
    s32 *var_s0;
    s32 *var_s0_2;
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_v1;
    s32 temp_v1_4;
    s32 var_s1;
    s32 var_s2;
    s32 var_s2_2;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_s1_2;
    void *temp_s5;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_15;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_9;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_v1 = M2C_FIELD(temp_v0, s32 *, 0xC);
        switch (temp_v1) {                          /* irregular */
        case 0:
            if (trackedActor != NULL) {
                sp18 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x14);
                sp1C = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18);
                sp20 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x1C) + 0x3E8;
                if (func_80168A40_code_8015C000(&sp18, playerNode + 0x14) != 0) {
                    temp_v1_2 = M2C_FIELD(temp_v0, M2C_UNK **, 0x70);
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 2;
                    temp_v0_2 = M2C_FIELD(trackedActor, M2C_UNK **, 0x38);
                    M2C_FIELD(temp_v1_2, s32 *, 0x14) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x14);
                    M2C_FIELD(temp_v1_2, s32 *, 0x18) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x18);
                    M2C_FIELD(temp_v1_2, s32 *, 0x1C) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x1C);
                    temp_v1_3 = M2C_FIELD(temp_v0, M2C_UNK **, 0x70);
                    M2C_FIELD(temp_v1_3, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1_3, u16 *, 0xE) | 0x8000);
                }
            }
            break;
        case 2:
            if (trackedActor != NULL) {
                func_80168254_code_8015C000((unsigned char *)(M2C_FIELD(trackedActor, M2C_UNK **, 0x38)) + 0x14, (unsigned char *)(temp_v0) + 0x74, (unsigned char *)(temp_v0) + 0x10, (unsigned char *)(M2C_FIELD(temp_v0, M2C_UNK **, 0x70)) + 0x14);
            }
            temp_a1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x70);
            temp_v1_4 = M2C_FIELD(temp_a1, s32 *, 0x14) - M2C_FIELD(temp_v0, s32 *, 0x74);
            temp_a2 = M2C_FIELD(temp_a1, s32 *, 0x18) - M2C_FIELD(temp_v0, s32 *, 0x78);
            temp_a0 = M2C_FIELD(temp_a1, s32 *, 0x1C) - M2C_FIELD(temp_v0, s32 *, 0x7C);
            M2C_FIELD(temp_a1, u16 *, 0xA2) = (u16) (M2C_FIELD(temp_a1, u16 *, 0xA2) + 0x100);
            temp_a1_2 = M2C_FIELD(temp_v0, M2C_UNK **, 0x70);
            M2C_FIELD(temp_a1_2, u16 *, 0xA0) = (u16) (M2C_FIELD(temp_a1_2, u16 *, 0xA0) + 0x20);
            if (((temp_v1_4 * temp_v1_4) + (temp_a2 * temp_a2) + (temp_a0 * temp_a0)) < 0x4000) {
                temp_v1_5 = M2C_FIELD(temp_v0, M2C_UNK **, 0x70);
                M2C_FIELD(temp_v0, s32 *, 0xC) = 1;
                M2C_FIELD(temp_v1_5, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1_5, u16 *, 0xE) & 0x7FFF);
            }
            break;
        case 1:
            var_s2 = 0;
            temp_v1_6 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            temp_s1 = M2C_FIELD(temp_v1_6, s32 *, 0x14) - D_80247DA0;
            temp_s0 = M2C_FIELD(temp_v1_6, s32 *, 0x1C) - D_80247DA8;
            temp_s0_2 = arcTan2(temp_s1, temp_s0) & 0xFFF;
            temp_s5 = (unsigned char *)(&angleCosTable) + (((temp_s0_2 + 0x3C) & 0xFFF) * 4);
            temp_s1_2 = (unsigned char *)(&angleCosTable) + ((((arcTan2(temp_s1, temp_s0) & 0xFFF) - 0x3C) & 0xFFF) * 4);
            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2006;
            M2C_FIELD(temp_v0, s32 *, 0x88) = temp_s0_2;
            do {
                var_s0 = NULL;
                if (var_s2 == 0) {
                    temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                    var_s0 = spawnActor(M2C_FIELD(temp_v0_3, s32 *, 0x14), M2C_FIELD(temp_v0_3, s32 *, 0x18) - 0x2D4, M2C_FIELD(temp_v0_3, s32 *, 0x1C), 0x15FU, 0x11U);
                    M2C_FIELD(temp_v0, s32 **, 0x80) = var_s0;
                    if (var_s0 != NULL) {
                        temp_v1_7 = M2C_FIELD(var_s0, M2C_UNK **, 0x38);
                        M2C_FIELD(temp_v1_7, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1_7, u16 *, 0xE) | 0x800);
                    }
                }
                if (var_s2 == 1) {
                    temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                    var_s0 = spawnActor(M2C_FIELD(temp_v0_4, s32 *, 0x14), M2C_FIELD(temp_v0_4, s32 *, 0x18) - 0x1B6, M2C_FIELD(temp_v0_4, s32 *, 0x1C), 0x15FU, 0x11U);
                    M2C_FIELD(temp_v0, s32 **, 0x84) = var_s0;
                    if (var_s0 != NULL) {
                        temp_v1_8 = M2C_FIELD(var_s0, M2C_UNK **, 0x38);
                        M2C_FIELD(temp_v1_8, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1_8, u16 *, 0xE) | 0x800);
                        goto block_24;
                    }
                }
 else {
block_24:
                    if (var_s0 != NULL) {
                        if (var_s2 == 0) {
                            M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) cameraState;
                            M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2004;
                            temp_v0_5 = findComponentByTag(var_s0, 0x20000000);
                            if (temp_v0_5 != NULL) {
                                M2C_FIELD(temp_v0_5, s32 *, 0x40) = (s32) ((s32) -(M2C_FIELD(temp_s5, s16 *, 2) * 0x82) >> 0xC);
                                M2C_FIELD(temp_v0_5, s16 *, 0x54) = -0x6A;

                                M2C_FIELD(temp_v0_5, s32 *, 0x44) = (s32) ((s32) -(M2C_FIELD(temp_s5, s16 *, 0) * 0x82) >> 0xC);
                                M2C_FIELD(temp_v0_5, s32 *, 0x2C) = 1;
                                M2C_FIELD(temp_v0_5, s32 *, 0x18) = 0x1A;
                                M2C_FIELD(temp_v0_5, s32 *, 0x10) = 0;
*(s16 *) ((u8 *) temp_v0_5 + 0x56) = -138;
                                M2C_FIELD(temp_v0_5, s32 *, 0x24) = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18);
                            }
                        }
                        if (var_s2 == 1) {
                            M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) cameraState;
                            M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2005;
                            temp_v0_6 = findComponentByTag(var_s0, 0x20000000);
                            if (temp_v0_6 != NULL) {
                                M2C_FIELD(temp_v0_6, s32 *, 0x40) = (s32) ((s32) -(M2C_FIELD(temp_s1_2, s16 *, 2) * 0x7F) >> 0xC);
                                M2C_FIELD(temp_v0_6, s16 *, 0x54) = 0x8A;
                                M2C_FIELD(temp_v0_6, s16 *, 0x56) = 0x6A;
                                M2C_FIELD(temp_v0_6, s32 *, 0x44) = (s32) ((s32) -(M2C_FIELD(temp_s1_2, s16 *, 0) * 0x7F) >> 0xC);
                                M2C_FIELD(temp_v0_6, s32 *, 0x2C) = var_s2;
                                M2C_FIELD(temp_v0_6, s32 *, 0x18) = 0x1A;
                                M2C_FIELD(temp_v0_6, s32 *, 0x10) = 0;
                                M2C_FIELD(temp_v0_6, s32 *, 0x24) = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18);
                            }
                        }
                    }
                }
                var_s2 += 1;
            } while (var_s2 < 2);
            temp_v0_7 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            temp_v0_8 = spawnActor(M2C_FIELD(temp_v0_7, s32 *, 0x14), M2C_FIELD(temp_v0_7, s32 *, 0x18) - 0x1B6, M2C_FIELD(temp_v0_7, s32 *, 0x1C), 0x15DU, 0x11U);
            if (temp_v0_8 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_v0_8, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
                M2C_FIELD(M2C_FIELD(temp_v0_8, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x4C2C;
                M2C_FIELD(M2C_FIELD(temp_v0_8, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x4C2C;
                M2C_FIELD(M2C_FIELD(temp_v0_8, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x4C2C;
                M2C_FIELD(M2C_FIELD(temp_v0_8, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x80;
            }
            M2C_FIELD(&D_80086670, s32 *, 0x28) = 4;
            M2C_FIELD(&D_80086670, s32 *, 0x2C) = 0x48;
            startPadRumble(0, 2, 0xF);
            M2C_FIELD(temp_v0, s32 *, 0xC) = 3;
            break;
        case 3:
            temp_a0_2 = M2C_FIELD(temp_v0, s32 **, 0x84);
            if (temp_a0_2 != NULL) {
                temp_v0_9 = findComponentByTag(temp_a0_2, 0x20000000);
                if (temp_v0_9 != NULL) {
                    temp_v0_10 = M2C_FIELD(M2C_FIELD(temp_v0, s32 **, 0x84), M2C_UNK **, 0x38);
                    sp28 = M2C_FIELD(temp_v0_10, s32 *, 0x14);
                    sp2C = M2C_FIELD(temp_v0_10, s32 *, 0x18);
                    sp30 = M2C_FIELD(temp_v0_10, s32 *, 0x1C);
                    var_s0_2 = NULL;
                    if (M2C_FIELD(temp_v0_9, s32 *, 0x5C) == 0x10) {
                        var_s1 = 0;
                        do {
                            var_s2_2 = 0;
                            if (var_s1 == 0) {
                                var_s0_2 = spawnActor(sp28, sp2C, sp30, 0x15FU, 0x11U);
                                var_s2_2 = M2C_FIELD(temp_v0, s32 *, 0x88) - 0x80;
                                if (var_s0_2 != NULL) {
                                    M2C_FIELD(M2C_FIELD(var_s0_2, M2C_UNK **, 0x38), u16 *, 0xA0) = (u16) M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_v0, s32 **, 0x84), M2C_UNK **, 0x38), u16 *, 0xA0);
                                    M2C_FIELD(M2C_FIELD(var_s0_2, M2C_UNK **, 0x38), u16 *, 0xA2) = (u16) M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_v0, s32 **, 0x84), M2C_UNK **, 0x38), u16 *, 0xA2);
                                    M2C_FIELD(M2C_FIELD(var_s0_2, M2C_UNK **, 0x38), u16 *, 0xA4) = (u16) M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_v0, s32 **, 0x84), M2C_UNK **, 0x38), u16 *, 0xA4);
                                    temp_v1_9 = M2C_FIELD(var_s0_2, M2C_UNK **, 0x38);
                                    M2C_FIELD(temp_v1_9, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1_9, u16 *, 0xE) | 0x800);
                                }
                            }
                            if (var_s1 == 1) {
                                if (var_s0_2 != NULL) {
                                    var_s0_2 = spawnActor(sp28, sp2C, sp30, 0x15FU, 0x11U);
                                    M2C_FIELD(M2C_FIELD(var_s0_2, M2C_UNK **, 0x38), u16 *, 0xA0) = (u16) M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_v0, s32 **, 0x84), M2C_UNK **, 0x38), u16 *, 0xA0);
                                    M2C_FIELD(M2C_FIELD(var_s0_2, M2C_UNK **, 0x38), u16 *, 0xA2) = (u16) M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_v0, s32 **, 0x84), M2C_UNK **, 0x38), u16 *, 0xA2);
                                    M2C_FIELD(M2C_FIELD(var_s0_2, M2C_UNK **, 0x38), u16 *, 0xA4) = (u16) M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_v0, s32 **, 0x84), M2C_UNK **, 0x38), u16 *, 0xA4);
                                    temp_v1_10 = M2C_FIELD(var_s0_2, M2C_UNK **, 0x38);
                                    var_s2_2 = M2C_FIELD(temp_v0, s32 *, 0x88) + 0x80;
                                    M2C_FIELD(temp_v1_10, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1_10, u16 *, 0xE) | 0x800);
                                    goto block_45;
                                }
                            }
 else {
block_45:
                                if (var_s0_2 != NULL) {
                                    if (var_s1 == 0) {
                                        M2C_FIELD(M2C_FIELD(var_s0_2, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) cameraState;
                                        M2C_FIELD(M2C_FIELD(var_s0_2, M2C_UNK **, 0x38), s16 *, 0xC) = 0x200B;
                                        temp_v0_11 = findComponentByTag(var_s0_2, 0x20000000);
                                        if (temp_v0_11 != NULL) {
                                            temp_v1_11 = (unsigned char *)(&angleCosTable) + ((var_s2_2 & 0xFFF) * 4);
                                            M2C_FIELD(temp_v0_11, s32 *, 0x40) = (s32) ((s32) -(M2C_FIELD(temp_v1_11, s16 *, 2) * 0x84) >> 0xC);
                                            M2C_FIELD(temp_v0_11, s16 *, 0x54) = 0x10;
                                            M2C_FIELD(temp_v0_11, s16 *, 0x56) = 0xA0;
                                            M2C_FIELD(temp_v0_11, s32 *, 0x44) = (s32) ((s32) -(M2C_FIELD(temp_v1_11, s16 *, 0) * 0x84) >> 0xC);
                                            M2C_FIELD(temp_v0_11, s32 *, 0x2C) = 1;
                                            M2C_FIELD(temp_v0_11, s32 *, 0x24) = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18);
                                            M2C_FIELD(temp_v0_11, s32 *, 0x10) = 0;
                                            M2C_FIELD(temp_v0_11, s32 *, 0x18) = (s32) M2C_FIELD(temp_v0_9, s32 *, 0x20);
                                        }
                                    }
                                    if (var_s1 == 1) {
                                        M2C_FIELD(M2C_FIELD(var_s0_2, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) cameraState;
                                        M2C_FIELD(M2C_FIELD(var_s0_2, M2C_UNK **, 0x38), s16 *, 0xC) = 0x200C;
                                        temp_v0_12 = findComponentByTag(var_s0_2, 0x20000000);
                                        if (temp_v0_12 != NULL) {
                                            temp_v1_12 = (unsigned char *)(&angleCosTable) + ((var_s2_2 & 0xFFF) * 4);
                                            M2C_FIELD(temp_v0_12, s32 *, 0x40) = (s32) ((s32) -(M2C_FIELD(temp_v1_12, s16 *, 2) * 0x81) >> 0xC);
                                            M2C_FIELD(temp_v0_12, s16 *, 0x54) = -0x10;
                                            M2C_FIELD(temp_v0_12, s16 *, 0x56) = -0xA0;
                                            M2C_FIELD(temp_v0_12, s32 *, 0x44) = (s32) ((s32) -(M2C_FIELD(temp_v1_12, s16 *, 0) * 0x81) >> 0xC);
                                            M2C_FIELD(temp_v0_12, s32 *, 0x2C) = var_s1;
                                            M2C_FIELD(temp_v0_12, s32 *, 0x24) = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18);
                                            M2C_FIELD(temp_v0_12, s32 *, 0x10) = 0;
                                            M2C_FIELD(temp_v0_12, s32 *, 0x18) = (s32) M2C_FIELD(temp_v0_9, s32 *, 0x20);
                                        }
                                    }
                                }
                            }
                            var_s1 += 1;
                            var_s0_2 = NULL;
                        } while (var_s1 < 2);
                        temp_v0_13 = spawnActor(sp28, sp2C, sp30, 0x15DU, 0x11U);
                        if (temp_v0_13 != NULL) {
                            M2C_FIELD(M2C_FIELD(temp_v0_13, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
                            M2C_FIELD(M2C_FIELD(temp_v0_13, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x4C2C;
                            M2C_FIELD(M2C_FIELD(temp_v0_13, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x4C2C;
                            M2C_FIELD(M2C_FIELD(temp_v0_13, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x4C2C;
                            M2C_FIELD(M2C_FIELD(temp_v0_13, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x80;
                        }
                        temp_v0_14 = spawnActor(sp28, sp2C + 0x180, sp30 - 0x100, 0x177U, 0x11U);
                        if ((temp_v0_14 != NULL) && (M2C_FIELD(temp_v0_14, s32 *, 0) != 0)) {
                            M2C_FIELD(M2C_FIELD(temp_v0_14, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x2E68);
                            M2C_FIELD(M2C_FIELD(temp_v0_14, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2054;
                            M2C_FIELD(M2C_FIELD(temp_v0_14, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x80;
                            temp_v0_15 = findComponentByTag(temp_v0_14, 0x10000000);
                            if (temp_v0_15 != NULL) {
                                M2C_FIELD(temp_v0_15, s32 *, 0x524) = 0x100;
                                M2C_FIELD(temp_v0_15, s32 *, 0x34) = (s32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18) + 0x200);
                            }
                        }
                        M2C_FIELD(&D_80086670, s32 *, 0x28) = 4;
                        M2C_FIELD(&D_80086670, s32 *, 0x2C) = 0x48;
                        startPadRumble(0, 2, 0xF);
                        freeActorWithLinkedFlag(M2C_FIELD(temp_v0, s32 **, 0x84));
                    }
                }
            }
            break;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
