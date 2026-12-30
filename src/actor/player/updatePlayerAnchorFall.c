#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void updateActorMotion(s32);
extern s32 advanceAnimScript(void);
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern s32 playerTimerStart;
extern u16 playerMode;
extern void *playerAnchorNode;
extern u16 prevPlayerMode;
extern void (*updatePlayerAnimCue[16])(void);

/* Runs the player's anchor fall each frame: once the animation script reaches step 8, drops the anchor node by 0xA0 and, if it lands within 0x50 of the start height, switches to mode 0x1D (when the jump button is held) or mode 0x19. */
void updatePlayerAnchorFall(void) {
    s32 y;
    s32 landY;
    void *p;
    if (buttonsPressed & 0x200000) {
        buttonLatchFlags &= ~0x200000;
    }
    updateActorMotion(1);
    if (advanceAnimScript() == 8) {
        p = playerAnchorNode;
        y = *((s32 *)((s8 *)p + 0xC));
        landY = playerTimerStart;
        y = y - 0xA0;
        *((s32 *)((s8 *)p + 0xC)) = y;
        if ((y - landY) < 0x50) {
            *((s32 *)((s8 *)p + 0xC)) = landY;
            if (buttonsHeld & 0x800) {
                prevPlayerMode = playerMode; playerMode = 0x1D; updatePlayerAnimCue[0x2C/4]();
                return;
            }
        } else if (buttonsHeld & 0x800) {
            return;
        }
        prevPlayerMode = playerMode; playerMode = 0x19; updatePlayerAnimCue[0xC/4]();
    }
}

