#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_80008140 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800440B0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osDisableInt();
s32 __osRestoreInt();
extern void *__osViNext;

/* Makes `mode` the current VI mode: stores it in the VI context (+8), flags the context for update
 * (+0), and copies the mode's control word (mode+4) into the context at +0xC. Restores the interrupt state. */
/* Sets the current VI mode: stores it in the VI context, flags the context for update, copies the mode's control word into the context, then restores the interrupt state. */ void osViSetMode(void *mode)
{
  void *currentMode;
  void **modeField;
  char *viContext;
  s32 intState;
  void *temp_a1;
  intState = __osDisableInt();
  viContext = (char *) __osViNext;
  *((void **) (((char *) __osViNext) + 8)) = mode;
  ;
  modeField = (void **) (((char *) __osViNext) + 8);
  *((s16 *) (viContext + 0)) = 1;
  currentMode = *modeField;
  *((s32 *) (viContext + 0xC)) = (s32) (*((s32 *) (((char *) (*modeField)) + 4)));
  __osRestoreInt(intState, currentMode);
}

