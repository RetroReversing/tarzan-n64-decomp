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

void startPadRumble(s32, s32, s8); /* matched callee */
M2C_UNK func_80169EA8_code_8015C000(void *);        /* extern */
M2C_UNK func_8016DB90_code_8015C000(M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8016DF24_code_8015C000();              /* extern */
s32 func_80171928_code_8015C000();                  /* extern */
M2C_UNK func_80232E48_code_80232008();              /* extern */
M2C_UNK func_80232F64_code_80232008();              /* extern */
M2C_UNK func_80232FC0_code_80232008();              /* extern */
extern s32 func_80235F94;
extern void *func_802447D8_code_80240000_101A70;
extern M2C_UNK (*D_80235F2C)(M2C_UNK);
extern M2C_UNK (*D_80235F34)(M2C_UNK);
extern M2C_UNK (*D_80235F54)(M2C_UNK);
extern s32 D_80235FA4;
extern s32 buttonsPressed;
extern s32 groundHitFlag;
extern s32 playerHurtActive;
extern u16 playerMode;
extern void *playerNode;
extern u16 playerStatusFlags;
extern u16 prevPlayerMode;

void func_802330AC_code_80232008(void) {
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v0_4;
    void *temp_v0;

    if (playerStatusFlags & 0x2000) {
block_15:
        if (D_80235FA4 != 0) {
            if (func_802447D8_code_80240000_101A70 != NULL) {
                temp_v0 = M2C_FIELD(func_802447D8_code_80240000_101A70, M2C_UNK **, 0x38);
                M2C_FIELD(playerNode, s32 *, 0x14) = (s32) M2C_FIELD(temp_v0, s32 *, 0x14);
                M2C_FIELD(playerNode, s32 *, 0x18) = (s32) M2C_FIELD(temp_v0, s32 *, 0x18);
                M2C_FIELD(playerNode, s32 *, 0x1C) = (s32) M2C_FIELD(temp_v0, s32 *, 0x1C);
            }
        }
 else {

        }


    }
 else {
        updatePlayerFacingFromCamera();
        if (buttonsPressed & 0x200000) {
            temp_v0_2 = playerMode;
            playerMode = 3;
            prevPlayerMode = temp_v0_2;
            D_80235F2C(D_80235F2C);
prevPlayerMode = temp_v0_3;
            var_v0 = 1;
        }
 else {
            var_v0 = 0;
        }
        if (var_v0 == 0) {
            var_v0_2 = 0;
            if (!(playerStatusFlags & 0x2000)) {
                if (playerHurtActive != 0) {
                    temp_v0_3 = playerMode;
                    playerMode = 8;

                    D_80235F54(D_80235F54);
                    var_v0_2 = 1;
                }
 else if (groundHitFlag != 0) {
                    func_80235F94 = 2;
                    var_v0_2 = 1;
                    if (playerMode != 8) {
                        prevPlayerMode = playerMode;
                        playerMode = 8;
                        D_80235F54((M2C_UNK (*)(M2C_UNK))8);
                        startPadRumble(0, 8, 8);
                        func_8016DB90_code_8015C000(0, 7);
                        var_v0_2 = 1;
                    }
                }
 else {
                    var_v0_2 = 0;
                }
            }
            if (var_v0_2 == 0) {
                func_80169EA8_code_8015C000(playerNode);
                if (func_80171928_code_8015C000() == 0) {
                    temp_v0_4 = playerMode;
                    playerMode = 4;
                    prevPlayerMode = temp_v0_4;
                    D_80235F34(D_80235F34);
                    return;
                }
                goto block_15;
            }
        }
    }
advanceAnimScript();
func_801AD934();
tryEnterMode30OnPress();
}
