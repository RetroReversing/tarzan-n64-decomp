#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_8006F030 in BRUNSWICKBOWLING (matched), with its names changed by decompdecomp */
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

s32 __osPfsGetStatus(s32, s32);                        /* extern */
s32 __osPfsSelectBank(void *, M2C_UNK);                 /* extern */
s32 __osCheckId(void *);                          /* extern */
s32 __osContRamRead(s32, s32, s32, s32 *);            /* extern */

/* Counts the files in a controller pak by reading every directory entry. Writes the
 * directory size to *maxFiles and the number of used slots to *filesUsed. */
s32 osPfsNumFiles(void *pfs, s32 *maxFiles, s32 *filesUsed) {
    union {
        unsigned char bytes[40];
        struct { s32 value; } wordView;
        struct { unsigned char pad[4]; u16 value; } halfView;
    } dirEntry;

    s32 fileIndex;
    s32 usedCount;
    s32 ret;

    usedCount = 0;
    if (!(M2C_FIELD(pfs, s32 *, 0) & 1)) {
        return 5;
    }
    ret = __osCheckId(pfs);
    if ((ret == 0) && ((M2C_FIELD(pfs, u8 *, 0x65) == 0) || (ret = __osPfsSelectBank(pfs, 0), (ret == 0)))) {
        fileIndex = 0;
        if (M2C_FIELD(pfs, s32 *, 0x50) > 0) {
loop_6:
            ret = __osContRamRead(M2C_FIELD(pfs, s32 *, 4), M2C_FIELD(pfs, s32 *, 8), (M2C_FIELD(pfs, s32 *, 0x5C) + fileIndex) & 0xFFFF, &dirEntry.wordView.value);
            if (ret == 0) {
                if (dirEntry.halfView.value != 0) {
                    usedCount += dirEntry.wordView.value != 0;
                }
                fileIndex += 1;
                if (fileIndex >= M2C_FIELD(pfs, s32 *, 0x50)) {
                    goto block_10;
                }
                goto loop_6;
            }
        } else {
block_10:
            *filesUsed = usedCount;
            *maxFiles = M2C_FIELD(pfs, s32 *, 0x50);
            ret = __osPfsGetStatus(M2C_FIELD(pfs, s32 *, 4), M2C_FIELD(pfs, s32 *, 8));
        }
    }
    return ret;
}
