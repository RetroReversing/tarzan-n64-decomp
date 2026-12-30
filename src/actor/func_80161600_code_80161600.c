#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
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

extern M2C_UNK D_80172150;
extern M2C_UNK D_8017215B;

/* Walks the 15 slots of 0x288 bytes: an active slot adds its unit count (byte 0xB) and skips that many slots; an empty slot skips one. Returns the total units. */ s32 func_80161600_code_80161600(void) {
    s32 slotOffset;
    s32 total;
    s32 slotIndex;
    u8 unitCount;

    slotIndex = 0;
    total = 0;
    do {
        slotOffset = slotIndex * 0x288;
        if (M2C_FIELD(((unsigned char *)(&D_80172150) + slotOffset), s32 *, 0) != 0) {
            unitCount = M2C_FIELD(((unsigned char *)(&D_8017215B) + slotOffset), u8 *, 0);
            total += unitCount;
            slotIndex += unitCount;
        } else {
            slotIndex += 1;
        }
    } while (slotIndex < 0xF);
    return total;
}

