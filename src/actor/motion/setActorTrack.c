#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
void *findComponentByTag(s32, s32);

/* Points the actor's track component at trackIndex and starts it when that track exists; otherwise falls back to track 0. Returns 1 on success. */ s32 setActorTrack(s32 actor, s32 trackIndex) {
    s32 track;
    void *component;

    component = findComponentByTag(actor, 0x400);
    if (component != NULL) {
        *(s16 *)((s8 *)component + 0x18) = trackIndex;
        track = *(s32 *)(((trackIndex << 16) >> 14) + *(s32 *)((s8 *)component + 0x10));
        if (track != 0) {
            *(s32 *)((s8 *)component + 0xC) = track;
            *(s16 *)((s8 *)component + 0x14) = -1;
            *(s16 *)((s8 *)component + 0x16) = 0;
            return 1;
        }
        setActorTrack(actor, 0);
    }
    return 0;
}

