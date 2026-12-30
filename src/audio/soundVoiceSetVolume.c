#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 soundResolveHandle(u32);
extern s32 voiceStoreParam(s32, s32, u8, s32);
extern s32 voiceNextHandle, voiceFlags, voiceHandles;
extern u8 D_800DD2E3, voiceSlotIds;

/* Sets the volume of a playing sound. The sound's voice is found through its handle, then the
 * voice chain is walked until the handle no longer matches. Returns 0 if the volume was set,
 * or -1 if the handle is not playing. */
s32 soundVoiceSetVolume(u32 soundId, s32 volume) {
    s32 voiceIndex, voiceOffset, voiceHandle, result, noVoice;
    result = -1;
    voiceHandle = soundResolveHandle(soundId);
    if (voiceHandle == result) goto done;
    noVoice = -1;
    {
again:
        voiceIndex = voiceHandle & 0xff;
        voiceOffset = voiceIndex * 0x1a0;
        if (*(s32 *)((s8 *)&voiceHandles + voiceOffset) != voiceHandle) goto done;
        {
            if (*(s32 *)((s8 *)&voiceFlags + voiceOffset) & 2) {
                voiceStoreParam(7, voiceIndex, *(&voiceSlotIds + voiceOffset), volume & 0xff);
            } else {
                voiceStoreParam(7, voiceIndex, *(&D_800DD2E3 + voiceIndex * 0x1a0), volume & 0xff);
            }
            voiceHandle = *(s32 *)((s8 *)&voiceNextHandle + voiceIndex * 0x1a0);
            result = 0;
            if (voiceHandle != noVoice) goto again;
        }
    }
done:
    return result;
}
