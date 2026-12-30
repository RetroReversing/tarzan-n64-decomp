/* identical to audioInitVoices in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 a; u8 pad[0x5F]; u8 b60; u8 b61; u8 pad2[6]; } Voice;
extern u32 (*audioAllocFn)(s32, s32);
extern Voice *audioVoices, *audioVoicesBlock;
extern u32 audioMixBufA, audioMixBufB, audioStateBlock;
extern u16 audioVoiceCount, audioFrameCount;
extern s16 audioMixCountA, audioMixCountB;
extern u8 audioBufferCursor;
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
    audioVoicesBlock = block;
    audioVoices = block;
    audioBufferCursor = 0;
    for (voiceIdx = 0; voiceIdx < audioVoiceCount; voiceIdx++) {
        audioVoicesBlock[voiceIdx].a = 0;
        audioVoicesBlock[voiceIdx].b61 = 0;
        audioVoicesBlock[voiceIdx].b60 = 0xff;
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
        audioMixCountB = 0;
        audioMixCountA = 0;
        block = (Voice *)(*allocFn)(0x298, 0);
    }
    audioStateBlock = (u32) block;
    bzero(block, 0x298);
    osWritebackDCache(audioStateBlock, 0x298);
}
