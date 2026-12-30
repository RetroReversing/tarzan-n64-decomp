#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 soundResolveHandle(void);
extern u8 sceneGroupsReady;
extern s32 voiceNextHandle;
extern s32 voiceFlags;
extern s32 voiceHandles;

/* Resolves the current sound handle and sets flag 8 on every voice in its chain. Returns 0 if a voice
 * matched, -1 otherwise. */
s32 flagResolvedSoundVoices(void) {
    s32 handle, status;
    u32 voiceOffset;

    status = -1;
    if (sceneGroupsReady != 0) {
        handle = soundResolveHandle();
        if (handle != -1) {
            do {
                { u32 index = (u8)handle; voiceOffset = (index * 13) << 5; }
                if (*(s32 *)((u8 *)&voiceHandles + voiceOffset) == handle) {
                    status = 0;
                    *(s32 *)((u8 *)&voiceFlags + voiceOffset) |= 8;
                }
                handle = *(s32 *)((u8 *)&voiceNextHandle + voiceOffset);
            } while (handle != -1);
        }
    }
    return status;
}

