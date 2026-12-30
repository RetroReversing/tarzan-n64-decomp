#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
s32 playSfxAt(s32, s32, s32);
s32 advanceAnimScript();
void setPlayerMode(s32);
extern s32 buttonsHeld;
extern s32 playerNode;
extern u16 *playerAnchorNode;
extern s32 playerHurtActive;
extern u16 playerInvulnTimer;
extern void *playerAnimScript;
extern s16 playerFlashTimer;

/* Per-frame player hurt update: starts the invulnerability flash after a hit, and drives the anchor-node offset while the player is low. Calls setPlayerMode when the hurt ends. */ void updatePlayerInvulnFlash(void) {
    s32 offset;

    if (playerHurtActive != 0 && playerInvulnTimer == 0) {
        playSfxAt(0x1B6, 0, playerNode + 0x14);
        playerInvulnTimer = 0x3C;
        playerFlashTimer = 0x3C;
    }
    if (*playerAnchorNode < 0x7D && !(buttonsHeld & 0x80000)) {
        *(s16 *)((u8 *)playerAnimScript + 0x14) = 0;
        offset = 0x82 - *playerAnchorNode;
        *(s16 *)((u8 *)playerAnimScript + 0x16) = offset;
        if (((u32)((offset - 1) & 0xFFFF) >= 0xB)) {
            setPlayerMode(0x35);
            return;
        }
    }
    if (advanceAnimScript() != 0) {
        setPlayerMode(0x35);
    }
}

