#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 steerPlayerTowardContact(void); /* matched callee */
extern u16 playerMode;
extern u16 playerHitFlags;
extern s32 playerHurtActive;
extern s32 playerHurtReactionPending;
extern u16 playerInvulnTimer;
extern s16 playerFlashTimer;
extern u16 prevPlayerMode;
extern void (*D_802384D4)(void);
extern void (*D_8023850C)(void);

/* Runs one frame of the hurt state. Returns 1 while hurt. A flag 0x1000 hit enters mode 8 and arms the invulnerability and flash timers; otherwise it steers toward the contact, and enters mode 0xF once the invulnerability timer has run out. */ /* Runs one frame of the hurt state. Returns 1 while hurt: a flag 0x1000 hit enters mode 8 at once; otherwise steers toward the contact and, once invulnerability has run out, enters mode 0xF. Arms the invulnerability and flash timers. */ s32 handlePlayerHurtSteered(void) {
    u16 prevModeAfterSteer;
    u16 prevMode;

    if (playerHurtActive != 0) {
        if (playerHitFlags & 0x1000) {
            prevMode = playerMode;
            playerMode = 8;
            prevPlayerMode = prevMode;
            D_802384D4();
            if (playerInvulnTimer == 0) {
                playerInvulnTimer = 0x3C;
                playerFlashTimer = 0x3C;
            }
            return 1;
        }
        if (playerInvulnTimer != 0) {
            playerHurtReactionPending = 1;
            steerPlayerTowardContact();
        } else {
            steerPlayerTowardContact();
            prevModeAfterSteer = playerMode;
            playerMode = 0xF;
            prevPlayerMode = prevModeAfterSteer;
            D_8023850C();
            return 1;
        }
    }
    return 0;
}

