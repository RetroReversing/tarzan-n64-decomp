#include "decompdecomp_sync_08b0940f744d65d9e994.h"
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

M2C_UNK togglePlayerActionMode();                            /* extern */
extern s32 buttonsHeld;
extern void *playerNode;

/* Checks the action button for the player's current mode (0x200 or 0x100 in buttonsHeld) and runs the action handler when it is held. */ void handlePlayerActionButton(void) {
    s32 buttonPressed;

    if (M2C_FIELD(playerNode, u8 *, 0x75) == 0) {
        buttonPressed = buttonsHeld & 0x200;
    } else {
        buttonPressed = buttonsHeld & 0x100;
    }
    if (buttonPressed != 0) {
        togglePlayerActionMode();
    }
}

