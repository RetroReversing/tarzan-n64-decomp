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

void * playSfxAt(s32, void **, void *); /* matched callee */
void func_8015FACC_code_8015FACC(void *arg0, void *arg1) {
    s32 *temp_v0;
    s32 *var_s0;
    s32 *var_s0_2;
    s32 temp_s2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;

    var_s0 = M2C_FIELD(arg0, s32 **, 0);
    if (var_s0 != NULL) {
        var_v1 = *var_s0;
        if (var_v1 >= 0) {
            M2C_FIELD(arg0, s32 **, 0) = (s32 *) (var_s0 + 1);
        }
 else {
            do {
                temp_s2 = var_v1;
                if (var_v1 != -0x3FFFFFFE) {
                    if (var_v1 <= 0x80000001) {
                        if (var_v1 == 0xC0000003) {
                            var_s0_2 = (unsigned char *)((var_s0 + 1)) + 4;
                            playSfxAt(M2C_FIELD(var_s0, s32 *, 0), NULL, NULL);
                            goto block_16;
                        }
                        var_v0_2 = temp_s2 & 0x40000000;
                    }
 else {
                        var_v0_2 = temp_s2 & 0x40000000;
                        if (var_v1 != -0x3FFFFFFD) {

                        }
 else {
                            var_v1 = (s32) M2C_FIELD(arg1, u16 *, 0xC);
                        }
                    }
                }
 else {
                    var_s0_2 = (s32 *) M2C_FIELD(var_s0, s32 *, 4);
block_16:
                    var_v1 = *var_s0_2;
                    var_s0 = var_s0_2 + 1;
                    var_v0_2 = temp_s2 & 0x40000000;
                }
                var_v0 = var_v1 & 0x80000000;
                if (var_v0_2 != 0) {
                    temp_v0 = M2C_FIELD(arg0, s32 **, 4);
                    if (temp_v0 != NULL) {
                        var_s0 = temp_v0;
                        M2C_FIELD(arg0, s32 **, 4) = NULL;
                        var_v1 = *var_s0;
                    }
                    var_v0 = var_v1 & 0x80000000;
                }
            } while (var_v0 != 0);
            M2C_FIELD(arg0, s32 **, 0) = var_s0;
        }
        M2C_FIELD(arg1, u16 *, 0xC) = (u16) var_v1;
        return;
    }
    M2C_FIELD(arg0, s32 **, 0) = (s32 *) M2C_FIELD(arg0, s32 **, 4);
}
