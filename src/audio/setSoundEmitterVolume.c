#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 screenFadeLevel;
s32 setSoundVolumeLocked(s32, s32);

/* Stores the requested volume on a sound emitter and applies it, scaled by screenFadeLevel; a muted emitter is set to silence. */ void setSoundEmitterVolume(char *emitter, s32 volume) {
    s32 outVolume;

    if (emitter != NULL) {
        *(s16 *)(emitter + 0xA) = volume;
        if (*(u8 *)(emitter + 8) != 0) {
            outVolume = 0;
            setSoundVolumeLocked(*(s32 *)emitter, outVolume);
        } else {
            outVolume = ((volume * screenFadeLevel) >> 8) & 0xFF;
            setSoundVolumeLocked(*(s32 *)emitter, outVolume);
        }
    }
}

