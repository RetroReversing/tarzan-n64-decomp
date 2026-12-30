#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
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

void releaseStaleEntries(u8 *, s32); /* matched callee */
void setupEntryViewport(void *, s32, s32, void *, s32); /* matched callee */
extern void *activeViewDesc;
extern M2C_UNK updatePathSegmentProgress;

void func_80163AD0_code_80163AD0(void *arg0) {
    s32 temp_a0_2;
    s32 temp_a2;
    void *temp_a0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 0x24) * 0x18);
    temp_a2 = M2C_FIELD(temp_a0, s32 *, 4);
    if (temp_a2 >= 0) {
        temp_a0_2 = M2C_FIELD(temp_a0, s32 *, 0);
        if (temp_a0_2 != 0) {
            setupEntryViewport(temp_a0_2 + 4, (s32) ((unsigned char *)(&updatePathSegmentProgress) + 0x58), temp_a2, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
        }
    }
    releaseStaleEntries(M2C_FIELD(arg0, s32 *, 0) + 4, 2);
}

