#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void tryPlayerHurtFlash(void);
extern void updateActorMotion(s32);
extern s32 advanceAnimScript(void);
extern s32 buttonsHeld;
extern s32 playerTimerStart;
extern u16 playerMode;
extern void *playerAnchorNode;
extern u16 prevPlayerMode;
extern void (*D_8023C838)(void);
extern void (*D_8023C858)(void);
/* Falling player: applies gravity to the anchor's Y, then lands or switches to the fall mode; holding the jump button cancels the fall. */ void updatePlayerFalling(void)
{
  void (*fn)(void);
  s32 y;
  s32 landY;
  u16 prevMode;
  u16 newMode;
  void *p;
  tryPlayerHurtFlash();
  updateActorMotion(1);
  if (advanceAnimScript() == 8)
  {
    p = playerAnchorNode;
    y = *((s32 *) (((s8 *) p) + 0xC));
    landY = playerTimerStart;
    y = y - 0xB0;
    *((s32 *) (((s8 *) p) + 0xC)) = y;
    if ((y - landY) < 0x58)
    {
      prevMode = playerMode;
      *((s32 *) (((s8 *) p) + 0xC)) = landY;
      fn = D_8023C838;
 do { newMode = 0x20; } while (0);
    }
    else
    {
      newMode = 0x24;
      do
      {
        if (buttonsHeld & 0x800)
        {
          return;
        }
        prevMode = playerMode;
      }
      while (0);
      fn = D_8023C858;
    }
    playerMode = newMode;
    prevPlayerMode = prevMode;
    fn();
  }
}

