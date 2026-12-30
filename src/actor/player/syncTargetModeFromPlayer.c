#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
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

extern void *playerNode;
extern void *D_801921EC;
extern s16 targetMode;

/* When the player's state flag at 0x108 is 1 and the object in D_801921EC is set, copies that object's mode at 0x14 into targetMode if it is nonzero. */ void syncTargetModeFromPlayer(void) {
    s32 mode;

    if ((M2C_FIELD(playerNode, s32 *, 0x108) == 1) && (D_801921EC != NULL)) {
        mode = M2C_FIELD(D_801921EC, s32 *, 0x14);
        if (mode != 0) {
            targetMode = (s16) mode;
        }
    }
}

