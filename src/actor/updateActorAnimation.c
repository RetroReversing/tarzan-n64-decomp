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

s32 advanceAnimScript();                            /* extern */
M2C_UNK updateActorMotion(M2C_UNK);                 /* extern */
M2C_UNK func_80232C24();                            /* extern */
M2C_UNK playSfxWithCooldown();                      /* extern */

/* Per-frame update for an animated actor: plays its sfx, moves it, then steps its
 * animation script. A nonzero result of 8 triggers the follow-up handler. */
void updateActorAnimation(void) {
    playSfxWithCooldown();
    updateActorMotion(1);
    if (advanceAnimScript() == 8) {
        func_80232C24();
    }
}

