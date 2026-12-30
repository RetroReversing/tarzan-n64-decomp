#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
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

M2C_UNK flushWorkerCallback();                            /* extern */
extern s32 audioActiveStream;
extern M2C_UNK (*audioFreeBufferFn)(s32);

/* Frees the audio stream chunk, if one is set: flushes the worker callback first, then releases the
 * chunk's buffer and clears the chunk. */
void freeAudioStreamChunk(void) {
    if (audioActiveStream != 0) {
        flushWorkerCallback();
        audioFreeBufferFn(audioActiveStream);
        audioActiveStream = 0;
    }
}
