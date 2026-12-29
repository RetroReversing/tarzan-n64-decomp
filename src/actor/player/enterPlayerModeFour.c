#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;
extern void (*D_8024EB40)(void);
extern s32 D_8024EB90;

void playSfxAt(s32, s32, s32);
void setCoinMeterActive(s32);

/* Switches the player to mode 4 if it isn't in that mode already: flags the change, plays the cue
 * at the player's position, runs the mode-change callback and clears the coin meter. */
void enterPlayerModeFour(void) {
    u16 prevMode;
    s32 newMode = 4;

    if (playerMode != newMode) {
        D_8024EB90 = 1;
        playSfxAt(0x190, (s32) playerNode + 0x104, (s32) playerNode + 0x14);
        prevMode = playerMode;
        playerMode = newMode;
        prevPlayerMode = prevMode;
        D_8024EB40();
        setCoinMeterActive(0);
    }
}

