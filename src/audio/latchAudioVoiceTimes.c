#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_8008B1C0 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 active; u8 pad[7]; f64 time; u32 now; u32 prev; u8 rest[0x50]; } E8B1C0;
extern E8B1C0 *audioVoiceBase;
extern u16 audioVoiceCount;
/* Latches each active audio voice: its previous time takes the last current time, and the current time is refreshed from the voice's time. */ void latchAudioVoiceTimes(void) {
    s32 i;
    E8B1C0 *voice;
    for (i = 0; i < audioVoiceCount; i++) {
        if (audioVoiceBase[i].active != 0) {
            voice = &audioVoiceBase[i];
            voice->prev = voice->now;
            voice->now = voice->time;
        }
    }
}
