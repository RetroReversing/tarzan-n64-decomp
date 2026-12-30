#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to updatePlayerStep (matched), with its names changed by decompdecomp */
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

s32 advanceAnimScript();                                /* extern */
M2C_UNK updateActorMotion(M2C_UNK);                     /* extern */
M2C_UNK updatePlayerMeter(M2C_UNK);                     /* extern */
M2C_UNK tryPlayerSnap();                            /* extern */
M2C_UNK tryPlayerHurtFlash();                            /* extern */
extern s32 D_8019218C;

/* Per-frame player step: same code as updatePlayerStep, from the code_80232010 overlay copy. Runs hurt flash, actor motion, meter and snap, then flags D_8019218C when the anim script returns 0xE. */ void updatePlayerFrameStep(void) {
    tryPlayerHurtFlash();
    updateActorMotion(1);
    updatePlayerMeter(0);
    tryPlayerSnap();
    if (advanceAnimScript() == 0xE) {
        D_8019218C = 1;
    }
}

