#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to voiceSetParamForHandle in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern void workerLockAcquire(void);
extern void workerLockRelease(void);
extern s32 soundResolveHandle(s32);
extern void voiceStoreParam(u8, u8, u8, u8);
extern u8 sceneGroupsReady;
extern s32 voiceNextHandle, voiceFlags, voiceHandles;
extern u8 D_800DD2E3, voiceSlotIds;

/* Stores a parameter on every voice in a sound handle's chain. Returns 0 if any voice matched, else -1. */ s32 voiceSetParamForHandle(s32 rawHandle, s32 paramValue) {
    register s32 voiceIndex;
    s32 voiceOffset, handle, result, end, parameter;
    handle = rawHandle;
    result = -1;
    parameter = paramValue;
    if (sceneGroupsReady != 0) {
        workerLockAcquire();
        handle = soundResolveHandle(handle);
        if (handle == result) goto unlock;
        end = -1;
again:        {
            voiceIndex = handle & 0xFF;
            voiceOffset = voiceIndex * 0x1A0;
            if (*(s32 *)((s8 *)&voiceHandles + voiceOffset) != handle) goto unlock;
            if (*(s32 *)((s8 *)&voiceFlags + voiceOffset) & 2) {
                do { voiceStoreParam(0x5B, voiceIndex, *(&voiceSlotIds + voiceOffset), parameter); } while (0);
            } else {
                voiceStoreParam(0x5B, voiceIndex, *(&D_800DD2E3 + voiceIndex * 0x1A0), parameter);
            }
            handle = *(s32 *)((s8 *)&voiceNextHandle + voiceIndex * 0x1A0);
            result = 0;
            if (handle != end) goto again;
        }
unlock:
        workerLockRelease();
    }
    return result;
}

