#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_8003B6A8 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8023B4D8 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to setVoiceChainParam14Alt in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setVoiceChainParam14 in TWINE (matched), with its names changed by decompdecomp */
void voiceStoreParam(u8, u8, u8, u8);
s32 soundResolveHandle(void);
extern char voiceNextHandle[];
extern char voiceFlags[];
extern char voiceHandles[];
extern unsigned char D_800DD2E3[];
extern unsigned char voiceSlotIds[];
/* Walks a chain of linked voices and stores a 14-bit value on each as two 7-bit halves (high then low). Returns 0 if any voice was updated, -1 otherwise. */ /* Walks a chain of linked voices and stores a 14-bit value on each as two 7-bit halves (high then low). Returns 0 if any voice was updated, -1 otherwise. */ s32 setVoiceChainParam14(s32 byteOffset, s32 value)
{
  s32 result = -1;
  s32 voiceHandle;
  s32 voiceIndex;
  s32 nextVoiceOffset;
  voiceHandle = soundResolveHandle();
  if (voiceHandle != -1)
  {
    while (voiceHandle != -1) {
    voiceIndex = voiceHandle & 0xff;
    byteOffset = voiceIndex * 0x1a0;
    if ((*((s32 *) (voiceHandles + byteOffset))) != voiceHandle)
    {
      return result;
    }
    if ((*((s32 *) (voiceFlags + byteOffset))) & 2)
    {
      voiceStoreParam(128, voiceIndex, voiceSlotIds[byteOffset], ((u32)(value & 0xffff)) >> 7);
      voiceStoreParam(129, voiceIndex, voiceSlotIds[byteOffset], value & 0x7f);
    }
    else
    {
      voiceStoreParam(128, voiceIndex, D_800DD2E3[byteOffset], ((u32)(value & 0xffff)) >> 7);
      voiceStoreParam(129, voiceIndex, D_800DD2E3[byteOffset], value & 0x7f);
    }
    nextVoiceOffset = voiceIndex * 0x1a0;
    voiceHandle = *((s32 *) (voiceNextHandle + nextVoiceOffset));
    result = 0;
    }
  }
  return result;
}

