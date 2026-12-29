#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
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

M2C_UNK flagSoundVoices(s32);                         /* extern */
extern s32 D_8005B970;
extern s32 queuedSfxDelay;
extern s32 queuedSfxHandle;

/* Stops the queued sound effect (releasing its voices if one is playing) and resets the queue delay and the D_8005B970 flag. */ void clearQueuedSfx(void) {
    if (queuedSfxHandle != -1) {
        flagSoundVoices(queuedSfxHandle);
        queuedSfxHandle = -1;
    }
    D_8005B970 = 0;
    queuedSfxDelay = 0;
}

