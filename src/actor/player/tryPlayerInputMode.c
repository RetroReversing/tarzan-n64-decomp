#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 playerTimerStart;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern void *playerAnchorNode;
extern s32 playerTimerLimit;
extern u16 prevPlayerMode;
extern void (*D_8023C860)(void);
extern void (*D_8023C868)(void);
extern void (*D_8023C870)(void);

/* Starts a player mode from the buttons if the player is free: button 0x200000 starts mode 0x27, 0x800 starts mode 0x25, and 0x400 starts mode 0x26 while the anchor is far enough below its limit. Saves the previous mode and returns 1 if one started, else 0. */ s32 tryPlayerInputMode(void) {
    if (playerStatusFlags & 0xF000) {
        return 0;
    }
    if (buttonsPressed & 0x200000) {
        prevPlayerMode = playerMode;
        playerMode = 0x27;
        D_8023C870();
        return 1;
    }
    if (buttonsHeld & 0x800) {
        prevPlayerMode = playerMode;
        playerMode = 0x25;
        D_8023C860();
        return 1;
    }
    if (buttonsHeld & 0x400) {
        if ((*(s32 *)((s8 *)playerAnchorNode + 0xC) - playerTimerStart) < (playerTimerLimit - 0xB0)) {
            prevPlayerMode = playerMode;
            playerMode = 0x26;
            D_8023C868();
            return 1;
        }
    }
    return 0;
}

