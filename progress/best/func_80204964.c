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
s16 getEntryListSlice(s32, void **); /* matched callee */
s16 getSegmentEntries(s32, void **); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void resolveCmdOperand(void *, s32); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
void startPadRumble(s32, s32, s8); /* matched callee */
s32 func_80240048_code_80240000_11C3C0(void *, void *, void *, void *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_802419F0_code_80240000_11C3C0(void *); /* extern */
extern M2C_UNK D_80086670;
extern void *D_8024594C;
extern M2C_UNK D_80245A3C;
extern M2C_UNK angleCosTable;
extern s32 assetBlockBase;
extern s32 cameraState;
extern void *playerMeter;
extern void *playerNode;

void func_80204964(void *arg0) {
    int pad[6];
    void *sp18;
    void *sp1C;
    M2C_UNK sp20;
    M2C_UNK sp30;
    void *sp3C;
    void *sp44;
    s32 sp4C;
    s16 temp_v1_4;
    s16 temp_v1_6;
    s32 *temp_v0_10;
    s32 *temp_v0_12;
    s32 *temp_v0_13;
    s32 *temp_v0_15;
    s32 *temp_v0_7;
    s32 *temp_v0_8;
    s32 *var_v0;
    s32 *var_v0_3;
    s32 temp_a0_2;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s5;
    s32 var_s5_2;
    s32 var_v0_2;
    s32 var_v0_4;
    u32 temp_s0;
    u32 temp_s0_2;
    u32 temp_v0_6;
    void *temp_a0;
    void *temp_v0;
    void *temp_v0_11;
    void *temp_v0_14;
    void *temp_v0_16;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_9;
    void *temp_v1_5;
    void *temp_v1_7;

    sp3C = arg0;
    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_v0_2 = findComponentByTag(sp3C, 0x200);
        sp44 = temp_v0_2;
        if (temp_v0_2 != NULL) {
            temp_v1 = M2C_FIELD(temp_v0, s32 *, 0xC);
            switch (temp_v1) {                      /* irregular */
            case 0:
                temp_v0_3 = M2C_FIELD(sp44, M2C_UNK **, 0x18);
                M2C_FIELD(temp_v0, s32 *, 0x14) = (s32) M2C_FIELD(temp_v0_3, s32 *, 0x20);
                M2C_FIELD(temp_v0, s32 *, 0x18) = (s32) M2C_FIELD(temp_v0_3, s32 *, 0x24);
                M2C_FIELD(temp_v0, s32 *, 0x1C) = (s32) M2C_FIELD(temp_v0_3, s32 *, 0x28);
                if (D_8024594C != NULL) {
                    temp_a0 = M2C_FIELD(D_8024594C, M2C_UNK **, 0x38);
                    temp_v0_4 = M2C_FIELD(temp_a0, s32 *, 0x14) - M2C_FIELD(temp_v0, s32 *, 0x14);
                    temp_v1_2 = M2C_FIELD(temp_a0, s32 *, 0x1C) - M2C_FIELD(sp44, s32 *, 0x1C);
                    if (((temp_v0_4 * temp_v0_4) + (temp_v1_2 * temp_v1_2)) <= 0x5B70F) {
                        M2C_FIELD(temp_v0, s32 *, 0xC) = 3;
                    }
                }
                if (getEntryListSlice((s32) M2C_FIELD(sp44, M2C_UNK **, 0x18), &sp18) != 0) {
                    temp_v1_3 = M2C_FIELD(sp18, s32 *, 0xC);
                    if (!(temp_v1_3 & 0xC0000000) && (temp_v1_3 & 0x200)) {
if ((temp_v1_3 & 0x200) != 0) {
temp_v0_5 = getSegmentEntries((s32) playerNode, &sp1C);
}
                        sp4C = temp_v0_5;
                        if (temp_v0_5 != 0) {
                            var_s4 = 0;
                            if (temp_v0_5 > 0) {
                                do {
                                    temp_a0_2 = M2C_FIELD(sp1C, s32 *, 0xC);
                                    if (((temp_a0_2 & 0xC0000000) == 0x80000000) && (temp_a0_2 & 0x200) && (func_80240048_code_80240000_11C3C0(playerNode, sp1C, M2C_FIELD(sp44, M2C_UNK **, 0x18), sp18, &sp30, &sp20) != 0)) {
                                        if (M2C_FIELD(temp_v0, s32 *, 0x10) == 0) {
                                            temp_v0_6 = Rand_Range(3U);
                                            if (temp_v0_6 == 0) {
                                                playSfxAt(0x229, NULL, NULL);
                                            }
                                            if (temp_v0_6 == 1) {
                                                playSfxAt(0x22A, NULL, NULL);
                                            }
                                            if (temp_v0_6 == 2) {
                                                playSfxAt(0x22B, NULL, NULL);
                                            }
                                            playSfxAt(0x22C, NULL, NULL);
                                            M2C_FIELD(temp_v0, s32 *, 0x10) = 1;
                                        }
                                        M2C_FIELD(playerMeter, s32 *, 0x1C) = -0x1E00;
                                        M2C_FIELD(&D_80086670, s32 *, 0x28) = 0x20;
                                        M2C_FIELD(&D_80086670, s32 *, 0x2C) = 0x10;
                                        startPadRumble(0, 2, 0xF);
                                        startPadRumble(0, 8, 8);
                                        M2C_FIELD(temp_v0, s32 *, 0xC) = 1;
                                        temp_v0_7 = spawnActor(M2C_FIELD(temp_a0, s32 *, 0x14), M2C_FIELD(temp_a0, s32 *, 0x18) - 0x100, M2C_FIELD(temp_a0, s32 *, 0x1C) - 0x80, 0x15DU, 0x11U);
                                        if (temp_v0_7 != NULL) {
                                            M2C_FIELD(M2C_FIELD(temp_v0_7, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
                                            M2C_FIELD(M2C_FIELD(temp_v0_7, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x4A38;
                                            M2C_FIELD(M2C_FIELD(temp_v0_7, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x4A38;
                                            M2C_FIELD(M2C_FIELD(temp_v0_7, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x4A38;
                                            M2C_FIELD(M2C_FIELD(temp_v0_7, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x80;
                                        }
                                        temp_v0_8 = spawnActor(M2C_FIELD(temp_a0, s32 *, 0x14), M2C_FIELD(temp_a0, s32 *, 0x18) - 0x320, M2C_FIELD(temp_a0, s32 *, 0x1C) - 0x80, 0x15DU, 0x11U);
                                        var_s4 = 0;
                                        if (temp_v0_8 != NULL) {
                                            M2C_FIELD(M2C_FIELD(temp_v0_8, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
                                            M2C_FIELD(M2C_FIELD(temp_v0_8, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x4A38;
                                            M2C_FIELD(M2C_FIELD(temp_v0_8, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x4A38;
                                            M2C_FIELD(M2C_FIELD(temp_v0_8, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x4A38;
                                            M2C_FIELD(M2C_FIELD(temp_v0_8, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x80;
                                        }
                                        var_s5 = 0;
                                        do {
                                            if (var_s4 < 3) {
                                                var_v0 = spawnActor(M2C_FIELD(temp_a0, s32 *, 0x14), M2C_FIELD(temp_a0, s32 *, 0x18) - (var_s4 << 9), M2C_FIELD(temp_a0, s32 *, 0x1C), 0x15FU, 0x11U);
                                            }
 else {
                                                temp_s0 = Rand_Range(0x400U);
                                                var_v0 = spawnActor((M2C_FIELD(temp_a0, s32 *, 0x14) - temp_s0) + Rand_Range(0x400U), M2C_FIELD(temp_a0, s32 *, 0x18) - var_s5, M2C_FIELD(temp_a0, s32 *, 0x1C) - 0x100, 0x15FU, 0x11U);
                                            }
                                            if (var_v0 != NULL) {
                                                temp_v0_9 = findComponentByTag(var_v0, 0x20000000);
                                                if (temp_v0_9 != NULL) {
                                                    temp_v1_4 = var_s4 << 5;
                                                    M2C_FIELD(temp_v0_9, s16 *, 0x54) = (s16) (temp_v1_4 + 0x80);
                                                    if (var_s4 < 3) {
                                                        temp_v1_5 = (unsigned char *)(&angleCosTable) + (((M2C_FIELD(((unsigned char *)(&D_80245A3C) + ((var_s4 & 3) * 4)), s32 *, 0) + 0x100) & 0xFFF) * 4);
                                                        M2C_FIELD(temp_v0_9, s32 *, 0x40) = (s32) ((s32) -(M2C_FIELD(temp_v1_5, s16 *, 2) * 0x64) >> 0xC);
                                                        M2C_FIELD(temp_v0_9, s32 *, 0x44) = (s32) ((s32) -(M2C_FIELD(temp_v1_5, s16 *, 0) * 0x64) >> 0xC);
                                                        M2C_FIELD(M2C_FIELD(var_v0, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2005;
                                                        M2C_FIELD(M2C_FIELD(var_v0, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) cameraState;
                                                        M2C_FIELD(temp_v0_9, s16 *, 0x56) = temp_v1_4;
                                                        var_v0_2 = 0x50;
                                                    }
 else {
                                                        M2C_FIELD(temp_v0_9, s32 *, 0x40) = (s32) ((s32) -(M2C_FIELD(((unsigned char *)(&angleCosTable) + (((Rand_Range(1U) + 0x180) & 0xFFF) * 4)), s16 *, 2) * 0x8C) >> 0xC);
                                                        M2C_FIELD(temp_v0_9, s32 *, 0x44) = (s32) ((s32) -(M2C_FIELD(((unsigned char *)(&angleCosTable) + (((Rand_Range(1U) + 0x180) & 0xFFF) * 4)), s16 *, 0) * 0x8C) >> 0xC);
                                                        M2C_FIELD(M2C_FIELD(var_v0, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2004;
                                                        M2C_FIELD(M2C_FIELD(var_v0, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) cameraState;
                                                        M2C_FIELD(M2C_FIELD(var_v0, M2C_UNK **, 0x38), s16 *, 0xA2) = Rand_Range(0x1000U);
                                                        M2C_FIELD(temp_v0_9, s16 *, 0x56) = 0x100;
                                                        M2C_FIELD(temp_v0_9, s16 *, 0x54) = 0x100;
                                                        M2C_FIELD(M2C_FIELD(var_v0, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x80;
                                                        var_v0_2 = 0x64;
                                                    }
                                                    M2C_FIELD(temp_v0_9, s32 *, 0x18) = var_v0_2;
                                                    M2C_FIELD(temp_v0_9, s32 *, 0x24) = M2C_FIELD(temp_v0, s32 *, 0x18);
                                                    M2C_FIELD(temp_v0_9, s32 *, 0x10) = 0;
                                                }
                                            }
                                            var_s4 += 1;
                                            var_s5 += 0x60;
                                        } while (var_s4 < 8);
                                        temp_v0_10 = spawnActor(M2C_FIELD(temp_a0, s32 *, 0x14), M2C_FIELD(temp_a0, s32 *, 0x18), M2C_FIELD(temp_a0, s32 *, 0x1C), 0x177U, 0x11U);
                                        if ((temp_v0_10 != NULL) && (M2C_FIELD(temp_v0_10, s32 *, 0) != 0)) {
                                            M2C_FIELD(M2C_FIELD(temp_v0_10, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x2D90);
                                            M2C_FIELD(M2C_FIELD(temp_v0_10, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2035;
                                            temp_v0_11 = findComponentByTag(temp_v0_10, 0x10000000);
                                            if (temp_v0_11 != NULL) {
                                                M2C_FIELD(temp_v0_11, s32 *, 0x34) = (s32) M2C_FIELD(playerNode, s32 *, 0x18);
                                            }
                                        }
                                        resolveCmdOperand(M2C_FIELD(sp44, M2C_UNK **, 0x18), 0x2006);
                                    }
                                    var_s4 += 1;
                                    sp1C += 0x10;
                                    if (var_s4 >= sp4C) {
                                        break;
                                    }
                                } while (1);
                            }
                        }
                    }
                }
                break;
            case 1:
                M2C_FIELD(temp_v0, s32 *, 0xC) = 2;
                break;
            case 3:
                M2C_FIELD(&D_80086670, s32 *, 0x28) = 0x20;
                M2C_FIELD(&D_80086670, s32 *, 0x2C) = 0x10;
                startPadRumble(0, 2, 0xF);
                playSfxAt(0x22C, NULL, NULL);
                M2C_FIELD(playerMeter, s32 *, 0x1C) = -0x1E00;
                M2C_FIELD(temp_v0, s32 *, 0xC) = 1;
                temp_v0_12 = spawnActor(M2C_FIELD(temp_a0, s32 *, 0x14), M2C_FIELD(temp_a0, s32 *, 0x18) - 0x100, M2C_FIELD(temp_a0, s32 *, 0x1C) - 0x80, 0x15DU, 0x11U);
                if (temp_v0_12 != NULL) {
                    M2C_FIELD(M2C_FIELD(temp_v0_12, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
                    M2C_FIELD(M2C_FIELD(temp_v0_12, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x4A38;
                    M2C_FIELD(M2C_FIELD(temp_v0_12, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x4A38;
                    M2C_FIELD(M2C_FIELD(temp_v0_12, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x4A38;
                    M2C_FIELD(M2C_FIELD(temp_v0_12, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x80;
                }
                temp_v0_13 = spawnActor(M2C_FIELD(temp_a0, s32 *, 0x14), M2C_FIELD(temp_a0, s32 *, 0x18) - 0x320, M2C_FIELD(temp_a0, s32 *, 0x1C) - 0x80, 0x15DU, 0x11U);
                if (temp_v0_13 != NULL) {
                    M2C_FIELD(M2C_FIELD(temp_v0_13, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
                    M2C_FIELD(M2C_FIELD(temp_v0_13, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x4A38;
                    M2C_FIELD(M2C_FIELD(temp_v0_13, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x4A38;
                    M2C_FIELD(M2C_FIELD(temp_v0_13, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x4A38;
                    M2C_FIELD(M2C_FIELD(temp_v0_13, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x80;
                }
                var_s4_2 = 0;
                var_s5_2 = 0;
                do {
                    if (var_s4_2 < 3) {
                        var_v0_3 = spawnActor(M2C_FIELD(temp_a0, s32 *, 0x14), M2C_FIELD(temp_a0, s32 *, 0x18) - (var_s4_2 << 9), M2C_FIELD(temp_a0, s32 *, 0x1C), 0x15FU, 0x11U);
                    }
 else {
                        temp_s0_2 = Rand_Range(0x400U);
                        var_v0_3 = spawnActor((M2C_FIELD(temp_a0, s32 *, 0x14) - temp_s0_2) + Rand_Range(0x400U), M2C_FIELD(temp_a0, s32 *, 0x18) - var_s5_2, M2C_FIELD(temp_a0, s32 *, 0x1C) - 0x100, 0x15FU, 0x11U);
                    }
                    if (var_v0_3 != NULL) {
                        temp_v0_14 = findComponentByTag(var_v0_3, 0x20000000);
                        if (temp_v0_14 != NULL) {
                            temp_v1_6 = var_s4_2 << 5;
                            M2C_FIELD(temp_v0_14, s16 *, 0x54) = (s16) (temp_v1_6 + 0x80);
                            if (var_s4_2 < 3) {
                                temp_v1_7 = (unsigned char *)(&angleCosTable) + (((M2C_FIELD(((unsigned char *)(&D_80245A3C) + ((var_s4_2 & 3) * 4)), s32 *, 0) + 0x100) & 0xFFF) * 4);
                                M2C_FIELD(temp_v0_14, s32 *, 0x40) = (s32) ((s32) -(M2C_FIELD(temp_v1_7, s16 *, 2) * 0x64) >> 0xC);
                                M2C_FIELD(temp_v0_14, s32 *, 0x44) = (s32) ((s32) -(M2C_FIELD(temp_v1_7, s16 *, 0) * 0x64) >> 0xC);
                                M2C_FIELD(M2C_FIELD(var_v0_3, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2005;
                                M2C_FIELD(M2C_FIELD(var_v0_3, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) cameraState;
                                M2C_FIELD(temp_v0_14, s16 *, 0x56) = temp_v1_6;
                                var_v0_4 = 0x50;
                            }
 else {
                                M2C_FIELD(temp_v0_14, s32 *, 0x40) = (s32) ((s32) -(M2C_FIELD(((unsigned char *)(&angleCosTable) + (((Rand_Range(1U) + 0x180) & 0xFFF) * 4)), s16 *, 2) * 0x8C) >> 0xC);
                                M2C_FIELD(temp_v0_14, s32 *, 0x44) = (s32) ((s32) -(M2C_FIELD(((unsigned char *)(&angleCosTable) + (((Rand_Range(1U) + 0x180) & 0xFFF) * 4)), s16 *, 0) * 0x8C) >> 0xC);
                                M2C_FIELD(M2C_FIELD(var_v0_3, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2004;
                                M2C_FIELD(M2C_FIELD(var_v0_3, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) cameraState;
                                M2C_FIELD(M2C_FIELD(var_v0_3, M2C_UNK **, 0x38), s16 *, 0xA2) = Rand_Range(0x1000U);
                                M2C_FIELD(temp_v0_14, s16 *, 0x56) = 0x100;
                                M2C_FIELD(temp_v0_14, s16 *, 0x54) = 0x100;
                                M2C_FIELD(M2C_FIELD(var_v0_3, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x80;
                                var_v0_4 = 0x64;
                            }
                            M2C_FIELD(temp_v0_14, s32 *, 0x18) = var_v0_4;
                            M2C_FIELD(temp_v0_14, s32 *, 0x24) = M2C_FIELD(temp_v0, s32 *, 0x18);
                            M2C_FIELD(temp_v0_14, s32 *, 0x10) = 0;
                        }
                    }
                    var_s4_2 += 1;
                    var_s5_2 += 0x60;
                } while (var_s4_2 < 8);
                temp_v0_15 = spawnActor(M2C_FIELD(temp_a0, s32 *, 0x14), M2C_FIELD(temp_a0, s32 *, 0x18), M2C_FIELD(temp_a0, s32 *, 0x1C), 0x177U, 0x11U);
                if ((temp_v0_15 != NULL) && (M2C_FIELD(temp_v0_15, s32 *, 0) != 0)) {
                    M2C_FIELD(M2C_FIELD(temp_v0_15, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x2D90);
                    M2C_FIELD(M2C_FIELD(temp_v0_15, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2035;
                    temp_v0_16 = findComponentByTag(temp_v0_15, 0x10000000);
                    if (temp_v0_16 != NULL) {
                        M2C_FIELD(temp_v0_16, s32 *, 0x34) = (s32) M2C_FIELD(playerNode, s32 *, 0x18);
                    }
                }
                resolveCmdOperand(M2C_FIELD(sp44, M2C_UNK **, 0x18), 0x2006);
                break;
            }
        }
    }
    func_802419F0_code_80240000_11C3C0(sp3C);
}
