#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct {
    s16 sin;
    s16 cos;
} SinCos;

s32 Rand_Range(s32);
void *func_8000A7A0(s32, s32, s32, s32, s32);
s32 func_8000AD60(void *);
void *func_8000B9E8(void *, u32);
s32 func_8000E880(void *);
s32 func_8016DB90(s32, s32, void *);
extern SinCos D_8005BB50[];
extern u16 D_801921BC;
extern void *D_801921C8;
extern s16 D_80192278;
extern u16 D_801922C0;
extern s32 (*D_8024EB38)(s32);

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* When the player is within about 512 units of the actor (mode 0), fires a sparkle burst and sets the actor's state to 1; in state 1 it switches the player to mode 3 through the handler table. Frees the actor once it is out of bounds. */ void spawnArrivalBurst(void *arg0) {
    s32 var_s2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_v0_11;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s4;
    void *temp_a0;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;
    void *temp_v1_3;
    void *temp_v1_4;
    SinCos *sc;
    u32 sin_tab;
    s32 mode;

    temp_v0 = func_8000B9E8(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_v1 = M2C_FIELD(temp_v0, s32 *, 0xC);
        switch (temp_v1) {
        case 0:
            temp_a0 = M2C_FIELD(arg0, void **, 0x38);
            temp_v0_2 = M2C_FIELD(temp_a0, s32 *, 0x14) - M2C_FIELD(D_801921C8, s32 *, 0x14);
            temp_v1_2 = M2C_FIELD(temp_a0, s32 *, 0x1C) - M2C_FIELD(D_801921C8, s32 *, 0x1C);
            if (((temp_v0_2 * temp_v0_2) + (temp_v1_2 * temp_v1_2)) <= 0x3FFFF) {
                M2C_FIELD(temp_v0, s32 *, 0xC) = 1;
                temp_v1_3 = M2C_FIELD(arg0, void **, 0x38);
                M2C_FIELD(temp_v1_3, u16 *, 0xE) &= 0x7FFF;
                func_8016DB90(0, 0x600, temp_v0);
                temp_v1_4 = M2C_FIELD(arg0, void **, 0x38);
                {
                    s32 x = M2C_FIELD(temp_v1_4, s32 *, 0x14);
                    s32 y = M2C_FIELD(temp_v1_4, s32 *, 0x18);
                    D_80192278 = 0;
                    temp_v0_3 = func_8000A7A0(
                        x - 0x80,
                        y + 0x80,
                        M2C_FIELD(temp_v1_4, s32 *, 0x1C),
                        0x177, 0x11);
                }
                if ((temp_v0_3 != NULL) && (M2C_FIELD(temp_v0_3, s32 *, 0) != 0)) {
                    M2C_FIELD(M2C_FIELD(temp_v0_3, void **, 0x38), s16 *, 0xC) = 0x2017;
                }
                temp_v0_4 = M2C_FIELD(arg0, void **, 0x38);
                func_8000A7A0(
                    M2C_FIELD(temp_v0_4, s32 *, 0x14) + 0x80,
                    M2C_FIELD(temp_v0_4, s32 *, 0x18),
                    M2C_FIELD(temp_v0_4, s32 *, 0x1C),
                    0x177, 0x11);
                temp_v0_5 = M2C_FIELD(arg0, void **, 0x38);
                temp_v0_6 = func_8000A7A0(
                    M2C_FIELD(temp_v0_5, s32 *, 0x14),
                    M2C_FIELD(temp_v0_5, s32 *, 0x18) + 0x100,
                    M2C_FIELD(temp_v0_5, s32 *, 0x1C) - 0x20,
                    0x15, 0x11);
                if (temp_v0_6 != NULL) {
                    M2C_FIELD(M2C_FIELD(temp_v0_6, void **, 0x38), s32 *, 0xB4) = 1;
                    M2C_FIELD(M2C_FIELD(temp_v0_6, void **, 0x38), s32 *, 0xA8) = 0x2AF8;
                    M2C_FIELD(M2C_FIELD(temp_v0_6, void **, 0x38), s32 *, 0xAC) = 0x2AF8;
                    M2C_FIELD(M2C_FIELD(temp_v0_6, void **, 0x38), s32 *, 0xB0) = 0x2AF8;
                }
                temp_v0_7 = M2C_FIELD(arg0, void **, 0x38);
                temp_v0_8 = func_8000A7A0(
                    M2C_FIELD(temp_v0_7, s32 *, 0x14) + 0x80,
                    M2C_FIELD(temp_v0_7, s32 *, 0x18) + 0x56F0,
                    M2C_FIELD(temp_v0_7, s32 *, 0x1C) - 0x20,
                    0x15, 0x11);
                if (temp_v0_8 != NULL) {
                    M2C_FIELD(M2C_FIELD(temp_v0_8, void **, 0x38), s32 *, 0xB4) = 1;
                    M2C_FIELD(M2C_FIELD(temp_v0_8, void **, 0x38), s32 *, 0xA8) = 0x2AF8;
                    M2C_FIELD(M2C_FIELD(temp_v0_8, void **, 0x38), s32 *, 0xAC) = 0x2AF8;
                    M2C_FIELD(M2C_FIELD(temp_v0_8, void **, 0x38), s32 *, 0xB0) = 0x2AF8;
                }
                var_s4 = 0;
                sin_tab = (u32)D_8005BB50;
                var_s2 = 0x200;
                for (; var_s4 < 8; var_s4++, var_s2 += 0x200) {
                    temp_s1 = Rand_Range(0x200);
                    temp_s0 = (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x14) - temp_s1) + Rand_Range(0x200);
                    temp_s1_2 = Rand_Range(0x200);
                    {
                        s32 r4 = Rand_Range(0x200);
                        s32 t = temp_s1_2 - 0x180;
                        temp_v0_9 = func_8000A7A0(
                            temp_s0,
                            M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x18) - t + r4,
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x1C),
                        0x15F, 0x11);
                    if ((temp_v0_9 != NULL) && ((temp_v0_10 = func_8000B9E8(temp_v0_9, 0x20000000)) != NULL)) {
                        temp_v0_11 = Rand_Range(0x1E) + 0x32;
                        sc = (SinCos *)(((var_s2 & 0xFFF) * 4) + sin_tab);
                        M2C_FIELD(temp_v0_10, s32 *, 0x40) = (temp_v0_11 * sc->cos) >> 0xC;
                        M2C_FIELD(temp_v0_10, s32 *, 0x44) = (temp_v0_11 * sc->sin) >> 0xC;
                        M2C_FIELD(temp_v0_10, s16 *, 0x54) = 0xFFA0 - (u16)Rand_Range(0x40);
                        M2C_FIELD(M2C_FIELD(temp_v0_9, void **, 0x38), s16 *, 0xC) = 0x201D;
                        M2C_FIELD(temp_v0_10, s16 *, 0x56) = -0x80;
                        M2C_FIELD(M2C_FIELD(temp_v0_9, void **, 0x38), s16 *, 0xA2) = var_s2;
                        M2C_FIELD(M2C_FIELD(temp_v0_9, void **, 0x38), s16 *, 0xA0) = 0x400;
                        M2C_FIELD(temp_v0_10, s32 *, 0x18) = Rand_Range(0x32) + 0x1E;
                        M2C_FIELD(temp_v0_10, s32 *, 0x10) = 0;
                    }
                    }
                }
            }
            break;
        case 1:
            if (D_801921BC != (mode = 3)) {
                s32 (*fn)(s32);
                do {
                    fn = D_8024EB38;
                    D_801922C0 = D_801921BC;
                    D_801921BC = mode;
                } while (0);
                fn(mode);
            }
            break;
        }
    }
    if (func_8000E880(arg0) != 0) {
        func_8000AD60(arg0);
    }
}


