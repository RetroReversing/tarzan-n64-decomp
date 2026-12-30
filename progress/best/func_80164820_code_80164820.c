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

u32 Rand_Range(u32); /* matched callee */
void initActorDefaults(void *); /* matched callee */
extern M2C_UNK updatePathSegmentProgress;

void func_80164820_code_80164820(void *arg0, void *arg1) {
    s32 var_s1;
    void *var_s0;
    void *var_s2;

    var_s2 = (unsigned char *)(arg0) + 0x1C;
    var_s1 = 0;
    var_s0 = (unsigned char *)(arg0) + 0xCC;
    M2C_FIELD(arg0, s32 *, 0) = 0x12C;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    __repair_rows: {
        initActorDefaults(var_s2);
        M2C_FIELD(var_s0, s16 *, -0xA2) = 0x8521;
        M2C_FIELD(var_s0, M2C_UNK **, -0xA0) = (void *) ((unsigned char *)(&updatePathSegmentProgress) + 0xA8);
        M2C_FIELD(var_s0, s16 *, -0xA4) = 0x200C;
        M2C_FIELD(var_s0, s32 *, -0x5C) = (s32) M2C_FIELD(arg1, s32 *, 0);
        M2C_FIELD(var_s0, s32 *, -0x58) = (s32) M2C_FIELD(arg1, s32 *, 4);
        M2C_FIELD(var_s0, s32 *, -0x54) = (s32) M2C_FIELD(arg1, s32 *, 8);
        M2C_FIELD(var_s0, s32 *, 0x94) = (s32) (Rand_Range(0x400U) - 0x200);
        M2C_FIELD(var_s0, s32 *, 0x98) = (s32) (-Rand_Range(0x280U) + 0x80);
        M2C_FIELD(var_s0, s32 *, 0x9C) = (s32) (Rand_Range(0x400U) - 0x200);
        M2C_FIELD(var_s0, s32 *, 0xA0) = (s32) (Rand_Range(0x200U) + 0x80);
        M2C_FIELD(var_s0, s32 *, 0xA4) = (s32) (Rand_Range(0xC00U) + 0x400);
        M2C_FIELD(var_s0, u32 *, 0xA8) = Rand_Range(0x1000U);
        var_s2 += 0x160;
        M2C_FIELD(var_s0, u32 *, 0xAC) = Rand_Range(0x200U);
        M2C_FIELD(var_s0, s32 *, -0x80) = (s32) M2C_FIELD(var_s0, s32 *, 0xA4);
        M2C_FIELD(var_s0, s32 *, -0x9C) = (s32) (Rand_Range(0x100U) - 0x80);
        M2C_FIELD(var_s0, s32 *, -0x98) = (s32) (Rand_Range(0x100U) - 0x80);
        var_s1 += 1;
        M2C_FIELD(var_s0, s32 *, -0x94) = (s32) (Rand_Range(0x100U) + 0x80);
        M2C_FIELD(var_s0, s32 *, 4) = 1;
        M2C_FIELD(var_s0, s16 *, -0xA) = 0;
        M2C_FIELD(var_s0, s16 *, -0x10) = 0;
        M2C_FIELD(var_s0, s16 *, -0xE) = 0;
        M2C_FIELD(var_s0, s16 *, -0xC) = 0;
        M2C_FIELD(var_s0, s32 *, -8) = (s32) M2C_FIELD(var_s0, s32 *, 0xA0);
        M2C_FIELD(var_s0, s32 *, -4) = (s32) M2C_FIELD(var_s0, s32 *, 0xA0);
        M2C_FIELD(var_s0, s32 *, 0) = (s32) M2C_FIELD(var_s0, s32 *, 0xA0);
        var_s0 += 0x160;
    }
if (var_s1 < 0x30) goto __repair_rows;
}
