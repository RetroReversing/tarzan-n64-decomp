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

extern M2C_UNK (*D_80235F34)(M2C_UNK);
extern s32 anchorHoldMask;
extern u16 anchorHoldTimer;
extern s32 buttonsHeld[];
extern void *playerAnchorNode;
extern u16 playerMode;
extern u16 prevPlayerMode;

void func_802339E4_code_80232008(void) {
    s32 temp_v0;
    u16 temp_v0_2;

    if (!(buttonsHeld[0] & anchorHoldMask) || (anchorHoldTimer += 1, !(anchorHoldTimer & 0x8000))) {
        if (!(buttonsHeld[0] & anchorHoldMask)) {
            temp_v0 = (s16) anchorHoldTimer < 6;
            anchorHoldTimer += 1;
            if (temp_v0 != 0) {
                anchorHoldTimer = -8U;
                goto block_6;
            }
            goto block_5;
        }
block_6:
        if (buttonsHeld[0] & 0x800) {
            M2C_FIELD(playerAnchorNode, s32 *, 0xC) = (s32) (M2C_FIELD(playerAnchorNode, s32 *, 0xC) - 4);
        }
        if (buttonsHeld[0] & 0x400) {
            M2C_FIELD(playerAnchorNode, s32 *, 0xC) = (s32) (M2C_FIELD(playerAnchorNode, s32 *, 0xC) + 4);
        }
        if (buttonsHeld[0] & 0x200) {
            M2C_FIELD(playerAnchorNode, s32 *, 8) = (s32) (M2C_FIELD(playerAnchorNode, s32 *, 8) - 4);
        }
        if (buttonsHeld[0] & 0x100) {
            M2C_FIELD(playerAnchorNode, s32 *, 8) = (s32) (M2C_FIELD(playerAnchorNode, s32 *, 8) + 4);
        }
        if (buttonsHeld[0] & 2) {
            M2C_FIELD(playerAnchorNode, s32 *, 0x10) = (s32) (M2C_FIELD(playerAnchorNode, s32 *, 0x10) - 4);
        }
        if (buttonsHeld[0] & 1) {
            M2C_FIELD(playerAnchorNode, s32 *, 0x10) = (s32) (M2C_FIELD(playerAnchorNode, s32 *, 0x10) + 4);
        }
        return;
    }
block_5:
    temp_v0_2 = playerMode;
    playerMode = 4;
    prevPlayerMode = temp_v0_2;
    D_80235F34(D_80235F34);
}
