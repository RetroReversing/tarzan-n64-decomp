/* Partial candidate from function #1047972021502 in project #244; rechecked locally. */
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

s32 osVirtualToPhysical(s32); /* matched callee */
extern M2C_UNK D_80061DB0;
extern s32 D_A4600000;

s32 __osEPiRawStartDma(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 *var_v0;
    s32 *var_v1;
    u8 temp_a1_2;
    u8 temp_a1_3;
    u8 temp_a1_4;
    u8 temp_a1_5;
    u8 temp_a1_6;
    u8 temp_a1_7;
    u8 temp_a2;
    void *temp_a1;

    if (*(volatile s32 *)0xA4600010 & 3) {
        do {

        } while (*(volatile s32 *)0xA4600010 & 3);
    }
    temp_a2 = M2C_FIELD(arg0, u8 *, 9);
    temp_a1 = *(&D_80061DB0 + (temp_a2 * 4));
    if (M2C_FIELD(temp_a1, u8 *, 4) != M2C_FIELD(arg0, u8 *, 4)) {
        if (temp_a2 == 0) {
            temp_a1_2 = M2C_FIELD(arg0, u8 *, 5);
            if (M2C_FIELD(temp_a1, u8 *, 5) != temp_a1_2) {
                *(volatile s32 *)0xA4600014 = (s32) temp_a1_2;
            }
            temp_a1_3 = M2C_FIELD(arg0, u8 *, 6);
            if (M2C_FIELD(temp_a1, u8 *, 6) != temp_a1_3) {
                *(volatile s32 *)0xA460001C = (s32) temp_a1_3;
            }
            temp_a1_4 = M2C_FIELD(arg0, u8 *, 7);
            if (M2C_FIELD(temp_a1, u8 *, 7) != temp_a1_4) {
                *(volatile s32 *)0xA4600020 = (s32) temp_a1_4;
            }
            if (M2C_FIELD(temp_a1, u8 *, 8) != M2C_FIELD(arg0, u8 *, 8)) {
                var_v0 = (s32 *)0xA4600018;
                goto block_21;
            }
        } else {
            temp_a1_5 = M2C_FIELD(arg0, u8 *, 5);
            if (M2C_FIELD(temp_a1, u8 *, 5) != temp_a1_5) {
                *(volatile s32 *)0xA4600024 = (s32) temp_a1_5;
            }
            temp_a1_6 = M2C_FIELD(arg0, u8 *, 6);
            if (M2C_FIELD(temp_a1, u8 *, 6) != temp_a1_6) {
                *(volatile s32 *)0xA460002C = (s32) temp_a1_6;
            }
            temp_a1_7 = M2C_FIELD(arg0, u8 *, 7);
            if (M2C_FIELD(temp_a1, u8 *, 7) != temp_a1_7) {
                *(volatile s32 *)0xA4600030 = (s32) temp_a1_7;
            }
            if (M2C_FIELD(temp_a1, u8 *, 8) != M2C_FIELD(arg0, u8 *, 8)) {
                var_v0 = (s32 *)0xA4600028;
block_21:
                *var_v0 = (s32) M2C_FIELD(arg0, u8 *, 8);
            }
        }
        M2C_FIELD(temp_a1, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 4);
        M2C_FIELD(temp_a1, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 5);
        M2C_FIELD(temp_a1, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 6);
        M2C_FIELD(temp_a1, u8 *, 7) = (u8) M2C_FIELD(arg0, u8 *, 7);
        M2C_FIELD(temp_a1, u8 *, 8) = (u8) M2C_FIELD(arg0, u8 *, 8);
    }
    D_A4600000 = osVirtualToPhysical(arg3);
    *(volatile s32 *)0xA4600004 = (M2C_FIELD(arg0, s32 *, 0xC) | arg2) & 0x1FFFFFFF;
    if (arg1 != 0) {
        if (arg1 != 1) {
            return -1;
        }
        var_v1 = (s32 *)0xA4600008;
        goto block_28;
    }
    var_v1 = (s32 *)0xA460000C;
block_28:
    *var_v1 = arg4 - 1;
    return 0;
}
