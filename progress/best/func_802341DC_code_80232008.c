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

M2C_UNK func_8016EA3C_code_8015C000();              /* extern */
M2C_UNK func_802359FC_code_80232008();              /* extern */
extern M2C_UNK (*D_80235F5C)(u16, M2C_UNK);
extern M2C_UNK D_80236580;
extern s32 D_80236740;
extern s32 D_80236744;
extern s32 anchorHoldMask;
extern s16 anchorHoldTimer;
extern s32 buttonsHeld;
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;

void func_802341DC_code_80232008(void) {
    s32 var_v0;
    u16 temp_a0;

    temp_a0 = playerMode;
    if (temp_a0 != 9) {
        if (anchorHoldTimer < 0) {
            anchorHoldTimer += 1;
        }
 else if (buttonsHeld & anchorHoldMask) {
            prevPlayerMode = temp_a0;

            D_80235F5C(temp_a0, 9);
playerMode = 9;
        }
    }
    M2C_FIELD(((unsigned char *)(&D_80236580) + (playerMode * 8)), M2C_UNK (**)(), 0)();
    func_8016EA3C_code_8015C000();
    if (D_80236740 != 0) {
        D_80236740 -= 1;

        if (D_80236744 < 0xA) {
            goto block_9;
        }
    }
 else {
        var_v0 = D_80236744 - 1;
        if (D_80236744 > 0) {
block_9:
            D_80236744 = var_v0;
        }
    }
    M2C_FIELD(playerNode, s32 *, 0x70) = (s32) ((s32) D_80236744 >> 1);
    func_802359FC_code_80232008();
}
