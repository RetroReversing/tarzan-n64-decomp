#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void tryPlayerHurtFlash(void);
extern void updateActorMotion(s32);
extern s32 advanceAnimScript(void);
extern s32 buttonsHeld;
extern s32 playerTimerStart;
extern u16 playerMode;
extern void *playerAnchorNode;
extern s32 playerTimerLimit;
extern u16 prevPlayerMode;
extern void (*D_8023C858)(void);

/* Runs the player's slide once its anim script reaches step 8: advances the anchor position, and switches to mode 0x24 when the slide hits its limit or the button is let go. */ void updatePlayerSlide(void) {
    s32 newPos;
    s32 slideBase;
    s32 slideLimit;
    void *anchor;

    tryPlayerHurtFlash();
    updateActorMotion(1);
    if (advanceAnimScript() == 8) {
        anchor = playerAnchorNode;
        slideBase = playerTimerStart;
        newPos = *((s32 *)(((s8 *)anchor) + 0xC)) + 0xB0;
        slideLimit = playerTimerLimit;
        *((s32 *)(((s8 *)anchor) + 0xC)) = newPos;
        if ((newPos - slideBase) >= slideLimit) {
            *((s32 *)(((s8 *)anchor) + 0xC)) = slideBase + slideLimit;
            prevPlayerMode = playerMode;
            playerMode = 0x24;
            D_8023C858();
        } else {
            if (buttonsHeld & 0x400) {
                return;
            }
            prevPlayerMode = playerMode;
            playerMode = 0x24;
            D_8023C858();
        }
    }
}

