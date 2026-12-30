#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 evalMidiParamMix(s32, s32);

/* Evaluates the MIDI mix parameter for a voice at its entry offset 304 (0x130) and keeps the low 16 bits. */
s32 getVoiceMixParamAt304(s32 voice) {
    return evalMidiParamMix(voice, voice + 304) & 0xFFFF;
}

