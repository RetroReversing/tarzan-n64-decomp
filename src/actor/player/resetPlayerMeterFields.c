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

M2C_UNK advanceAnimScript();                            /* extern */
M2C_UNK setPlayerAnimState(M2C_UNK);       /* extern */
extern s32 playerMeterTimer;
extern void *playerMeter;
extern s16 playerAnimTicks;
extern s32 D_80192228;
extern s32 D_80192310;
extern s32 playerPathNode;

/* Zeroes the player meter timer, anim ticks and meter fields, copies D_80192228 into playerPathNode, then plays anim 0x71 and advances the anim script. */ void resetPlayerMeterFields(void) {
    playerMeterTimer = 0;
    playerAnimTicks = 0;
    playerPathNode = D_80192228;
    M2C_FIELD(playerMeter, s32 *, 0x10) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x14) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x20) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x24) = 0;
    M2C_FIELD(playerMeter, s8 *, 0xD) = 0;
    setPlayerAnimState(0x71);
    advanceAnimScript();
    D_80192310 = 0;
}

