#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_8003B570 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8023B3A0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to setVoiceChainParam14 in TWINE (local match library) (matched), with its names changed by decompdecomp */
void voiceStoreParam(u8, u8, u8, u8);
s32 soundResolveHandle(void);
extern char voiceNextHandle[];
extern char voiceFlags[];
extern char voiceHandles[];
extern unsigned char D_800DD2E3[];
extern unsigned char voiceSlotIds[];
/* Writes a 14-bit pitch as high and low 7-bit parameters to every voice in a handle chain; returns -1 if the handle is stale or missing. */ /* Writes a 14-bit value as high/low 7-bit parameters to every voice in a handle chain; returns -1 if the handle is stale or missing. */ s32 soundVoiceSetPitch(s32 voiceOffset, s32 pitch)
{
  s32 status = -1;
  s32 voiceHandle;
  s32 voiceIdx;
  s32 nextOffset;
  voiceHandle = soundResolveHandle();
  if (voiceHandle != -1)
  {
    while (voiceHandle != -1) {
    voiceIdx = voiceHandle & 0xff;
    voiceOffset = voiceIdx * 0x1a0;
    if ((*((s32 *) (voiceHandles + voiceOffset))) != voiceHandle)
    {
      return status;
    }
    if ((*((s32 *) (voiceFlags + voiceOffset))) & 2)
    {
      voiceStoreParam(0x84, voiceIdx, voiceSlotIds[voiceOffset], ((u32)(pitch & 0xffff)) >> 7);
      voiceStoreParam(0x85, voiceIdx, voiceSlotIds[voiceOffset], pitch & 0x7f);
    }
    else
    {
      voiceStoreParam(0x84, voiceIdx, D_800DD2E3[voiceOffset], ((u32)(pitch & 0xffff)) >> 7);
      voiceStoreParam(0x85, voiceIdx, D_800DD2E3[voiceOffset], pitch & 0x7f);
    }
    nextOffset = voiceIdx * 0x1a0;
    voiceHandle = *((s32 *) (voiceNextHandle + nextOffset));
    status = 0;
    }
  }
  return status;
}

