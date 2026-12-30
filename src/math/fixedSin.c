#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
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

extern M2C_UNK sinTable;

/* Sine of a 12-bit angle (4096 steps per turn), scaled by 4096. The table holds the first quarter
 * wave; the other quarters reuse it by mirroring the index and flipping the sign. */
s16 fixedSin(s32 angle) {
    s32 tableIndex;
    u32 index;

    index = angle & 0xFFF;
    if (index < 0x400U) {
        return *((s16 *)((s8 *)&sinTable + (index * 2)));
    }
    if (index < 0x800U) {
        return *((s16 *)((s8 *)&sinTable + ((~angle & 0x3FF) * 2)));
    }
    if (index >= 0xC00U) {
        tableIndex = ~angle & 0x3FF;
    } else {
        tableIndex = angle & 0x3FF;
    }
    return (s16) ((s32) *((u16 *)((s8 *)&sinTable + (tableIndex * 2))) * -1);
}

