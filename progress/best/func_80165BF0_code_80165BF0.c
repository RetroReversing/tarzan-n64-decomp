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

extern unsigned int D_800DD270;
s32 func_8015EC74_code_8015EC74();
s8 func_80165AE4_code_80165AE4();
extern u8 D_800DD253;
extern char D_800DD258[];
extern char D_800DD259[];
extern s32 hudRowState;
extern s8 probeMode;
extern u32 score;
extern s32 timeBonusTier;

void func_80165BF0_code_80165BF0(void) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v1;
    u32 temp_a3;
    u8 temp_a0_3;
    u8 temp_v0;
    u8 temp_v1_2;

    temp_a3 = MULTU_HI(score, 0x51EB851F);
    temp_a0 = score % 100;
    score = temp_a0;
    temp_v1 = probeMode * 2;
    M2C_FIELD(((unsigned char *)(D_800DD259) + temp_v1), s8 *, 0) = M2C_FIELD(((unsigned char *)(D_800DD259) + temp_v1), u8 *, 0) | 0x80;
    if (M2C_FIELD(((unsigned char *)(D_800DD258) + (probeMode * 2)), u8 *, 0) != 0x64) {
        M2C_FIELD(((unsigned char *)(D_800DD258) + (probeMode * 2)), s8 *, 0) = func_80165AE4_code_80165AE4(temp_a0, &score, temp_a3);
    }
    if (func_8015EC74_code_8015EC74() != 0) {
        D_800DD270 = (u32) ((D_800DD270 & ~0x7E) | ((((1 << (timeBonusTier + 3)) | ((u32) D_800DD270 >> 1)) & 0x3F) * 2));
    }
    if ((M2C_FIELD(&hudRowState, u8 *, 5) & 0x3F) == 0x3F) {
        temp_a0_2 = probeMode * 2;
        temp_v1_2 = M2C_FIELD(((unsigned char *)(D_800DD259) + temp_a0_2), u8 *, 0);
        M2C_FIELD(((unsigned char *)(D_800DD259) + temp_a0_2), s8 *, 0) = (temp_v1_2 & 0x81) | ((((1 << timeBonusTier) | (temp_v1_2 >> 1)) & 0x3F) * 2);
    }
    temp_a0_3 = D_800DD253;
    temp_v0 = temp_a0_3 + 1;
    D_800DD253 = temp_v0;
    if ((temp_v0 & 1) && ((M2C_FIELD(&hudRowState, u8 *, 4) & 0xF) != 0xF)) {
        D_800DD253 = temp_a0_3 + 2;
    }
}
