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

s32 freeActor(void *); /* matched callee */
void * spawnComponent(void *, s32, s32); /* matched callee */
void *func_80246344_code_80240000_E91A0(void *arg0) {
    s32 temp_v0_2;
    void *temp_s2;
    void *temp_v0;
    void *temp_v1;
    void *var_s1;
    void *var_v0;

    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    var_s1 = NULL;
    if (temp_s2 != NULL) {
        var_s1 = spawnComponent(arg0, 0x18, 0x10000000);
        if (var_s1 != NULL) {
            M2C_FIELD(var_s1, s32 *, 0xC) = 0;
            M2C_FIELD(var_s1, s32 *, 0x10) = 0;
            M2C_FIELD(var_s1, s32 *, 0x14) = 0;
            temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
            M2C_FIELD(arg0, s16 *, 0x48) = 0;
            M2C_FIELD(arg0, s16 *, 0x4A) = 0;
            if (temp_v0 != NULL) {
                temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x10);
                var_v0 = var_s1;
                if (temp_v1 != NULL) {
                    if (M2C_FIELD(temp_v1, s32 *, 0x10) != 0) {
                        M2C_FIELD(temp_s2, s32 *, 0xB4) = 1;
                        temp_v0_2 = M2C_FIELD(temp_v1, s32 *, 0x10) * 0x10;
                        M2C_FIELD(temp_s2, s32 *, 0xB0) = temp_v0_2;
                        M2C_FIELD(temp_s2, s32 *, 0xAC) = temp_v0_2;
                        M2C_FIELD(temp_s2, s32 *, 0xA8) = temp_v0_2;
                    }
                    goto block_7;
                }
            } else {
                goto block_7;
            }
        } else {
            freeActor(arg0);
            goto block_7;
        }
    } else {
block_7:
        var_v0 = var_s1;
    }
    return var_v0;
}
