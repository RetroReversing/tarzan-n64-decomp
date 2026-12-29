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

s32 func_8016DF24();                                /* extern */
M2C_UNK func_801701DC(M2C_UNK);                     /* extern */
M2C_UNK updatePlayerMeter(M2C_UNK);                     /* extern */
M2C_UNK tryPlayerSnap();                            /* extern */
M2C_UNK func_802334C0();                            /* extern */
extern s32 D_8019218C;

/**
 * Per-frame player step
 */
void updatePlayerStep(void) {
    func_802334C0();
    func_801701DC(1);
    updatePlayerMeter(0);
    tryPlayerSnap();
    if (func_8016DF24() == 0xE) {
        D_8019218C = 1;
    }
}

