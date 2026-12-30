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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 advanceAnimScript(void); /* matched callee */
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 toggleButtonMask;
extern void *playerMeter;
extern s16 playerAnimId;
extern void *playerAnimScript;
extern M2C_UNK updatePlayerTagStateOverlay;
extern M2C_UNK updateTaggedPlayerFrame;
extern u16 playerMode;
extern u16 prevPlayerMode;

/* Clears the one-shot button latches and resets the player meter: below 0x40 the player switches to mode 0 and runs the tag overlay, otherwise it plays anim 8. */
void resetPlayerMeterState(void) {
    u16 prevMode;

    if (buttonsPressed & 0x200000) {
        buttonLatchFlags &= 0xFFDFFFFF;
    }
    if (buttonsPressed & toggleButtonMask) {
        buttonLatchFlags &= ~toggleButtonMask;
    }
    buttonLatchFlags &= 0xFFEFFFFF;
    if (M2C_FIELD(playerMeter, s32 *, 0x10) < 0x40) {
        prevMode = playerMode;
        playerMode = 0;
        prevPlayerMode = prevMode;
        M2C_FIELD(&updatePlayerTagStateOverlay, M2C_UNK (**)(void *), 0xD8)(playerMeter);
    } else {
        playerAnimId = 8;
        M2C_FIELD(playerAnimScript, s32 *, 0xC) = (s32) M2C_FIELD(&updateTaggedPlayerFrame, s32 *, 0x20);
        M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
        M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
        advanceAnimScript();
    }
    M2C_FIELD(playerMeter, s32 *, 0x1C) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x10) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x14) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x20) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x2C) = 0;
    M2C_FIELD(playerMeter, s8 *, 0xD) = 0;
}

