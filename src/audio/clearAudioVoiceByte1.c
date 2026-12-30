#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_8008C490 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8008C644 in TWINE (matched), with its names changed by decompdecomp */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif
extern s32 audioVoiceBase;
/* Clears byte +1 of one audioVoiceBase entry (0x68 bytes each), selected by voiceIndex. */ void clearAudioVoiceByte1(s32 voiceIndex) {
    M2C_FIELD(((voiceIndex * 0x68) + audioVoiceBase), s8 *, 1) = 0;
}

