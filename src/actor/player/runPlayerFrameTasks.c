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

M2C_UNK advanceAnimScript();                            /* extern */
M2C_UNK updateActorMotion(M2C_UNK);                     /* extern */
M2C_UNK func_80232E28_code_80232010();              /* extern */
M2C_UNK tryPlayerHurtFlash();              /* extern */

/* Per-frame player tasks, called through a pointer: hurt flash, motion update, animation script, then input mode checks. */ void runPlayerFrameTasks(void) {
    tryPlayerHurtFlash();
    updateActorMotion(1);
    advanceAnimScript();
    func_80232E28_code_80232010();
}

