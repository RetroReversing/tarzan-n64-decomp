#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK setPlayerAnimState(M2C_UNK);       /* extern */
extern void *playerMeter;
extern u8 playerSideFlag;
extern void *playerAnchorNode;
extern u16 prevPlayerMode;
extern s32 D_80192310;

/* Sets the player's idle anim state (side-dependent), nudges the anchor node after mode 0x26, and zeroes the meter's fields. */
void resetPlayerIdleMeter(void) {
    if (playerSideFlag == 0) {
        setPlayerAnimState(0x73);
    } else {
        setPlayerAnimState(0x72);
    }
    if (prevPlayerMode == 0x26) {
        M2C_FIELD(playerAnchorNode, s32 *, 0xC) -= 0xB0;
    }
    M2C_FIELD(playerMeter, s32 *, 0x1C) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x10) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x14) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x20) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x2C) = 0;
    M2C_FIELD(playerMeter, s8 *, 0xD) = 0;
    D_80192310 = 0;
}

