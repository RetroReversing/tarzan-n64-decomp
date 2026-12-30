#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void);
s32 tryAnchorStep(void);
s32 isPlayerFacingContact(void);
void updateActorMotion(s32);
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 toggleButtonMask;
extern u16 targetButtonMask;
extern void *playerMeter;
extern u16 playerStatusFlags;
extern u16 playerAnimId;
extern u16 targetMode;
extern s32 playerHurtReactionPending;
extern void *playerAnimScript;
extern u8 updatePlayerTagStateOverlay[];
extern u8 updatePlayerTagReturn[];
extern u8 updateTaggedPlayerFrame[];
extern u16 playerMode;
extern u16 prevPlayerMode;

static inline s32 checkMode6Transition(void) {
    if (playerStatusFlags & 0xF000) {
        return 0;
    }
    if (buttonsPressed & 0x200000) {
        u16 prev = playerMode;
        playerMode = 6;
        prevPlayerMode = prev;
        (*(void (**)(void))(updatePlayerTagReturn + 0x14))();
        return 1;
    }
    return 0;
}

/* Per-frame player update: clears the toggle latch, checks mode 6 and anim transitions, advances the animation script, steps motion, and falls back to mode 0xA when no anchor step is possible. */ void updatePlayerModeAndAnim(void) {
    s32 ret;

    if (buttonsPressed & toggleButtonMask) {
        buttonLatchFlags &= ~toggleButtonMask;
    }
    if (playerAnimId != 0xA && checkMode6Transition()) {
        return;
    }
    ret = advanceAnimScript();
    if (ret != 6) {
        if (ret == 0xD) {
            *(s32 *)((s8 *)playerMeter + 0x1C) = 0x40;
            *(s32 *)((s8 *)playerMeter + 0x10) = 0x30;
        }
    } else if (playerAnimId == 0xA) {
        u16 prev = playerMode;
        playerMode = 0xD;
        prevPlayerMode = prev;
        (*(void (**)(void))(updatePlayerTagReturn + 0x4C))();
        playerAnimId = 0x1B;
        *(s32 *)((s8 *)playerAnimScript + 0xC) = *(s32 *)(updateTaggedPlayerFrame + 0x6C);
        *(s16 *)((s8 *)playerAnimScript + 0x14) = -1;
        *(s16 *)((s8 *)playerAnimScript + 0x16) = -1;
        advanceAnimScript();
    } else if (!(playerStatusFlags & 0xF000) && (targetMode == 2) && (isPlayerFacingContact() == 0) && (buttonsHeld & targetButtonMask) && (playerHurtReactionPending == 0)) {
        u16 prev = playerMode;
        playerMode = 1;
        prevPlayerMode = prev;
        (*(void (**)(void))(updatePlayerTagStateOverlay + 0xE0))();
    }
    updateActorMotion(1);
    if (tryAnchorStep() == 0) {
        u16 prev = playerMode;
        playerMode = 0xA;
        prevPlayerMode = prev;
        (*(void (**)(void))(updatePlayerTagReturn + 0x34))();
    }
}

