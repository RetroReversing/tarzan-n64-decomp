#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* adapted from similar verified C in tryStartPlayerHurtInvuln in TARZAN (matched), with its names changed by decompdecomp */
/* identical to tryPlayerHurtFlash (matched), with its names changed by decompdecomp */
void playSfxAt(s32, s32, s32);
extern s32 playerNode;
extern s32 playerHurtActive;
extern u16 playerInvulnTimer;
extern s16 playerFlashTimer;

/* If the player is hurt, starts invulnerability and flashing (60 frames) with a hurt sound on the first hit; returns 1 while hurt, 0 otherwise. */ s32 startPlayerHurtInvuln(void) {
    if (playerHurtActive != 0) {
        if (playerInvulnTimer == 0) {
            playSfxAt(550, 0, playerNode + 0x14);
            playerInvulnTimer = 0x3C;
            playerFlashTimer = 0x3C;
        }
        return 1;
    }
    return 0;
}

