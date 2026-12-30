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

void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
void startPadRumble(s32, s32, s8); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 func_8016806C_code_8015C000(void *, void *);    /* extern */
M2C_UNK func_8016DB90_code_8015C000(void *, M2C_UNK); /* extern */
extern M2C_UNK D_80086670;
extern M2C_UNK arcHeightTable;
extern s32 assetBlockBase;
extern void *playerNode;
extern void *trackedActor;

void func_8024423C_code_80240000_E1400(void *arg0) {
    s32 *temp_v0_3;
    s32 temp_s0;
    s32 temp_t1;
    s32 temp_t2;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 var_s3;
    s32 var_s4;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a2;
    void *temp_t0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1_2;
    void *var_s0;
    void *var_s1;

    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_s0 = M2C_FIELD(temp_v0, s32 *, 0xC);
        temp_t0 = M2C_FIELD(temp_v0, M2C_UNK **, 0x10);
        switch (temp_s0) {                          /* irregular */
        case 7:
            if (trackedActor != NULL) {
                temp_a1 = M2C_FIELD(trackedActor, M2C_UNK **, 0x38);
                temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                temp_t1 = M2C_FIELD(temp_a1, s32 *, 0x14) - M2C_FIELD(temp_a2, s32 *, 0x14);
                temp_t2 = M2C_FIELD(temp_a1, s32 *, 0x1C) - M2C_FIELD(temp_a2, s32 *, 0x1C);
                if (((temp_t1 * temp_t1) + (temp_t2 * temp_t2)) < 0x03170400) {
                    M2C_FIELD(temp_v0, s32 *, 0x14) = 0x20;
                    M2C_FIELD(temp_v0, s32 *, 0x18) = 0;
                    M2C_FIELD(temp_v0, s32 *, 0x1C) = (s32) (0x100 / (s32) M2C_FIELD(temp_v0, s32 *, 0x14));
                    M2C_FIELD(temp_v0, s32 *, 0x20) = (s32) ((s32) (temp_t1 - 0x80) / (s32) M2C_FIELD(temp_v0, s32 *, 0x14));
                    M2C_FIELD(temp_v0, s32 *, 0x28) = (s32) (temp_t2 / (s32) M2C_FIELD(temp_v0, s32 *, 0x14));
                    M2C_FIELD(temp_v0, s32 *, 0x24) = (s32) ((s32) ((M2C_FIELD(temp_a1, s32 *, 0x18) - M2C_FIELD(temp_a2, s32 *, 0x18)) - 0x300) / (s32) M2C_FIELD(temp_v0, s32 *, 0x14));
                    M2C_FIELD(temp_v0, s32 *, 0x2C) = (s32) M2C_FIELD(M2C_FIELD(trackedActor, M2C_UNK **, 0x38), s32 *, 0x18);
                    temp_v0_2 = M2C_FIELD(trackedActor, M2C_UNK **, 0x38);
                    M2C_FIELD(temp_t0, s32 *, 0x14) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x14);
                    M2C_FIELD(temp_t0, s32 *, 0x18) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x18);
                    M2C_FIELD(temp_t0, s32 *, 0x1C) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x1C);
                    M2C_FIELD(temp_t0, s16 *, 0xC) = 0x2027;
                    M2C_FIELD(temp_t0, s32 *, 0x10) = (s32) (assetBlockBase + 0x2E68);
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 0xB;
                    M2C_FIELD(temp_v0, s32 *, 0x30) = 0;
                }
            }
            break;
        case 11:
            M2C_FIELD(temp_t0, s32 *, 0x14) = (s32) (M2C_FIELD(temp_t0, s32 *, 0x14) - M2C_FIELD(temp_v0, s32 *, 0x20));
            M2C_FIELD(temp_t0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_t0, s32 *, 0x1C) - M2C_FIELD(temp_v0, s32 *, 0x28));
            M2C_FIELD(temp_t0, s32 *, 0x18) = (s32) ((M2C_FIELD(temp_v0, s32 *, 0x2C) - ((s32) (M2C_FIELD(((unsigned char *)(&arcHeightTable) + (M2C_FIELD(temp_v0, s32 *, 0x18) * 4)), s32 *, 0) << 9) >> 0xC)) + (M2C_FIELD(temp_v0, s32 *, 0x24) * M2C_FIELD(temp_v0, s32 *, 0x30)));
            M2C_FIELD(temp_v0, s32 *, 0x18) = (s32) ((M2C_FIELD(temp_v0, s32 *, 0x18) + M2C_FIELD(temp_v0, s32 *, 0x1C)) & 0xFF);
            M2C_FIELD(temp_v0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x30) + 1);
            M2C_FIELD(temp_t0, u16 *, 0xA2) = (u16) (M2C_FIELD(temp_t0, u16 *, 0xA2) + 0x100);
            M2C_FIELD(temp_t0, u16 *, 0xA0) = (u16) (M2C_FIELD(temp_t0, u16 *, 0xA0) + 0x20);
            if (M2C_FIELD(temp_v0, s32 *, 0x30) >= M2C_FIELD(temp_v0, s32 *, 0x14)) {
                M2C_FIELD(temp_v0, s32 *, 0xC) = 0xC;
            }
            break;
        case 12:
            M2C_FIELD(temp_t0, u16 *, 0xE) = (u16) (M2C_FIELD(temp_t0, u16 *, 0xE) & 0x7FFF);
            temp_v0_3 = spawnActor(M2C_FIELD(temp_t0, s32 *, 0x14), M2C_FIELD(temp_t0, s32 *, 0x18), M2C_FIELD(temp_t0, s32 *, 0x1C), 0x15DU, 0x11U);
            if (temp_v0_3 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
                M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x2AF8;
                M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x2AF8;
                M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x2AF8;
            }
            M2C_FIELD(&D_80086670, s32 *, 0x28) = 8;
            M2C_FIELD(&D_80086670, s32 *, 0x2C) = temp_s0;
            startPadRumble(0, 2, 0xF);
            M2C_FIELD(temp_v0, s32 *, 0xC) = 5;
            playSfxAt(0xFD, NULL, NULL);
            break;
        case 5:
            if (M2C_FIELD(temp_v0, s32 *, 0x2BC) == 0) {
                if (stepActorTrack(arg0) == 3) {
                    M2C_FIELD(temp_v0, s32 *, 0x2BC) = 1;
                }
                if (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), u16 *, 0xC) == 0x1B) {
                    M2C_FIELD(temp_v0, s32 *, 0x2C0) = 1;
                }
            } else {
                M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), u16 *, 0xC) = 0x2055U;
            }
            if (M2C_FIELD(temp_v0, s32 *, 0x2C0) != 0) {
                var_s4 = 0;
                var_s3 = 0x4C;
                var_s0 = temp_v0;
                var_s1 = temp_v0;
                do {
                    temp_a1_2 = M2C_FIELD(var_s1, M2C_UNK **, 0x34);
                    if (temp_a1_2 != NULL) {
                        temp_v1 = M2C_FIELD(playerNode, s32 *, 0x14) - M2C_FIELD(temp_a1_2, s32 *, 0x14);
                        temp_v0_4 = M2C_FIELD(playerNode, s32 *, 0x1C) - M2C_FIELD(temp_a1_2, s32 *, 0x1C);
                        if (((temp_v1 * temp_v1) + (temp_v0_4 * temp_v0_4)) < 0x4000) {
                            func_8016DB90_code_8015C000(arg0, 1);
                            temp_v1_2 = M2C_FIELD(var_s1, M2C_UNK **, 0x34);
                            M2C_FIELD(temp_v1_2, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0xE) & 0x7FFF);
                        }
                        if (M2C_FIELD(var_s0, s32 *, 0x28C) < 5) {
                            if (func_8016806C_code_8015C000(M2C_FIELD(var_s1, M2C_UNK **, 0x34), (unsigned char *)(temp_v0) + var_s3) != 0) {
                                M2C_FIELD(var_s0, s32 *, 0x290) = (s32) ((s32) M2C_FIELD(var_s0, s32 *, 0x290) >> 1);
                                M2C_FIELD(var_s0, s32 *, 0x28C) = (s32) (M2C_FIELD(var_s0, s32 *, 0x28C) + 1);
                            }
                            temp_a0 = M2C_FIELD(var_s1, M2C_UNK **, 0x34);
                            M2C_FIELD(temp_a0, u16 *, 0xA2) = (u16) (M2C_FIELD(temp_a0, u16 *, 0xA2) + M2C_FIELD(var_s0, s32 *, 0x290));
                            temp_a0_2 = M2C_FIELD(var_s1, M2C_UNK **, 0x34);
                            M2C_FIELD(temp_a0_2, u16 *, 0xA4) = (u16) (M2C_FIELD(temp_a0_2, u16 *, 0xA4) + M2C_FIELD(var_s0, s32 *, 0x290));
                            temp_a0_3 = M2C_FIELD(var_s1, M2C_UNK **, 0x34);
                            M2C_FIELD(temp_a0_3, u16 *, 0xA0) = (u16) (M2C_FIELD(temp_a0_3, u16 *, 0xA0) + M2C_FIELD(var_s0, s32 *, 0x290));
                        }
                    }
                    var_s3 += 0x60;
                    var_s0 += 8;
                    var_s4 += 1;
                    var_s1 += 4;
                } while (var_s4 < 6);
            }
            break;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
