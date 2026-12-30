#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void);
void updateActorMotion(s32);
s32 tryAnchorStep(void);
void func_8023232C_code_80232010(void);
s32 func_80232A20_code_80232010(void);
s32 func_80232AAC_code_80232010(void);
s32 func_80232C1C_code_80232010(void);
s32 func_80232CAC_code_80232010(void);
s32 tryHurtReaction(void);
void setPlayerAnimState(s32);
void func_80233CE4_code_80232010(void);
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern u16 targetButtonMask;
extern void *playerMeter;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern s32 D_801921D0;
extern u16 targetMode;
extern u16 playerContactFlags;
extern s32 playerHurtReactionPending;
extern u16 prevPlayerMode;
extern void (*D_8023C760)(void);
extern void (*playerIdleEnterHook)(void);
extern void (*D_8023C950)(void);
extern void (*D_8023C970)(void);

/* Per-frame update for the normal player state: applies mode changes, runs the sub-state checks in order, then advances the animation and motion. */ /* Per-frame update for the normal player state: handles mode changes, then attack/jump checks, animation, and motion. */ void updatePlayerNormalState(void) {
    s32 handled;
    s32 animResult;

    if ((targetMode ^ 1) != 0) {
        playerMode = 1;
        func_80233CE4_code_80232010();
        return;
    }
    if (tryHurtReaction() != 0) {
        return;
    }
    if (playerStatusFlags & 0xF000) {
        handled = 0;
    } else if (playerContactFlags & 0x800) {
        handled = 0;
    } else if (buttonsPressed & 0x200000) {
        switch (targetMode) {
        case 1:
            prevPlayerMode = playerMode;
            playerMode = 0x47;
            D_8023C970();
            handled = 1;
            break;
        case 2:
            prevPlayerMode = playerMode;
            playerMode = 5;
            D_8023C760();
            handled = 1;
            break;
        default:
            handled = 0;
            break;
        }
    } else {
        handled = 0;
    }
    if (handled != 0) {
        return;
    }
    if (func_80232C1C_code_80232010() != 0) {
        D_801921D0 = 0;
        setPlayerAnimState(0x85);
        return;
    }
    if (func_80232CAC_code_80232010() != 0) {
        D_801921D0 = 0;
        setPlayerAnimState(0x89);
        return;
    }
    if (func_80232A20_code_80232010() != 0) {
        setPlayerAnimState(0x7A);
        return;
    }
    if (func_80232AAC_code_80232010() != 0) {
        setPlayerAnimState(0x7F);
        return;
    }
    animResult = advanceAnimScript();
    if (animResult != 7) {
        if (animResult == 0xD) {
            *(s32 *)((s8 *)playerMeter + 0x10) = 0x20;
            *(s32 *)((s8 *)playerMeter + 0x1C) = 0x50;
        }
    } else {
        setPlayerAnimState(4);
    }
    if (!(buttonsHeld & targetButtonMask)) {
        prevPlayerMode = playerMode;
        playerMode = 0x43;
        D_8023C950();
    } else {
        func_8023232C_code_80232010();
    }
    updateActorMotion(1);
    if (tryAnchorStep() == 0) {
        prevPlayerMode = playerMode;
        playerMode = 7;
        playerIdleEnterHook();
    }
    if (playerHurtReactionPending != 0) {
        prevPlayerMode = playerMode;
        playerMode = 0x43;
        D_8023C950();
    }
}

