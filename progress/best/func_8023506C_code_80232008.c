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

M2C_UNK func_8016DB90_code_8015C000(M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK (*D_802365B4)(M2C_UNK);
extern u16 playerMode;
extern s32 playerSpeedScale;
extern u16 prevPlayerMode;

s32 func_8023506C_code_80232008(s32 arg0) {
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v0_4;

    if (arg0 != 2) {
        if (arg0 < 3) {
            if (arg0 != 1) {
                return 0;
            }
            func_8016DB90_code_8015C000(0, 4);
            temp_v0 = playerMode;
            playerMode = 7;
            prevPlayerMode = temp_v0;
            D_802365B4(D_802365B4);
            return 1;
        }
        switch (arg0) {                             /* irregular */
        case 3:
            if ((u32) (playerSpeedScale + 8) < 0x11U) {
                temp_v0_2 = playerMode;
                playerMode = 7;
                prevPlayerMode = temp_v0_2;
                D_802365B4(D_802365B4);

recordHitScore(0, 4);
                return 1;
            }
            return 1;
        case 4:
            if (playerSpeedScale >= 8) {
                temp_v0_3 = playerMode;
                playerMode = 7;
                prevPlayerMode = temp_v0_3;
                D_802365B4(D_802365B4);
                func_8016DB90_code_8015C000(0, 4);
            }
            return 1;
        default:
            return 0;
        }
    }
 else {
        if (playerSpeedScale < 9) {
            temp_v0_4 = playerMode;
            prevPlayerMode = 7;


            func_8016DB90_code_8015C000(0, 4);
            return 1;
        }
        return 1;
    }
}
