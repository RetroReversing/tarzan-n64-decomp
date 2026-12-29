#include "common_main.h"

s32 evalMidiParamMix(s32, s32);

/* Evaluates the MIDI mix parameter for a voice at its entry offset 304 (0x130) and keeps the low 16 bits. */
s32 getVoiceMixParamAt304(s32 voice) {
    return evalMidiParamMix(voice, voice + 304) & 0xFFFF;
}
