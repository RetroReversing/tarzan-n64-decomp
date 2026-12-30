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

M2C_UNK setSoundVolumeLocked(s32, s32);                    /* extern */
extern s32 queuedSfxHandle;

/* Sets the volume of the queued sound effect, if one is loaded. The volume is clamped to a byte. */
void setQueuedSfxVolume(s32 volume) {
    if (queuedSfxHandle != -1) {
        setSoundVolumeLocked(queuedSfxHandle, volume & 0xFF);
    }
}
