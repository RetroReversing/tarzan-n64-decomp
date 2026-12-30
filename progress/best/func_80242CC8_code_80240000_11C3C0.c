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

s32 angleDelta(s32, s32); /* matched callee */
s32 updateMovingObject(s32, s32, void *); /* matched callee */
int abs(int);
void func_80242CC8_code_80240000_11C3C0(void *arg0, s32 arg1) {
    s16 temp_a3;
    s32 temp_s1;
    s32 temp_v1;
    s32 var_a1;
    s32 var_v0;
    void *temp_s0;

    var_a1 = arg1;
    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if (temp_s0 != NULL) {
        if (M2C_FIELD(temp_s0, u8 *, 0x75) != 0) {
            var_a1 = ~var_a1 + 1;
        }
        updateMovingObject(var_a1, 0, temp_s0);
        temp_a3 = M2C_FIELD(temp_s0, s16 *, 0xA2);
        temp_s1 = M2C_FIELD(temp_s0, u16 *, 0x132) & 0xFFF;
        M2C_FIELD(temp_s0, s32 *, 0x14) = (s32) (M2C_FIELD(temp_s0, s32 *, 0x14) + M2C_FIELD(temp_s0, s32 *, 0x54));
        M2C_FIELD(temp_s0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_s0, s32 *, 0x1C) + M2C_FIELD(temp_s0, s32 *, 0x5C));
        if (temp_a3 != temp_s1) {
            temp_v1 = angleDelta((s32) temp_a3, temp_s1) >> 2;
            var_v0 = abs(temp_v1);
            if (var_v0 < 2) {
                M2C_FIELD(temp_s0, s16 *, 0xA2) = (s16) temp_s1;
            } else {
                M2C_FIELD(temp_s0, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(temp_s0, s16 *, 0xA2) + temp_v1);
            }
            M2C_FIELD(temp_s0, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(temp_s0, s16 *, 0xA2) & 0xFFF);
        }
    }
}
