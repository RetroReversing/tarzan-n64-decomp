#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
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

M2C_UNK advanceAnimScript();                        /* extern */
extern s16 playerAnimId;
extern void *playerAnimScript;
extern s32 D_802473F4;

/* Restarts the player animation script from its first command: clears the anim id, points the script at its command list and resets the timer and index to -1, then runs one script step. */
void func_802412A4_code_80240000_E1400(void) {
    playerAnimId = 0;
    M2C_FIELD(playerAnimScript, s32 *, 0xC) = (s32) D_802473F4;
    M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
    M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
    advanceAnimScript();
}
