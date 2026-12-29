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

M2C_UNK freeSoundEmitter(s32);                         /* extern */
M2C_UNK stopSoundEmitter(s32);                         /* extern */

/* If the slot holds a sound emitter, stops its playback, frees the emitter, and clears the slot. */ void releaseSoundEmitterSlot(s32 *emitterSlot) {
    s32 emitter;

    emitter = *emitterSlot;
    if (emitter != 0) {
        stopSoundEmitter(emitter + 0x24);
        freeSoundEmitter(emitter);
        *emitterSlot = 0;
    }
}

