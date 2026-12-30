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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK advanceAnimScript(s32);           /* extern */
extern s32 cameraYawRateAccel;
extern s32 cameraYawRateTarget;
extern s32 cameraYawRateDecel;
extern s32 cameraYawRate;
extern s32 D_80247400;
extern s16 playerAnimId;
extern void *playerAnimScript;
extern void *playerMeter;

/* Resets the player's animation script (starting at animation 3) and the player meter's default values, and clears four player state words. */ void initPlayerAnimAndMeter(void) {
    playerAnimId = 3;
    M2C_FIELD(playerAnimScript, s32 *, 0xC) = (s32) D_80247400;
    M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
    M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
    advanceAnimScript(D_80247400);
    cameraYawRateAccel = 0;
    cameraYawRateDecel = 0;
    cameraYawRate = 0;
    cameraYawRateTarget = 0;
    M2C_FIELD(playerMeter, s32 *, 0x20) = 0x10;
    M2C_FIELD(playerMeter, s32 *, 0x2C) = 0x80;
    M2C_FIELD(playerMeter, s32 *, 0x24) = 6;
    M2C_FIELD(playerMeter, s32 *, 0x14) = 0x700;
    M2C_FIELD(playerMeter, s32 *, 0x18) = 0x200;
    M2C_FIELD(playerMeter, s32 *, 0x34) = 0x294;
    M2C_FIELD(playerMeter, s32 *, 0x38) = 0x294;
    M2C_FIELD(playerMeter, s32 *, 0x30) = 0x4000;
    M2C_FIELD(playerMeter, s32 *, 0x3C) = 0;
    M2C_FIELD(playerMeter, s8 *, 0xD) = 1;
}

