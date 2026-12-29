#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to audioInitVoices in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 a; u8 pad[0x5F]; u8 b60; u8 b61; u8 pad2[6]; } Voice;
extern u32 (*audioAllocFn)(s32, s32);
extern Voice *audioVoices, *D_800832D0;
extern u32 audioMixBufA, audioMixBufB, audioStateBlock;
extern u16 audioVoiceCount, audioFrameCount;
extern s16 D_80083318, D_8008331A;
extern u8 D_800832D6;
extern u8 audioUseAltRate;
extern int bzero();
extern int osWritebackDCache();

/* Allocates the voice table and mix buffers for voiceCount voices at the sample rate given by sampleRate, then clears the audio state block. */
void audioInitVoices(u16 voiceCount, u32 sampleRate) {
    u16 voiceIdx;
    Voice *block;
    f32 frameTime;

    audioVoiceCount = voiceCount;
    block = (Voice *)audioAllocFn(voiceCount * 0x68, 0);
    D_800832D0 = block;
    audioVoices = block;
    D_800832D6 = 0;
    for (voiceIdx = 0; voiceIdx < audioVoiceCount; voiceIdx++) {
        D_800832D0[voiceIdx].a = 0;
        D_800832D0[voiceIdx].b61 = 0;
        D_800832D0[voiceIdx].b60 = 0xff;
    }
    if (audioUseAltRate == 0) {
        frameTime = sampleRate * 0.000125f;
        audioFrameCount = (u32) frameTime + 1;
    } else {
        frameTime = sampleRate * 0.00025f;
        audioFrameCount = (u32) frameTime + 1;
    }
    {
        u32 (**allocFn)(s32, s32) = &audioAllocFn;
        audioMixBufA = (*allocFn)(audioFrameCount * 0xA10, 0);
        audioMixBufB = (*allocFn)(audioFrameCount * 0xA10, 0);
        D_8008331A = 0;
        D_80083318 = 0;
        block = (Voice *)(*allocFn)(0x298, 0);
    }
    audioStateBlock = (u32) block;
    bzero(block, 0x298);
    osWritebackDCache(audioStateBlock, 0x298);
}

