#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_80093758 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 workerLockAcquire();
s32 workerLockRelease();
s32 voiceRelease();
extern u8 sceneGroupsReady;
extern u8 ringVoices[];

/* Releases the ring voice in slot voiceIndex if it is in use. Does nothing until scene groups are ready. Each ring voice entry is 0x18 bytes; state 1 means in use. */
void releaseRingVoiceSlot(s32 voiceIndex) {
    s32 offset;

    if (sceneGroupsReady != 0) {
        workerLockAcquire();
        offset = voiceIndex * 0x18;
        if (ringVoices[offset] == 1) {
            ringVoices[offset] = 0;
            voiceRelease(voiceIndex);
        }
        workerLockRelease();
    }
}

