#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to mixAudioBuffer in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80237BEC in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to mixAudioBuffer in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 active; u8 p0[0x5F]; u8 slot; u8 flag; u8 p1[6]; } Rec;
extern Rec *audioVoiceBase;
extern u16 audioVoiceCount;
extern u16 audioFrameCount;
extern s32 audioFrameBase;
extern u16 *audioFrameIdx;
extern s32 audioStateBlockPtr;
extern void *audioActiveStream;
extern s32 audioStreamPos;
extern s32 audioCmdWritePosAligned;
extern s32 audioCmdWritePtr;
void updateAudioVoice(u8 *, s32, s32);

/* Updates active voices, then finalizes the current audio frame's entry (voice slot mask, stream chunk) and advances to the next frame buffer. */ /* Updates active voices, then finalizes the current audio frame's entry (voice slot mask, stream chunk) and advances to the next frame buffer. */ void mixAudioBuffer(s32 cmdListEnd, u16 sampleCount) {
    volatile u64 scratch;
    s32 temp_a1;
    s32 nextStreamPos;
    s32 streamEnd;
    s32 tb;
    s32 idx;
    s32 voiceIdx;
    s32 activeVoiceCount;
    s32 slotMask;
    s32 var_v1;
    u16 entryCount;
    u16 nextFrameIdx;
    u8 *temp_a0;
    u8 *frameEntries;
    u8 *temp_v1;
    u8 *lastEntry;

    activeVoiceCount = 0;
    voiceIdx = 0;
    slotMask = 0;
    if (audioVoiceCount != 0) {
        do {
            if (audioVoiceBase[voiceIdx & 0xFFFF].flag != 0) {
                audioVoiceBase[voiceIdx & 0xFFFF].flag = 0;
                slotMask |= 1 << audioVoiceBase[voiceIdx & 0xFFFF].slot;
            }
            if (audioVoiceBase[voiceIdx & 0xFFFF].active != 0) {
                updateAudioVoice((u8 *)&audioVoiceBase[voiceIdx & 0xFFFF], sampleCount & 0xFFFF, activeVoiceCount & 0xFF);
                activeVoiceCount += 1;
            }
            voiceIdx += 1;
        } while ((u32) (voiceIdx & 0xFFFF) < (u16) audioVoiceCount);
    }
    frameEntries = (u8 *)((*audioFrameIdx * 0xA10) + audioFrameBase);
    entryCount = *(u16 *)frameEntries;
    if (entryCount == 0) {
        *(s16 *)(frameEntries + 0x3C) = 0;
        lastEntry = (u8 *)((*audioFrameIdx * 0xA10) + audioFrameBase);
    } else {
        lastEntry = frameEntries + ((entryCount - 1) * 0x50);
    }
    *(s32 *)(lastEntry + 0x54) = cmdListEnd;
    *(s32 *)(((*audioFrameIdx * 0xA10) + audioFrameBase) + 8) = audioStateBlockPtr;
    *(s32 *)(((*audioFrameIdx * 0xA10) + audioFrameBase) + 4) = slotMask;
    *(void **)(((*audioFrameIdx * 0xA10) + audioFrameBase) + 0xC) = audioActiveStream;
    if (audioActiveStream != NULL) {
        *(s16 *)(((*audioFrameIdx * 0xA10) + audioFrameBase) + 2) = audioStreamPos / 192;
        nextStreamPos = audioStreamPos + 0xC0;
        streamEnd = *(s32 *)((u8 *)audioActiveStream + 4);
        audioStreamPos = nextStreamPos;
        if (nextStreamPos == streamEnd) {
            audioStreamPos = 0;
        }
    }
    *audioFrameIdx += 1;
    nextFrameIdx = *audioFrameIdx;
    if (nextFrameIdx < (u16) audioFrameCount) {
        audioCmdWritePosAligned = (audioFrameBase + (nextFrameIdx * 0xA10) + 0x10) & ~0xF;
        audioCmdWritePtr = audioFrameBase + (*audioFrameIdx * 0xA10) + 0x10;
        *(u16 *)((*audioFrameIdx * 0xA10) + audioFrameBase) = 0;
    }
}

