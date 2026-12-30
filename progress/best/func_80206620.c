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
s32 encodeObjectRef(void *); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 findEntryAndTransformOffset(s32, unsigned short, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
void freeActorWithLinkedFlag(void *); /* matched callee */
s32 intSqrt(s32); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void resolveCmdOperand(void *, s32); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
M2C_UNK func_8016DB90_code_8015C000(M2C_UNK, M2C_UNK); /* extern */
extern s32 D_802459EC;
extern M2C_UNK angleCosTable;
extern s32 bcdRaceTimer;
extern void *cameraActor;
extern s32 cameraState;
extern void *playerNode;

void func_80206620(void *arg0) {
    s16 var_s2;
    s16 var_s4_2;
    s32 *temp_v0_4;
    s32 *temp_v0_9;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s1_4;
    s32 temp_s6;
    s32 temp_v0_11;
    s32 temp_v0_3;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 var_s4;
    s32 var_s5;
    u32 temp_s1;
    u32 temp_s1_2;
    u32 temp_s1_3;
    u32 temp_s2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_2;
    void *temp_v0_5;
    void *temp_v1_2;

    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if ((temp_v0 != NULL) && (temp_v0_2 = findComponentByTag(arg0, 0x200), (temp_v0_2 != NULL))) {
        temp_v1 = M2C_FIELD(temp_v0, s32 *, 0xC);
        switch ((s32)(temp_v1)) {                   /* irregular */
        case 0:
            temp_s6 = encodeObjectRef(M2C_FIELD(temp_v0_2, M2C_UNK **, 0x18));
            findEntryAndTransformOffset((s32) M2C_FIELD(temp_v0_2, M2C_UNK **, 0x18), 1U, (s32) ((unsigned char *)(temp_v0) + 0x10));
            temp_v1_2 = M2C_FIELD(cameraActor, M2C_UNK **, 0x38);
            temp_s0 = M2C_FIELD(temp_v1_2, s32 *, 0x14) - M2C_FIELD(temp_v0, s32 *, 0x10);
            temp_v0_3 = M2C_FIELD(temp_v1_2, s32 *, 0x1C) - M2C_FIELD(temp_v0, s32 *, 0x18);
            temp_s0_2 = (temp_s0 * temp_s0) + (temp_v0_3 * temp_v0_3);
            intSqrt(temp_s0_2);
            var_s4 = 0;
            if (temp_s0_2 <= 0x22550F) {
                var_s2 = 0x200;
                do {
                    temp_s1 = Rand_Range(0x400U);
                    temp_s0_3 = (M2C_FIELD(temp_v0, s32 *, 0x10) - temp_s1) + Rand_Range(0x400U);
                    temp_s1_2 = Rand_Range(0x400U);
                    temp_v0_4 = spawnActor(temp_s0_3, M2C_FIELD(temp_v0, s32 *, 0x14), (M2C_FIELD(temp_v0, s32 *, 0x18) - temp_s1_2) + Rand_Range(0x400U), 0x15FU, 0x11U);
                    if (temp_v0_4 != NULL) {
                        temp_v0_5 = findComponentByTag(temp_v0_4, 0x20000000);
                        if (temp_v0_5 != NULL) {
                            temp_a0 = (unsigned char *)(&angleCosTable) + ((var_s2 & 0xFFF) * 4);
                            temp_v0_6 = Rand_Range(0x1EU) + 0x3C;
                            M2C_FIELD(temp_v0_5, s32 *, 0x40) = (s32) ((s32) (temp_v0_6 * M2C_FIELD(temp_a0, s16 *, 2)) >> 0xC);
                            M2C_FIELD(temp_v0_5, s32 *, 0x44) = (s32) ((s32) (temp_v0_6 * M2C_FIELD(temp_a0, s16 *, 0)) >> 0xC);
                            M2C_FIELD(temp_v0_5, s16 *, 0x54) = (s16) (0xFFA0 - Rand_Range(0x40U));
                            M2C_FIELD(M2C_FIELD(temp_v0_4, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) cameraState;
                            M2C_FIELD(M2C_FIELD(temp_v0_4, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2004;
                            M2C_FIELD(temp_v0_5, s16 *, 0x56) = -0x80;
                            M2C_FIELD(M2C_FIELD(temp_v0_4, M2C_UNK **, 0x38), s16 *, 0xA2) = var_s2;
                            M2C_FIELD(M2C_FIELD(temp_v0_4, M2C_UNK **, 0x38), s16 *, 0xA0) = 0x400;
                            M2C_FIELD(temp_v0_5, s32 *, 0x18) = (s32) (Rand_Range(0x32U) + 0x3C);
                            M2C_FIELD(temp_v0_5, s32 *, 0x10) = 0;
                        }
                    }
                    var_s4 += 1;
                    var_s2 += 0x200;
                } while (var_s4 < 8);
                if (temp_s6 == 0x2007) {
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 1;
                    resolveCmdOperand(M2C_FIELD(temp_v0_2, M2C_UNK **, 0x18), 0x2008);
                }
                if (temp_s6 == 0x200A) {
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 1;
                    resolveCmdOperand(M2C_FIELD(temp_v0_2, M2C_UNK **, 0x18), 0x2010);
                }
            }
            goto block_28;
        case 1:
            temp_a0_2 = M2C_FIELD(cameraActor, M2C_UNK **, 0x38);
            temp_v0_7 = M2C_FIELD(temp_a0_2, s32 *, 0x14) - M2C_FIELD(temp_v0, s32 *, 0x10);
            temp_v1_3 = M2C_FIELD(temp_a0_2, s32 *, 0x1C) - M2C_FIELD(temp_v0, s32 *, 0x18);
            if ((u32) ((temp_v0_7 * temp_v0_7) + (temp_v1_3 * temp_v1_3)) <= 0x8FFFFU) {
                temp_v0_8 = encodeObjectRef(M2C_FIELD(temp_v0_2, M2C_UNK **, 0x18));
                if (temp_v0_8 == 0x2008) {
                    resolveCmdOperand(M2C_FIELD(temp_v0_2, M2C_UNK **, 0x18), 0x2009);
                }
                if (temp_v0_8 == 0x2010) {
                    resolveCmdOperand(M2C_FIELD(temp_v0_2, M2C_UNK **, 0x18), 0x200F);
                }
                var_s5 = 0;
                var_s4_2 = 0x200;
                do {
                    temp_s1_3 = Rand_Range(0x400U);
                    temp_s0_4 = (M2C_FIELD(temp_v0, s32 *, 0x10) - temp_s1_3) + Rand_Range(0x400U);
                    temp_s1_4 = M2C_FIELD(temp_v0, s32 *, 0x14) + (Rand_Range(0x80U) + 0x80);
                    temp_s2 = Rand_Range(0x400U);
                    temp_v0_9 = spawnActor(temp_s0_4, temp_s1_4, (M2C_FIELD(temp_v0, s32 *, 0x18) - temp_s2) + Rand_Range(0x400U), 0x15FU, 0x11U);
                    if (temp_v0_9 != NULL) {
                        temp_v0_10 = findComponentByTag(temp_v0_9, 0x20000000);
                        if (temp_v0_10 != NULL) {
                            temp_a0_3 = (unsigned char *)(&angleCosTable) + ((var_s4_2 & 0xFFF) * 4);
                            temp_v0_11 = Rand_Range(0x1EU) + 0x3C;
                            M2C_FIELD(temp_v0_10, s32 *, 0x40) = (s32) ((s32) (temp_v0_11 * M2C_FIELD(temp_a0_3, s16 *, 2)) >> 0xC);
                            M2C_FIELD(temp_v0_10, s32 *, 0x44) = (s32) ((s32) (temp_v0_11 * M2C_FIELD(temp_a0_3, s16 *, 0)) >> 0xC);
                            M2C_FIELD(temp_v0_10, s16 *, 0x54) = (s16) (0xFFA0 - Rand_Range(0x40U));
                            M2C_FIELD(M2C_FIELD(temp_v0_9, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) cameraState;
                            M2C_FIELD(M2C_FIELD(temp_v0_9, M2C_UNK **, 0x38), s16 *, 0xC) = 0x200D;
                            M2C_FIELD(temp_v0_10, s16 *, 0x56) = -0x80;
                            M2C_FIELD(M2C_FIELD(temp_v0_9, M2C_UNK **, 0x38), s16 *, 0xA2) = var_s4_2;
                            M2C_FIELD(M2C_FIELD(temp_v0_9, M2C_UNK **, 0x38), s16 *, 0xA0) = 0x400;
                            M2C_FIELD(temp_v0_10, s32 *, 0x18) = (s32) (Rand_Range(0x32U) + 0x3C);
                            M2C_FIELD(temp_v0_10, s32 *, 0x10) = 0;
                        }
                    }
                    var_s5 += 1;
                    var_s4_2 += 0x200;
                } while (var_s5 < 0x10);
                D_802459EC = 1;
                if (M2C_FIELD(playerNode, s32 *, 0x18) >= 0xFA1) {
                    func_8016DB90_code_8015C000(0, 0x200);
                    bcdRaceTimer = 0;
                    freeActorWithLinkedFlag(arg0);
                    return;
                }
                M2C_FIELD(temp_v0, s32 *, 0xC) = 2;
                goto block_28;
            }
            goto block_28;
        }
    } else {
block_28:
        if (isActorOutOfBounds(arg0) != 0) {
            freeActor(arg0);
        }
    }
}
