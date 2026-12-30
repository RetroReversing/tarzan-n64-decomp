#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void playSfxAt(s32, s32, s32);
extern s32 playerNode;
extern s32 playerHurtActive;
extern u16 playerInvulnTimer;
extern s16 playerFlashTimer;

/* While the player is in a hurt state, starts the invulnerability window if it has expired (plays hurt sound 0x1B6 and sets invuln and flash timers to 60). Returns 1 while hurt is active, else 0. */ s32 tryPlayerHurtFlash(void) {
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

