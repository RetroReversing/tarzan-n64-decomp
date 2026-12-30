#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 evalMidiParamMix(s32, s32);

/* Returns the voice's second mixed MIDI parameter: its param list sits at voice+0xFA, result masked to 16 bits. */
s32 getVoiceMixedParamSecond(s32 voice) {
    return evalMidiParamMix(voice, voice + 250) & 0xffff;
}

