#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void);
s32 updateActorMotion(s32);
s32 tryAnchorStep(void);
s32 func_80233084_code_80232010(void);
s32 tryPlayerHurtFlash(void);
extern s32 buttonsPressed;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*playerIdleEnterHook)(void);
extern void (*D_8023C848)(void);

/* Starts the action-button mode (0x22) when no status flags block it and the button is pressed. */
static inline s32 tryPlayerActionButton(void)
{
  u16 prevMode;
  if (!(playerStatusFlags & 0xF000)) {
      if (buttonsPressed & 0x200000) {
          prevMode = playerMode;
          playerMode = 0x22;
          prevPlayerMode = prevMode;
          D_8023C848();
          return 1;
      } else {
      }
  }
  return 0;
}

/* Per-frame ground tick for the player: hurt flash, then the action button, otherwise motion,
 * anchor step, and the fallback to idle mode 7 before the animation script advances. */
void updatePlayerGroundTick(void) {
    s32 handled;

    u16 prevMode;

    tryPlayerHurtFlash();
    if (func_80233084_code_80232010() == 0) {
        
        handled = tryPlayerActionButton();
        if (handled == 0) {
            updateActorMotion(1);
            if (tryAnchorStep() == 0) {
                prevMode = playerMode;
                playerMode = 7;
                prevPlayerMode = prevMode;
                playerIdleEnterHook();
            }
            advanceAnimScript();
        }
    }
}

