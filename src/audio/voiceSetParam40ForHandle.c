#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to voiceSetParam40ForHandle in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern void workerLockAcquire(void);
extern void workerLockRelease(void);
extern s32 soundResolveHandle(s32);
extern void voiceStoreParam(u8, u8, u8, u8);
extern u8 sceneGroupsReady;
extern s32 voiceNextHandle, voiceFlags, voiceHandles;
extern u8 D_800DD2E3, voiceSlotIds;

/* Sets parameter 0x40 on every voice in the chain that starts at the resolved handle; returns -1 if none. */
/* Sets parameter 0x40 on every voice in the chain that starts at the resolved handle; returns -1 if none were found. */ s32 voiceSetParam40ForHandle(s32 handle, s32 paramValue) {
    register s32 voiceIndex;
    s32 voiceOffset, voiceHandle, result, endHandle, value;

    voiceHandle = handle;
    result = -1;
    value = paramValue;
    if (sceneGroupsReady != 0) {
        workerLockAcquire();
        voiceHandle = soundResolveHandle(voiceHandle);
        if (voiceHandle == result) goto unlock;
        endHandle = -1;
again:        {
            voiceIndex = voiceHandle & 0xFF;
            voiceOffset = voiceIndex * 0x1A0;
            if (*(s32 *)((s8 *)&voiceHandles + voiceOffset) != voiceHandle) goto unlock;
            if (*(s32 *)((s8 *)&voiceFlags + voiceOffset) & 2) {
                do { voiceStoreParam(64, voiceIndex, *(&voiceSlotIds + voiceOffset), value); } while (0);
            } else {
                voiceStoreParam(64, voiceIndex, *(&D_800DD2E3 + voiceIndex * 0x1A0), value);
            }
            voiceHandle = *(s32 *)((s8 *)&voiceNextHandle + voiceIndex * 0x1A0);
            result = 0;
            if (voiceHandle != endHandle) goto again;
        }
unlock:
        workerLockRelease();
    }
    return result;
}
