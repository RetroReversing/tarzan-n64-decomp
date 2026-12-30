#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to audioVoiceSetup in TWINE (local match library) (matched), with its names changed by decompdecomp */
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

extern f64 twoPow32;
extern s32 audioVoiceBase;

/* Resets audio voice record voiceId and copies the sample descriptor (start, cursor, end, loop) into it; resetGain requests a gain reset. */
void audioVoiceSetup(s32 voiceId, void *desc, s32 resetGain) {
    f64 cursorFrac;
    s32 descStart;
    s32 loopLength;
    s32 descLoopEnd;
    u32 loopRemain;
    void *gainRecord;
    void *descVoice;
    void *loopVoice;
    void *voice;
    void *flagsRecord;
    s32 voiceByteOff;

    voice = (void *)(audioVoiceBase + ((voiceId & 0xFFFF) * 0x68));
    M2C_FIELD(voice, s16 *, 4) = 0x1000;
    M2C_FIELD(voice, s8 *, 0) = 0;
    M2C_FIELD(voice, s16 *, 2) = 0;
    M2C_FIELD(voice, s8 *, 1) = 1;
    M2C_FIELD(voice, s16 *, 0x18) = 0;
    M2C_FIELD(voice, s16 *, 0x1A) = 0;
    M2C_FIELD(voice, s16 *, 0x1C) = 0;
    M2C_FIELD(voice, s16 *, 0x1E) = 0;
    M2C_FIELD(voice, s16 *, 0x40) = 0;
    M2C_FIELD(voice, s16 *, 0x42) = 0;
    M2C_FIELD(voice, s16 *, 0x44) = 0;
    M2C_FIELD(voice, s16 *, 0x46) = 0;
    if (resetGain & 0xFF) {
        s32 base = audioVoiceBase;
        gainRecord = (void *)((voiceId * 0x68) + base);
        M2C_FIELD(gainRecord, s16 *, 0x20) = 0;
        M2C_FIELD(gainRecord, s16 *, 0x22) = 0;
        M2C_FIELD(gainRecord, f32 *, 0x24) = 1.0f;
        M2C_FIELD(gainRecord, s16 *, 0x28) = 0x14;
    }
    {
        s32 base = audioVoiceBase;
        voiceByteOff = voiceId * 0x68;
        descVoice = (void *)(voiceByteOff + base);
    }
    M2C_FIELD(descVoice, s32 *, 0x2C) = (s32) M2C_FIELD(desc, s32 *, 4);
    descStart = M2C_FIELD(desc, s32 *, 8);
    cursorFrac = (f64) descStart;
    if (descStart < 0) {
        cursorFrac += twoPow32;
    }
    M2C_FIELD(descVoice, f64 *, 8) = cursorFrac;
    descLoopEnd = M2C_FIELD(desc, s32 *, 8);
    M2C_FIELD(descVoice, s32 *, 0x14) = descLoopEnd;
    M2C_FIELD(descVoice, s32 *, 0x10) = descLoopEnd;
    M2C_FIELD(descVoice, s32 *, 0x30) = (s32) M2C_FIELD(desc, s32 *, 0xC);
    M2C_FIELD(descVoice, s32 *, 0x34) = (s32) M2C_FIELD(desc, s32 *, 0x10);
    M2C_FIELD(descVoice, s32 *, 0x38) = (s32) M2C_FIELD(desc, s32 *, 0x14);
    M2C_FIELD(descVoice, u8 *, 0x5D) = (u8) M2C_FIELD(desc, u8 *, 0x18);
    loopVoice = (void *)(voiceByteOff + audioVoiceBase);
    loopLength = M2C_FIELD(loopVoice, s32 *, 0x38);
    if ((loopLength == 0) || (loopRemain = M2C_FIELD(loopVoice, s32 *, 0x30) - (M2C_FIELD(loopVoice, s32 *, 0x34) + loopLength), M2C_FIELD(loopVoice, u32 *, 0x3C) = loopRemain, ((loopRemain < 0xAU) != 0))) {
        M2C_FIELD(loopVoice, u32 *, 0x3C) = 0U;
    }
    if ((M2C_FIELD(desc, s32 *, 4) & 0xF0000000) != 0x80000000) {
        s32 base = audioVoiceBase;
        s32 offset = voiceId * 0x68;
        flagsRecord = (void *)(offset + base);
        M2C_FIELD(flagsRecord, u16 *, 2) = (u16) (M2C_FIELD(flagsRecord, u16 *, 2) | 1);
    }
}

