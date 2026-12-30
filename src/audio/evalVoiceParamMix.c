#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_80096D1C in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 evalMidiParamMix(s32 arg0, s32);
/* Evaluates the MIDI parameter list stored at offset 0xD6 of a voice and returns its 16-bit mix. */ s32 evalVoiceParamMix(s32 arg0) {
    return evalMidiParamMix(arg0, arg0 + 214) & 0xFFFF;
}
