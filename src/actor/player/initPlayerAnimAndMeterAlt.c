#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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
extern s32 cameraTrackCooldown;
extern s32 cameraYawRateAccel;
extern s32 cameraYawRateTarget;
extern s32 cameraYawRateDecel;
extern s32 cameraYawRate;
extern s32 D_80247408;
extern s16 playerAnimId;
extern void *playerAnimScript;
extern void *playerMeter;

/* Variant of initPlayerAnimAndMeter for animation 5: resets the animation script, sets the camera track cooldown to 0x40, and writes the meter defaults. */ void initPlayerAnimAndMeterAlt(void) {
    playerAnimId = 5;
    M2C_FIELD(playerAnimScript, s32 *, 0xC) = (s32) D_80247408;
    M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
    M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
    advanceAnimScript(D_80247408);
    cameraTrackCooldown = 0x40;
    cameraYawRateAccel = 0x294;
    cameraYawRateDecel = 0x294;
    cameraYawRateTarget = 0x1000;
    cameraYawRate = 0;
    M2C_FIELD(playerMeter, s32 *, 0x24) = 3;
    M2C_FIELD(playerMeter, s32 *, 0x28) = 3;
    M2C_FIELD(playerMeter, s32 *, 0x14) = 0x700;
    M2C_FIELD(playerMeter, s32 *, 0x18) = 0x200;
    M2C_FIELD(playerMeter, s32 *, 0x30) = 0x2000;
    M2C_FIELD(playerMeter, s32 *, 0x34) = 0x294;
    M2C_FIELD(playerMeter, s32 *, 0x38) = 0x294;
    M2C_FIELD(playerMeter, s32 *, 0x3C) = -0x2000;
}

