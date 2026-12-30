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
void freeActorWithLinkedFlag(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
void startPadRumble(s32, s32, s8); /* matched callee */
M2C_UNK func_8016DB90_code_8015C000(void *, M2C_UNK, void *); /* extern */
extern M2C_UNK D_80086670;
extern M2C_UNK arcHeightTable;
extern s32 assetBlockBase;
extern void *cameraActor;

void func_801CB02C(void *arg0) {
    s32 *temp_v0_4;
    s32 *temp_v0_7;
    s32 temp_a1;
    s32 temp_v0_8;
    s32 temp_v1;
    s32 temp_v1_5;
    u32 temp_v0_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a2;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;

    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_v1 = M2C_FIELD(temp_v0, s32 *, 0xC);
        switch (temp_v1) {                          /* irregular */
        case 7:
            temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a0, s32 *, 0x14) = (s32) (M2C_FIELD(temp_a0, s32 *, 0x14) - M2C_FIELD(temp_v0, s32 *, 0x18));
            temp_a0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a0_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_a0_2, s32 *, 0x1C) - M2C_FIELD(temp_v0, s32 *, 0x24));
            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18) = (s32) ((M2C_FIELD(temp_v0, s32 *, 0x30) - ((s32) (M2C_FIELD(((unsigned char *)(&arcHeightTable) + (M2C_FIELD(temp_v0, s32 *, 0x1C) * 4)), s32 *, 0) << 9) >> 0xC)) + (M2C_FIELD(temp_v0, s32 *, 0x28) * M2C_FIELD(temp_v0, s32 *, 0x2C)));
            M2C_FIELD(temp_v0, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_v0, s32 *, 0x1C) + M2C_FIELD(temp_v0, s32 *, 0x20)) & 0xFF);
            temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_v1_2, u16 *, 0xA2) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0xA2) + 0x100);
            temp_v1_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_v1_3, u16 *, 0xA0) = (u16) (M2C_FIELD(temp_v1_3, u16 *, 0xA0) + 0x20);
            if (M2C_FIELD(temp_v0, s32 *, 0x1C) == 0) {
                M2C_FIELD(temp_v0, s32 *, 0xC) = 0xC;
                return;
            }
            break;
        case 12:
            temp_v1_4 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_v1_4, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1_4, u16 *, 0xE) & 0x7FFF);
            M2C_FIELD(&D_80086670, s32 *, 0x28) = 0x20;
            M2C_FIELD(&D_80086670, s32 *, 0x2C) = 0x10;
            startPadRumble(0, 2, 0xF);
            temp_v0_2 = Rand_Range(0xAU);
            if (temp_v0_2 == 0) {
                playSfxAt(0x81, NULL, (unsigned char *)(M2C_FIELD(arg0, M2C_UNK **, 0x38)) + 0x14);
            }
            if (temp_v0_2 == 1) {
                playSfxAt(0x7E, NULL, (unsigned char *)(M2C_FIELD(arg0, M2C_UNK **, 0x38)) + 0x14);
            }
            if (temp_v0_2 == 2) {
                playSfxAt(0x7F, NULL, (unsigned char *)(M2C_FIELD(arg0, M2C_UNK **, 0x38)) + 0x14);
            }
            if (temp_v0_2 == 3) {
                playSfxAt(0x80, NULL, (unsigned char *)(M2C_FIELD(arg0, M2C_UNK **, 0x38)) + 0x14);
            }
            if (temp_v0_2 == 4) {
                playSfxAt(0x82, NULL, (unsigned char *)(M2C_FIELD(arg0, M2C_UNK **, 0x38)) + 0x14);
            }
            if (temp_v0_2 == 5) {
                playSfxAt(0x83, NULL, (unsigned char *)(M2C_FIELD(arg0, M2C_UNK **, 0x38)) + 0x14);
            }
            if (temp_v0_2 == 6) {
                playSfxAt(0x84, NULL, (unsigned char *)(M2C_FIELD(arg0, M2C_UNK **, 0x38)) + 0x14);
            }
            if (temp_v0_2 == 7) {
                playSfxAt(0x85, NULL, (unsigned char *)(M2C_FIELD(arg0, M2C_UNK **, 0x38)) + 0x14);
            }
            if (temp_v0_2 == 8) {
                playSfxAt(0x86, NULL, (unsigned char *)(M2C_FIELD(arg0, M2C_UNK **, 0x38)) + 0x14);
            }
            if (temp_v0_2 == 9) {
                playSfxAt(0x87, NULL, (unsigned char *)(M2C_FIELD(arg0, M2C_UNK **, 0x38)) + 0x14);
            }
            temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            temp_v0_4 = spawnActor(M2C_FIELD(temp_v0_3, s32 *, 0x14), M2C_FIELD(temp_v0_3, s32 *, 0x18) + 0x100, M2C_FIELD(temp_v0_3, s32 *, 0x1C), 0x177U, 0x11U);
            if ((temp_v0_4 != NULL) && (M2C_FIELD(temp_v0_4, s32 *, 0) != 0)) {
                M2C_FIELD(M2C_FIELD(temp_v0_4, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x2E68);
                M2C_FIELD(M2C_FIELD(temp_v0_4, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2038;
                temp_v0_5 = findComponentByTag(temp_v0_4, 0x10000000);
                if (temp_v0_5 != NULL) {

                    M2C_FIELD(temp_v0_5, s32 *, 0x34) = (s32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18) + 0x200);
M2C_FIELD(temp_v0_5, s32 *, 0x524) = 0x100;
                }
            }
            temp_v0_6 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            temp_v0_7 = spawnActor(M2C_FIELD(temp_v0_6, s32 *, 0x14), M2C_FIELD(temp_v0_6, s32 *, 0x18), M2C_FIELD(temp_v0_6, s32 *, 0x1C) - 0x200, 0x15DU, 0x11U);
            if (temp_v0_7 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_v0_7, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
                M2C_FIELD(M2C_FIELD(temp_v0_7, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x2134;
                M2C_FIELD(M2C_FIELD(temp_v0_7, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x2134;
                M2C_FIELD(M2C_FIELD(temp_v0_7, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x2134;
            }
            temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            temp_a0_3 = M2C_FIELD(cameraActor, M2C_UNK **, 0x38);
            temp_v0_8 = M2C_FIELD(temp_a0_3, s32 *, 0x14) - M2C_FIELD(temp_a2, s32 *, 0x14);
            temp_a1 = M2C_FIELD(temp_a0_3, s32 *, 0x18) - M2C_FIELD(temp_a2, s32 *, 0x18);
            temp_v1_5 = M2C_FIELD(temp_a0_3, s32 *, 0x1C) - M2C_FIELD(temp_a2, s32 *, 0x1C);
            if (((temp_v0_8 * temp_v0_8) + (temp_a1 * temp_a1) + (temp_v1_5 * temp_v1_5)) <= 0x1DE83) {
                func_8016DB90_code_8015C000(arg0, 4, temp_a2);
            }
            M2C_FIELD(temp_v0, s32 *, 0xC) = 0xA;
            return;
        case 10:
            freeActorWithLinkedFlag(arg0);
            break;
        }
    }
}
