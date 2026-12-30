#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80049550 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to setVoiceChainModulation in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to setVoiceChainModulation in TWINE (local match library) (matched), with its names changed by decompdecomp */
void workerLockAcquire(void);
void workerLockRelease(void);
s32 voiceStoreParam(s32, s32, u8, u8);
s32 soundResolveHandle(s32);
extern u8 sceneGroupsReady;
extern char voiceNextHandle[];
extern char voiceFlags[];
extern char voiceHandles[];
extern unsigned char D_800DD2E3[];
extern unsigned char voiceSlotIds[];

/* Walks the linked voices of a sound handle and sets the 14-bit modulation controller (MSB ctrl 1, LSB ctrl 0x21) on each; returns 0 if applied, -1 otherwise. */ /* Walks the linked voices of a sound handle and sets the 14-bit modulation controller (MSB ctrl 1, LSB ctrl 0x21) on each; returns 0 if applied, -1 otherwise. */ s32 setVoiceChainModulation(s32 soundHandle, s32 modValue) {
    s32 result = -1;
    s32 voiceIndex;
    s32 voiceOffset = modValue;
    s32 nextVoiceOffset;

    if (sceneGroupsReady != 0) {
        workerLockAcquire();
        soundHandle = soundResolveHandle(soundHandle);
        if (soundHandle != -1) {
            while (soundHandle != -1) {
                voiceIndex = soundHandle & 0xff;
                voiceOffset = voiceIndex * 0x1a0;
                if (*((s32 *)(voiceHandles + voiceOffset)) != soundHandle) {
                    goto done;
                }
                if (*((s32 *)(voiceFlags + voiceOffset)) & 2) {
                    voiceStoreParam(1, (u8)voiceIndex, voiceSlotIds[voiceOffset], ((u32)(modValue & 0xffff)) >> 7);
                    voiceStoreParam(0x21, (u8)voiceIndex, voiceSlotIds[voiceOffset], modValue & 0x7f);
                } else {
                    voiceStoreParam(1, (u8)voiceIndex, D_800DD2E3[voiceOffset], ((u32)(modValue & 0xffff)) >> 7);
                    voiceStoreParam(0x21, (u8)voiceIndex, D_800DD2E3[voiceOffset], modValue & 0x7f);
                }
                nextVoiceOffset = voiceIndex * 0x1a0;
                soundHandle = *((s32 *)(voiceNextHandle + nextVoiceOffset));
                result = 0;
            }
        }
    done:
        workerLockRelease();
    }
    return result;
}

