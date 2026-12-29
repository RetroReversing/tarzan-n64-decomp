#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 audioVoiceIsActive(s32);
unsigned int soundBusyStub(void);
extern u8 sceneGroupsReady;
extern s8 voiceCheckActive;
extern u8 ringVoiceCount;

/* Returns TRUE when the scene groups are ready and no ring voice is still playing. voiceCheckActive is set while the voices are checked. */
s32 areSoundVoicesIdle(void) {
    s32 voiceIndex;
    s32 anyActive = 0;
    s32 voiceCount;
    s32 result;
    s64 checkState;
    s64 *checkStatePtr = &checkState;
    if (sceneGroupsReady == 0) goto done;
    voiceCheckActive = 1;
    if ((u8)soundBusyStub() == 0) {
        if ((voiceCount = ringVoiceCount) > 0) {
            voiceIndex = 0;
            do {
                anyActive |= audioVoiceIsActive(voiceIndex);
                voiceIndex++;
            } while (voiceIndex < ringVoiceCount);
        }
    } else {
        anyActive = 1;
    }
clear:
    voiceCheckActive = 0;
done:
    return (u8)anyActive == 0;
}

