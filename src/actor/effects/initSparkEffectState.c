#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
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

M2C_UNK func_80001530(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_800045A8(M2C_UNK);                         /* extern */
M2C_UNK resetAmbientSoundTimer();                            /* extern */
extern M2C_UNK func_80248144;

/* Starts the spark effect: plays sfx 0x95, runs the resetAmbientSoundTimer setup, then clears two of the effect's counters and sets its timer to the value from func_800045A8(0x58). */ void initSparkEffectState(void) {
    func_80001530(0x95, 0, 0);
    resetAmbientSoundTimer();
    M2C_FIELD(&func_80248144, s32 *, 0x2E0) = 0;
    M2C_FIELD(&func_80248144, s32 *, 0x2D8) = func_800045A8(0x58);
    M2C_FIELD(&func_80248144, s32 *, 0x2DC) = 0;
}

