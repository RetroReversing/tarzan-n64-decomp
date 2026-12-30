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

void drawTextString(s16, s16, u8 *, s32); /* matched callee */
void setupEntryViewport(void *, s32, s32, void *, s32); /* matched callee */
u8 func_80165B74_code_80165B74(M2C_UNK *);          /* extern */
M2C_UNK func_80165F1C_code_80165F1C(u8, u8 *);      /* extern */
extern M2C_UNK D_80049A74;
extern M2C_UNK D_800DD23C;
extern M2C_UNK D_800DD258;
extern M2C_UNK D_800DD259;
extern s8 D_8016B74B;
extern s8 D_8016B74C;
extern s32 D_8016DC48;
extern void *activeViewDesc;
extern M2C_UNK followPathAt;
extern M2C_UNK initChildFromParent;
extern M2C_UNK isBearingInBackHalf;
extern s32 textFontId;
extern M2C_UNK updateFollowCamera;
extern M2C_UNK updatePathSegmentProgress;

void func_80165F98_code_80165F98(void) {
    s16 temp_s0_3;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v1;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    u8 *temp_s5;
    void *temp_s0_4;
    void *temp_s1;

    var_s2 = 0;
    temp_s5 = (unsigned char *)(&updateFollowCamera) + 0xF4;
    var_s4 = 0x300000;
    var_s3 = 0;
    textFontId = 1;
    do {
        temp_s0 = M2C_FIELD(((unsigned char *)(&D_80049A74) + var_s3), s32 *, 0);
        temp_v1 = temp_s0 * 2;
        var_s1 = 0x82181818;
        if (((u8) M2C_FIELD(((unsigned char *)(&D_800DD259) + temp_v1), u8 *, 0) >> 7) != 0) {
            var_s1 = 0x7F7F;
        }
        if (var_s2 == D_8016DC48) {
            var_s1 = 0xC8C87F;
        }
        var_s3 += 0x78;
        var_s2 += 1;
        func_80165F1C_code_80165F1C(M2C_FIELD(((unsigned char *)(&D_800DD258) + temp_v1), u8 *, 0), temp_s5);
        D_8016B74B = 0x25;
        D_8016B74C = 0;
        temp_s0_2 = var_s4 >> 0x10;
        drawTextString(0x28, (s16) temp_s0_2, M2C_FIELD(((unsigned char *)(((unsigned char *)(&followPathAt) + 0x238)) + (temp_s0 * 4)), u8 **, 0), var_s1);
        drawTextString(0x208, (s16) temp_s0_2, temp_s5, var_s1);
        var_s4 += 0xC0000;
    } while (var_s2 < 0xD);
    var_s1_2 = 0x82181818;
    if (var_s2 == D_8016DC48) {
        var_s1_2 = 0xC8C87F;
    }
    temp_s0_3 = (var_s2 * 0xC) + 0x30;
    drawTextString(0x28, temp_s0_3, (unsigned char *)(&initChildFromParent) + 0x94, var_s1_2);
    func_80165F1C_code_80165F1C(func_80165B74_code_80165B74(&D_800DD23C), temp_s5);
    D_8016B74B = 0x25;
    D_8016B74C = 0;
    drawTextString(0x208, temp_s0_3, temp_s5, 0x808080);
    temp_s1 = (unsigned char *)(&isBearingInBackHalf) + 0x30;
    temp_s0_4 = (unsigned char *)(&updatePathSegmentProgress) + 0x58;
    setupEntryViewport(temp_s1, (s32) temp_s0_4, 1, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
    setupEntryViewport(temp_s1, (s32) temp_s0_4, 0, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
}
