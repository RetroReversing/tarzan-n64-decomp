#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 evalMidiParamMix(s32 voice, s32);

/* Returns the voice's mixed MIDI parameter: its param list sits at voice+0xC4, result masked to 16 bits. */
s32 getVoiceMixedParam(s32 voice) {
    return evalMidiParamMix(voice, voice + 196) & 0xFFFF;
}

