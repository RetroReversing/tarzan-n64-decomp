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

M2C_UNK func_8016DF24(s32);
extern void *playerMeter;
extern s16 playerAnimId;
extern void *playerAnimScript;
extern s32 D_80235F70;

/* Restarts the player's animation: clears the player meter's values, sets the animation id to 3 and points the animation script back at its first command, then runs that command. */
void restartPlayerAnimCmds(void) {
    s32 startCmds;
    void *meter;
    void *animScript;

    meter = playerMeter;
    M2C_FIELD(meter, s32 *, 0x1C) = 64;
    M2C_FIELD(meter, s32 *, 0x14) = 6;
    *(int *) ((char *) meter + 0x18) = 6;
    *(int *) ((char *) meter + 0x20) = 0;
    *(int *) ((char *) meter + 0x2c) = 0;
    animScript = playerAnimScript;
    do {
        startCmds = D_80235F70;
    } while (0);
    playerAnimId = 3;
    M2C_FIELD(animScript, s16 *, 0x14) = -1;
    M2C_FIELD(animScript, s16 *, 0x16) = -1;
    M2C_FIELD(animScript, s32 *, 0xC) = startCmds;
    do {
        func_8016DF24(startCmds);
    } while (0);
}

