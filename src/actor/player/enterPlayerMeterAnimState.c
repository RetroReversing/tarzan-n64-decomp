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

M2C_UNK playSfxAt(M2C_UNK, M2C_UNK *, void *);  /* extern */
M2C_UNK setPlayerAnimState(M2C_UNK);       /* extern */
extern void *playerMeter;
extern void *playerNode;
extern M2C_UNK playerHitSoundHandle;
extern s32 D_8023CDB0;

/* Enters player anim state 0x2B: clears the node's facing flag, plays two sound effects, resets the global counter to -1, and sets the player meter to its starting values. */ void enterPlayerMeterAnimState(void) {
    M2C_FIELD(playerNode, s8 *, 0x75) = 0;
    playSfxAt(0x1B1, playerNode + 0x104, playerNode + 0x14);
    setPlayerAnimState(0x2B);
    playSfxAt(0x1B0, &playerHitSoundHandle, playerNode + 0x14);
    D_8023CDB0 = -1;
    M2C_FIELD(playerMeter, s32 *, 0x1C) = 0xA0;
    M2C_FIELD(playerMeter, s32 *, 0x10) = 0xA0;
    M2C_FIELD(playerMeter, s32 *, 0x14) = 0x80;
    M2C_FIELD(playerMeter, s32 *, 0x18) = 8;
    M2C_FIELD(playerMeter, s32 *, 0x20) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x2C) = 0;
}

