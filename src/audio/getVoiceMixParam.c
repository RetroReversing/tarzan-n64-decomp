#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 evalMidiParamMix(s32 arg0, s32);

/* Evaluates the MIDI mix parameter for a voice (its second argument is voice + 232) and keeps the low 16 bits. */
s32 getVoiceMixParam(s32 voice) {
    return evalMidiParamMix(voice, voice + 232) & 0xFFFF;
}

