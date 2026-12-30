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
s32 freeActor(void *); /* matched callee */
void * getNodeWorldPos(void *, u16, void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
s32 snapToFloor(void *); /* matched callee */
void steerActorMotion(char *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
M2C_UNK func_8016DB90_code_8015C000(s8 *, M2C_UNK, s32, u32); /* extern */
extern s32 D_80236730;
extern u32 D_80236734;
extern s32 D_80236744;
extern s32 D_80236750;
extern u32 D_80236754;
extern s32 anchoredSphereA;
extern s32 anchoredSphereB;
extern M2C_UNK angleCosTable;
extern M2C_UNK angleSinTable;
extern void *playerAnchorNode;

void func_80240C18_code_80240008_FCDC8(s8 *arg0) {
    s32 sp10;
    s32 sp18;
    s16 temp_a3;
    s16 temp_v0_4;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_a1_5;
    s32 temp_a1_6;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_a2_4;
    s32 temp_v0_10;
    s32 temp_v0_3;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    u16 temp_v1;
    u32 temp_v0_5;
    u32 var_a1;
    void *temp_a0;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if ((temp_s1 != NULL) && (temp_v0 = findComponentByTag(arg0, 0x400), (temp_v0 != NULL)) && (temp_v0_2 = findComponentByTag(arg0, 0x800), (temp_v0_2 != NULL))) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 0x48);
        switch (temp_v1) {                          /* irregular */
        case 0:
            stepActorTrack(arg0);
            temp_a1 = M2C_FIELD(temp_s1, s32 *, 0x14) - M2C_FIELD(playerAnchorNode, s32 *, 8);
            temp_a2 = M2C_FIELD(temp_s1, s32 *, 0xC) - M2C_FIELD(playerAnchorNode, s32 *, 0x18);
            if ((u32) ((temp_a1 * temp_a1) + (temp_a2 * temp_a2)) < (u32) M2C_FIELD(arg0, u32 *, 0x50)) {
                M2C_FIELD(arg0, u16 *, 0x48) = 1U;
                M2C_FIELD(arg0, u32 *, 0x50) = 0U;
                setSequenceIndex(temp_v0, 3);
                M2C_FIELD(temp_v0_2, s32 *, 0x20) = 0x30;
                M2C_FIELD(temp_v0_2, s32 *, 0x28) = 8;
                M2C_FIELD(temp_v0_2, s32 *, 0x2C) = 0x50;
                M2C_FIELD(temp_v0_2, s32 *, 0x24) = 0;
                M2C_FIELD(temp_v0_2, u8 *, 0xD) = 0xFFU;
            }
            goto block_68;
        case 1:
            stepActorTrack(arg0);
            temp_v1_2 = M2C_FIELD(temp_v0_2, s32 *, 0x20) + (M2C_FIELD(temp_v0_2, s32 *, 0x24) - M2C_FIELD(temp_v0_2, s32 *, 0x28));
            M2C_FIELD(temp_v0_2, s32 *, 0x20) = temp_v1_2;
            if (temp_v1_2 < 0) {
                M2C_FIELD(temp_v0_2, s32 *, 0x20) = 0;
            }
            temp_v1_3 = M2C_FIELD(temp_v0_2, s32 *, 0x20);
            if (temp_v1_3 < M2C_FIELD(temp_v0_2, s32 *, 0x2C)) {
                M2C_FIELD(temp_v0_2, s32 *, 0x20) = temp_v1_3;
            }
            if (M2C_FIELD(temp_v0_2, u8 *, 0xD) != 0) {
                var_v0 = M2C_FIELD(temp_s1, s32 *, 0x18) - M2C_FIELD(temp_v0_2, s32 *, 0x20);
            } else {
                var_v0 = M2C_FIELD(temp_s1, s32 *, 0x18) + M2C_FIELD(temp_v0_2, s32 *, 0x20);
            }
            M2C_FIELD(temp_s1, s32 *, 0x18) = var_v0;
            if (M2C_FIELD(temp_v0_2, s32 *, 0x20) == 0) {
                temp_v0_3 = M2C_FIELD(temp_v0_2, s32 *, 0x28);
                M2C_FIELD(temp_v0_2, s32 *, 0x28) = 0;
                M2C_FIELD(temp_v0_2, u8 *, 0xD) = 0U;
                M2C_FIELD(temp_v0_2, s32 *, 0x24) = temp_v0_3;
            }
            if (M2C_FIELD(temp_v0_2, u8 *, 0xD) == 0) {
                if (snapToFloor(temp_s1) != 0) {
                    M2C_FIELD(arg0, u16 *, 0x48) = 2U;
                }
            }
            steerActorMotion(arg0, 0x30);
            if (getNodeWorldPos(temp_s1, 0x20U, &sp10) != NULL) {
                if ((D_80236744 != 0) && (D_80236734 != 0)) {
                    temp_a1_2 = sp10 - anchoredSphereB;
                    temp_a2_2 = sp18 - D_80236730;
                    if ((u32) ((temp_a1_2 * temp_a1_2) + (temp_a2_2 * temp_a2_2)) < (u32) D_80236734) {
block_51:
                        M2C_FIELD(temp_v0_2, s32 *, 0x20) = (s32) (Rand_Range(0x20U) + 0x40);
                        M2C_FIELD(temp_v0_2, s32 *, 0x28) = (s32) (Rand_Range(6U) + 6);
                        M2C_FIELD(temp_v0_2, s32 *, 0x24) = (s32) (Rand_Range(6U) + 6);
                        M2C_FIELD(temp_v0_2, s32 *, 0x2C) = 0x80;
                        M2C_FIELD(temp_v0_2, u8 *, 0xD) = 0xFFU;
                        M2C_FIELD(temp_v0_2, s32 *, 0x10) = (s32) (Rand_Range(0x20U) + 0x30);
                        M2C_FIELD(temp_v0_2, s32 *, 0x18) = (s32) (Rand_Range(4U) + 4);
                        M2C_FIELD(temp_v0_2, s32 *, 0x14) = 0;
                        M2C_FIELD(temp_v0_2, s32 *, 0x2C) = 0x50;
                        M2C_FIELD(temp_v0_2, u8 *, 0xC) = (u8) -(Rand_Range(2U) != 0);
                        setSequenceIndex(temp_v0, 0xA);
                        M2C_FIELD(arg0, u16 *, 0x48) = 6U;
                        return;
                    }
                }
block_52:
                if (D_80236754 != 0) {
                    temp_a1_3 = sp10 - anchoredSphereA;
                    temp_a2_3 = sp18 - D_80236750;
                    if ((u32) ((temp_a1_3 * temp_a1_3) + (temp_a2_3 * temp_a2_3)) < (u32) D_80236754) {
                        func_8016DB90_code_8015C000(arg0, 8, temp_a2_3, D_80236754);
                    }
                }
                goto block_68;
            }
            goto block_68;
        case 2:
            temp_v0_4 = stepActorTrack(arg0);
            if (temp_v0_4 == 8) {
                temp_v0_5 = Rand_Range(0xAU);
                if (temp_v0_5 == 7) {
                    var_a1 = 3;
                } else if (temp_v0_5 == temp_v0_4) {
                    var_a1 = 5;
                } else {
                    var_a1 = Rand_Range(3U);
                }
                setSequenceIndex(temp_v0, (s32) var_a1);
            }
            steerActorMotion(arg0, 0x30);
            M2C_FIELD(temp_s1, s32 *, 0x18) = (s32) (M2C_FIELD(temp_s1, s32 *, 0x18) + M2C_FIELD(temp_s1, s32 *, 0x58));
            temp_v1_4 = M2C_FIELD(arg0, s32 *, 0x4C) + (-(M2C_FIELD(arg0, u32 *, 0x50) != 0) | 1);
            M2C_FIELD(arg0, s32 *, 0x4C) = temp_v1_4;
            if (temp_v1_4 >= 0x12) {
                M2C_FIELD(arg0, u32 *, 0x50) = 1U;
            }
            if (M2C_FIELD(arg0, s32 *, 0x4C) < -0x11) {
                M2C_FIELD(arg0, u32 *, 0x50) = 0U;
            }
            var_a0 = M2C_FIELD(arg0, s32 *, 0x4C);
            if (var_a0 >= 0x10) {
                var_a0 = 0xF;
            }
            if (var_a0 < -0xF) {
                var_a0 = -0xF;
            }
            temp_a0 = (unsigned char *)(&angleCosTable) + (((M2C_FIELD(temp_s1, s16 *, 0xA2) + 0x400) & 0xFFF) * 4);
            temp_a1_4 = (var_a0 * 0x8C) / 15;
            M2C_FIELD(temp_s1, s32 *, 0x3C) = (s32) ((s32) -(temp_a1_4 * M2C_FIELD(temp_a0, s16 *, 2)) >> 0xC);
            temp_a1_5 = temp_a1_4 + (temp_a1_4 / 2);
            temp_a3 = -temp_a1_5 & 0xFFF;
            M2C_FIELD(temp_s1, s32 *, 0x44) = (s32) ((s32) -(temp_a1_4 * M2C_FIELD(temp_a0, s16 *, 0)) >> 0xC);
            M2C_FIELD(temp_s1, s16 *, 0xA4) = temp_a3;
            M2C_FIELD(temp_s1, s32 *, 0x40) = (s32) ((s32) -(temp_a1_5 * M2C_FIELD(((unsigned char *)(&angleCosTable) + (temp_a3 * 4)), s16 *, 2)) >> 0xC);
            if (getNodeWorldPos(temp_s1, 0x20U, &sp10) != NULL) {
                if ((D_80236744 >= 4) && (D_80236734 != 0)) {
                    temp_a1_6 = sp10 - anchoredSphereB;
                    temp_a2_4 = sp18 - D_80236730;
                    if ((u32) ((temp_a1_6 * temp_a1_6) + (temp_a2_4 * temp_a2_4)) < (u32) D_80236734) {
                        goto block_51;
                    }
                }
                goto block_52;
            }
            goto block_68;
        case 6:
            stepActorTrack(arg0);
            if (M2C_FIELD(temp_v0_2, u8 *, 0xD) != 0) {
                temp_v0_6 = M2C_FIELD(temp_v0_2, s32 *, 0x20) - M2C_FIELD(temp_v0_2, s32 *, 0x28);
                M2C_FIELD(temp_v0_2, s32 *, 0x20) = temp_v0_6;
                if (temp_v0_6 <= 0) {
                    M2C_FIELD(temp_v0_2, s32 *, 0x20) = 0;
                    M2C_FIELD(temp_v0_2, u8 *, 0xD) = 0U;
                }
                var_v0_2 = M2C_FIELD(temp_s1, s32 *, 0x18) - M2C_FIELD(temp_v0_2, s32 *, 0x20);
            } else {
                temp_a0_2 = M2C_FIELD(temp_v0_2, s32 *, 0x2C);
                temp_v0_7 = M2C_FIELD(temp_v0_2, s32 *, 0x20) + M2C_FIELD(temp_v0_2, s32 *, 0x24);
                M2C_FIELD(temp_v0_2, s32 *, 0x20) = temp_v0_7;
                if (temp_a0_2 < temp_v0_7) {
                    M2C_FIELD(temp_v0_2, s32 *, 0x20) = temp_a0_2;
                }
                var_v0_2 = M2C_FIELD(temp_s1, s32 *, 0x18) + M2C_FIELD(temp_v0_2, s32 *, 0x20);
            }
            M2C_FIELD(temp_s1, s32 *, 0x18) = var_v0_2;
            temp_v0_8 = M2C_FIELD(temp_v0_2, s32 *, 0x10) - M2C_FIELD(temp_v0_2, s32 *, 0x18);
            M2C_FIELD(temp_v0_2, s32 *, 0x10) = temp_v0_8;
            if (temp_v0_8 <= 0) {
                M2C_FIELD(temp_v0_2, s32 *, 0x10) = 0;
            }
            if (M2C_FIELD(temp_v0_2, u8 *, 0xC) != 0) {
                temp_v1_5 = M2C_FIELD(temp_v0_2, s32 *, 0x10);
                temp_v0_9 = ((M2C_FIELD(temp_s1, s16 *, 0xA2) + 0x400) & 0xFFF) * 4;
                var_v1 = temp_v1_5 * M2C_FIELD(((unsigned char *)(&angleCosTable) + temp_v0_9), s16 *, 0);
                var_a0_2 = -(temp_v1_5 * M2C_FIELD(((unsigned char *)(&angleSinTable) + temp_v0_9), s16 *, 0));
            } else {
                temp_v1_6 = M2C_FIELD(temp_v0_2, s32 *, 0x10);
                temp_v0_10 = ((M2C_FIELD(temp_s1, s16 *, 0xA2) - 0x400) & 0xFFF) * 4;
                var_v1 = temp_v1_6 * M2C_FIELD(((unsigned char *)(&angleCosTable) + temp_v0_10), s16 *, 0);
                var_a0_2 = -(temp_v1_6 * M2C_FIELD(((unsigned char *)(&angleSinTable) + temp_v0_10), s16 *, 0));
            }
            M2C_FIELD(temp_s1, s32 *, 0x14) = (s32) (M2C_FIELD(temp_s1, s32 *, 0x14) + (var_a0_2 >> 0xC));
            M2C_FIELD(temp_s1, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_s1, s32 *, 0x1C) + ((s32) -var_v1 >> 0xC));
            goto block_68;
        }
    } else {
block_68:
        if (isActorOutOfBounds(arg0) != 0) {
            freeActor(arg0);
        }
    }
}
