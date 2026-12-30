#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void steerPlayerTowardContact(void);
extern u16 playerMode;
extern u16 playerHitFlags;
extern s32 playerHurtActive;
extern u16 targetMode;
extern s32 playerHurtReactionPending;
extern u16 playerInvulnTimer;
extern s16 playerFlashTimer;
extern u16 prevPlayerMode;
extern void (*D_8023C790)(void);
extern void (*D_8023C7C8)(void);
extern void (*playerModeChangedHook)(void);
extern void (*D_8023C8E8)(void);

/* Starts the player's hurt reaction while playerHurtActive is set. A hit with the 0x1000 state flag
 * picks a knockback or flash state from targetMode; otherwise a player with no invulnerability left
 * is knocked into the hurt mode, and an invulnerable one is steered toward the contact. Returns 1
 * when the reaction took over the player. */
s32 tryHurtReaction(void) {
    if (playerHurtActive != 0) {
        if (playerHitFlags & 0x1000) {
            if (targetMode == 5) {
                prevPlayerMode = playerMode;
                playerMode = 0x12;
                D_8023C7C8();
            } else {
                prevPlayerMode = playerMode;
                playerMode = 0x2E;
                playerModeChangedHook();
                if (playerInvulnTimer == 0) {
                    playerInvulnTimer = 0x3C;
                    playerFlashTimer = 0x3C;
                }
            }
            return 1;
        }
        if (playerInvulnTimer == 0) {
            if (targetMode == 2) {
                steerPlayerTowardContact();
            } else if (targetMode == 5) {
                prevPlayerMode = playerMode;
                playerMode = 0x12;
                D_8023C8E8();
                return 1;
            }
            prevPlayerMode = playerMode;
            playerMode = 0xB;
            D_8023C790();
            return 1;
        }
        playerHurtReactionPending = 1;
        steerPlayerTowardContact();
    }
    return 0;
}
