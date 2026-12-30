#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_8003BE08 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8023BC38 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to getSequencePlayerFlagBit in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 seqPlayerFlags;
extern s32 seqPlayerDataPtrs;
extern s32 seqPlayerStates;
/* Returns the top bit of a sequence player's flag word, or 0 if the player's state is 4 or its data pointer is null. Each player entry is 40 bytes. */
s8 getSequencePlayerFlagBit(s32 playerIndex)
{
  s32 state = playerIndex & 0xff;
  s32 entryOffset = (state * 5) << 3;
  u32 dataPtr;
  u32 flags;
  state = *((u8 *) (((s8 *) (&seqPlayerStates)) + entryOffset));
  dataPtr = 4;
  if (state == dataPtr)
  {
    goto __shared_return_0;
  }
  dataPtr = *((u32 *) (((s8 *) (&seqPlayerDataPtrs)) + entryOffset));
  if (dataPtr == 0)
  {
    __shared_return_0:
    return 0;

  }
  if (dataPtr + dataPtr == 2)
  {
    flags = *((u32 *) (((s8 *) (&seqPlayerFlags)) + entryOffset));
    return flags >> 31;
  }
  else
  {
    flags = *((u32 *) (((s8 *) (&seqPlayerFlags)) + entryOffset));
    return flags >> 31;
  }
}

