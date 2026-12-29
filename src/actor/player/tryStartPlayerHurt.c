#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 playSfxAt(s32, s32, s32);
extern u16 playerMode;
extern u16 playerStateFlags;
extern s32 playerNode;
extern s32 playerHurtActive;
extern u16 playerInvulnTimer;
extern s16 playerFlashTimer;
extern u16 prevPlayerMode;
extern void (*playerModeChangedHook)(void);

static inline void set_mode(s8 mode) {
    u16 prev = playerMode;
    if (prev != mode) {
        s32 m = mode;
        prevPlayerMode = prev;
        playerMode = m;
        playerModeChangedHook();
    }
}

/* Starts the hurt reaction when the player is hit. Returns 1 when the hurt mode is entered. In the blocked
 * state 0x2000 the hit only plays the hurt sound and starts the invulnerability flash, and returns 0. */
s32 tryStartPlayerHurt(void) {
    if (playerHurtActive != 0) {
        if (!(playerStateFlags & 0x200)) {
            if (playerStateFlags & 0x2000) {
                if (playerInvulnTimer == 0) {
                    playSfxAt(0x1B6, 0, playerNode + 0x14);
                    playerInvulnTimer = 0x3C;
                    playerFlashTimer = 0x3C;
                }
                return 0;
            }
            set_mode(0x2E);
            if (playerInvulnTimer == 0) {
                playerInvulnTimer = 0x3C;
                playerFlashTimer = 0x3C;
            }
            return 1;
        }
        return 0;
    }
    return 0;
}
