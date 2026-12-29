#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_80092354 in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK workerLockAcquire();                            /* extern */
M2C_UNK workerLockRelease();                            /* extern */
M2C_UNK processSoundRequest(s32, M2C_UNK, M2C_UNK);       /* extern */
extern u8 sceneGroupsReady;

/* Queues a sound request under the worker lock, but only once the scene groups are ready. */ void requestSoundIfReady(s32 soundId, M2C_UNK soundParam) {
    if (sceneGroupsReady != 0) {
        workerLockAcquire();
        processSoundRequest(soundId, soundParam, 0);
        workerLockRelease();
    }
}

