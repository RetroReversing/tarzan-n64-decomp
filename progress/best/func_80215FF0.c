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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80001530();
s32 Rand_Range();
void *func_8000A7A0();
s32 func_8000AD60();
s32 func_8000AEF8();
void *func_8000B9E8();
s32 func_8000E880();
s32 func_8000EBA4();
s32 func_8000EC54();
s32 func_8000FA28();
s32 getFloorDistance();
s32 func_8000EBA4();
s32 func_80247444();
s32 func_8024745C();
extern char D_8005BB50[];
extern char D_8005BB52[];
extern s32 D_8008A7A8;
extern s32 D_8024D66C;
extern s32 D_8024D670;
extern s32 D_8024E020;

void func_80215FF0(void *arg0) {
    s16 var_s2;
    s32 temp_s0;
    s32 temp_v0_8;
    s32 temp_v1;
    s32 var_s5;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_9;
    void *temp_v1_2;

    temp_v0 = func_8000B9E8(arg0, (void *)0x10000000);
    if (temp_v0 != NULL) {
        temp_v1 = M2C_FIELD(temp_v0, s32 *, 0xC);
        if (temp_v1 != 1) {
            if (temp_v1 >= 2) {
                if (temp_v1 != 2) {
                    if (temp_v1 != 3) {
                        func_80247444();
                        return;
                    }
                    temp_v0_2 = M2C_FIELD(arg0, void **, 0x38);
                    temp_v0_3 = func_8000A7A0(M2C_FIELD(temp_v0_2, s32 *, 0x38), M2C_FIELD(temp_v0_2, s32 *, 0x18) + 0x4B0, M2C_FIELD(temp_v0_2, s32 *, 0x1C), 0x177, 0x11);
                    if ((temp_v0_3 != NULL) && (M2C_FIELD(temp_v0_3, s32 *, 0) != 0)) {

                    }
                    temp_v1_2 = M2C_FIELD(arg0, void **, 0x38);
                    temp_v0_4 = func_8000A7A0(M2C_FIELD(temp_v1_2, s32 *, 0x14), M2C_FIELD(temp_v1_2, s32 *, 0x18) + 0x4B0, M2C_FIELD(temp_v1_2, s32 *, 0x1C) - 0x20, 0x15, 0x11);
*(int *) ((char *) temp_v0 + 0xc) = 2;
                    if (temp_v0_4 != NULL) {
                        M2C_FIELD(M2C_FIELD(temp_v0_4, void **, 0x38), s32 *, 0xB4) = 1;
                        M2C_FIELD(M2C_FIELD(temp_v0_4, void **, 0x38), s32 *, 0xA8) = 0x2AF8;
                        M2C_FIELD(M2C_FIELD(temp_v0_4, void **, 0x38), s32 *, 0xAC) = 0x2AF8;
                        M2C_FIELD(M2C_FIELD(temp_v0_4, void **, 0x38), s32 *, 0xB0) = 0x2AF8;
                    }
                    var_s5 = 0;
                    var_s2 = 0x200;
                    do {
                        temp_v0_5 = M2C_FIELD(arg0, void **, 0x38);
                        temp_v0_6 = func_8000A7A0(M2C_FIELD(temp_v0_5, s32 *, 0x14), M2C_FIELD(temp_v0_5, s32 *, 0x18) + 0x4B0, M2C_FIELD(temp_v0_5, s32 *, 0x1C), 0x15F, 0x11);
                        if (temp_v0_6 != NULL) {
                            M2C_FIELD(M2C_FIELD(temp_v0_6, void **, 0x38), s16 *, 0xC) = 0x201B;

                            if (temp_v0_7 != NULL) {
                                temp_a0 = ((var_s2 & 0xFFF) * 4) + D_8005BB50;
                                temp_v0_8 = Rand_Range(0x1E) + 0x32;
                                M2C_FIELD(temp_v0_7, s32 *, 0x40) = (s32) ((s32) (temp_v0_8 * M2C_FIELD(temp_a0, s16 *, 2)) >> 0xC);
                                M2C_FIELD(temp_v0_7, s32 *, 0x44) = (s32) ((s32) (temp_v0_8 * M2C_FIELD(temp_a0, s16 *, 0)) >> 0xC);
                                M2C_FIELD(temp_v0_7, s16 *, 0x54) = (s16) (0xFFA0 - Rand_Range(0x40));
                                M2C_FIELD(temp_v0_7, s16 *, 0x56) = -0x80;
                                M2C_FIELD(M2C_FIELD(temp_v0_6, void **, 0x38), s16 *, 0xA2) = var_s2;
                                M2C_FIELD(M2C_FIELD(temp_v0_6, void **, 0x38), s16 *, 0xA0) = 0x400;
                                M2C_FIELD(temp_v0_7, s32 *, 0x18) = (s32) (Rand_Range(0x14) + 0x32);
                                M2C_FIELD(temp_v0_7, s32 *, 0x10) = 0;
                            }
                        }
                        var_s5 += 1;
                        var_s2 += 0x400;
                    } while (var_s5 < 4);
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0xA4) = 0;
                    if (M2C_FIELD(temp_v0, s32 *, 0x20) == 0) {
                        func_8000EBA4(M2C_FIELD(temp_v0, s32 *, 0x10), 0);
                    }
                    if (M2C_FIELD(temp_v0, s32 *, 0x20) == 1) {
                        func_8000EBA4(M2C_FIELD(temp_v0, s32 *, 0x10), 0);
                    }
                    if (M2C_FIELD(temp_v0, s32 *, 0x20) != 2) {
                        M2C_FIELD(temp_v0, s32 *, 0xC) = 1;
                        goto block_57;
                    }
                    func_8000EBA4(M2C_FIELD(temp_v0, s32 *, 0x10), 2);
                    func_80247444();
                    return;
                }
                temp_v0_9 = M2C_FIELD(arg0, void **, 0x38);
                M2C_FIELD(temp_v0_9, s32 *, 0x18) += 0x40;
                if ((M2C_FIELD(temp_v0, s32 *, 0x20) == 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x18) >= -0x257)) {
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 3;
                    func_80001530(0x4B, 0, M2C_FIELD(arg0, void **, 0x38) + 0x14);
                    func_80001530(4, 0, M2C_FIELD(arg0, void **, 0x38) + 0x14);
                }
                if ((M2C_FIELD(temp_v0, s32 *, 0x20) == 1) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x18) >= -0x383)) {
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 3;
                    func_80001530(0x4B, 0, M2C_FIELD(arg0, void **, 0x38) + 0x14);
                    func_80001530(4, 0, M2C_FIELD(arg0, void **, 0x38) + 0x14);
                }
                if ((M2C_FIELD(temp_v0, s32 *, 0x20) == 2) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x18) >= -0x383)) {
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 3;
                    func_80001530(0x4B, 0, M2C_FIELD(arg0, void **, 0x38) + 0x14);
                    func_80001530(3, 0, M2C_FIELD(arg0, void **, 0x38) + 0x14);
                    func_80247444();
                    return;
                }
                goto block_57;
            }
            if (temp_v1 != 0) {
                func_80247444();
                return;
            }
temp_v0_7 = func_8000B9E8(temp_v0_6, 0x20000000);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0xA4) = (s16) ((s32) (M2C_FIELD(temp_v0, s32 *, 0x14) * *(D_8005BB52 + ((M2C_FIELD(temp_v0, s32 *, 0x1C) & 0xFFF) * 4))) >> 0xC);
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0xA4) == 0) {
                func_80001530(0x4D, 0, NULL);
M2C_FIELD(M2C_FIELD(temp_v0_3, void **, 0x38), s16 *, 0xC) = 0x201A;
            }
            M2C_FIELD(temp_v0, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_v0, s32 *, 0x1C) + M2C_FIELD(temp_v0, s32 *, 0x18)) & 0xFFF);
            if ((M2C_FIELD(temp_v0, s32 *, 0x20) == 0) && (D_8024E020 == 0)) {
                M2C_FIELD(temp_v0, s32 *, 0xC) = 17;
                func_80001530(0x4C, 0, M2C_FIELD(arg0, void **, 0x38) + 0x14);
            }
            if (M2C_FIELD(temp_v0, s32 *, 0x20) == 1) {
                if (D_8024D66C != 0) {
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 2;
                    func_80001530(0x4C, 0, M2C_FIELD(arg0, void **, 0x38) + 0x14);
                }
            }
            if ((M2C_FIELD(temp_v0, s32 *, 0x20) == 2) && (D_8024D670 != 0)) {
                M2C_FIELD(temp_v0, s32 *, 0xC) = M2C_FIELD(temp_v0, s32 *, 0x20);
                func_8000EBA4(0x4C);
                return;
            }
            goto block_57;
        }
        temp_s0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x10C);
        func_8000EC54(arg0);
        func_8000FA28(arg0, 0x28);
        temp_a0_2 = M2C_FIELD(arg0, void **, 0x38);
        M2C_FIELD(temp_a0_2, s32 *, 0x18) += getFloorDistance(M2C_FIELD(arg0, void **, 0x38));
        temp_v0_10 = (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x110) * 4) + D_8008A7A8;
        if (temp_s0 >= (M2C_FIELD((temp_v0_10 + M2C_FIELD(temp_v0_10, s32 *, 4)), s32 *, 8) - 0x80)) {
            func_8000AEF8(arg0);
            func_8024745C();
            return;
        }
        goto block_57;
    }
block_57:
    if (func_8000E880(arg0) != 0) {
        func_8000AD60(arg0);
    }
}
