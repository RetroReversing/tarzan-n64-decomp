#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void);
s32 tryAnchorStep(void);
void updateActorMotion(s32);
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern u16 toggleButtonMask;
extern u16 targetButtonMask;
extern u16 playerStatusFlags;
extern u16 playerHitFlags;
extern s16 playerAnimId;
extern s32 playerHurtActive;
extern u16 targetMode;
extern s32 playerHurtReactionPending;
extern u16 playerInvulnTimer;
extern void *playerAnimScript;
extern s16 playerFlashTimer;
extern u8 updatePlayerTagStateOverlay[];
extern u8 updatePlayerTagReturn[];
extern u8 updateTaggedPlayerFrame[];
extern u16 playerMode;
extern u16 prevPlayerMode;

static inline s32 checkMode5Transition(void) {
    if (playerStatusFlags & 0xF000) {
        return 0;
    }
    if (buttonsPressed & 0x200000) {
        u16 prev = playerMode;
        playerMode = 5;
        prevPlayerMode = prev;
        (*(void (**)(void))(updatePlayerTagReturn + 0xC))();
        return 1;
    }
    return 0;
}

static inline s32 checkHurtTransition(void) {
    if (playerHurtActive != 0) {
        if (playerHitFlags & 0x1000) {
            u16 prev = playerMode;
            playerMode = 8;
            prevPlayerMode = prev;
            (*(void (**)(void))(updatePlayerTagReturn + 0x24))();
            if (playerInvulnTimer == 0) {
                playerInvulnTimer = 0x3C;
                playerFlashTimer = 0x3C;
            }
            return 1;
        }
        {
            u16 prev = playerMode;
            playerMode = 0xF;
            prevPlayerMode = prev;
            (*(void (**)(void))(updatePlayerTagReturn + 0x5C))();
        }
        return 1;
    }
    return 0;
}

/* Per-frame player mode update. Switches to mode 5 on the trigger button, to mode 8 or 0xF when hurt, and to modes 2, 3 or 0xA based on held and pressed buttons and anchor state. Then updates motion. */ void updatePlayerTransitionFrame(void) {
    if (checkMode5Transition()) {
        return;
    }
    if (checkHurtTransition()) {
        return;
    }
    if (advanceAnimScript() == 7) {
        playerAnimId = 3;
        *(s32 *)((s8 *)playerAnimScript + 0xC) = *(s32 *)(updateTaggedPlayerFrame + 0xC);
        *(s16 *)((s8 *)playerAnimScript + 0x14) = -1;
        *(s16 *)((s8 *)playerAnimScript + 0x16) = -1;
        advanceAnimScript();
    }
    if (!(buttonsHeld & (targetButtonMask | toggleButtonMask))) {
        u16 prev = playerMode;
        playerMode = 2;
        prevPlayerMode = prev;
        (*(void (**)(void))(updatePlayerTagStateOverlay + 0xE8))();
    } else if (!(playerStatusFlags & 0xF000) && (buttonsPressed & toggleButtonMask) && (targetMode == 2)) {
        u16 prev = playerMode;
        playerMode = 3;
        prevPlayerMode = prev;
        (*(void (**)(void))(updatePlayerTagStateOverlay + 0xF0))();
    }
    updateActorMotion(1);
    if (tryAnchorStep() == 0) {
        u16 prev = playerMode;
        playerMode = 0xA;
        prevPlayerMode = prev;
        (*(void (**)(void))(updatePlayerTagReturn + 0x34))();
    }
    if (playerHurtReactionPending != 0) {
        u16 prev = playerMode;
        playerMode = 2;
        prevPlayerMode = prev;
        (*(void (**)(void))(updatePlayerTagStateOverlay + 0xE8))();
    }
}

