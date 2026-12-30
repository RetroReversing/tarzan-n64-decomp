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

s32 arcTan2(s32, s32); /* matched callee */
s32 intSqrt(s32); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
M2C_UNK func_8016DB90_code_8015C000(M2C_UNK, M2C_UNK, s32, s32 *); /* extern */
M2C_UNK func_8016DF24_code_8015C000(s32);           /* extern */
extern s32 D_800DD21C;
extern s16 D_80192278;
extern s32 D_80246F90;
extern s32 D_80246FC4;
extern s32 D_80246FC8;
extern s32 D_8024740C;
extern s32 D_80247DA0;
extern s32 D_80247DA4;
extern s32 D_80247DA8;
extern s32 D_80247DB0;
extern s32 D_80247DB4;
extern s32 D_80247DCC;
extern s32 D_80247DD0;
extern s32 D_80247DE4;
extern s32 D_80247E10;
extern s16 playerAnimId;
extern void *playerAnimScript;
extern void *playerMeter;
extern void *playerNode;

void func_802417C0_code_80240000_E1400(void) {
    s32 temp_a2;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v1;

    M2C_FIELD(playerNode, s32 *, 0x20) = 0x24;
    M2C_FIELD(playerMeter, s32 *, 0x24) = 3;
    M2C_FIELD(playerMeter, s32 *, 0x28) = 3;
    M2C_FIELD(playerMeter, s32 *, 0x2C) = -0xC8;
    temp_s2 = M2C_FIELD(playerNode, s32 *, 0x14) - D_80247DA0;
    temp_lo = temp_s2 * temp_s2;
    temp_s1 = M2C_FIELD(playerNode, s32 *, 0x1C) - D_80247DA8;
    temp_lo_2 = temp_s1 * temp_s1;

    temp_s0 = M2C_FIELD(playerNode, s32 *, 0x18) - D_80247DA4;
D_80246F90 = 0;
    D_80247DB0 = arcTan2(temp_s0, intSqrt(temp_lo + temp_lo_2) >> 6) & 0xFFF;
    D_80247DB4 = arcTan2(temp_s2, temp_s1) & 0xFFF;
    temp_v1 = intSqrt(temp_lo + (temp_s0 * temp_s0) + temp_lo_2) / 3072;
    D_80246FC8 = temp_v1;
    D_80247E10 = temp_v1;
    D_80247DCC = 1;

    D_800DD21C &= ~4;
    temp_a2 = M2C_FIELD(playerNode, s32 *, 0x18) + 0x100;
    D_80247DE4 = temp_a2;
    func_8016DB90_code_8015C000(0, 0x200, temp_a2, &D_800DD21C);
D_80247DD0 = 0;
    D_80192278 = 0x14;
    D_80246FC4 = 1;
    playSfxAt(0x237, NULL, NULL);
    playerAnimId = 6;
    M2C_FIELD(playerAnimScript, s32 *, 0xC) = (s32) D_8024740C;
    M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
    M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
    func_8016DF24_code_8015C000(D_8024740C);
}
