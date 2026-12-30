#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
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
M2C_UNK updatePlayerMeterMotion();                            /* extern */

/* Runs one frame of the player's animation script, then moves the player meter. */
void updatePlayerAnimAndMeterFrame(void) {
    advanceAnimScript();
    updatePlayerMeterMotion();
}
