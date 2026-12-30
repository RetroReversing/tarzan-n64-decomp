#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void releaseSoundEmitterSlot(s32 *);
extern s32 advanceAnimScript(void);
extern s32 updateActorMotion(s32);
extern s32 tryAnchorStep(void);
extern s32 func_80232530_code_80232010(void);
extern s32 func_802326A8_code_80232010(void);
extern s32 func_802329A4_code_80232010(void);
extern s32 tryHurtReaction(void);
extern s32 setPlayerAnimState(s32);
extern s32 buttonsHeld;
extern u16 playerMode;
extern s32 playerHitSoundHandle;
extern u16 prevPlayerMode;
extern void (*playerIdleEnterHook)(void);

/* Runs the player's motion step: yields to hurt and target reactions, falls back to mode 7 when no anchor step is possible, and ends the animation script into an idle state. */ void updatePlayerMotionState(void) {
    s32 fellBack;
    u16 prevMode;

    if ((tryHurtReaction() != 0) || (func_80232530_code_80232010() != 0) || (func_802326A8_code_80232010() != 0) || (func_802329A4_code_80232010() != 0)) {
        releaseSoundEmitterSlot(&playerHitSoundHandle);
        return;
    }
    updateActorMotion(1);
    if (tryAnchorStep() == 0) {
        prevMode = playerMode;
        playerMode = 7;
        prevPlayerMode = prevMode;
        playerIdleEnterHook();
        fellBack = 1;
    } else {
        fellBack = 0;
    }
    if (fellBack != 0) {
        releaseSoundEmitterSlot(&playerHitSoundHandle);
        return;
    }
    if ((advanceAnimScript() == 8) && !(buttonsHeld & 0x100000)) {
        releaseSoundEmitterSlot(&playerHitSoundHandle);
        setPlayerAnimState(0x20);
    }
}

