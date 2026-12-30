#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 sSeqVoiceTimers;
/* Stores a converted timer value in the slot for a voice mode; mode 0xFF uses the spare slot 8. */
void setSeqVoiceTimer(s32 timerValue, s32 voiceMode) {
    unsigned int slot = voiceMode;
    if ((slot & 255) == 255) {
        slot = 8;
    }
    *((s32 *)((s8 *)&sSeqVoiceTimers + ((slot & 255) * 4))) = (((unsigned)timerValue << 3) * 3 << 9) / 240;
}
