#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to resetSparkEffect (matched), with its names changed by decompdecomp */
/* identical to func_801138E4_packed_overlay_EE2870 in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80008748 in NHL 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800042E4 in NFL BLITZ (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064360 in NBA Live 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026784 in NBA LIVE 2000 (matched), with its names changed by decompdecomp */
/* identical to func_801784EC in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014E44 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK resetSidestepState();                            /* extern */
extern s32 nearTargetTriggered;

/* Clears the near-target trigger flag, then resets the sidestep state. */ /* Resets the spray id counter to 0, then restarts the spark effect state. */ void clearNearTargetTrigger(void) {
    nearTargetTriggered = 0;
    resetSidestepState();
}

