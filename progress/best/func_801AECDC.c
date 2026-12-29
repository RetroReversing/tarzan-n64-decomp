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

s32 advanceAnimScript(void); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
s32 func_8023435C();                                /* extern */
extern M2C_UNK (*func_8023659C_code_80232010)(M2C_UNK);
extern s32 buttonsPressed;
extern u16 playerMode;
extern u16 prevPlayerMode;

s32 func_801AECDC(void) {
    s32 ret;
    u16 temp_v0;

    if (!(buttonsPressed & 0x200000)) {
        ret = func_8023435C();
    } else {
        temp_v0 = playerMode;
        playerMode = 4;
        prevPlayerMode = temp_v0;
        func_8023659C_code_80232010(func_8023659C_code_80232010);
        ret = 1;
    }
    return ret;
}
