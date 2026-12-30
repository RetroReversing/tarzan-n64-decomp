#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
/* identical to tryPlayerHurtFlash (matched), with its names changed by decompdecomp */
void playSfxAt(s32, s32, s32);
extern s32 playerNode;
extern s32 playerHurtActive;
extern u16 playerInvulnTimer;
extern s16 playerFlashTimer;

/* While the player is hurt, starts a 60-frame invulnerability and flash timer (with a hurt sound) if the invulnerability timer has run out; returns 1 while hurt, else 0. */ s32 tryStartPlayerHurtInvuln(void) {
    if (playerHurtActive != 0) {
        if (playerInvulnTimer == 0) {
            playSfxAt(0x1B6, 0, playerNode + 0x14);
            playerInvulnTimer = 0x3C;
            playerFlashTimer = 0x3C;
        }
        return 1;
    }
    return 0;
}

