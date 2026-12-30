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

M2C_UNK func_8016DF24_code_8015C000(void *, void *, void *); /* extern */
extern void *cameraActor;
extern void *playerAnchorNode;
extern void *playerNode;
extern u16 playerStatusFlags;

void func_80233920_code_80232008(void *arg0, void *arg1, void *arg2, M2C_UNK arg3) {
    M2C_UNK var_a3;
    void *temp_v1;
    void *temp_v1_2;
    void *var_a0;
    void *var_a1;
    void *var_a2;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2;
    var_a3 = arg3;
    if (playerStatusFlags & 0x2000) {
        var_a0 = M2C_FIELD(cameraActor, M2C_UNK **, 0x18);
        var_a3 = 0xCE;
        if (var_a0 != NULL) {
            var_a1 = playerAnchorNode;
            var_a2 = playerNode;
            do {
                if (M2C_FIELD(var_a0, u16 *, 0x46) == 0xCE) {
                    temp_v1 = M2C_FIELD(var_a0, M2C_UNK **, 0x38);
                    if (temp_v1 != NULL) {
                        temp_v1_2 = M2C_FIELD(temp_v1, M2C_UNK **, 0x34);
                        if (temp_v1_2 != NULL) {
                            M2C_FIELD(var_a1, s32 *, 8) = (s32) M2C_FIELD(temp_v1_2, s32 *, 0x14);
                            M2C_FIELD(var_a1, s32 *, 0xC) = (s32) M2C_FIELD(temp_v1_2, s32 *, 0x18);
                            M2C_FIELD(var_a1, s32 *, 0x10) = (s32) M2C_FIELD(temp_v1_2, s32 *, 0x1C);
                            M2C_FIELD(var_a2, u16 *, 0xA2) = (u16) M2C_FIELD(temp_v1_2, u16 *, 0xA2);
                        }
                    }
                }
                var_a0 = M2C_FIELD(var_a0, M2C_UNK **, 0x18);
            } while (var_a0 != NULL);
        }
    }
    func_8016DF24_code_8015C000(var_a0, var_a1, var_a2);
}
