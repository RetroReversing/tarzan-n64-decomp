#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern char rumbleFramesLeft[];
extern char rumblePhase[];
extern char rumblePhaseStep[];
extern char rumbleElapsed[];
extern char rumblePakRetryCooldown[];
extern unsigned char rumblePakReady[];

/* Starts a rumble on controller pak slot padIndex for duration frames at the given strength (values under 100 get +0x50), unless the pak is not ready or is cooling down after a failed retry. */
void startPadRumble(s32 padIndex, s32 duration, s8 strength)
{
  unsigned char step;
  u32 slot;
  slot = padIndex & 0xFF;
  step = strength;
  if (slot < 4U)
  {
    if ((rumblePakReady[slot] != 0) && ((*((u16 *) (rumblePakRetryCooldown + (slot * 2)))) == 0))
    {
      ;
      if (((u32) (step & 0xFF)) < 0x64U)
      {
        step = strength + 0x50;
      }
      rumblePhaseStep[slot] = step;
      *((u16 *) (rumbleFramesLeft + (slot * 2))) = (duration & 0xFFFF) * 2;
      *((u16 *) (rumblePhase + (slot * 2))) = 0;
      *((u16 *) (rumbleElapsed + (slot * 2))) = 0;
    }
  }
}
