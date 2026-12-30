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

void * spawnComponent(void *, s32, s32); /* matched callee */
extern s32 cameraState;

void func_80241A30_code_80240008_FCDC8(void *arg0) {
    s32 temp_a0;
    s32 var_v0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    M2C_FIELD(temp_v1, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1, u16 *, 0xE) | 0x800);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) cameraState;
    temp_v0 = spawnComponent(arg0, 0x18, 0x10000000);
    if ((temp_v0 != NULL) && (temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x34), (temp_v0_2 != NULL))) {
        M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
        temp_a0 = M2C_FIELD(M2C_FIELD(temp_v0_2, M2C_UNK **, 0x10), s32 *, 4);
        if (temp_a0 != 0) {
            if (temp_a0 != 1) {
                return;
            }
            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2004;
            var_v0 = -0x180;
            M2C_FIELD(temp_v0, s32 *, 0x10) = temp_a0;
            goto block_7;
        }
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2003;
        var_v0 = 0x180;
        M2C_FIELD(temp_v0, s32 *, 0x10) = 0;
block_7:
        M2C_FIELD(temp_v0, s32 *, 0x14) = var_v0;
    }
}
