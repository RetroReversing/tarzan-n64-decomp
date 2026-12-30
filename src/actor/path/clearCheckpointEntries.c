#include "decompdecomp_sync_08b0940f744d65d9e994.h"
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

M2C_UNK deactivateEntryById(M2C_UNK);                     /* extern */
M2C_UNK freeEntryById(M2C_UNK);                     /* extern */
extern s16 checkpointIndex;

/* Frees the race-lap entries and, depending on the current checkpoint, frees the checkpoint's own entry, then deactivates the three remaining race entries. */ void clearCheckpointEntries(void) {
    M2C_UNK entryId;

    freeEntryById(0x1005);
    freeEntryById(0x1002);
    if (checkpointIndex != 1) {
        if (checkpointIndex >= 2) {
            entryId = 0x202A;
            if (checkpointIndex != 2) {

            } else {
                goto block_5;
            }
        }
    } else {
        entryId = 0x2027;
block_5:
        freeEntryById(entryId);
    }
    deactivateEntryById(0x1007);
    deactivateEntryById(0x2C);
    deactivateEntryById(0x1017);
}

