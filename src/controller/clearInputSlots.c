#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008E71C in ALL STAR TENNIS '99 (matched), with its names changed by decompdecomp */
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

extern M2C_UNK inputSlotMask;
extern M2C_UNK buttonLatchFlags;
extern M2C_UNK inputSlotRaw;

/* Zeroes the input state for both controller slots: each slot is a 12-byte record across inputSlotMask, buttonLatchFlags and inputSlotRaw. */ void clearInputSlots(void) {
    s32 slotIdx;
    s32 byteOffset;

    slotIdx = 0;
    byteOffset = 0;
    do {
        *((M2C_UNK *)((s8 *)&inputSlotMask + byteOffset)) = 0;
        *((M2C_UNK *)((s8 *)&buttonLatchFlags + byteOffset)) = 0;
        *((M2C_UNK *)((s8 *)&inputSlotRaw + byteOffset)) = 0;
        slotIdx += 1;
        byteOffset += 0xC;
    } while (slotIdx < 2);
}

