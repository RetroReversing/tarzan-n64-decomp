#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* fitted from the matched look-alike resetPlayerAnimCmds (92% similar) by autopilot */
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
extern s32 D_80235F70;

void func_80233044_code_80232008(void) {
    s32 startCmds;
    void *playerMeterBlock;
    void *animScript;

    playerMeterBlock = D_80192188;
    M2C_FIELD(playerMeterBlock, s32 *, 0x1C) = 64;
    M2C_FIELD(playerMeterBlock, s32 *, 0x14) = 6;
*(int *) ((char *) playerMeterBlock + 0x18) = 6;
*(int *) ((char *) playerMeterBlock + 0x20) = 0;
*(int *) ((char *) playerMeterBlock + 0x2c) = 0;
    animScript = playerAnimScript;
    do {
 startCmds = D_80235F70;
 } while (0);
    D_801921C4 = 3;
    M2C_FIELD(animScript, s16 *, 0x14) = -1;
    M2C_FIELD(animScript, s16 *, 0x16) = -1;
    M2C_FIELD(animScript, s32 *, 0xC) = startCmds;
    do {
 func_8016DF24(startCmds);
 } while (0);
}

