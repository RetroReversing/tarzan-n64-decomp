#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void);
s32 tryAnchorStep(void);
void steerPlayerTowardContact(void);
void updateActorMotion(s32);
extern void (*func_8023851C_code_80232018_B42F8)(void);
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 toggleButtonMask;
extern u16 targetButtonMask;
extern u16 playerStatusFlags;
extern u16 playerHitFlags;
extern u16 playerAnimId;
extern void *playerAnchorNode;
extern s32 playerHurtActive;
extern u16 targetMode;
extern s32 playerHurtReactionPending;
extern void *playerEventSource;
extern u16 playerInvulnTimer;
extern void *playerAnimScript;
extern s16 playerFlashTimer;
extern u8 updatePlayerTagStateOverlay[];
extern u8 updatePlayerTagReturn[];
extern u8 updateTaggedPlayerFrame[];
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;

static inline s32 checkMode11Transition(void) {
    if (playerStatusFlags & 0xF000) {
        return 0;
    }
    if (buttonsHeld & targetButtonMask) {
        if ((buttonsHeld & 0x400) || (*(s16 *)((s8 *)playerEventSource + 0x12) < 0x100)) {
            if (playerHurtReactionPending == 0) {
                u16 prevMode = playerMode;
                playerMode = 0x11;
                prevPlayerMode = prevMode;
                (*(void (**)(void))(updatePlayerTagReturn + 0x6C))();
                return 1;
            }
        }
        return 0;
    }
    return 0;
}

static inline s32 isAnchorFar(void) {
    s32 anchorPos = *(s32 *)((s8 *)playerNode + 0x12C);
    if (anchorPos == (s32)0x80000001) {
        return 1;
    }
    return (*(s32 *)((s8 *)playerAnchorNode + 0xC) - anchorPos) >= 0x100;
}

static inline s32 checkHurtTransition(void) {
    if (playerHurtActive != 0) {
        if (playerHitFlags & 0x1000) {
            u16 prevMode = playerMode;
            playerMode = 8;
            prevPlayerMode = prevMode;
            (*(void (**)(void))(updatePlayerTagReturn + 0x24))();
            if (playerInvulnTimer == 0) {
                playerInvulnTimer = 0x3C;
                playerFlashTimer = 0x3C;
            }
            return 1;
        }
        if (playerInvulnTimer == 0) {
            steerPlayerTowardContact();
            {
                u16 prevMode = playerMode;
                playerMode = 0xF;
                prevPlayerMode = prevMode;
                (*(void (**)(void))(updatePlayerTagReturn + 0x5C))();
            }
            return 1;
        }
        playerHurtReactionPending = 1;
        steerPlayerTowardContact();
        return 0;
    }
    return 0;
}

static inline s32 checkMode6Transition(void) {
    if (playerStatusFlags & 0xF000) {
        return 0;
    }
    if (buttonsPressed & 0x200000) {
        u16 prevMode = playerMode;
        playerMode = 6;
        prevPlayerMode = prevMode;
        (*(void (**)(void))(updatePlayerTagReturn + 0x14))();
        return 1;
    }
    return 0;
}

/* Per-frame player mode transitions: clears the one-shot button latches, then checks hurt, mode 11, mode 6, anchor and toggle transitions in order, and advances motion and the animation script. */
void updatePlayerModeTransitions(void) {
    if (buttonsPressed & 0x200000) {
        buttonLatchFlags &= ~0x200000;
    }
    buttonLatchFlags &= ~0x100000;
    if (checkMode11Transition()) {
        return;
    }
    if (isAnchorFar()) {
        if (checkHurtTransition()) {
            return;
        }
        if (checkMode6Transition()) {
            *(s16 *)((s8 *)playerNode + 0x142) = 0x100;
            return;
        }
        if ((playerAnimId == 0x1B) && !(buttonsHeld & 0x80000)) {
            playerAnimId = 0x1C;
            *(s32 *)((s8 *)playerAnimScript + 0xC) = *(s32 *)(updateTaggedPlayerFrame + 0x70);
            *(s16 *)((s8 *)playerAnimScript + 0x14) = -1;
            *(s16 *)((s8 *)playerAnimScript + 0x16) = -1;
            advanceAnimScript();
            *(s16 *)((s8 *)playerNode + 0x142) = 0x100;
        }
    } else if (!(playerStatusFlags & 0xF000) && (buttonsPressed & toggleButtonMask) && (targetMode == 2)) {
        u16 prevMode = playerMode;
        playerMode = 3;
        prevPlayerMode = prevMode;
        (*(void (**)(void))(updatePlayerTagStateOverlay + 0xF0))();
    }
    updateActorMotion(1);
    if (tryAnchorStep() == 0) {
        u16 prevMode = playerMode;
        playerMode = 0xA;
        prevPlayerMode = prevMode;
        (*(void (**)(void))(updatePlayerTagReturn + 0x34))();
    }
    advanceAnimScript();
}
