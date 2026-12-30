#include "decompdecomp_sync_50d655fce53936df324a.h"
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
s32 advanceAnimScript(s32);
extern s16 D_801921C4;
extern void *playerAnimScript;
extern s32 D_8024EB68;

/* Sets the player animation to state 2 and restarts the animation script at D_8024EB68, clearing its two -1 fields, then advances the script once. */
void startPlayerAnimScriptAt(void) {
    D_801921C4 = 2;
    M2C_FIELD(playerAnimScript, s32 *, 0xC) = (s32) D_8024EB68;
    M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
    M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
    advanceAnimScript(D_8024EB68);
}

