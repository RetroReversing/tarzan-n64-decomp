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

M2C_UNK func_8016DF24_code_8015C000();              /* extern */
s32 func_8016F448_code_8015C000();                  /* extern */
M2C_UNK func_80170F00_code_8015C000();              /* extern */
M2C_UNK func_80171034_code_8015C000(M2C_UNK);       /* extern */
s32 func_80171BAC_code_8015C000();                  /* extern */
extern M2C_UNK (*D_802365C4)(M2C_UNK);
extern u16 playerMode;
extern u16 prevPlayerMode;

void func_801AF058(void) {
    u16 temp_v0;

    if (func_8016F448_code_8015C000() == 0) {
        func_80171034_code_8015C000(0);
        func_80170F00_code_8015C000();
        if (func_80171BAC_code_8015C000() != 0) {
            temp_v0 = playerMode;
            playerMode = 9;
            prevPlayerMode = temp_v0;
            D_802365C4(D_802365C4);
            return;
        }
        func_8016DF24_code_8015C000();
    }
}
