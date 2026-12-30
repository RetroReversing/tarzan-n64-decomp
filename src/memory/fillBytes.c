#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80079A40 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800433E0 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BBEF0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

s32 memsetBytes();

/* Fills size bytes at dst with value, by passing them to memsetBytes. */ void fillBytes(s32 dst, s32 size, s32 value) {
    memsetBytes(dst, value, size);
}

