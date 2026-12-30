#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern s32 evalMidiParamMix(s32, s32);

/* Returns the voice's second mixed MIDI parameter: its param list sits at voice+0xFA, result masked to 16 bits. */
s32 getVoiceMixedParamSecond(s32 voice) {
    return evalMidiParamMix(voice, voice + 250) & 0xffff;
}

