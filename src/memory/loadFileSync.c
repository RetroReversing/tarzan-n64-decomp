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

s32 getPendingFileLoads();                                /* extern */
s32 getFileLoadSize(s32);                             /* extern */
s32 loadCompressedBlocks(s32, M2C_UNK, M2C_UNK, u32);      /* extern */
M2C_UNK drainFileLoadQueue();                            /* extern */
extern s32 fileLoadDone;

/**
 * Synchronous file load: drains the load queue, loads the file's blocks, and waits for completion.
 */
s32 loadFileSync(s32 entry, M2C_UNK dest) {
    s32 pending;

    drainFileLoadQueue();
    fileLoadDone = 0;
    do {

    } while (getPendingFileLoads() > 0);
    do {
loop_2:
        if (loadCompressedBlocks(entry, 0, dest, (u32) (getFileLoadSize(entry) + 0x7FF) >> 0xB) < 0) {
            goto loop_2;
        }
loop_3:
        pending = getPendingFileLoads();
        if (pending > 0) {
            goto loop_3;
        }
    } while (pending < 0);
    fileLoadDone = 1;
    return 0;
}

