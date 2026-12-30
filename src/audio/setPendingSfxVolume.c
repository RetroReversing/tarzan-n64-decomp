#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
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

s32 getQueueBacklog();                                /* extern */
M2C_UNK setQueuedSfxVolume(M2C_UNK);                     /* extern */
extern s32 fileLoadQueue;
extern s32 pendingSfxVolume;

/* Records the volume for the next queued sound. If the cache queue is idle, silences the queued sfx and clears the pending state. */ void setPendingSfxVolume(s32 volume) {
    if (getQueueBacklog() == 0) {
        setQueuedSfxVolume(0);
        fileLoadQueue = 0;
        pendingSfxVolume = 0;
        return;
    }
    pendingSfxVolume = volume;
}

