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

s32 func_80232644();                                   /* extern */
M2C_UNK advanceAnimScript();                            /* extern */
M2C_UNK updateActorMotion(M2C_UNK);                     /* extern */
M2C_UNK func_8023234C();                            /* extern */
M2C_UNK func_8023243C();                            /* extern */
M2C_UNK func_80232F9C();                            /* extern */
s32 func_802331C4();                                /* extern */
extern s32 buttonLatchFlags;

/* Per-frame player step: updates the actor motion, clears button latch bit 0x100000, and, unless the player is reacting to a hurt, runs the player's state updates and advances its animation script. */ void runPlayerFrameActions(void) {
    updateActorMotion(1);
    buttonLatchFlags &= 0xFFEFFFFF;
    if (func_802331C4() == 0) {
        func_80232F9C();
        func_8023243C();
        if (func_80232644() == 0) {
            func_8023234C();
            advanceAnimScript();
        }
    }
}

