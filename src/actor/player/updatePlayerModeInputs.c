#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void);
s32 tryAnchorStep(void);
s32 updateActorMotion(s32);
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern char setPlayerSideAnim[];
extern char updatePlayerTagReturn[];

static inline s32 tryPlayerMode16(void) {
    u16 prevMode;

    if (!(playerStatusFlags & 0xF000) && (buttonsHeld & 0x800)) {
        prevMode = playerMode;
        playerMode = 0x16;
        prevPlayerMode = prevMode;
        (*(void (**)(void))(setPlayerSideAnim + 0x24))();
        return 1;
    }
    return 0;
}

static inline s32 tryPlayerMode17(void) {
    u16 prevMode;

    if (!(playerStatusFlags & 0xF000)) {
        if (buttonsPressed & 0x200000) {
            prevMode = playerMode;
            playerMode = 0x17;
            prevPlayerMode = prevMode;
            (*(void (**)(void))(setPlayerSideAnim + 0x2C))();
            return 1;
        }
    }
    return 0;
}

/* Handles the player's mode-changing inputs each frame: enters mode 0x16 or 0x17 when the matching button is pressed or held, otherwise keeps moving the actor and falls back to mode 0xA when no anchor step applies. Then advances the animation script. */
void updatePlayerModeInputs(void) {
    u16 prevMode;

    if (tryPlayerMode16() == 0 && tryPlayerMode17() == 0) {
        updateActorMotion(1);
        if (tryAnchorStep() == 0) {
            prevMode = playerMode;
            playerMode = 0xA;
            prevPlayerMode = prevMode;
            (*(void (**)(void))(updatePlayerTagReturn + 0x34))();
        }
        advanceAnimScript();
    }
}

