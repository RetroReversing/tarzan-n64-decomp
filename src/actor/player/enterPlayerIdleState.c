#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void advanceAnimScript(void);
void updateActorMotion(s32);
s32 tryAnchorStep(void);
void setPlayerAnimState(s32);
extern s32 playerMeterTimer;
extern void *playerMeter;
extern u16 playerMode;
extern s16 playerAnimTicks;
extern s32 D_80192228;
extern u16 prevPlayerMode;
extern s32 playerPathNode;
extern void (*playerIdleEnterHook)(void);

/* Enters the player's idle state: sets the idle animation, clears the meter and anim timers, updates the mode, and runs the idle-enter hook unless an anchor step takes over. */ void enterPlayerIdleState(void) {
    u16 prevMode;

    setPlayerAnimState(0x66);
    playerMeterTimer = 0;
    playerAnimTicks = 0;
    playerPathNode = D_80192228;
    ((s32 *)playerMeter)[4] = 0;
    ((s32 *)playerMeter)[5] = 0;
    ((s32 *)playerMeter)[8] = 0;
    ((s32 *)playerMeter)[9] = 0;
    ((s8 *)playerMeter)[0xD] = 0;
    updateActorMotion(1);
    if (tryAnchorStep() == 0) {
        prevMode = playerMode;
        playerMode = 7;
        prevPlayerMode = prevMode;
        playerIdleEnterHook();
    }
    advanceAnimScript();
}

