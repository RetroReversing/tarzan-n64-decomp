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
void freeActorWithLinkedFlag(void *); /* matched callee */
s32 getFloorDistance(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 func_8016806C_code_8015C000(void *, void *);    /* extern */
M2C_UNK func_8016AAB0_code_8015C000(void *, M2C_UNK); /* extern */
M2C_UNK func_8016DB90_code_8015C000(void *, M2C_UNK, void *); /* extern */
extern s32 D_80236744;
extern M2C_UNK angleCosTable;
extern void *playerNode;

void func_801E65B0(void *arg0) {
    s32 temp_a0;
    s32 temp_a1_2;
    s32 temp_s3;
    s32 temp_s3_2;
    s32 temp_s3_3;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_s0_2;
    u32 temp_a0_2;
    u32 temp_v0_3;
    u32 temp_v0_4;
    void *temp_a0_3;
    void *temp_a1;
    void *temp_a1_3;
    void *temp_a2;
    void *temp_a2_10;
    void *temp_a2_11;
    void *temp_a2_12;
    void *temp_a2_13;
    void *temp_a2_14;
    void *temp_a2_15;
    void *temp_a2_16;
    void *temp_a2_2;
    void *temp_a2_3;
    void *temp_a2_4;
    void *temp_a2_5;
    void *temp_a2_6;
    void *temp_a2_7;
    void *temp_a2_8;
    void *temp_a2_9;
    void *temp_v0;
    void *temp_v1;

    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_s3 = M2C_FIELD(temp_v0, s32 *, 0xC);
        switch ((s32)(temp_s3)) {                   /* irregular */
        case 3:
            func_8016AAB0_code_8015C000(arg0, 0x30);
            temp_a1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a1, s32 *, 0x18) = (s32) (M2C_FIELD(temp_a1, s32 *, 0x18) + getFloorDistance(M2C_FIELD(arg0, M2C_UNK **, 0x38)));
            stepActorTrack(arg0);
            temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            temp_a0 = M2C_FIELD(temp_v1, s32 *, 0x14) - M2C_FIELD(playerNode, s32 *, 0x14);
            temp_a1_2 = M2C_FIELD(temp_v1, s32 *, 0x18) - M2C_FIELD(playerNode, s32 *, 0x18);
            temp_v0_2 = M2C_FIELD(temp_v1, s32 *, 0x1C) - M2C_FIELD(playerNode, s32 *, 0x1C);
            temp_a0_2 = (temp_a0 * temp_a0) + (temp_a1_2 * temp_a1_2) + (temp_v0_2 * temp_v0_2);
            if (D_80236744 != 0) {
                if (temp_a0_2 <= 0x77A0FU) {
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 4;
                    temp_v0_3 = Rand_Range(8U);
                    if (temp_v0_3 == 0) {
                        temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                        playSfxAt(0x1F, (unsigned char *)(temp_a2) + 0x104, (unsigned char *)(temp_a2) + 0x14);
                    }
                    if (temp_v0_3 == 1) {
                        temp_a2_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                        playSfxAt(0x20, (unsigned char *)(temp_a2_2) + 0x104, (unsigned char *)(temp_a2_2) + 0x14);
                    }
                    if (temp_v0_3 == 2) {
                        temp_a2_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                        playSfxAt(0x21, (unsigned char *)(temp_a2_3) + 0x104, (unsigned char *)(temp_a2_3) + 0x14);
                    }
                    if (temp_v0_3 == temp_s3) {
                        temp_a2_4 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                        playSfxAt(0x22, (unsigned char *)(temp_a2_4) + 0x104, (unsigned char *)(temp_a2_4) + 0x14);
                    }
                    if (temp_v0_3 == 4) {
                        temp_a2_5 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                        playSfxAt(0x23, (unsigned char *)(temp_a2_5) + 0x104, (unsigned char *)(temp_a2_5) + 0x14);
                    }
                    if (temp_v0_3 == 5) {
                        temp_a2_6 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                        playSfxAt(0x24, (unsigned char *)(temp_a2_6) + 0x104, (unsigned char *)(temp_a2_6) + 0x14);
                    }
                    if (temp_v0_3 == 6) {
                        temp_a2_7 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                        playSfxAt(0x25, (unsigned char *)(temp_a2_7) + 0x104, (unsigned char *)(temp_a2_7) + 0x14);
                    }
                    if (temp_v0_3 == 7) {
                        temp_a2_8 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                        playSfxAt(0x26, (unsigned char *)(temp_a2_8) + 0x104, (unsigned char *)(temp_a2_8) + 0x14);
                    }
                    M2C_FIELD(temp_v0, s32 *, 0x34) = 0x50;
                    temp_s3_2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA2) + (Rand_Range(0x200U) + 0x364);
                    var_s0 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA2) - (Rand_Range(0x200U) - 0x364);
                    if (Rand_Range(2U) != 0) {
                        var_s0 = temp_s3_2;
                    }
                    temp_a0_3 = (unsigned char *)(&angleCosTable) + ((var_s0 & 0xFFF) * 4);
                    M2C_FIELD(temp_v0, s32 *, 0x5C) = (s32) ((s32) (M2C_FIELD(temp_a0_3, s16 *, 2) * 0x13) >> 0xB);
                    M2C_FIELD(temp_v0, s32 *, 0x60) = (s32) ((s32) (M2C_FIELD(temp_a0_3, s16 *, 0) * 0x13) >> 0xB);
                    setSequenceIndex(M2C_FIELD(temp_v0, M2C_UNK **, 0x10), 0xA);
                    return;
                }
            }
            if (temp_a0_2 <= 0x3D08FU) {
                func_8016DB90_code_8015C000(arg0, 4, playerNode);
                temp_s3_3 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA2) + (Rand_Range(0x200U) + 0x3C8);
                var_s0_2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA2) - (Rand_Range(0x200U) - 0x3C8);
                if (Rand_Range(2U) != 0) {
                    var_s0_2 = temp_s3_3;
                }
                M2C_FIELD(temp_v0, s32 *, 0x34) = 0x28;
                temp_a1_3 = (unsigned char *)(&angleCosTable) + ((var_s0_2 & 0xFFF) * 4);
                M2C_FIELD(temp_v0, s32 *, 0x5C) = (s32) ((s32) (M2C_FIELD(temp_a1_3, s16 *, 2) * 0x13) >> 0xB);
                M2C_FIELD(temp_v0, s32 *, 0xC) = 4;
                M2C_FIELD(temp_v0, s32 *, 0x60) = (s32) ((s32) (M2C_FIELD(temp_a1_3, s16 *, 0) * 0x13) >> 0xB);
                setSequenceIndex(M2C_FIELD(temp_v0, M2C_UNK **, 0x10), 0xA);
                temp_v0_4 = Rand_Range(8U);
                if (temp_v0_4 == 0) {
                    temp_a2_9 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                    playSfxAt(0x1F, (unsigned char *)(temp_a2_9) + 0x104, (unsigned char *)(temp_a2_9) + 0x14);
                }
                if (temp_v0_4 == 1) {
                    temp_a2_10 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                    playSfxAt(0x20, (unsigned char *)(temp_a2_10) + 0x104, (unsigned char *)(temp_a2_10) + 0x14);
                }
                if (temp_v0_4 == 2) {
                    temp_a2_11 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                    playSfxAt(0x21, (unsigned char *)(temp_a2_11) + 0x104, (unsigned char *)(temp_a2_11) + 0x14);
                }
                if (temp_v0_4 == 3) {
                    temp_a2_12 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                    playSfxAt(0x22, (unsigned char *)(temp_a2_12) + 0x104, (unsigned char *)(temp_a2_12) + 0x14);
                }
                if (temp_v0_4 == 4) {
                    temp_a2_13 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                    playSfxAt(0x23, (unsigned char *)(temp_a2_13) + 0x104, (unsigned char *)(temp_a2_13) + 0x14);
                }
                if (temp_v0_4 == 5) {
                    temp_a2_14 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                    playSfxAt(0x24, (unsigned char *)(temp_a2_14) + 0x104, (unsigned char *)(temp_a2_14) + 0x14);
                }
                if (temp_v0_4 == 6) {
                    temp_a2_15 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                    playSfxAt(0x25, (unsigned char *)(temp_a2_15) + 0x104, (unsigned char *)(temp_a2_15) + 0x14);
                }
                if (temp_v0_4 == 7) {
                    temp_a2_16 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                    playSfxAt(0x26, (unsigned char *)(temp_a2_16) + 0x104, (unsigned char *)(temp_a2_16) + 0x14);
                    return;
                }
            } else {
                goto block_47;
            }
            break;
        case 4:
            stepActorTrack(arg0);
            if (func_8016806C_code_8015C000(M2C_FIELD(arg0, M2C_UNK **, 0x38), (unsigned char *)(temp_v0) + 0x1C) != 0) {
                freeActorWithLinkedFlag(arg0);
            }
            goto block_47;
        }
    } else {
block_47:
        if (isActorOutOfBounds(arg0) != 0) {
            freeActor(arg0);
        }
    }
}
