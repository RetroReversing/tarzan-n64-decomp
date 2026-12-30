#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern AudioVoiceEntry *audioVoices;
extern f64 D_80064DC8;

/* Copies four 16-bit parameters into the audioVoices entry for index. Word 2 is scaled to f32 by D_80064DC8. */
void setAudioVoiceParams(s32 index, u16 *params) {
    u32 voiceBase = (u32)audioVoices;
    s32 voiceUnits = index * 13;
    u16 first = params[0];
    AudioVoiceEntry *entry = (AudioVoiceEntry *)((u32)(voiceUnits * 8) + voiceBase);
    entry->a = first;
    entry->b = params[1];
    entry->scale = (f64)(f32)params[2] * D_80064DC8;
    entry->c = params[3];
}
