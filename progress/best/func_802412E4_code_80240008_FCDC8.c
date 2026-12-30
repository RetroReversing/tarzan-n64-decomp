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

extern s32 cameraState;

void func_802412E4_code_80240008_FCDC8(void *arg0) {
    s16 var_v0;
    s32 temp_v1_2;
    void *temp_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    M2C_FIELD(temp_v1, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1, u16 *, 0xE) | 0x800);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) cameraState;
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
    if (temp_v0 != NULL) {
        temp_v1_2 = M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 0x10), s32 *, 4);
        if (temp_v1_2 != 1) {
            if (temp_v1_2 != 0) {
                var_v0 = 0x2000;
                if (temp_v1_2 != 2) {
                    return;
                }
                goto block_8;
            }
            var_v0 = 0x2001;
            goto block_8;
        }
        var_v0 = 0x2002;
block_8:
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xC) = var_v0;
    }
}
