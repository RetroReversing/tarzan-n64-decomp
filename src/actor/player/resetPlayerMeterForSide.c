#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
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

M2C_UNK func_80233528(M2C_UNK);                     /* extern */
extern void *playerMeter;
extern u8 playerSideFlag;
extern void *playerAnchorNode;
extern u16 prevPlayerMode;
extern s32 D_80192310;

/* Plays the side-specific animation, nudges the anchor node when coming out of mode 0x2D, and clears the player meter's counters and flags. */
void resetPlayerMeterForSide(void) {
    if (playerSideFlag == 0) {
        func_80233528(0x7E);
    } else {
        func_80233528(0x7D);
    }
    if (prevPlayerMode == 0x2D) {
        M2C_FIELD(playerAnchorNode, s32 *, 0xC) -= 0x70;
    }
    M2C_FIELD(playerMeter, s32 *, 0x1C) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x10) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x14) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x20) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x2C) = 0;
    M2C_FIELD(playerMeter, s8 *, 0xD) = 0;
    D_80192310 = 0;
}
