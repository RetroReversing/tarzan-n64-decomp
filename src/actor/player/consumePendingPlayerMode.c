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

M2C_UNK setPlayerMode(M2C_UNK);                     /* extern */
extern s16 pendingPlayerModeA;
extern s16 pendingPlayerModeB;

/* Applies one pending player mode request (pendingPlayerModeB first, then pendingPlayerModeA), clearing it. Returns 1 if a mode was applied, 0 otherwise. */ s32 consumePendingPlayerMode(void) {
    M2C_UNK mode;

    if (pendingPlayerModeB != 0) {
        pendingPlayerModeB = 0;
        mode = 0x3B;
        goto block_5;
    }
    mode = 0x3C;
    if (pendingPlayerModeA == 0) {
        return 0;
    }
    pendingPlayerModeA = 0;
block_5:
    setPlayerMode(mode);
    return 1;
}

