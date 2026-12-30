#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 soundResolveHandle(u32);
extern s32 voiceStoreParam(s32, s32, u8, s32);
extern s32 voiceNextHandle, voiceFlags, D_800DD2F8;
extern u8 D_800DD2E3, voiceSlotIds;

/* Sets the effect parameter on every voice in the chain of voices playing the given sound
 * handle. Returns 0 if at least one voice was updated, or -1 if none matched. */
s32 soundVoiceSetFx(u32 soundId, s32 fxParam) {
    s32 voiceIndex, voiceOffset, voiceHandle, status, chainEnd;
    status = -1;
    voiceHandle = soundResolveHandle(soundId);
    if (voiceHandle == status) goto done;
    chainEnd = -1;
    {
again:
        voiceIndex = voiceHandle & 0xff;
        voiceOffset = voiceIndex * 0x1a0;
        if (*(s32 *)((s8 *)&D_800DD2F8 + voiceOffset) != voiceHandle) goto done;
        {
            if (*(s32 *)((s8 *)&voiceFlags + voiceOffset) & 2) {
                voiceStoreParam(0x83, voiceIndex, *(&voiceSlotIds + voiceOffset), fxParam & 0xff);
            } else {
                voiceStoreParam(0x83, voiceIndex, *(&D_800DD2E3 + (voiceHandle & 0xff) * 0x1a0), fxParam & 0xff);
            }
            voiceHandle = *(s32 *)((s8 *)&voiceNextHandle + voiceIndex * 0x1a0);
            status = 0;
            if (voiceHandle != chainEnd) goto again;
        }
    }
done:
    return status;
}

