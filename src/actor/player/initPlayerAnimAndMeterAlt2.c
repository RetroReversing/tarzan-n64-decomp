#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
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

void * playSfxAt(s32, void **, void *); /* matched callee */
M2C_UNK advanceAnimScript(s32);           /* extern */
extern s32 D_802365E0;
extern s32 D_8023673C;
extern void *playerHitSoundHandle;
extern s16 playerAnimId;
extern void *playerAnimScript;
extern void *playerMeter;
extern s32 playerNode;

/* Variant of initPlayerAnimAndMeter for animation 5 that also plays sound 0x1B0 on the player's node and on its hit-sound slot, then resets the meter. */ void initPlayerAnimAndMeterAlt2(void) {
    playerAnimId = 5;
    M2C_FIELD(playerAnimScript, s32 *, 0xC) = (s32) D_802365E0;
    M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
    M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
    advanceAnimScript(D_802365E0);
    playSfxAt(0x1B0, playerNode + 0x104, playerNode + 0x14);
    playSfxAt(0x1B0, &playerHitSoundHandle, playerNode + 0x14);
    D_8023673C = -1;
    M2C_FIELD(playerMeter, s32 *, 0x1C) = 0xA0;
    M2C_FIELD(playerMeter, s32 *, 0x10) = 0xA0;
    M2C_FIELD(playerMeter, s32 *, 0x14) = 0x80;
    M2C_FIELD(playerMeter, s32 *, 0x18) = 8;
    M2C_FIELD(playerMeter, s32 *, 0x20) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x2C) = 0;
}

