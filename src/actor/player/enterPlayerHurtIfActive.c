#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern s32 playerHurtActive;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_802365BC)(void);

/* Switches the player to hurt mode 8 when the hurt flag is set and status flag 0x2000 is clear, saving the previous mode and calling the mode-change callback. Returns 1 if it switched, else 0. */ s32 enterPlayerHurtIfActive(void) {
    u16 prevMode;

    if ((playerStatusFlags & 0x2000) || !playerHurtActive) {
        return 0;
    }
    prevMode = playerMode;
    playerMode = 0x8;
    prevPlayerMode = prevMode;
    D_802365BC();
    return 1;
}

