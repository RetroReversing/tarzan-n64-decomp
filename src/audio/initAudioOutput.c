#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_8008BBFC in TWINE (local match library) (matched), with its names changed by decompdecomp */
void initAudioMixer(s32 *, u16, u16, s32);
void initAudioMesgQueue(void);
s32 osAiSetFrequency(s32);
extern s32 audioOutputRateScale;

/* Resets the audio output, reads the sample rate back from the AI and picks the mixer rate mode from the flags before initializing the mixer. */ s32 initAudioOutput(s32 *sampleRatePtr, u16 maxVoices, u16 streamBufferMs, s32 flags) {
    s32 rateMode;

    initAudioMesgQueue();
    rateMode = osAiSetFrequency(*sampleRatePtr);
    audioOutputRateScale = rateMode;
    *sampleRatePtr = rateMode;
    if (flags & 0x10000) {
        rateMode = 2;
    } else if (flags & 0x20000) {
        rateMode = 3;
    } else if (flags & 0x40000) {
        rateMode = 4;
    } else if (flags & 0x80000) {
        rateMode = 0;
    } else {
        rateMode = 1;
    }
    initAudioMixer(sampleRatePtr, maxVoices, streamBufferMs, rateMode);
    return 0;
}

