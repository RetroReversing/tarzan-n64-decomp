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

M2C_UNK attachFileLoadRequest(M2C_UNK, void *);             /* extern */

/* Attaches a file load request to entry index of the entry table in the owner's block. */ void attachFileLoadRequestAt(void *owner, s32 index, M2C_UNK request) {
    void *block;

    block = M2C_FIELD(owner, void **, 0xC);
    attachFileLoadRequest(request, block + (M2C_FIELD(block, s32 *, 0x24) + 0x24) + ((index * 0x10) + 4) + 8);
}

