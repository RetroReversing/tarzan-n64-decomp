#include "decompdecomp_sync_accd36b25aa1444969c8.h"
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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s16 arcTan2(s32, s32);                        /* extern */

/* Writes two arcTan2 angles for a path link segment into angles[0] and angles[1] and zeroes angles[2]; a segment flagged 0x2000 is read from its sub-record 0x1C bytes earlier. */ void setPathLinkAngles(void *link, void *angles) {
    void *seg;

    seg = link;
    if (M2C_FIELD(seg, s32 *, 0x14) & 0x2000) {
        seg -= 0x1C;
    }
    M2C_FIELD(angles, s16 *, 0) = arcTan2(M2C_FIELD(seg, s32 *, 0x28) - M2C_FIELD(seg, s32 *, 0xC), M2C_FIELD(seg, s32 *, 0x20) - M2C_FIELD(seg, s32 *, 4));
    M2C_FIELD(angles, s16 *, 2) = arcTan2(M2C_FIELD(seg, s32 *, 0x1C) - M2C_FIELD(seg, s32 *, 0), M2C_FIELD(seg, s32 *, 0x24) - M2C_FIELD(seg, s32 *, 8));
    M2C_FIELD(angles, s16 *, 4) = 0;
}

