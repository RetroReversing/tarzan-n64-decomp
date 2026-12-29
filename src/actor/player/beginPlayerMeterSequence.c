#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 advanceAnimScript(void);
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern s32 playerMeterTimer;
extern u16 toggleButtonMask;
extern void *playerMeter;
extern s32 D_8019218C;
extern s16 playerAnimId;
extern void *playerAnimScript;
extern M2C_UNK updateTaggedPlayerFrame;

/* Starts the player meter sequence: sets the player's animation to 0x2C, resets the meter's display fields and timer, and clears the toggle button latches. */
void beginPlayerMeterSequence(void) {
    playerAnimId = 0x2C;
    M2C_FIELD(playerAnimScript, s32 *, 0xC) = (s32) M2C_FIELD(&updateTaggedPlayerFrame, s32 *, 0xB0);
    M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
    M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
    advanceAnimScript();
    if (buttonsPressed & 0x200000) {
        buttonLatchFlags &= 0xFFDFFFFF;
    }
    if (buttonsPressed & toggleButtonMask) {
        buttonLatchFlags &= ~toggleButtonMask;
    }
    M2C_FIELD(playerMeter, u8 *, 0xD) = 0xFF;
    playerMeterTimer = 0x40;
    D_8019218C = 0;
    M2C_FIELD(playerMeter, s32 *, 0x20) = 0x58;
    M2C_FIELD(playerMeter, s32 *, 0x24) = 7;
    M2C_FIELD(playerMeter, s32 *, 0x28) = 8;
    M2C_FIELD(playerMeter, s32 *, 0x2C) = 0xF0;
    M2C_FIELD(playerMeter, s32 *, 0x1C) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x14) = 8;
    M2C_FIELD(playerMeter, s32 *, 0x10) = 0;
}

