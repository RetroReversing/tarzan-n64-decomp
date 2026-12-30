#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_80052ED8 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8003EA18 in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

M2C_UNK releasePoolEntry(s32);                         /* extern */

/* Releases the pool entry held in the vertex array's +4 slot, if any, and clears the slot. */ void releaseVertexArrayEntry(void *vertexArray) {
    s32 entry;

    entry = M2C_FIELD(vertexArray, s32 *, 4);
    if (entry != 0) {
        releasePoolEntry(entry);
        M2C_FIELD(vertexArray, s32 *, 4) = 0;
    }
}

