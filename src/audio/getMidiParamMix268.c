#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80096D7C in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 evalMidiParamMix(s32, s32);

/* Returns the low 16 bits of the MIDI parameter mix for a voice at parameter offset 268. */
s32 getMidiParamMix268(s32 voice) {
    return evalMidiParamMix(voice, voice + 268) & 0xffff;
}

