#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 steerPlayerTowardContact(void);
extern u16 playerHitFlags;
extern s32 playerHurtActive;
extern u16 targetMode;
extern s32 playerHurtReactionPending;
extern u16 playerInvulnTimer;
extern s16 playerFlashTimer;
extern void (*D_8023C8B8)(void);
extern void (*D_8023C8F0)(void);
extern void (*D_8023C9A0)(void);
extern void (*D_8023C9D8)(void);
extern u16 playerMode;
extern u16 prevPlayerMode;

/* Starts the player's hurt reaction when a hurt is active. Picks the reaction from targetMode, saves the
 * previous mode, and sets the invulnerability and flash timers. Returns 1 if a reaction started. */
s32 tryPlayerHurtReaction(void) {
    if (playerHurtActive != 0) {
        if (playerHitFlags & 0x1000) {
            switch (targetMode) {
                case 4:
                    prevPlayerMode = playerMode;
                    playerMode = 0x29;
                    D_8023C9A0();
                    break;
                case 5:
                    prevPlayerMode = playerMode;
                    playerMode = 0x13;
                    D_8023C8F0();
                    break;
                default:
                    prevPlayerMode = playerMode;
                    playerMode = 0x30;
                    D_8023C9D8();
                    if (playerInvulnTimer == 0) {
                        playerInvulnTimer = 0x3C;
                        playerFlashTimer = 0x3C;
                    }
                    break;
            }
            return 1;
        }
        if (playerInvulnTimer == 0) {
            switch (targetMode) {
                case 4:
                    prevPlayerMode = playerMode;
                    playerMode = 0x29;
                    D_8023C9A0();
                    break;
                case 5:
                    prevPlayerMode = playerMode;
                    playerMode = 0x13;
                    D_8023C8F0();
                    break;
                default:
                    prevPlayerMode = playerMode;
                    playerMode = 0xC;
                    D_8023C8B8();
                    break;
            }
            return 1;
        }
        playerHurtReactionPending = 1;
        steerPlayerTowardContact();
    }
    return 0;
}

