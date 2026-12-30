#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 Rand_Range(s32);
void setPlayerAnimState(s32);
extern s16 playerIdleTimer;
extern u16 playerMode;
extern u16 targetMode;
extern u16 prevPlayerMode;
extern s32 D_80192310;
extern void (*D_8023C940)(void);

/* When the target mode is 1, switches the player to mode 0x41 (remembering the previous mode) and calls the callback; otherwise starts the idle animation with a random idle timer. */ void enterPlayerTargetOrIdle(void) {
    u16 prevMode;

    if (targetMode == 1) {
        prevMode = playerMode;
        playerMode = 0x41;
        prevPlayerMode = prevMode;
        D_8023C940();
        return;
    }
    setPlayerAnimState(8);
    playerIdleTimer = Rand_Range(0xA) + 5;
    D_80192310 = 0;
}

