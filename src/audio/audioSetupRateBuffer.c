#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to audioSetupRateBuffer in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern volatile u16 audioBufFrameCount;
extern u32 audioBufferBytes;
extern char audioBufReadyQueue[], audioBufReadyMsgSlot[];
extern s8 audioBufferReady;
extern s32 (*audioAllocFn)(s32,s32);
extern u8 audioUseAltRate;
extern s32 audioBufferPtr;
extern u16 audioPoolScaleTable[];
extern f64 f64Pow2_32Audio, f64U32BiasRate, f64Pow2_32Wrap;
void audioInitSlotPool(s32);
void audioInitBufferPool(u16);
void osCreateMesgQueue(void *, void *, s32);

/* Sets up the audio buffer sizing from a rate/count pair: derives the sample count and byte size, allocates the buffer and initialises its message queue. */
void audioSetupRateBuffer(u16 rate, u32 freq, u8 index) {
    u32 sampleCount; u32 rateCopy;
    if (audioUseAltRate == 0) {
        rateCopy = rate;
        sampleCount = (u32)((f32)freq * 0.000125f);
    } else {
        f64 d = (s32)freq;
        rateCopy = rate;
        if ((s32)freq < 0) d += f64U32BiasRate;
        sampleCount = (u32)((f32)d * 0.00025f);
    }
    audioBufFrameCount = rateCopy * ((u16)sampleCount + 1);
    { u32 size = 0x310; u32 total = audioBufFrameCount * size; f64 d = (s32)total;
    audioBufferBytes = size;
    if ((s32)total < 0) d += f64Pow2_32Wrap;
    audioBufferBytes = (((((u32)((f32)d * 0.9f) + 63) >> 6) * 0x28) + 15) & 0xFFF0; }
    audioBufferPtr = audioAllocFn(audioBufFrameCount * 0x18, 0);
    osCreateMesgQueue(audioBufReadyQueue, audioBufReadyMsgSlot, 1);
    audioBufferReady = 0;
    audioInitSlotPool(audioBufFrameCount);
    audioInitBufferPool(audioPoolScaleTable[index] * rate);
}

