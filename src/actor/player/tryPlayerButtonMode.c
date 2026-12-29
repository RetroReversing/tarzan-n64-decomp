#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern u16 playerStatusFlags;
extern s32 playerLoopCount;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C7F8)(void);
extern void (*D_8023C808)(void);
extern void (*D_8023C810)(void);
extern s32 playerLoopMax;

/* Unless a status flag in 0xF000 blocks it, picks a player mode from the held or pressed buttons: up with enough loops, down with loops left, or the 0x200000 press. Saves the old mode and runs the matching handler. Returns 1 when a mode was chosen. */
s32 tryPlayerButtonMode(void) {
    if (playerStatusFlags & 0xF000) {
        return 0;
    }
    if ((buttonsHeld & 0x800) && (playerLoopCount >= 3)) {
        prevPlayerMode = playerMode;
        playerMode = 0x18;
        D_8023C7F8();
        return 1;
    }
    if ((buttonsHeld & 0x400) && (playerLoopCount < playerLoopMax)) {
        prevPlayerMode = playerMode;
        playerMode = 0x1A;
        D_8023C808();
        return 1;
    }
    if (buttonsPressed & 0x200000) {
        prevPlayerMode = playerMode;
        playerMode = 0x1B;
        D_8023C810();
        return 1;
    }
    return 0;
}

