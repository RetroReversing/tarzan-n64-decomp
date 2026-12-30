#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to resetPlayerAnimScriptPos (matched), with its names changed by decompdecomp */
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

M2C_UNK func_8016DF24();                            /* extern */
extern s16 D_801921C4;
extern void *playerAnimScript;
extern s32 D_802473F4;

/* Clears the player's anim id, resets the script's command pointer and two timer fields to their start values, then advances the script once. */ void func_802412A4_code_80240000_E1400(void) {
    D_801921C4 = 0;
    M2C_FIELD(playerAnimScript, s32 *, 0xC) = (s32) D_802473F4;
    M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
    M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
    func_8016DF24();
}

