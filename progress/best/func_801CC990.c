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
void * playSfxAt(s32, void **, void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
s32 func_8016806C_code_8015C000(void *, void *);    /* extern */
extern s32 assetBlockBase;
extern s32 playerNode;
extern void *trackedActor;

void func_801CC990(void *arg0) {
    int pad[4];
    s32 sp18;
    s32 sp20;
    M2C_UNK sp28;
    s32 *temp_v0_4;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_10;
    s32 temp_v1_11;
    s32 temp_v1_5;
    s32 var_s5;
    s32 var_s6;
    u32 temp_v0_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_v0;
    void *temp_v0_5;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    void *var_s1;
    void *var_s2;

    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_v1 = M2C_FIELD(temp_v0, s32 *, 0xC);
        if (temp_v1 != 0xB) {
            if (temp_v1 < 0xC) {
                if (temp_v1 == 7) {

                }
 else {
                    if (checkSegmentPairCollision(playerNode, 0x200, M2C_FIELD(var_s1, s32 *, 0x38), 0x200, (s32) &sp28, (s32) &sp18) != 0) {
                        M2C_FIELD(playerNode, s32 *, 0x14) = (s32) (M2C_FIELD(playerNode, s32 *, 0x14) + sp18);
                        M2C_FIELD(playerNode, s32 *, 0x1C) = (s32) (M2C_FIELD(playerNode, s32 *, 0x1C) + sp20);
                    }
                    if ((trackedActor != NULL) && (M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x38), s32 *, 0x1C) >= (M2C_FIELD(M2C_FIELD(trackedActor, M2C_UNK **, 0x38), s32 *, 0x1C) - 0x27C))) {
                        M2C_FIELD(temp_v0, s32 *, 0xC) = 0xC;
                    }
                }
            }
 else if (temp_v1 != 0xC) {

            }
 else {
                temp_v1_2 = M2C_FIELD(temp_v0, M2C_UNK **, 0x14);
                M2C_FIELD(temp_v1_2, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0xE) | 0x8000);
                temp_v1_3 = M2C_FIELD(temp_v0, M2C_UNK **, 0x18);
                M2C_FIELD(temp_v1_3, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1_3, u16 *, 0xE) | 0x8000);
                temp_v1_4 = M2C_FIELD(temp_v0, M2C_UNK **, 0x1C);
                M2C_FIELD(temp_v1_4, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1_4, u16 *, 0xE) | 0x8000);
                playSfxAt(0x16B, NULL, M2C_FIELD(arg0, s32 *, 0x38) + 0x14);
                temp_v1_5 = M2C_FIELD(arg0, s32 *, 0x38);
                M2C_FIELD(temp_v1_5, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1_5, u16 *, 0xE) & 0x7FFF);
                M2C_FIELD(temp_v0, s32 *, 0xC) = 0xB;
            }
        }
 else {
            var_s6 = 0;
            var_s2 = temp_v0;
            var_s1 = temp_v0;
            var_s5 = 0x20;
            __repair_rows: {
                if (func_8016806C_code_8015C000(M2C_FIELD(var_s1, M2C_UNK **, 0x14), (unsigned char *)(temp_v0) + var_s5) != 0) {
                    temp_v1_6 = M2C_FIELD(var_s1, M2C_UNK **, 0x14);
                    M2C_FIELD(var_s1, s32 *, 0x170) = (s32) (M2C_FIELD(var_s1, s32 *, 0x170) + 1);
                    M2C_FIELD(temp_v1_6, s32 *, 0xA8) = (s32) ((s32) M2C_FIELD(temp_v1_6, s32 *, 0xA8) >> 1);
                    temp_v1_7 = M2C_FIELD(var_s1, M2C_UNK **, 0x14);
                    M2C_FIELD(temp_v1_7, s32 *, 0xAC) = (s32) ((s32) M2C_FIELD(temp_v1_7, s32 *, 0xAC) >> 1);
                    temp_v1_8 = M2C_FIELD(var_s1, M2C_UNK **, 0x14);
                    M2C_FIELD(temp_v1_8, s32 *, 0xB0) = (s32) ((s32) M2C_FIELD(temp_v1_8, s32 *, 0xB0) >> 1);
                    if (M2C_FIELD(var_s1, s32 *, 0x170) < 3) {
                        temp_v0_2 = Rand_Range(6U);
                        if (temp_v0_2 == 0) {
                            playSfxAt(0x82, NULL, M2C_FIELD(arg0, s32 *, 0x38) + 0x14);
                        }
                        if (temp_v0_2 == 1) {
                            playSfxAt(0x83, NULL, M2C_FIELD(arg0, s32 *, 0x38) + 0x14);
                        }
                        if (temp_v0_2 == 2) {
                            playSfxAt(0x84, NULL, M2C_FIELD(arg0, s32 *, 0x38) + 0x14);
                        }
                    }
                }
                if (M2C_FIELD(var_s1, s32 *, 0x170) >= 4) {
                    temp_v1_9 = M2C_FIELD(var_s1, M2C_UNK **, 0x14);
                    M2C_FIELD(temp_v1_9, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1_9, u16 *, 0xE) & 0x7FFF);
                }
                temp_a0 = M2C_FIELD(var_s1, M2C_UNK **, 0x14);
                M2C_FIELD(temp_a0, u16 *, 0xA0) = (u16) (M2C_FIELD(temp_a0, u16 *, 0xA0) + (M2C_FIELD(var_s2, s32 *, 0x140) * 2));
                temp_a0_2 = M2C_FIELD(var_s1, M2C_UNK **, 0x14);
                var_s5 += 0x60;
                var_s6 += 1;
                M2C_FIELD(temp_a0_2, u16 *, 0xA2) = (u16) (M2C_FIELD(temp_a0_2, u16 *, 0xA2) + (M2C_FIELD(var_s2, s32 *, 0x144) * 2));
                temp_a0_3 = M2C_FIELD(var_s1, M2C_UNK **, 0x14);
                temp_v1_10 = M2C_FIELD(var_s2, s32 *, 0x148);
                var_s2 += 0x10;
                M2C_FIELD(temp_a0_3, u16 *, 0xA4) = (u16) (M2C_FIELD(temp_a0_3, u16 *, 0xA4) + (temp_v1_10 * 2));
                var_s1 += 4;
            }
if (var_s6 < 3) goto __repair_rows;
            temp_v0_3 = M2C_FIELD(temp_v0, s32 *, 0x10) + 1;
            M2C_FIELD(temp_v0, s32 *, 0x10) = temp_v0_3;
            if (temp_v0_3 == 3) {
                temp_v1_11 = M2C_FIELD(arg0, s32 *, 0x38);
                temp_v0_4 = spawnActor(M2C_FIELD(temp_v1_11, s32 *, 0x14), M2C_FIELD(temp_v1_11, s32 *, 0x18) - 0xC8, M2C_FIELD(temp_v1_11, s32 *, 0x1C) - 0x100, 0x177U, 0x11U);
                if ((temp_v0_4 != NULL) && (M2C_FIELD(temp_v0_4, s32 *, 0) != 0)) {
                    M2C_FIELD(M2C_FIELD(temp_v0_4, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x2E68);
                    M2C_FIELD(M2C_FIELD(temp_v0_4, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2054;
                    M2C_FIELD(M2C_FIELD(temp_v0_4, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x80;
                    temp_v0_5 = findComponentByTag(temp_v0_4, 0x10000000);
                    if (temp_v0_5 != NULL) {

                        M2C_FIELD(temp_v0_5, s32 *, 0x34) = (s32) M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x38), s32 *, 0x18);
M2C_FIELD(temp_v0_5, s32 *, 0x524) = 0x200;
                    }
                }
            }
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
