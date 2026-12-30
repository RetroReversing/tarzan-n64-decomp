#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* Allocates a free audio voice, resets it and links it into the given group. Returns the voice index, or -1 if none is free. */
s32 audioVoiceIsActive();
s32 stopAudioVoice();
s32 voiceListRemove();
s32 linkVoiceIntoGroup();
s32 allocVoiceSlot();
extern char voicePoolHead[];
extern char voiceInPoolAFlags[];
extern char voiceHandles[];
extern char voiceInUseFlags[];

s32 acquireAudioVoice(s32 group) {
    s32 voiceOffset;
    s32 groupId;
    s32 voiceIndex;
    void *voice;

    groupId = group & 0xFF;
    voiceIndex = allocVoiceSlot(groupId, 0xFF, 0xFFFF, 1);
    if (voiceIndex != -1) {{ s32 __repair_value; __repair_value = voiceIndex * 0x1A0; voiceOffset = __repair_value; }
        voice = voiceOffset + voicePoolHead;
        *(voiceInUseFlags + voiceOffset) = 1;
        *(voiceInPoolAFlags + voiceOffset) = 1;
        voiceListRemove(voice);
        *(s32 *)(voiceHandles + voiceOffset) = voiceIndex | ~0xFF;
        if (audioVoiceIsActive(voiceIndex) & 0xFF) {
            stopAudioVoice(voiceIndex);
        }
        *(s32 *)(voicePoolHead + voiceOffset) = 0;
        linkVoiceIntoGroup(voice, groupId);
    }
    return voiceIndex;
}

