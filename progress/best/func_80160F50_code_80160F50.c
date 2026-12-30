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

u8 drawFontGlyph(void *, s32, s32, s32); /* matched callee */
s32 func_80165B74_code_80165B74(s32);               /* extern */
extern M2C_UNK D_80166F28;
extern s32 D_80166F50;
extern s32 D_80166F54;
extern s32 D_80166F58;
extern s32 D_80168528[];

void func_80160F50_code_80160F50(void *arg0) {
    int pad[2];
    s32 saved_reg_s2;
    s32 temp_ret;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_s2_3;
    s32 temp_s2_4;
    s32 temp_s2_5;
    s32 temp_s2_6;
    s32 temp_s2_7;
    s32 temp_s3;
    s32 temp_s3_2;
    s32 temp_s5;
    s32 var_s4;

    temp_ret = func_80165B74_code_80165B74((unsigned char *)(arg0) + 0x220);
    var_s4 = 0;
    temp_s5 = M2C_FIELD(arg0, s32 *, 0x268);
    temp_s3 = temp_ret / 100;
    temp_s2 = (((0 /* saved_reg_s2 */ & 0xFFFF) | 0x01280000) & 0xFFFF0000) | 0x7A;
    if (temp_s3 != 0) {
        var_s4 = 1;
        drawFontGlyph(D_80168528[0] + ((M2C_FIELD(((unsigned char *)(&D_80166F28) + (temp_s3 * 4)), s32 *, 0) & 0xFFF) * 0x3C), temp_s2, 0x10, 0x808080);
    }
    temp_s2_2 = (temp_s2 & 0xFFFF) | (((temp_s2 >> 0x10) + 0x15) << 0x10);
    temp_s3_2 = (temp_ret % 100) / 10;
    if ((temp_s3_2 | var_s4) != 0) {
        drawFontGlyph(D_80168528[0] + ((M2C_FIELD(((unsigned char *)(&D_80166F28) + (temp_s3_2 * 4)), s32 *, 0) & 0xFFF) * 0x3C), temp_s2_2, 0x10, 0x808080);
    }
    temp_s2_3 = (temp_s2_2 & 0xFFFF) | (((temp_s2_2 >> 0x10) + 0x15) << 0x10);
    drawFontGlyph(D_80168528[0] + ((M2C_FIELD(((unsigned char *)(&D_80166F28) + ((((temp_ret % 100) % 10) % 10) * 4)), s32 *, 0) & 0xFFF) * 0x3C), temp_s2_3, 0x10, 0x808080);
    temp_s2_4 = (temp_s2_3 & 0xFFFF) | (((temp_s2_3 >> 0x10) + 0x15) << 0x10);
    temp_s2_5 = (((temp_s2_4 & 0xFFFF) | 0x01280000) & 0xFFFF0000) | 0x88;
    drawFontGlyph(D_80168528[0] + ((D_80166F58 & 0xFFF) * 0x3C), temp_s2_4, 0x10, 0x808080);
    drawFontGlyph(D_80168528[0] + ((D_80166F50 & 0xFFF) * 0x3C), temp_s2_5, 0x10, 0x808080);
    temp_s2_6 = (temp_s2_5 & 0xFFFF) | ((((u32) temp_s2_5 >> 0x10) | 0x10) << 0x10);
    drawFontGlyph(D_80168528[0] + ((M2C_FIELD(((unsigned char *)(&D_80166F28) + ((temp_s5 / 10) * 4)), s32 *, 0) & 0xFFF) * 0x3C), temp_s2_6, 0x10, 0x808080);
    temp_s2_7 = (temp_s2_6 & 0xFFFF) | (((temp_s2_6 >> 0x10) + 0x15) << 0x10);
    drawFontGlyph(D_80168528[0] + ((M2C_FIELD(((unsigned char *)(&D_80166F28) + ((temp_s5 % 10) * 4)), s32 *, 0) & 0xFFF) * 0x3C), temp_s2_7, 0x10, 0x808080);
    drawFontGlyph(D_80168528[0] + ((D_80166F54 & 0xFFF) * 0x3C), (temp_s2_7 & 0xFFFF) | (((temp_s2_7 >> 0x10) + 0x12) << 0x10), 0x10, 0x808080);
}
