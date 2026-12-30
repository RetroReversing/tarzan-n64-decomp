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

M2C_UNK func_8016DF24(s32);                         /* extern */
extern void *D_80192188;
extern s16 D_801921C4;
extern void *playerAnimScript;
extern s32 playerAnimCmdTable;

/* Resets the player's animation command position and meter fields, then advances the animation script once. */ void resetPlayerAnimCmds(void) {
    s32 startCmds;
    void *playerMeterBlock;
    void *animScript;

    playerMeterBlock = D_80192188;
    M2C_FIELD(playerMeterBlock, s32 *, 0x24) = 5;
    M2C_FIELD(playerMeterBlock, s32 *, 0x2C) = -0x18;
    animScript = playerAnimScript;
    do { startCmds = playerAnimCmdTable; } while (0);
    D_801921C4 = 0;
    M2C_FIELD(animScript, s16 *, 0x14) = -1;
    M2C_FIELD(animScript, s16 *, 0x16) = -1;
    M2C_FIELD(animScript, s32 *, 0xC) = startCmds;
    do { func_8016DF24(startCmds); } while (0);
}

