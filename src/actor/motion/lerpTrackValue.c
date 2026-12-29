#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    s32 f0C;
    s16 f10;
    u8 pad12[2];
    s32 f14;
    u8 pad18[0x10];
    s32 f28;
    s16 f2C;
} S;

/* Linearly interpolates a track's value at the given frame between its start and end keys. Returns the start value when the track's flag 0x2000 is set or it has no span. */ s32 lerpTrackValue(s32 frame, S *track) {
    s32 span;
    s32 delta;
    if (track == NULL) {
        return 0;
    }
    if (track->f14 & 0x2000) {
        return track->f10;
    }
    span = frame - track->f0C;
    delta = track->f2C - track->f10;
    delta *= span;
    span = track->f28 - track->f0C;
    if (span == 0) {
        return track->f10;
    }
    return track->f10 + delta / span;
}

