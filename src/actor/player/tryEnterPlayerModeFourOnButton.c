#include "common.h"

extern void (*D_8023659C)(void);
extern s32 buttonsPressed;
extern u16 playerMode;
extern u16 prevPlayerMode;

/* If the button mask 0x200000 is pressed, switches the player to mode 4, remembers the previous mode, runs the mode-entry handler, and returns 1; otherwise returns 0. */ s32 tryEnterPlayerModeFourOnButton(void) {
    s32 entered;
    u16 previousMode;

    if (!(buttonsPressed & 0x200000)) {
        entered = 0;
    } else {
        previousMode = playerMode;
        playerMode = 4;
        prevPlayerMode = previousMode;
        D_8023659C();
        entered = 1;
    }
    return entered;
}
