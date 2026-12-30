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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void * playSfxAt(s32, void **, void *); /* matched callee */
M2C_UNK recordHitScore(M2C_UNK, M2C_UNK); /* extern */
M2C_UNK advanceAnimScript(s32);           /* extern */
extern s32 playerHoldMode;
extern s16 D_80192278;
extern s32 D_80235F84;
extern s32 D_80235F88;
extern s32 D_80235F8C;
extern s32 D_80235F90;
extern s32 playerSpeedAccel;
extern s32 playerSpeedTarget;
extern s32 playerSpeedDecel;
extern s32 playerSpeedCurrent;
extern s16 playerAnimId;
extern void *playerAnimScript;
extern s32 playerHurtActive;
extern void *playerMeter;
extern s32 playerNode;

/* Sets up the player's hold animation for playerHoldMode (0-4): picks the anim id, anim script and
 * sideways speed, then resets the meter fields. Mode 4 also plays a sound, records a maximum hit and
 * clears D_80192278. */
void startPlayerHoldAnim(void) {
    if (playerHoldMode == 0) {
        playerAnimId = 9;
        M2C_FIELD(playerAnimScript, s32 *, 0xC) = (s32) D_80235F88;
        M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
        M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
        advanceAnimScript(D_80235F88);
        playerSpeedAccel = 4;
        playerSpeedDecel = 4;
        playerSpeedCurrent = 0;
        playerSpeedTarget = 0x20;
    }
    if (playerHoldMode == 1) {
        playerAnimId = 8;
        M2C_FIELD(playerAnimScript, s32 *, 0xC) = (s32) D_80235F84;
        M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
        M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
        advanceAnimScript(D_80235F84);
        playerSpeedAccel = 4;
        playerSpeedDecel = 4;
        playerSpeedCurrent = 0;
        playerSpeedTarget = -0x20;
    }
    if (playerHoldMode == 2) {
        playerAnimId = 0xA;
        M2C_FIELD(playerAnimScript, s32 *, 0xC) = (s32) D_80235F8C;
        M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
        M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
        advanceAnimScript(D_80235F8C);
    }
    if (playerHoldMode == 3) {
        playerAnimId = 8;
        M2C_FIELD(playerAnimScript, s32 *, 0xC) = (s32) D_80235F84;
        M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
        M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
        advanceAnimScript(D_80235F84);
    }
    if (playerHoldMode == 4) {
        playSfxAt(0xC7, playerNode + 0x104, playerNode + 0x14);
        playerAnimId = 0xB;
        M2C_FIELD(playerAnimScript, s32 *, 0xC) = (s32) D_80235F90;
        M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
        M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
        advanceAnimScript(D_80235F90);
        recordHitScore(0, 0x200);
        D_80192278 = 0;
    }
    playerHurtActive = 0;
    M2C_FIELD(playerMeter, s32 *, 0x30) = 0x20;
    M2C_FIELD(playerMeter, s32 *, 0x3C) = -0x20;
    M2C_FIELD(playerMeter, s32 *, 0x34) = 2;
    M2C_FIELD(playerMeter, s32 *, 0x38) = 2;
    M2C_FIELD(playerMeter, s32 *, 0x20) = 4;
    M2C_FIELD(playerMeter, s32 *, 0x2C) = 0x40;
    M2C_FIELD(playerMeter, s32 *, 0x24) = 4;
    M2C_FIELD(playerMeter, s8 *, 0xD) = 0;
}

