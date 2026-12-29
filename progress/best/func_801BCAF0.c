/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* fitted from the matched look-alike func_80246FE0 (76% similar) by autopilot */
u32 Rand_Range(u32); /* matched callee */
void func_8000AEF8(void *); /* matched callee */
void * func_8000B9E8(void *, s32); /* matched callee */
void func_8015C864(void *, s32); /* matched callee */
void func_80166568(void *, s32, s32, s32); /* matched callee */
s32 func_80172564(void *); /* matched callee */
s32 func_80001530(s32, s32, void *);    /* extern */
s32 func_8000AD60(void *);                      /* extern */
s32 func_8000E880(void *);                          /* extern */
s32 func_8000EBA4(void *, s32);             /* extern */
s16 func_8000EC54(void *);                          /* extern */
s32 func_80163F64(void *);                          /* extern */
s32 func_8016644C(void *, s32, s16);            /* extern */
s32 func_8016DB90(void *, s32);             /* extern */
s32 func_80172110(s32);                             /* extern */
extern s32 D_8008A7A8;
extern s32 D_8019222C;

typedef struct {
    char pad0[0x38];
    s32 m38;
    char pad3C[0x2];
    s16 m3E;
    char pad40[0x8];
    u16 m48;
    u16 m4A;
    s32 m4C;
} Rec_func_80246FE0_arg0;
typedef struct {
    char pad0[0x18];
    s16 m18;
} Rec_func_80246FE0_temp_v0;
typedef struct {
    char pad0[0x75];
    u8 m75;
    char pad76[0x96];
    s32 m10C;
    s32 m110;
} Rec_func_80246FE0_temp_s2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80246FE0_temp_v0_2;

void func_801BCAF0(void *arg0) {
    s32 temp_s0;
    s32 temp_s5;
    s32 temp_s2;
    s32 temp_s4;
    s32 temp_s6;
    s32 temp_v0_3;
    s32 var_v0;
    u16 temp_v1;
    u8 temp_a0;
    void *temp_s0_2;
    void *temp_v0;
    void *temp_v0_2;

    temp_s2 = (((Rec_func_80246FE0_arg0 *) arg0)->m38);
    if ((temp_s2 != 0) && (temp_v0 = func_8000B9E8(arg0, 0x400), (temp_v0 != NULL))) {
        temp_s0 = func_8000EC54(arg0);
        temp_s5 = (((Rec_func_80246FE0_temp_v0 *) temp_v0)->m18);
        func_80166568(arg0, temp_s2, 0x14, 0xA);
        func_8016644C(arg0, temp_s2, temp_s0);
        temp_v0_2 = ((((Rec_func_80246FE0_temp_s2 *) temp_s2)->m110) * 4) + D_8008A7A8;
        temp_s4 = (((Rec_func_80246FE0_temp_s2 *) temp_s2)->m10C);
        temp_s6 = *(s32 *)((s8 *)(temp_v0_2 + (((Rec_func_80246FE0_temp_v0_2 *) temp_v0_2)->m4)) + 8);
        if (func_80172110(temp_s2) != 0) {
if (((*(unsigned short *) ((char *) arg0 + 0x4a)) & 0x100) != 0) {
            func_8016DB90(arg0, 4103);
}
            D_8019222C = temp_s2;
func_8016DB90(arg0, 7);
            if ((((Rec_func_80246FE0_arg0 *) arg0)->m48) != 7) {
                (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 0U;
                (((Rec_func_80246FE0_arg0 *) arg0)->m4A) = (u16) ((((Rec_func_80246FE0_arg0 *) arg0)->m4A) & 0xFFFC);
            }
        }
        if (func_80163F64(arg0) != 0) {
            func_80001530(0xDF, 0, (void *)(temp_s2 + 0x14));
            if ((((Rec_func_80246FE0_arg0 *) arg0)->m4A) & 8) {
                func_8016644C(arg0, temp_s2, 0x107);
            }
            (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 6U;
        }
        if ((((Rec_func_80246FE0_arg0 *) arg0)->m3E) < 0) {
            func_8015C864(arg0, 1);
            return;
        }
        temp_v1 = (((Rec_func_80246FE0_arg0 *) arg0)->m48);
        switch (temp_v1) {
        case 0:
if (((*(unsigned short *) ((char *) arg0 + 0x4a)) & 0x100) != 0) {
            func_8000EBA4(temp_v0, 0);
func_8000EBA4(temp_v0, 12);
*(short *) ((char *) arg0 + 0x48) = 5;
*(int *) ((char *) arg0 + 0x4c) = 0x2710;
}
            (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 1U;
            (((Rec_func_80246FE0_arg0 *) arg0)->m4C) = (s32) (Rand_Range(0x2U) + 0x1);
            break;
        case 1:
            temp_v0_3 = (((Rec_func_80246FE0_arg0 *) arg0)->m4C) - 1;
            (((Rec_func_80246FE0_arg0 *) arg0)->m4C) = temp_v0_3;
            if ((temp_v0_3 < 0) || ((((Rec_func_80246FE0_arg0 *) arg0)->m4A) & 0x80)) {
Rand_Range(7);
                temp_s0_2 = (void *)(temp_s2 + 0x4);
*(s16 *) ((u8 *) arg0 + 0x48) = 8;
                func_80001530(0x7, 0, temp_s0_2);
                var_v0 = func_80172564(temp_s0_2);
                temp_a0 = (((Rec_func_80246FE0_temp_s2 *) temp_s2)->m75);
                if (temp_a0 != 0) {
                    var_v0 = ~var_v0 + 1;
                }
                if ((u32) (var_v0 - 1) < 0x1C1U) {
                    if (temp_a0 != 0) {
                        if ((temp_s6 - temp_s4) < 0x1F5) {
                            (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 0U;
                        }
 else {
                            goto block_26;
                        }
                    }
 else if (temp_s4 >= 0x1F5) {
block_26:
                        func_8000EBA4(temp_v0, 6);
                        (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 7U;
                    }
 else {
                        (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 0U;
                    }
                }
 else {
                    (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 2U;
                }
            }
            break;
        case 2:
            func_8000EBA4(temp_v0, 12);
            (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 5U;
            (((Rec_func_80246FE0_arg0 *) arg0)->m4C) = (s32) (Rand_Range(0x4U) + 4);
            break;
        case 3:
*(s16 *) ((u8 *) arg0 + 0x48) = 8;
            if ((((Rec_func_80246FE0_temp_s2 *) temp_s2)->m75) != 0) {
                if (temp_s4 < 0x2BD) {
                    (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 7U;
                    func_8000EBA4(temp_v0, 7);
                }
            }
 else if ((temp_s6 - temp_s4) < 0x2BD) {
                if ((((Rec_func_80246FE0_arg0 *) arg0)->m4A) & 0x100) {
                    func_8000AEF8(arg0);
                    return;
                }
                (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 7U;
                func_8000EBA4(temp_v0, 6);
            }
            break;
        case 6:
            (((Rec_func_80246FE0_arg0 *) arg0)->m4A) = (u16) ((((Rec_func_80246FE0_arg0 *) arg0)->m4A) & 0xFFFC);
            func_8000EBA4(temp_v0, 0x14);
            (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 8U;
            break;
        case 7:
            if (temp_s5 == 0) {
                (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 0U;
            }
            break;
        case 8:
*(s16 *) ((u8 *) arg0 + 0x48) = 3;
            if (temp_s5 == 0) {
                (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 0U;
            }
            break;
        }
    }
    if (func_8000E880(arg0) != 0) {
        func_8000AD60(arg0);
    }
}
