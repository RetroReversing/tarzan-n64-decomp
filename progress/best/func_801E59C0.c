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

s32 angleDelta(s32, s32); /* matched callee */
s32 arcTan2(s32, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 intSqrt(s32); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void setAnimTable(s32); /* matched callee */
M2C_UNK func_8016B3A0_code_8015C000(M2C_UNK);       /* extern */
M2C_UNK func_8016C82C_code_8015C000(M2C_UNK);       /* extern */
s16 func_8016F0C8_code_8015C000(void *, void *);    /* extern */
M2C_UNK func_80234050_code_80232008(void *, void *, s32); /* extern */
extern s32 D_80235FA4;
extern M2C_UNK angleCosTable;
extern M2C_UNK angleSinTable;
extern M2C_UNK arcTanTable;
extern M2C_UNK func_802445F0_code_80240000_101A70;
extern s32 lastHitSource;
extern void *playerAnchorNode;
extern s32 playerHurtActive;
extern s16 playerHurtDamage;
extern void *playerMeter;
extern void *playerNode;
extern s16 playerStateFlags;
extern s16 playerStatusFlags;
extern s16 playerTargetHeading;
extern s16 targetMode;
extern void *trackFollowerData;

void func_801E59C0(void *arg0) {
    int pad[4];
    s32 temp_a2_5;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_lo_3;
    s32 temp_lo_4;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s0_7;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_v0_2;
    s32 temp_v1;
    u16 temp_v1_3;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a1_4;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a2_3;
    void *temp_a2_4;
    void *temp_v0;
    void *temp_v1_2;
    void *temp_v1_4;

    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_v1 = M2C_FIELD(temp_v0, s32 *, 0xC);
        switch ((s32)(temp_v1)) {                   /* irregular */
        case 0:
            temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            temp_s1 = M2C_FIELD(temp_v1_2, s32 *, 0x14) - M2C_FIELD(playerNode, s32 *, 0x14);
            temp_lo = temp_s1 * temp_s1;
            temp_s0 = M2C_FIELD(temp_v1_2, s32 *, 0x1C) - M2C_FIELD(playerNode, s32 *, 0x1C);
            temp_lo_2 = temp_s0 * temp_s0;
            temp_s2 = (M2C_FIELD(arg0, s32 *, 0x18) - 0x100) - M2C_FIELD(playerNode, s32 *, 0x18);
            temp_s0_2 = intSqrt(temp_lo + temp_lo_2) >> 6;
            temp_s0_3 = arcTan2(temp_s1, temp_s0) & 0xFFF;
            temp_s0_4 = -(arcTan2(temp_s2, temp_s0_2) & 0xFFF);
            temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a0, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(temp_a0, s16 *, 0xA2) + (angleDelta((s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA2), temp_s0_3) >> 1));
            temp_a0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a0_2, s16 *, 0xA0) = (s16) ((u16) M2C_FIELD(temp_a0_2, s16 *, 0xA0) + (angleDelta((s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA0), temp_s0_4) >> 1));
            temp_a1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a1, s32 *, 0x14) = (s32) (M2C_FIELD(temp_a1, s32 *, 0x14) - ((s32) (M2C_FIELD(((unsigned char *)(&angleSinTable) + (((u16) M2C_FIELD(temp_a1, s16 *, 0xA2) & 0xFFF) * 4)), s16 *, 0) * 0x19) >> 0xA));
            temp_a1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a1_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_a1_2, s32 *, 0x1C) - ((s32) (M2C_FIELD(((unsigned char *)(&angleCosTable) + (((u16) M2C_FIELD(temp_a1_2, s16 *, 0xA2) & 0xFFF) * 4)), s16 *, 0) * 0x19) >> 0xA));
            temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_a2, s32 *, 0x18) + ((s32) (M2C_FIELD(((unsigned char *)(&angleSinTable) + (((u16) M2C_FIELD(temp_a2, s16 *, 0xA0) & 0xFFF) * 4)), s16 *, 0) * 0x19) >> 0xA));
            if ((u32) ((intSqrt(temp_lo + (temp_s2 * temp_s2) + temp_lo_2) >> 6) - 1) < 0x7FU) {
                temp_a2_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                playSfxAt(0x19C, (unsigned char *)(temp_a2_2) + 0x104, (unsigned char *)(temp_a2_2) + 0x14);
                if (trackFollowerData != NULL) {
                    M2C_FIELD(trackFollowerData, u16 *, 0xE) = (u16) (M2C_FIELD(trackFollowerData, u16 *, 0xE) & 0x7FFF);
                }
                temp_v1_3 = M2C_FIELD(playerNode, u16 *, 0xE);
                if (temp_v1_3 & 0x8000) {
                    M2C_FIELD(playerNode, u16 *, 0xE) = (u16) (temp_v1_3 & 0x7FFF);
                }
                M2C_FIELD(temp_v0, s32 *, 0xC) = 1;
                setAnimTable(1);
                M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xC) = 0x200E;
                D_80235FA4 = 1;
                M2C_FIELD(playerNode, u16 *, 0xE) = (u16) (M2C_FIELD(playerNode, u16 *, 0xE) & 0x7FFF);
                return;
            }
            break;
        case 1:
            temp_v1_4 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            temp_s1_2 = M2C_FIELD(temp_v1_4, s32 *, 0x14) - 0x180;
            temp_lo_3 = temp_s1_2 * temp_s1_2;
            temp_s0_5 = M2C_FIELD(temp_v1_4, s32 *, 0x1C) + 0xC200;
            temp_lo_4 = temp_s0_5 * temp_s0_5;
            temp_s2_2 = M2C_FIELD(temp_v1_4, s32 *, 0x18) + 0x800;
            temp_s0_6 = intSqrt(temp_lo_3 + temp_lo_4) >> 6;
            temp_s0_7 = arcTan2(temp_s1_2, temp_s0_5) & 0xFFF;
            temp_v0_2 = arcTan2(temp_s2_2, temp_s0_6);
            M2C_FIELD(playerNode, u16 *, 0xE) = (u16) (M2C_FIELD(playerNode, u16 *, 0xE) & 0x7FFF);
            temp_a0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a0_3, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(temp_a0_3, s16 *, 0xA2) + (angleDelta((s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA2), temp_s0_7) >> 1));
            temp_a0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a0_4, s16 *, 0xA0) = (s16) ((u16) M2C_FIELD(temp_a0_4, s16 *, 0xA0) + (angleDelta((s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA0), -(temp_v0_2 & 0xFFF)) >> 1));
            temp_a1_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a1_3, s32 *, 0x14) = (s32) (M2C_FIELD(temp_a1_3, s32 *, 0x14) - ((s32) (M2C_FIELD(((unsigned char *)(&angleSinTable) + (((u16) M2C_FIELD(temp_a1_3, s16 *, 0xA2) & 0xFFF) * 4)), s16 *, 0) * 0x19) >> 0xA));
            temp_a1_4 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a1_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_a1_4, s32 *, 0x1C) - ((s32) (M2C_FIELD(((unsigned char *)(&angleCosTable) + (((u16) M2C_FIELD(temp_a1_4, s16 *, 0xA2) & 0xFFF) * 4)), s16 *, 0) * 0x19) >> 0xA));
            temp_a2_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a2_3, s32 *, 0x18) = (s32) (M2C_FIELD(temp_a2_3, s32 *, 0x18) + ((s32) (M2C_FIELD(((unsigned char *)(&angleSinTable) + (((u16) M2C_FIELD(temp_a2_3, s16 *, 0xA0) & 0xFFF) * 4)), s16 *, 0) * 0x19) >> 0xA));
            if ((intSqrt(temp_lo_3 + (temp_s2_2 * temp_s2_2) + temp_lo_4) >> 6) < 0x100) {
                temp_a2_4 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                playSfxAt(0xD1, (unsigned char *)(temp_a2_4) + 0x104, (unsigned char *)(temp_a2_4) + 0x14);
                func_8016C82C_code_8015C000(6);
                func_8016C82C_code_8015C000(0x1015);
                func_8016C82C_code_8015C000(0x1B);
                playerHurtActive = 0;
                playerHurtDamage = 0;
                playerStateFlags = 0;
                lastHitSource = 0;
                playerStatusFlags = 0;
                M2C_FIELD(&arcTanTable, s32 *, 0x408) = 0;
                M2C_FIELD(playerMeter, s8 *, 0xD) = 0;
                M2C_FIELD(playerNode, s32 *, 0x1C) = 0;
                M2C_FIELD(playerMeter, s32 *, 0x10) = 0;
                M2C_FIELD(playerMeter, s32 *, 0x14) = 0;
                M2C_FIELD(playerMeter, s32 *, 0x20) = 0;
                M2C_FIELD(playerMeter, s32 *, 0x2C) = 0;
                targetMode = func_8016F0C8_code_8015C000(playerNode, (unsigned char *)(&func_802445F0_code_80240000_101A70) + 0x20);
                playerTargetHeading = M2C_FIELD(playerAnchorNode, u16 *, 0xA2) + 0x800;
                temp_a2_5 = M2C_FIELD(playerAnchorNode, s32 *, 0xC);
                M2C_FIELD(playerNode, s32 *, 0x48) = (s32) M2C_FIELD(playerAnchorNode, s32 *, 8);
                M2C_FIELD(playerNode, s32 *, 0x50) = (s32) M2C_FIELD(playerAnchorNode, s32 *, 0x10);
                M2C_FIELD(playerNode, s32 *, 0x4C) = temp_a2_5;
                func_80234050_code_80232008(playerNode, playerAnchorNode, temp_a2_5);
                func_8016B3A0_code_8015C000(1);
                M2C_FIELD(temp_v0, s32 *, 0xC) = 2;
                M2C_FIELD(playerNode, u16 *, 0xE) = (u16) (M2C_FIELD(playerNode, u16 *, 0xE) | 0x8000);
                freeActor(arg0);
            }
            break;
        }
    }
}
