#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to audioSetupRateBuffer in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern volatile u16 audioBufFrames;
extern u32 audioBufferBytes;
extern char D_800832E8[], D_80083300[];
extern s8 audioBufferReady;
extern s32 (*audioAllocFn)(s32,s32);
extern u8 audioUseAltRate;
extern s32 audioBufferPtr;
extern u16 D_80060F00[];
extern f64 D_80064D20, D_80064D28, D_80064D30;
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
        if ((s32)freq < 0) d += D_80064D28;
        sampleCount = (u32)((f32)d * 0.00025f);
    }
    audioBufFrames = rateCopy * ((u16)sampleCount + 1);
    { u32 size = 0x310; u32 total = audioBufFrames * size; f64 d = (s32)total;
    audioBufferBytes = size;
    if ((s32)total < 0) d += D_80064D30;
    audioBufferBytes = (((((u32)((f32)d * 0.9f) + 63) >> 6) * 0x28) + 15) & 0xFFF0; }
    audioBufferPtr = audioAllocFn(audioBufFrames * 0x18, 0);
    osCreateMesgQueue(D_800832E8, D_80083300, 1);
    audioBufferReady = 0;
    audioInitSlotPool(audioBufFrames);
    audioInitBufferPool(D_80060F00[index] * rate);
}

