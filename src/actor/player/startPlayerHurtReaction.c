#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern u16 playerMode;
extern u16 playerStateFlags;
extern s32 playerHurtActive;
extern u16 targetMode;
extern u16 playerInvulnTimer;
extern s16 playerFlashTimer;
extern u16 prevPlayerMode;
extern void (*D_8023C790)(void);
extern void (*D_8023C7D0)(void);
extern void (*playerModeChangedHook)(void);

/* If the player is hurt, switch to the hurt or target-specific mode, run its callback and return 1; otherwise return 0. */ s32 startPlayerHurtReaction(void) {
    if (playerHurtActive != 0) {
        if (playerStateFlags & 0x1000) {
            prevPlayerMode = playerMode;
            playerMode = 0x2E;
            playerModeChangedHook();
            if (playerInvulnTimer == 0) {
                playerInvulnTimer = 0x3C;
                playerFlashTimer = 0x3C;
            }
            return 1;
        }
        if (targetMode == 2) {
            prevPlayerMode = playerMode;
            playerMode = 0xB;
            D_8023C790();
        } else if (targetMode == 5) {
            prevPlayerMode = playerMode;
            playerMode = 0x13;
            D_8023C7D0();
        } else {
            prevPlayerMode = playerMode;
            playerMode = 0xB;
            D_8023C790();
        }
        return 1;
    }
    return 0;
}

