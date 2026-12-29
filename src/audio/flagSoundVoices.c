#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_8009C8DC in TWINE (local match library) (matched), with its names changed by decompdecomp */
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
s32 flagResolvedSoundVoices(s32);                             /* extern */
extern u8 sceneGroupsReady;

/* Under the worker lock, flags the voices for a sound handle; returns 0 if a voice matched, -1 if scene groups are not ready or nothing matched. */ s32 flagSoundVoices(s32 handle) {
    s32 status;

    status = -1;
    if (sceneGroupsReady != 0) {
        workerLockAcquire();
        status = flagResolvedSoundVoices(handle);
        workerLockRelease();
    }
    return status;
}

