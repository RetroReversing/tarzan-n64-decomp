#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80095A54 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u8 sceneGroupsReady;
extern s32 audioSampleRate;
/* Returns the address of audioSampleRate once sceneGroupsReady is set, else NULL-equivalent 0; called through a table. */ s32 getAudioSampleRateIfReady(void) {
    if (sceneGroupsReady != 0) return (s32)&audioSampleRate;
    return 0;
}
