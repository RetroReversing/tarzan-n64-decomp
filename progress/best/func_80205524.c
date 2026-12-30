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
s32 checkSegmentPairCollision(s32, s32, s32, s32, s32, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void mtxMulVec3(void *, void *, void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
void startPadRumble(s32, s32, s8); /* matched callee */
s32 func_8016806C_code_8015C000(void *, void *);    /* extern */
M2C_UNK func_80169DEC_code_8015C000(s32, void *, M2C_UNK); /* extern */
extern M2C_UNK cameraAngles;
extern M2C_UNK angleCosTable;
extern void *cameraActor;
extern s32 cameraState;
extern s32 playerNode;
extern M2C_UNK tickPlayerHurtAndAnim;

void func_80205524(void *arg0) {
    int pad[4];
    M2C_UNK sp18;
    M2C_UNK sp28;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    M2C_UNK sp40;
    s16 var_s2;
    s32 *temp_v0_14;
    s32 *temp_v0_16;
    s32 *temp_v0_3;
    s32 *temp_v0_5;
    s32 *temp_v0_7;
    s32 *temp_v0_9;
    s32 temp_a0_5;
    s32 temp_a1;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 var_s1;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_13;
    void *temp_v0_15;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v0_6;
    void *temp_v0_8;
    void *temp_v1_3;
    void *temp_v1_6;
    void *var_s0;
    void *var_s4;

    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        checkSegmentPairCollision(playerNode, 0x200, M2C_FIELD(temp_a0_2, s32 *, 0x38), 0x200, (s32) &sp28, (s32) &sp18);
        temp_v1 = M2C_FIELD(temp_v0, s32 *, 0xC);
        if (temp_v1 != 1) {
            if (temp_v1 >= 2) {
                var_s3 = 0;
                if (temp_v1 != 2) {

                }
 else {
                    var_v0 = 0 * 4;
                    do {
                        temp_s0 = (unsigned char *)(temp_v0) + var_v0;
                        temp_a0 = M2C_FIELD(temp_s0, M2C_UNK **, 0x90);
                        if (temp_a0 != NULL) {
                            var_v0_2 = var_s3 * 4;
                            if (func_8016806C_code_8015C000(temp_a0, (unsigned char *)(temp_v0) + ((var_s3 * 0x60) + 0xA0)) != 0) {
                                temp_a0_2 = M2C_FIELD(temp_s0, M2C_UNK **, 0x90);
                                M2C_FIELD(temp_a0_2, u16 *, 0xA2) = (u16) (M2C_FIELD(temp_a0_2, u16 *, 0xA2) + Rand_Range(0x20U));
                                temp_v1_2 = M2C_FIELD(temp_s0, s32 *, 0x20);
                                M2C_FIELD(temp_s0, s32 *, 0x20) = (s32) (temp_v1_2 + 1);
                                if (temp_v1_2 < 2) {
                                    M2C_FIELD(&cameraAngles, s32 *, 0x28) = 8;
                                    M2C_FIELD(&cameraAngles, s32 *, 0x2C) = 0x10;
                                    startPadRumble(0, 2, 0xF);
                                    temp_v0_2 = M2C_FIELD(temp_s0, M2C_UNK **, 0x90);
                                    temp_v0_3 = spawnActor(M2C_FIELD(temp_v0_2, s32 *, 0x14), M2C_FIELD(temp_v0_2, s32 *, 0x18) - 0x80, M2C_FIELD(temp_v0_2, s32 *, 0x1C), 0x15DU, 0x11U);
                                    if (temp_v0_3 != NULL) {
                                        M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
                                        M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x2EE0;
                                        M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x2EE0;
                                        M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x2EE0;
                                        M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x80;
                                    }
                                    temp_v0_4 = M2C_FIELD(temp_s0, M2C_UNK **, 0x90);
                                    temp_v0_5 = spawnActor(M2C_FIELD(temp_v0_4, s32 *, 0x14), M2C_FIELD(temp_v0_4, s32 *, 0x18) - 0x80, M2C_FIELD(temp_v0_4, s32 *, 0x1C), 0x15DU, 0x11U);
                                    if (temp_v0_5 != NULL) {
                                        M2C_FIELD(M2C_FIELD(temp_v0_5, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
                                        M2C_FIELD(M2C_FIELD(temp_v0_5, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x2EE0;
                                        M2C_FIELD(M2C_FIELD(temp_v0_5, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x2EE0;
                                        M2C_FIELD(M2C_FIELD(temp_v0_5, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x2EE0;
                                        M2C_FIELD(M2C_FIELD(temp_v0_5, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x80;
                                    }
                                }
 else {
                                    M2C_FIELD(temp_v0, s32 *, 0xC) = 4;
                                }
                                var_v0_2 = var_s3 * 4;
                            }
                            temp_s0_2 = (unsigned char *)(temp_v0) + var_v0_2;
                            if ((M2C_FIELD(M2C_FIELD(temp_s0_2, M2C_UNK **, 0x90), u16 *, 0xE) & 0x8000) && (checkSegmentPairCollision(playerNode, 0x200, (s32) M2C_FIELD(temp_s0_2, M2C_UNK **, 0x90), 0x200, (s32) &sp40, (s32) &sp30) != 0)) {
                                temp_v1_3 = M2C_FIELD(temp_s0_2, M2C_UNK **, 0x90);
                                M2C_FIELD(temp_v1_3, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1_3, u16 *, 0xE) & 0x7FFF);
                                temp_v0_6 = M2C_FIELD(temp_s0_2, M2C_UNK **, 0x90);
                                temp_v0_7 = spawnActor(M2C_FIELD(temp_v0_6, s32 *, 0x14), M2C_FIELD(temp_v0_6, s32 *, 0x18) - 0x80, M2C_FIELD(temp_v0_6, s32 *, 0x1C), 0x15DU, 0x11U);
                                if (temp_v0_7 != NULL) {
                                    M2C_FIELD(M2C_FIELD(temp_v0_7, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
                                    M2C_FIELD(M2C_FIELD(temp_v0_7, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x2EE0;
                                    M2C_FIELD(M2C_FIELD(temp_v0_7, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x2EE0;
                                    M2C_FIELD(M2C_FIELD(temp_v0_7, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x2EE0;
                                    M2C_FIELD(M2C_FIELD(temp_v0_7, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x80;
                                }
                                var_s3 = 0;
                                var_s2 = 0x200;
                                var_s4 = temp_v0;
                                __repair_rows: {
                                    temp_v0_8 = M2C_FIELD(var_s4, M2C_UNK **, 0x90);
                                    temp_v0_9 = spawnActor(M2C_FIELD(temp_v0_8, s32 *, 0x14), M2C_FIELD(temp_v0_8, s32 *, 0x18) - 0x80, M2C_FIELD(temp_v0_8, s32 *, 0x1C), 0x15FU, 0x11U);
                                    if (temp_v0_9 != NULL) {
                                        M2C_FIELD(M2C_FIELD(temp_v0_9, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) cameraState;
                                        M2C_FIELD(M2C_FIELD(temp_v0_9, M2C_UNK **, 0x38), s16 *, 0xC) = 0x200E;
                                        temp_v0_10 = findComponentByTag(temp_v0_9, 0x20000000);
                                        if (temp_v0_10 != NULL) {
                                            temp_a0_3 = (unsigned char *)(&angleCosTable) + ((var_s2 & 0xFFF) * 4);
                                            temp_v0_11 = Rand_Range(0x1EU) + 0x32;
                                            M2C_FIELD(temp_v0_10, s32 *, 0x40) = (s32) ((s32) (temp_v0_11 * M2C_FIELD(temp_a0_3, s16 *, 2)) >> 0xC);
                                            M2C_FIELD(temp_v0_10, s32 *, 0x44) = (s32) ((s32) (temp_v0_11 * M2C_FIELD(temp_a0_3, s16 *, 0)) >> 0xC);
                                            M2C_FIELD(temp_v0_10, s16 *, 0x54) = (s16) (Rand_Range(0x100U) + 0x7F);
                                            M2C_FIELD(temp_v0_10, s16 *, 0x56) = (s16) (Rand_Range(0x100U) + 0x80);
                                            M2C_FIELD(M2C_FIELD(temp_v0_9, M2C_UNK **, 0x38), s16 *, 0xA2) = var_s2;
                                            M2C_FIELD(M2C_FIELD(temp_v0_9, M2C_UNK **, 0x38), s16 *, 0xA0) = 0x400;
                                            M2C_FIELD(temp_v0_10, s32 *, 0x24) = (s32) M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x38), s32 *, 0x18);
                                            M2C_FIELD(temp_v0_10, s32 *, 0x18) = (s32) (Rand_Range(0x32U) + 0x1E);
                                            M2C_FIELD(temp_v0_10, s32 *, 0x10) = 0;
                                        }
                                    }
                                    var_s2 += 0x200;
                                    var_s3 += 1;
                                    var_s4 += 4;
                                }
if (var_s3 < 4) goto __repair_rows;
                            }
                        }
                        var_s3 += 1;
                        var_v0 = var_s3 * 4;
                    } while (var_s3 < 4);
                }
            }
 else if (temp_v1 != 0) {

            }
 else {
                temp_a1 = M2C_FIELD(arg0, s32 *, 0x38);
                temp_a0_4 = M2C_FIELD(cameraActor, M2C_UNK **, 0x38);
                temp_v0_12 = M2C_FIELD(temp_a0_4, s32 *, 0x14) - M2C_FIELD(temp_a1, s32 *, 0x14);
                temp_v1_4 = M2C_FIELD(temp_a0_4, s32 *, 0x1C) - M2C_FIELD(temp_a1, s32 *, 0x1C);
                if (((temp_v0_12 * temp_v0_12) + (temp_v1_4 * temp_v1_4)) <= 0x89543F) {
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 1;
                }
            }
        }
 else {
            func_80169DEC_code_8015C000(M2C_FIELD(arg0, s32 *, 0x38), (unsigned char *)(temp_v0) + 0x10, 1);
            temp_a0_5 = M2C_FIELD(arg0, s32 *, 0x38);
            M2C_FIELD(temp_a0_5, u16 *, 0xA4) = (u16) (M2C_FIELD(temp_a0_5, u16 *, 0xA4) - M2C_FIELD(temp_v0, s32 *, 0x1C));
            if ((s16) M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x38), u16 *, 0xA4) >= 0x401) {
                M2C_FIELD(temp_v0, s32 *, 0xC) = 2;
                M2C_FIELD(&cameraAngles, s32 *, 0x28) = 8;
                M2C_FIELD(&cameraAngles, s32 *, 0x2C) = 0x40;
                startPadRumble(0, 2, 0xF);
                var_s1 = 0;
                temp_v1_5 = M2C_FIELD(arg0, s32 *, 0x38);
                var_s0 = temp_v0;
                M2C_FIELD(temp_v1_5, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1_5, u16 *, 0xE) & 0x7FFF);
                do {
                    temp_v1_6 = M2C_FIELD(var_s0, M2C_UNK **, 0x90);
                    if (temp_v1_6 == NULL) {
                        var_s1 += 1;
                    }
 else {
                        M2C_FIELD(temp_v1_6, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1_6, u16 *, 0xE) | 0x8000);
                        mtxMulVec3(M2C_FIELD(arg0, s32 *, 0x38) + 0xB8, (unsigned char *)(((unsigned char *)(&tickPlayerHurtAndAnim) + 4)) + (var_s1 * 0x10), &sp30);
                        M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0x90), s32 *, 0x14) = (s32) (M2C_FIELD(M2C_FIELD(temp_a0_2, s32 *, 0x38), s32 *, 0x14) - sp30);
                        M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0x90), s32 *, 0x18) = (s32) (M2C_FIELD(M2C_FIELD(temp_a0_2, s32 *, 0x38), s32 *, 0x18) - sp34);
                        M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0x90), s32 *, 0x1C) = (s32) (M2C_FIELD(M2C_FIELD(temp_a0_2, s32 *, 0x38), s32 *, 0x1C) - sp38);
                        M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0x90), u16 *, 0xA2) = (u16) M2C_FIELD(M2C_FIELD(temp_a0_2, s32 *, 0x38), u16 *, 0xA2);
                        M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0x90), u16 *, 0xA4) = (u16) M2C_FIELD(M2C_FIELD(temp_a0_2, s32 *, 0x38), u16 *, 0xA4);
                        temp_v0_13 = M2C_FIELD(var_s0, M2C_UNK **, 0x90);
                        temp_v0_14 = spawnActor(M2C_FIELD(temp_v0_13, s32 *, 0x14), M2C_FIELD(temp_v0_13, s32 *, 0x18) - 0x80, M2C_FIELD(temp_v0_13, s32 *, 0x1C), 0x15DU, 0x11U);
                        if (temp_v0_14 != NULL) {
                            M2C_FIELD(M2C_FIELD(temp_v0_14, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
                            M2C_FIELD(M2C_FIELD(temp_v0_14, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x2EE0;
                            M2C_FIELD(M2C_FIELD(temp_v0_14, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x2EE0;
                            M2C_FIELD(M2C_FIELD(temp_v0_14, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x2EE0;
                            M2C_FIELD(M2C_FIELD(temp_v0_14, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x80;
                        }
                        temp_v0_15 = M2C_FIELD(var_s0, M2C_UNK **, 0x90);
                        temp_v0_16 = spawnActor(M2C_FIELD(temp_v0_15, s32 *, 0x14), M2C_FIELD(temp_v0_15, s32 *, 0x18) - 0x80, M2C_FIELD(temp_v0_15, s32 *, 0x1C), 0x15DU, 0x11U);
                        var_s1 += 1;
                        if (temp_v0_16 != NULL) {
                            M2C_FIELD(M2C_FIELD(temp_v0_16, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
                            M2C_FIELD(M2C_FIELD(temp_v0_16, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x2EE0;
                            M2C_FIELD(M2C_FIELD(temp_v0_16, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x2EE0;
                            M2C_FIELD(M2C_FIELD(temp_v0_16, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x2EE0;
                            M2C_FIELD(M2C_FIELD(temp_v0_16, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x80;
                        }
                    }
                    var_s0 += 4;
                } while (var_s1 < 4);
            }
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
