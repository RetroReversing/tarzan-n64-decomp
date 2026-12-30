#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 evalMidiParamMix(s32, s32);

/* Returns the mixed MIDI parameter whose list sits at voice+0x142 (322), masked to 16 bits. */
s32 getVoiceMixedParamAt322(s32 voice) {
    return evalMidiParamMix(voice, voice + 322) & 0xffff;
}

