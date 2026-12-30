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

u32 Rand_Range(u32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
void startPadRumble(s32, s32, s8); /* matched callee */
extern M2C_UNK D_80086670;
extern void *D_8024594C;
extern M2C_UNK angleCosTable;
extern s32 assetBlockBase;
extern void *cameraActor;
extern s32 cameraState;
extern void *playerMeter;
extern s32 playerNode;

void func_80206E3C(void *arg0) {
    s16 var_s4;
    s32 *temp_v0_11;
    s32 *temp_v0_5;
    s32 *temp_v0_9;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_7;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_s5;
    u32 temp_s0;
    u32 temp_s0_2;
    u32 temp_s0_3;
    u32 temp_v0_4;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a2;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_12;
    void *temp_v0_6;
    void *temp_v0_8;
    void *temp_v1_4;
    void *temp_v1_5;

    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_v1 = M2C_FIELD(temp_v0, s32 *, 0xC);
        if (temp_v1 != 0) {
            if (temp_v1 != 1) {

            }
 else {
                goto block_15;
            }
            goto block_28;
        }
        if (D_8024594C != NULL) {
            temp_a0 = M2C_FIELD(D_8024594C, M2C_UNK **, 0x38);
            temp_a1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            temp_v0_2 = M2C_FIELD(temp_a0, s32 *, 0x14) - M2C_FIELD(temp_a1, s32 *, 0x14);
            temp_v1_2 = M2C_FIELD(temp_a0, s32 *, 0x1C) - M2C_FIELD(temp_a1, s32 *, 0x1C);
            if (((temp_v0_2 * temp_v0_2) + (temp_v1_2 * temp_v1_2)) <= 0x8FFFF) {
                M2C_FIELD(temp_v0, s32 *, 0xC) = 1;
                return;
            }
        }
        temp_a1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        temp_a0_2 = M2C_FIELD(cameraActor, M2C_UNK **, 0x38);
        temp_v0_3 = M2C_FIELD(temp_a0_2, s32 *, 0x14) - M2C_FIELD(temp_a1_2, s32 *, 0x14);
        temp_v1_3 = M2C_FIELD(temp_a0_2, s32 *, 0x1C) - M2C_FIELD(temp_a1_2, s32 *, 0x1C);
        if ((u32) (((temp_v0_3 * temp_v0_3) + (temp_v1_3 * temp_v1_3)) - 1) <= 0xD070EU) {
            M2C_FIELD(temp_v0, s32 *, 0xC) = 1;
            temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            playSfxAt(0x173, (unsigned char *)(temp_a2) + 0x104, (unsigned char *)(temp_a2) + 0x14);
            temp_v0_4 = Rand_Range(3U);
            if (temp_v0_4 == 0) {
                playSfxAt(0x229, NULL, playerNode + 0x14);
            }
            if (temp_v0_4 == 1) {
                playSfxAt(0x22A, NULL, playerNode + 0x14);
            }
            if (temp_v0_4 == 2) {
                playSfxAt(0x22B, NULL, playerNode + 0x14);
            }
            M2C_FIELD(playerMeter, s32 *, 0x1C) = -0x1E00;
            temp_v1_4 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_v1_4, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1_4, u16 *, 0xE) & 0x7FFF);
block_15:
            temp_v1_5 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            var_s5 = 0;
            M2C_FIELD(temp_v1_5, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1_5, u16 *, 0xE) & 0x7FFF);
            M2C_FIELD(&D_80086670, s32 *, 0x28) = 0x20;
            M2C_FIELD(&D_80086670, s32 *, 0x2C) = 0x10;
            var_s4 = 0x200;
            startPadRumble(0, 2, 0xF);
            startPadRumble(0, 8, 8);
            do {
                temp_s0 = Rand_Range(0x100U);
                temp_s2 = (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x14) - temp_s0) + Rand_Range(0x100U);
                temp_s0_2 = Rand_Range(0x100U);
                temp_s1 = (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18) - (temp_s0_2 + 0x100)) + Rand_Range(0x100U);
                temp_s0_3 = Rand_Range(0x100U);
                temp_v0_5 = spawnActor(temp_s2, temp_s1, (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x1C) - temp_s0_3) + Rand_Range(0x100U), 0x15FU, 0x11U);
                if (temp_v0_5 != NULL) {
                    M2C_FIELD(M2C_FIELD(temp_v0_5, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) cameraState;
                    M2C_FIELD(M2C_FIELD(temp_v0_5, M2C_UNK **, 0x38), s16 *, 0xC) = 0x200D;
                    temp_v0_6 = findComponentByTag(temp_v0_5, 0x20000000);
                    if (temp_v0_6 != NULL) {
                        temp_a0_3 = (unsigned char *)(&angleCosTable) + ((var_s4 & 0xFFF) * 4);
                        temp_v0_7 = Rand_Range(0x1EU) + 0x32;
                        M2C_FIELD(temp_v0_6, s32 *, 0x40) = (s32) ((s32) (temp_v0_7 * M2C_FIELD(temp_a0_3, s16 *, 2)) >> 0xC);
                        M2C_FIELD(temp_v0_6, s32 *, 0x44) = (s32) ((s32) (temp_v0_7 * M2C_FIELD(temp_a0_3, s16 *, 0)) >> 0xC);
                        M2C_FIELD(temp_v0_6, s16 *, 0x54) = (s16) (Rand_Range(0x100U) + 0x7F);
                        M2C_FIELD(temp_v0_6, s16 *, 0x56) = (s16) (Rand_Range(0x100U) + 0x80);
                        M2C_FIELD(M2C_FIELD(temp_v0_5, M2C_UNK **, 0x38), s16 *, 0xA2) = var_s4;
                        M2C_FIELD(M2C_FIELD(temp_v0_5, M2C_UNK **, 0x38), s16 *, 0xA0) = 0x400;
                        M2C_FIELD(temp_v0_6, s32 *, 0x24) = (s32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18) + 0x100);
                        M2C_FIELD(temp_v0_6, s32 *, 0x18) = (s32) (Rand_Range(0x32U) + 0x1E);
                        M2C_FIELD(temp_v0_6, s32 *, 0x10) = 0;
                    }
                }
                var_s5 += 1;
                var_s4 += 0x200;
            } while (var_s5 < 0xC);
            temp_v0_8 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            temp_v0_9 = spawnActor(M2C_FIELD(temp_v0_8, s32 *, 0x14), M2C_FIELD(temp_v0_8, s32 *, 0x18) + 0x100, M2C_FIELD(temp_v0_8, s32 *, 0x1C), 0x15DU, 0x11U);
            if (temp_v0_9 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_v0_9, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
                M2C_FIELD(M2C_FIELD(temp_v0_9, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x4A38;
                M2C_FIELD(M2C_FIELD(temp_v0_9, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x4A38;
                M2C_FIELD(M2C_FIELD(temp_v0_9, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x4A38;
                M2C_FIELD(M2C_FIELD(temp_v0_9, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x100;
                M2C_FIELD(M2C_FIELD(temp_v0_9, M2C_UNK **, 0x38), s32 *, 0x30) = 0xC00;
            }
            temp_v0_10 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            temp_v0_11 = spawnActor(M2C_FIELD(temp_v0_10, s32 *, 0x14), M2C_FIELD(temp_v0_10, s32 *, 0x18) + 0x100, M2C_FIELD(temp_v0_10, s32 *, 0x1C), 0x177U, 0x11U);
            if (temp_v0_11 != NULL) {
                if (M2C_FIELD(temp_v0_11, s32 *, 0) != 0) {
                    M2C_FIELD(M2C_FIELD(temp_v0_11, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x2D90);
                    M2C_FIELD(M2C_FIELD(temp_v0_11, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2035;
                    temp_v0_12 = findComponentByTag(temp_v0_11, 0x10000000);
                    if (temp_v0_12 != NULL) {

                        M2C_FIELD(temp_v0_12, s32 *, 0x34) = (s32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18) + 0x100);
M2C_FIELD(temp_v0_12, s32 *, 0x524) = 0x180;
                    }
                }
            }
            M2C_FIELD(temp_v0, s32 *, 0xC) = 2;
        }
    }
block_28:
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
