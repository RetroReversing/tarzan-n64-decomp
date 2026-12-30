#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern AudioVoiceEntry *audioVoiceBase;
extern f64 f64VoiceScaleQ12;

/* Copies four 16-bit parameters into the audioVoiceBase entry for index. Word 2 is scaled to f32 by f64VoiceScaleQ12. */
void setAudioVoiceParams(s32 index, u16 *params) {
    u32 voiceBase = (u32)audioVoiceBase;
    s32 voiceUnits = index * 13;
    u16 first = params[0];
    AudioVoiceEntry *entry = (AudioVoiceEntry *)((u32)(voiceUnits * 8) + voiceBase);
    entry->a = first;
    entry->b = params[1];
    entry->scale = (f64)(f32)params[2] * f64VoiceScaleQ12;
    entry->c = params[3];
}
