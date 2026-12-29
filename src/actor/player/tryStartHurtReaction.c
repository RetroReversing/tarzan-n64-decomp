#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern u16 playerMode;
extern u16 playerStateFlags;
extern s32 playerHurtActive;
extern u16 targetMode;
extern u16 playerInvulnTimer;
extern s16 playerFlashTimer;
extern u16 prevPlayerMode;
extern void (*D_8023C8B8)(void);
extern void (*D_8023C8F0)(void);
extern void (*D_8023C9D8)(void);

/* If the player is hurt, saves the current mode, switches to the hurt mode picked from targetMode and runs its handler. Returns 1 when a hurt reaction started. */
s32 tryStartHurtReaction(void) {
    if (playerHurtActive != 0) {
        if (playerStateFlags & 0x1000) {
            prevPlayerMode = playerMode;
            playerMode = 0x30;
            D_8023C9D8();
            if (playerInvulnTimer == 0) {
                playerInvulnTimer = 0x3C;
                playerFlashTimer = 0x3C;
            }
            return 1;
        }
        if (targetMode == 2) {
            prevPlayerMode = playerMode;
            playerMode = 0xC;
            D_8023C8B8();
        } else if (targetMode == 5) {
            prevPlayerMode = playerMode;
            playerMode = 0x13;
            D_8023C8F0();
        } else {
            prevPlayerMode = playerMode;
            playerMode = 0xC;
            D_8023C8B8();
        }
        return 1;
    }
    return 0;
}

