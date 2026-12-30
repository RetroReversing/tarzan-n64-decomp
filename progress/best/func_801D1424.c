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

s32 freeActor(void); /* matched callee */
void func_801D1424(void *arg0) {
    s32 var_a1;
    u16 temp_v0_4;
    u8 temp_v0_2;
    u8 temp_v0_3;
    void *temp_v0;
    void *var_v1;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    var_a1 = 0;
    if (temp_v0 != NULL) {
        var_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x34);
        if (var_v1 != NULL) {
            do {
                temp_v0_2 = M2C_FIELD(var_v1, u8 *, 0x74);
                temp_v0_3 = temp_v0_2 - 1;
                if (temp_v0_2 != 0) {
                    M2C_FIELD(var_v1, u8 *, 0x74) = temp_v0_3;
                    var_a1 = 1;
                    if (!temp_v0_3) {
                        M2C_FIELD(var_v1, u16 *, 0xE) = (u16) (M2C_FIELD(var_v1, u16 *, 0xE) | 0x8000);
                    }
                } else if (M2C_FIELD(var_v1, u16 *, 0xE) & 0x8000) {
                    temp_v0_4 = M2C_FIELD(var_v1, u16 *, 0xC) + 1;
                    M2C_FIELD(var_v1, u16 *, 0xC) = temp_v0_4;
                    if ((u32) temp_v0_4 >= 0x2054U) {
                        M2C_FIELD(var_v1, u16 *, 0xE) = 0U;
                    }
                    var_a1 = 1;
                }
                var_v1 = M2C_FIELD(var_v1, M2C_UNK **, 0x34);
            } while (var_v1 != NULL);
        }
    }
    if (var_a1 == 0) {
        freeActor();
    }
}
