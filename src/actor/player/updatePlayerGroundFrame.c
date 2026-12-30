#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void);
void updatePlayerMeter(s32);
s32 snapPlayerToFloor(void);
s32 updateActorMotion(s32);
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 toggleButtonMask;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*updatePlayerTagReturn[1])(void);

/* Per-frame player update: clears the jump and toggle button latches, updates the meter and motion, then snaps to the floor. If the snap reports a change it switches to mode 0xC and calls the handler at table offset 0x44; otherwise it advances the animation script. */ void updatePlayerGroundFrame(void) {
    u16 previousMode;

    if (buttonsPressed & 0x200000) {
        buttonLatchFlags &= 0xFFDFFFFF;
    }
    if (buttonsPressed & toggleButtonMask) {
        buttonLatchFlags &= ~toggleButtonMask;
    }
    updatePlayerMeter(0);
    updateActorMotion(1);
    if (snapPlayerToFloor() != 0) {
        previousMode = playerMode;
        playerMode = 0xC;
        prevPlayerMode = previousMode;
        (*(void (**)(void))((s8 *)&updatePlayerTagReturn + 0x44))();
        return;
    }
    advanceAnimScript();
}

