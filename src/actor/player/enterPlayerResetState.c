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

M2C_UNK setPlayerAnimState(M2C_UNK);       /* extern */
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 toggleButtonMask;
extern void *playerMeter;
extern s32 D_801921D0;

/* Enters player state 0x87 with the meter fields and button latches cleared. */
void enterPlayerResetState(void) {
    M2C_FIELD(playerMeter, s32 *, 0x1C) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x10) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x14) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x20) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x2C) = 0;
    M2C_FIELD(playerMeter, s8 *, 0xD) = 0;
    D_801921D0 = 0;
    setPlayerAnimState(0x87);
    if (buttonsPressed & 0x200000) {
        buttonLatchFlags &= 0xFFDFFFFF;
    }
    if (buttonsPressed & toggleButtonMask) {
        buttonLatchFlags &= ~toggleButtonMask;
    }
}

