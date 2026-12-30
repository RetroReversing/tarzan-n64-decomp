#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_800957B8 in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

u32 getSeqVoiceTimer(M2C_UNK);                         /* extern */

/* Rescales *clipIndex by the reciprocal of voiceScale: shifts it up 16 bits, divides by the voice's
 * scale, multiplies by 1000 and shifts down 5. */
void scaleClipIndexByVoice(u32 *clipIndex, M2C_UNK voiceId) {
    *clipIndex = (u32) (((u32) (*clipIndex << 0x10) / getSeqVoiceTimer(voiceId)) * 0x3E8) >> 5;
}
