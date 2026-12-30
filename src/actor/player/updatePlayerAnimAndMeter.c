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
M2C_UNK func_80171034(M2C_UNK);                     /* extern */
extern s32 playerMeterTimer;
extern void *playerMeter;

/* Advances the player animation script; when it returns code 8, restarts the player meter with fixed timing values. Then updates the meter. */ void updatePlayerAnimAndMeter(void) {
    s32 animResult;

    animResult = func_8016DF24();
    if (animResult == 8) {
        playerMeterTimer = 0x80;
        M2C_FIELD(playerMeter, s32 *, 0x1C) = 0x80;
        M2C_FIELD(playerMeter, s32 *, 0x10) = 0x40;
        M2C_FIELD(playerMeter, s32 *, 0x14) = 2;
        M2C_FIELD(playerMeter, s32 *, 0x18) = animResult;
        M2C_FIELD(playerMeter, s32 *, 0x20) = animResult;
        M2C_FIELD(playerMeter, s32 *, 0x2C) = 0xF0;
        M2C_FIELD(playerMeter, s32 *, 0x24) = animResult;
        M2C_FIELD(playerMeter, s8 *, 0xD) = 0;
    }
    func_80171034(0);
}

