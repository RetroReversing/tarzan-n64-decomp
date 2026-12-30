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
void * playSfxAt(s32, void **, void *); /* matched callee */
s32 snapToFloor(void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
s32 updateMovingObject(s32, s32, void *); /* matched callee */
M2C_UNK func_8016DB90_code_8015C000(void *, M2C_UNK); /* extern */
s32 func_80172110_code_8015C000(void *, s32, u8);   /* extern */

void func_801EA3EC(void *arg0) {
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_s1;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_v0;
    u32 temp_v0_3;
    u32 temp_v0_4;
    u32 temp_v0_5;
    u8 temp_a2;
    void *temp_s0;
    void *temp_v0;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if (temp_s0 != NULL) {
        temp_v0 = findComponentByTag(arg0, 0x800);
        if (temp_v0 != NULL) {
            temp_v1 = M2C_FIELD(temp_v0, s32 *, 0x20) + (M2C_FIELD(temp_v0, s32 *, 0x24) - M2C_FIELD(temp_v0, s32 *, 0x28));
            M2C_FIELD(temp_v0, s32 *, 0x20) = temp_v1;
            if (temp_v1 < 0) {
                M2C_FIELD(temp_v0, s32 *, 0x20) = 0;
            }
            temp_v1_2 = M2C_FIELD(temp_v0, s32 *, 0x2C);
            if (temp_v1_2 < M2C_FIELD(temp_v0, s32 *, 0x20)) {
                M2C_FIELD(temp_v0, s32 *, 0x20) = temp_v1_2;
            }
            if (M2C_FIELD(temp_v0, u8 *, 0xD) != 0) {
                var_v0 = M2C_FIELD(temp_s0, s32 *, 0x18) - M2C_FIELD(temp_v0, s32 *, 0x20);
            } else {
                var_v0 = M2C_FIELD(temp_s0, s32 *, 0x18) + M2C_FIELD(temp_v0, s32 *, 0x20);
            }
            M2C_FIELD(temp_s0, s32 *, 0x18) = var_v0;
            if (M2C_FIELD(temp_v0, s32 *, 0x20) == 0) {
                temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 0x28);
                M2C_FIELD(temp_v0, s32 *, 0x28) = 0;
                M2C_FIELD(temp_v0, u8 *, 0xD) = 0U;
                M2C_FIELD(temp_v0, s32 *, 0x24) = temp_v0_2;
            }
            if ((M2C_FIELD(temp_v0, u8 *, 0xD) == 0) && (snapToFloor(temp_s0) != 0)) {
                if (M2C_FIELD(arg0, s32 *, 0x4C) == 3) {
                    M2C_FIELD(temp_v0, s32 *, 0x10) = 0;
                }
                if (Rand_Range(6U) == 0) {
                    M2C_FIELD(temp_v0, s32 *, 0x10) = 0;
                }
                temp_a1 = M2C_FIELD(temp_v0, s32 *, 0x24);
                M2C_FIELD(temp_v0, s32 *, 0x24) = 0;
                M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(temp_v0, s32 *, 0x10) >> 1);
                M2C_FIELD(temp_v0, u8 *, 0xD) = 0xFFU;
                M2C_FIELD(temp_v0, s32 *, 0x20) = (s32) ((s32) M2C_FIELD(temp_v0, s32 *, 0x20) >> 1);
                M2C_FIELD(temp_v0, s32 *, 0x28) = temp_a1;
                if (M2C_FIELD(temp_v0, s32 *, 0x10) < 8) {
                    temp_s1 = M2C_FIELD(arg0, s32 *, 0x4C);
                    switch (temp_s1) {              /* irregular */
                    case 3:
                        temp_v0_3 = Rand_Range(4U);
                        if (temp_v0_3 != 2) {
                            if (temp_v0_3 < 3U) {
                                if (temp_v0_3 == 1) {
                                    var_a0 = 0xBE;
                                } else {
                                    var_a0 = 0xBD;
                                }
                            } else if (temp_v0_3 == 3) {
                                var_a0 = 0xC0;
                            } else {
                                var_a0 = 0xBD;
                            }
                        } else {
                            var_a0 = 0xBF;
                        }
block_56:
                        playSfxAt(var_a0, NULL, (unsigned char *)(temp_s0) + 0x14);
                        break;
                    case 2:
                        temp_v0_4 = Rand_Range(4U);
                        if (temp_v0_4 != temp_s1) {
                            if (temp_v0_4 < 3U) {
                                if (temp_v0_4 == 1) {
                                    var_a0 = 0xC2;
                                } else {
                                    var_a0 = 0xC1;
                                }
                            } else if (temp_v0_4 == 3) {
                                var_a0 = 0xC4;
                            } else {
                                var_a0 = 0xC1;
                            }
                        } else {
                            var_a0 = 0xC3;
                        }
                        goto block_56;
                    case 1:
                        temp_v0_5 = Rand_Range(4U);
                        if (temp_v0_5 != 2) {
                            if (temp_v0_5 < 3U) {
                                if (temp_v0_5 == temp_s1) {
                                    var_a0 = 0xBA;
                                } else {
                                    var_a0 = 0xB9;
                                }
                            } else if (temp_v0_5 == 3) {
                                var_a0 = 0xBC;
                            } else {
                                var_a0 = 0xB9;
                            }
                        } else {
                            var_a0 = 0xBB;
                        }
                        goto block_56;
                    }
                    spawnActor(M2C_FIELD(temp_s0, s32 *, 0x14), M2C_FIELD(temp_s0, s32 *, 0x18), M2C_FIELD(temp_s0, s32 *, 0x1C), 0x14U, 0x11U);
                    freeActor(arg0);
                }
            }
            var_a0_2 = M2C_FIELD(temp_v0, s32 *, 0x10);
            if (M2C_FIELD(temp_s0, u8 *, 0x75) != 0) {
                var_a0_2 = ~var_a0_2 + 1;
            }
            updateMovingObject(var_a0_2, 0, temp_s0);
            temp_a1_2 = M2C_FIELD(temp_s0, s32 *, 0x5C);
            temp_a2 = M2C_FIELD(temp_s0, u8 *, 0x74);
            M2C_FIELD(temp_s0, s32 *, 0x14) = (s32) (M2C_FIELD(temp_s0, s32 *, 0x14) + M2C_FIELD(temp_s0, s32 *, 0x54));
            M2C_FIELD(temp_s0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_s0, s32 *, 0x1C) + temp_a1_2);
            if (temp_a2 != 0) {
                M2C_FIELD(temp_s0, u16 *, 0xA0) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xA0) + 0xE3);
            }
            if (func_80172110_code_8015C000(temp_s0, temp_a1_2, temp_a2) != 0) {
                func_8016DB90_code_8015C000(arg0, 4);
                spawnActor(M2C_FIELD(temp_s0, s32 *, 0x14), M2C_FIELD(temp_s0, s32 *, 0x18), M2C_FIELD(temp_s0, s32 *, 0x1C), 0x14U, 0x11U);
                freeActor(arg0);
            }
        }
    }
}
