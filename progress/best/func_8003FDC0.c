/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_8003FDC0(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    s32 temp_ft3;
    s32 temp_ft3_2;
    s32 temp_ft3_3;

    temp_ft3 = (s32) (arg1 * 65536.0f);
    M2C_FIELD(arg0, s32 *, 0) = (s32) (((u32) temp_ft3 >> 0x10) << 0x10);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_ft3 << 0x10);
    temp_ft3_2 = (s32) (arg2 * 65536.0f);
    M2C_FIELD(arg0, u32 *, 8) = (u32) ((u32) temp_ft3_2 >> 0x10);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (temp_ft3_2 & 0xFFFF);
    temp_ft3_3 = (s32) (arg3 * 65536.0f);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (((u32) temp_ft3_3 >> 0x10) << 0x10);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (temp_ft3_3 << 0x10);
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
}
