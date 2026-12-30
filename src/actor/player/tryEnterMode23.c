#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern u16 playerMode;
extern s32 playerTagCooldown;
extern u16 prevPlayerMode;
extern void (*D_8023C7F0)(void);

/* If the player tag cooldown has run out, switches the player to mode 0x17 (remembering the previous mode), calls the mode-change hook and returns 1; otherwise returns 0. */ s32 tryEnterMode23(void) {
    u16 oldMode;

    if (playerTagCooldown == 0) {
        oldMode = playerMode;
        playerMode = 0x17;
        prevPlayerMode = oldMode;
        D_8023C7F0();
        return 1;
    }
    return 0;
}

