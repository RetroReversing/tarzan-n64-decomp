/* its saved C fitted to the target by autopilot */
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

M2C_UNK func_80001530(M2C_UNK, void *, void *);     /* extern */
M2C_UNK Rand_Range(M2C_UNK, void *);             /* extern */
s32 func_80002630(s16, s32);                        /* extern */
s32 func_80002670();                   /* extern */
M2C_UNK func_8000AD60(void *);                      /* extern */
void *func_8000B9E8(M2C_UNK);                       /* extern */
s32 func_8000E880(void *);                          /* extern */
M2C_UNK func_8000EBA4(s32, s32);                    /* extern */
s16 func_8000EC54(void *);                          /* extern */
s32 func_80017AB8(s32);                             /* extern */
M2C_UNK func_8015C864(void *, M2C_UNK);             /* extern */
s32 func_80163F64(void *);                          /* extern */
M2C_UNK func_80169EA8(void *, s32);                 /* extern */
M2C_UNK func_8016DB90(void *, M2C_UNK, void *);     /* extern */
s32 noopEnemyComponentHook(void *, s32 *, M2C_UNK *, M2C_UNK, s32); /* extern */
s32 func_802438AC(void *, s32 *);                   /* extern */
M2C_UNK func_80244664(s32, s32);                    /* extern */
M2C_UNK func_8024466C();                      /* extern */
M2C_UNK func_80244684();                            /* extern */
extern M2C_UNK D_8005BB50;
extern M2C_UNK D_8024DCA8;
extern void *D_801921C8;
extern void *cameraActor;
extern s32 D_8024D680;
extern s32 D_8024D698;

extern int D_8024D6A4;
extern int kind1SpriteActor;
void func_80212FA4(void *arg0) {
    union {
        unsigned char bytes[76];
        struct {
 s32 value;
 }
 view_sp18;
        struct {
 unsigned char pad[4];
 s32 value;
 }
 view_sp1C;
        struct {
 unsigned char pad[8];
 s32 value;
 }
 view_sp20;
        struct {
 unsigned char pad[16];
 M2C_UNK value;
 }
 view_sp28;
        struct {
 unsigned char pad[32];
 s32 value;
 }
 view_sp38;
        struct {
 unsigned char pad[40];
 s32 value;
 }
 view_sp40;
        struct {
 unsigned char pad[48];
 s32 value;
 }
 view_sp48;
    }
 m2c_initial_frame;

             
             
             
                 
             
             
    s16 temp_v0_4;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a2_6;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0_5;
    s32 temp_v0_7;
    s32 temp_v0_9;
    s32 temp_v1_10;
    s32 temp_v1_11;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_5;
    s32 temp_v1_7;
    s32 temp_v1_9;
    s32 var_a1;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_a0_7;
    void *temp_a0_8;
    void *temp_a1_4;
    void *temp_a1_5;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a2_3;
    void *temp_a2_4;
    void *temp_a2_5;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_6;
    void *temp_v0_8;
    void *temp_v1;
    void *temp_v1_4;
    void *temp_v1_6;
    void *temp_v1_8;

    temp_v0 = func_8000B9E8(0x10000000);
    if (temp_v0 != NULL) {
        temp_v0_2 = M2C_FIELD(arg0, void **, 0x38);
        temp_a1 = M2C_FIELD(temp_v0_2, s32 *, 0x18);
        m2c_initial_frame.view_sp18.value = M2C_FIELD(temp_v0_2, s32 *, 0x14);
        m2c_initial_frame.view_sp1C.value = M2C_FIELD(temp_v0_2, s32 *, 0x1C);
        m2c_initial_frame.view_sp20.value = temp_a1;
        func_80169EA8(M2C_FIELD(arg0, void **, 0x38), temp_a1);
        temp_v1 = M2C_FIELD(arg0, void **, 0x38);
        temp_a0 = M2C_FIELD(temp_v1, s32 *, 0x58);
        if ((u32) (temp_a0 + 0xFF) < 0x1FFU) {
            M2C_FIELD(temp_v1, s32 *, 0x18) = (s32) (M2C_FIELD(temp_v1, s32 *, 0x18) + temp_a0);
        }
        if ((noopEnemyComponentHook(M2C_FIELD(arg0, void **, 0x38), &m2c_initial_frame.view_sp18.value, &m2c_initial_frame.view_sp28.value, 0, 6) != 0) && (noopEnemyComponentHook(M2C_FIELD(arg0, void **, 0x38), &m2c_initial_frame.view_sp18.value, &m2c_initial_frame.view_sp28.value, 0, 6) != 0) && (noopEnemyComponentHook(M2C_FIELD(arg0, void **, 0x38), &m2c_initial_frame.view_sp18.value, &m2c_initial_frame.view_sp28.value, 0, 6) != 0)) {
            temp_v0_3 = M2C_FIELD(arg0, void **, 0x38);
            M2C_FIELD(temp_v0_3, s32 *, 0x14) = (s32) M2C_FIELD(temp_v0_3, s32 *, 0x48);
            M2C_FIELD(temp_v0_3, s32 *, 0x18) = (s32) M2C_FIELD(temp_v0_3, s32 *, 0x4C);
            M2C_FIELD(temp_v0_3, s32 *, 0x1C) = (s32) M2C_FIELD(temp_v0_3, s32 *, 0x50);
        }
        if (func_80163F64(arg0) != 0) {
            if (M2C_FIELD(temp_v0, s32 *, 0x58) == 5) {
                if (M2C_FIELD(temp_v0, s32 *, 0xC) != 9) {
                    temp_a2 = M2C_FIELD(arg0, void **, 0x38);
                    func_80001530(0x1C9, temp_a2 + 0x104, temp_a2 + 0x14);
                    M2C_FIELD(temp_v0, s32 *, 0xC4) = (s32) M2C_FIELD(temp_v0, s32 *, 0xC);
                    func_8000EBA4(M2C_FIELD(temp_v0, s32 *, 0x10), M2C_FIELD(temp_v0, s32 *, 0x54) + 5);
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 9;
                    if (M2C_FIELD(arg0, s16 *, 0x3E) < 0) {
                        func_80001530(0x1D5, NULL, M2C_FIELD(arg0, void **, 0x38) + 0x14);
                        func_8015C864(arg0, 0);
                        D_8024D680 = 1;
                        D_8024D698 = 1;

                        return;
                    }
                    goto block_14;
                }
block_14:
                goto block_15;
            }
block_15:
            if ((M2C_FIELD(temp_v0, s32 *, 0x58) == 6) && (M2C_FIELD(temp_v0, s32 *, 0xC) != 9)) {
                temp_a2_2 = M2C_FIELD(arg0, void **, 0x38);
                func_80001530(0x1D4, temp_a2_2 + 0x104, temp_a2_2 + 0x14);
                M2C_FIELD(temp_v0, s32 *, 0xC4) = (s32) M2C_FIELD(temp_v0, s32 *, 0xC);
                func_8000EBA4(M2C_FIELD(temp_v0, s32 *, 0x10), M2C_FIELD(temp_v0, s32 *, 0x54) + 5);
                M2C_FIELD(temp_v0, s32 *, 0xC) = 9;
                if (M2C_FIELD(arg0, s16 *, 0x3E) < 0) {
func_8015C864(arg0, 0);
D_8024D6A4 = 0;
                    func_8015C864(arg0, 0);
                    func_80244684();
                    return;
                }
            }
            if (M2C_FIELD(temp_v0, s32 *, 0x58) == 4) {
                temp_a2_3 = M2C_FIELD(arg0, void **, 0x38);
                func_80001530(0x1D9, temp_a2_3 + 0x104, temp_a2_3 + 0x14);
                if (M2C_FIELD(temp_v0, s32 *, 0xC) != 9) {
                    temp_a2_4 = M2C_FIELD(arg0, void **, 0x38);
                    func_80001530(0x1D9, temp_a2_4 + 0x104, temp_a2_4 + 0x14);
                    M2C_FIELD(temp_v0, s32 *, 0xC4) = (s32) M2C_FIELD(temp_v0, s32 *, 0xC);
                    func_8000EBA4(M2C_FIELD(temp_v0, s32 *, 0x10), M2C_FIELD(temp_v0, s32 *, 0x54) + 5);
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 9;
                    if (M2C_FIELD(arg0, s16 *, 0x3E) < 0) {
kind1SpriteActor = 0;
                        func_8015C864(arg0, 0);
                        func_80244684();
                        return;
                    }
                }
            }
            goto block_25;
        }
block_25:
        temp_v1_2 = M2C_FIELD(temp_v0, s32 *, 0xC);
        if (temp_v1_2 != 9) {
            if (temp_v1_2 < 0xA) {
                if (temp_v1_2 != 8) {
                    func_8024466C();
                    return;
                }
M2C_FIELD(temp_a0_5, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(temp_a0_5, s16 *, 0xA2) + (func_80002630(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0xA2), (func_80002670(m2c_initial_frame.view_sp38.value - M2C_FIELD(temp_v0_8, s32 *, 0x14), m2c_initial_frame.view_sp40.value - M2C_FIELD(temp_v0_8, s32 *, 0x1C), m2c_initial_frame.view_sp38.value) & 0xFFF) + 0x800) >> 2));
                temp_v0_4 = func_8000EC54(arg0);
                if (temp_v0_4 == 3) {
                    temp_a0_2 = M2C_FIELD(arg0, void **, 0x38);
                    temp_v0_5 = M2C_FIELD(temp_a0_2, s32 *, 0x14) - M2C_FIELD(D_801921C8, s32 *, 0x14);
                    temp_a1_2 = M2C_FIELD(temp_a0_2, s32 *, 0x18) - M2C_FIELD(D_801921C8, s32 *, 0x18);
                    temp_v1_3 = M2C_FIELD(temp_a0_2, s32 *, 0x1C) - M2C_FIELD(D_801921C8, s32 *, 0x1C);
                    if (((temp_v0_5 * temp_v0_5) + (temp_a1_2 * temp_a1_2) + (temp_v1_3 * temp_v1_3)) <= 0x270FF) {
                        func_8016DB90(arg0, 8, D_801921C8);
                    }
                }
                temp_v1_4 = M2C_FIELD(arg0, void **, 0x38);
                temp_s1 = M2C_FIELD(temp_v1_4, s32 *, 0x14) - M2C_FIELD(D_801921C8, s32 *, 0x14);
                temp_s2 = M2C_FIELD(temp_v1_4, s32 *, 0x18) - M2C_FIELD(D_801921C8, s32 *, 0x18);
                temp_s0 = M2C_FIELD(temp_v1_4, s32 *, 0x1C) - M2C_FIELD(D_801921C8, s32 *, 0x1C);
                temp_s0_2 = func_80002670(temp_s1, temp_s0) & 0xFFF;
                temp_a1_3 = func_80017AB8((temp_s1 * temp_s1) + (temp_s0 * temp_s0) + (temp_s2 * temp_s2)) >> 6;
                if (temp_a1_3 < 0x100) {
                    temp_a2_5 = (temp_s0_2 * 4) + &D_8005BB50;
                    temp_v1_5 = 0x100 - temp_a1_3;
                    M2C_FIELD(D_801921C8, s32 *, 0x14) = (s32) (M2C_FIELD(D_801921C8, s32 *, 0x14) - ((s32) (temp_v1_5 * M2C_FIELD(temp_a2_5, s16 *, 2)) >> 0xC));
                    M2C_FIELD(D_801921C8, s32 *, 0x1C) = (s32) (M2C_FIELD(D_801921C8, s32 *, 0x1C) - ((s32) (temp_v1_5 * M2C_FIELD(temp_a2_5, s16 *, 0)) >> 0xC));
                }
                temp_v1_6 = M2C_FIELD(arg0, void **, 0x38);
                temp_a2_6 = M2C_FIELD(D_801921C8, s32 *, 0x14);
                temp_a0_3 = M2C_FIELD(arg0, void **, 0x38);
                M2C_FIELD(temp_a0_3, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(temp_a0_3, s16 *, 0xA2) + (func_80002630(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0xA2), (func_80002670(temp_a2_6 - M2C_FIELD(temp_v1_6, s32 *, 0x14), M2C_FIELD(D_801921C8, s32 *, 0x1C) - M2C_FIELD(temp_v1_6, s32 *, 0x1C), temp_a2_6) + 0x800) & 0xFFF) >> 2));
                if (temp_v0_4 == 5) {
                    temp_v0_6 = M2C_FIELD(arg0, void **, 0x38);
                    M2C_FIELD(temp_v0_6, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v0_6, u16 *, 0xE) | 0x200);
                    if (M2C_FIELD(temp_v0, s32 *, 0x58) == temp_v0_4) {
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x70) = 1;
                    }
                }
                if (temp_v0_4 == 1) {
                    temp_a1_4 = M2C_FIELD(arg0, void **, 0x38);
                    temp_a0_4 = M2C_FIELD(cameraActor, void **, 0x38);
                    temp_v0_7 = M2C_FIELD(temp_a0_4, s32 *, 0x14) - M2C_FIELD(temp_a1_4, s32 *, 0x14);
                    temp_v1_7 = M2C_FIELD(temp_a0_4, s32 *, 0x1C) - M2C_FIELD(temp_a1_4, s32 *, 0x1C);
                    if (((temp_v0_7 * temp_v0_7) + (temp_v1_7 * temp_v1_7)) > 0x24000) {
                        func_8000EBA4(M2C_FIELD(temp_v0, s32 *, 0x10), M2C_FIELD(temp_v0, s32 *, 0x54));
                        temp_v1_8 = M2C_FIELD(arg0, void **, 0x38);
                        M2C_FIELD(temp_v1_8, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1_8, u16 *, 0xE) | 0x200);
                        if (M2C_FIELD(temp_v0, s32 *, 0x58) == 5) {
                            M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x70) = 0;
                        }

*(int *) ((char *) temp_v0 + 0xc) = 10;
                        return;
                    }
                    Rand_Range(3, temp_a1_4);

                    return;
                }
                goto block_73;
            }


            if (func_802438AC(arg0, &m2c_initial_frame.view_sp38.value) == 0) {
                temp_v0_8 = M2C_FIELD(arg0, void **, 0x38);
                temp_a0_5 = M2C_FIELD(arg0, void **, 0x38);

                temp_v1_9 = M2C_FIELD(temp_v0, s32 *, 0x58);
                var_a1 = -(temp_v1_9 == 5) & 0x1C;
                if (temp_v1_9 == 6) {
                    var_a1 = 0x28;
                }
                if (temp_v1_9 == 4) {
                    var_a1 = 0x30;
                }
                temp_a0_6 = M2C_FIELD(arg0, void **, 0x38);
                M2C_FIELD(temp_a0_6, s32 *, 0x14) = (s32) (M2C_FIELD(temp_a0_6, s32 *, 0x14) - ((s32) (var_a1 * *(&D_8024DCA8 + (((u16) M2C_FIELD(temp_a0_6, s16 *, 0xA2) & 0xFFF) * 4))) >> 0xC));
                temp_a0_7 = M2C_FIELD(arg0, void **, 0x38);
                M2C_FIELD(temp_a0_7, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_a0_7, s32 *, 0x1C) - ((s32) (var_a1 * *(&D_8005BB50 + (((u16) M2C_FIELD(temp_a0_7, s16 *, 0xA2) & 0xFFF) * 4))) >> 0xC));
                temp_a0_8 = M2C_FIELD(cameraActor, void **, 0x38);
                temp_a1_5 = M2C_FIELD(arg0, void **, 0x10);
                temp_v0_9 = M2C_FIELD(temp_a0_8, s32 *, 0x14) - M2C_FIELD(temp_a1_5, s32 *, 0x14);
                temp_v1_10 = M2C_FIELD(temp_a0_8, s32 *, 0x1C) - M2C_FIELD(temp_a1_5, s32 *, 0x1C);
                if (((temp_v0_9 * temp_v0_9) + (temp_v1_10 * temp_v1_10)) <= 0x24000) {
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 8;
                    func_80244664(M2C_FIELD(temp_v0, s32 *, 0x10), M2C_FIELD(temp_v0, s32 *, 0x54));
                    return;
                }
                goto block_73;
            }
            func_8024466C();
            return;
        }
        if (func_8000EC54(arg0) == 1) {
            temp_v1_11 = M2C_FIELD(temp_v0, s32 *, 0xC4);
            M2C_FIELD(temp_v0, s32 *, 0xC) = temp_v1_11;
            if (temp_v1_11 == 0xA) {
                func_8000EBA4(M2C_FIELD(temp_v0, s32 *, 0x10), M2C_FIELD(temp_v0, s32 *, 0x54));
            }
            if (M2C_FIELD(temp_v0, s32 *, 0xC) == 8) {
                func_8000EBA4(M2C_FIELD(temp_v0, s32 *, 0x10), M2C_FIELD(temp_v0, s32 *, 0x54) + 1);
            }
            if (M2C_FIELD(temp_v0, s32 *, 0xC) == 0xB) {
                func_8000EBA4(M2C_FIELD(temp_v0, s32 *, 0x10), M2C_FIELD(temp_v0, s32 *, 0x54));
            }
        }
        goto block_73;
    }
block_73:
    if (func_8000E880(arg0) != 0) {
        func_8000AD60(arg0);
    }
}
