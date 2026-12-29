#include "common_main.h"

s32 evalMidiParamMix(s32 voice, s32);

/* Returns the voice's mixed MIDI parameter: its param list sits at voice+0xC4, result masked to 16 bits. */
s32 getVoiceMixedParam(s32 voice) {
    return evalMidiParamMix(voice, voice + 196) & 0xFFFF;
}
