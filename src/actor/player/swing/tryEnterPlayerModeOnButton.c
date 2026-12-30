#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern void (*D_80235F2C)(void);
extern s32 buttonsPressed;
extern u16 playerMode;
extern u16 prevPlayerMode;

/* If the button bit 0x200000 was pressed, saves the current player mode as the previous one, enters mode 3 and runs the callback. Returns 1 when entered. */ s32 tryEnterPlayerModeOnButton(void) {
    s32 entered;
    u16 prevMode;

    if (!(buttonsPressed & 0x200000)) {
        entered = 0;
    } else {
        prevMode = playerMode;
        playerMode = 3;
        prevPlayerMode = prevMode;
        D_80235F2C();
        entered = 1;
    }
    return entered;
}

