#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_800135A0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074BA0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046760 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A11D0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BAEC0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCommandQueuePtr in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern s32 __osPiDevMgr;
extern s32 piCmdQueuePtr;

/* Returns the PI command queue, or NULL if the PI device manager has not started. */ /* Returns the PI command queue, or NULL (0) if the PI manager has not been initialised. */ s32 osPiGetCmdQueue(void)
{
  s32 devMgrActive;

  devMgrActive = __osPiDevMgr;
  if (devMgrActive == 0)
  {
    return 0;
  }
  return piCmdQueuePtr;
}

