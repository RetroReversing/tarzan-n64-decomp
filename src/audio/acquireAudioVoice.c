#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* Allocates a free audio voice, resets it and links it into the given group. Returns the voice index, or -1 if none is free. */
s32 audioVoiceIsActive();
s32 stopAudioVoice();
s32 voiceListRemove();
s32 linkVoiceIntoGroup();
s32 allocVoiceSlot();
extern char voicePool[];
extern char D_800DD2E4[];
extern char voiceHandles[];
extern char D_800DD355[];

s32 acquireAudioVoice(s32 group) {
    s32 voiceOffset;
    s32 groupId;
    s32 voiceIndex;
    void *voice;

    groupId = group & 0xFF;
    voiceIndex = allocVoiceSlot(groupId, 0xFF, 0xFFFF, 1);
    if (voiceIndex != -1) {{ s32 __repair_value; __repair_value = voiceIndex * 0x1A0; voiceOffset = __repair_value; }
        voice = voiceOffset + voicePool;
        *(D_800DD355 + voiceOffset) = 1;
        *(D_800DD2E4 + voiceOffset) = 1;
        voiceListRemove(voice);
        *(s32 *)(voiceHandles + voiceOffset) = voiceIndex | ~0xFF;
        if (audioVoiceIsActive(voiceIndex) & 0xFF) {
            stopAudioVoice(voiceIndex);
        }
        *(s32 *)(voicePool + voiceOffset) = 0;
        linkVoiceIntoGroup(voice, groupId);
    }
    return voiceIndex;
}

