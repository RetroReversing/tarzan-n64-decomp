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

s32 getDecompressedSize(M2C_UNK *);                       /* extern */
M2C_UNK dmaCopyFromRom(M2C_UNK *, s32, M2C_UNK);     /* extern */
extern M2C_UNK sCompressedHeaderBuf;

/* Returns a file's load size from its ROM start/end pair: the decompressed size from its header if present, else the raw span. */ s32 getFileLoadSize(void *fileEntry) {
    s32 size;

    dmaCopyFromRom(&sCompressedHeaderBuf, M2C_FIELD(fileEntry, s32 *, 0), 0x10);
    size = getDecompressedSize(&sCompressedHeaderBuf);
    if (size <= 0) {
        size = M2C_FIELD(fileEntry, s32 *, 4) - M2C_FIELD(fileEntry, s32 *, 0);
    }
    return size;
}

