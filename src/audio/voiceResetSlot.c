#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to voiceResetSlot in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u8 *audioVoiceBase;
#define FIELD(p, T, off) (*(T *)((u8 *)(p) + (off)))
/* Resets one audio voice slot in audioVoiceBase. Active voices get their state cleared and a fixed 0x14 value stored; a voice flagged as pending is only un-flagged. */ void voiceResetSlot(s32 voiceIndex) {
    u8 *voices;
    void *voice;
    voices = audioVoiceBase;
    voice = (void *)((u32)(voiceIndex * 0x68) + (u32)voices);
    if (FIELD(voice, u8, 0) != 0) {
        FIELD(voice, u16, 0x28) = 0x14U;
        if (FIELD(voice, u8, 1) != 0) {
            FIELD(voice, u8, 1) = 0U;
            return;
        }
        FIELD(voice, s8, 0x5C) = 3;
        FIELD(voice, s32, 0x54) = 0;
        FIELD(voice, s32, 0x50) = 0;
        FIELD(voice, f32, 0x58) = (f32) FIELD(voice, f32, 0x4C);
        FIELD(voice, u16, 0x48) = (u16) FIELD(voice, u16, 0x28);
    }
}
