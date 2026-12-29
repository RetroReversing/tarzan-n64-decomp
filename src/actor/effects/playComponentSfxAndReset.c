#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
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

M2C_UNK func_80001530(M2C_UNK, s32, s32);           /* extern */

/* Plays sfx 0x278 from the actor's component, attached to its owner slot and position, then clears the component's state word at +0xE. */ void playComponentSfxAndReset(void *actor) {
    void *component;

    component = M2C_FIELD(actor, void **, 0x38);
    func_80001530(0x278, component + 0x104, component + 0x14);
    M2C_FIELD(component, s16 *, 0xE) = 0;
}

