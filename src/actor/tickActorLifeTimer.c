#include "decompdecomp_sync_50d655fce53936df324a.h"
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

M2C_UNK func_8000AEF8();                            /* extern */

/* Counts down the life timer at +0x30 of the record at +0x38 by 0xE6 each frame, and frees the actor through func_8000AEF8 once it goes negative. */ void tickActorLifeTimer(void *actor) {
    void *lifeTimerRecord;

    lifeTimerRecord = M2C_FIELD(actor, void **, 0x38);
    M2C_FIELD(lifeTimerRecord, s32 *, 0x30) = (s32) (M2C_FIELD(lifeTimerRecord, s32 *, 0x30) - 0xE6);
    if (M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x30) < 0) {
        func_8000AEF8();
    }
}

