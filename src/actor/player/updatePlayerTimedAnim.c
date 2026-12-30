#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void setPlayerAnimState(s32);
extern s32 playerTimerStart;
extern u8 playerSideFlag;
extern u16 playerMode;
extern void *playerAnchorNode;
extern s32 playerTimerLimit;
extern u16 prevPlayerMode;
extern void (*D_8023C858)(void);

/* Plays the side anim, advances the player's anchor timer by 0xB0, and when the timer runs out switches the player to mode 0x24 and fires its callback. */ void updatePlayerTimedAnim(void) {
    s32 timer;
    s32 timerStart;
    s32 timerLimit;
    void *anchor;
    u16 oldMode;

    if (playerSideFlag == 0) {
        setPlayerAnimState(0x76);
    } else {
        setPlayerAnimState(0x77);
    }
    anchor = playerAnchorNode;
    timerStart = playerTimerStart;
    timer = *((s32 *)(((s8 *)anchor) + 0xC)) + 0xB0;
    timerLimit = playerTimerLimit;
    *((s32 *)(((s8 *)anchor) + 0xC)) = timer;
    if ((timer - timerStart) >= timerLimit) {
        *((s32 *)(((s8 *)anchor) + 0xC)) = timerStart + timerLimit;
        oldMode = playerMode;
        playerMode = 0x24;
        prevPlayerMode = oldMode;
        D_8023C858();
    }
}

