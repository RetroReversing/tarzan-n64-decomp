#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct Sub {
    /* 0x00 */ s32 pad0[3];
    /* 0x0C */ s32 fC;
    /* 0x10 */ s32 pad10;
    /* 0x14 */ s32 f14;
    /* 0x18 */ s32 pad18[4];
    /* 0x28 */ s32 f28;
} Sub;

typedef struct Obj {
    /* 0x00 */ s32 pad0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ Sub *sub;
} Obj;

s32 advanceTrackCursor(Obj *, s32, s32);
s32 stepTrackCursor(Obj *, s32, s32);

/* Decides what the track cursor does this frame: returns 6 when the track has ended or should restart, 1 when it should wait, and otherwise advances or steps the cursor, depending on the direction (sign of track->f8). */ s32 dispatchTrackCursor(Obj *track, s32 arg1, s32 arg2) {
    if (track->f8 == 0) {
        return 1;
    }
    if (track->f8 > 0) {
        if (track->sub->f14 & 0x2000) {
            track->f4 = track->sub->fC;
            return 6;
        }
        if (track->sub->f28 > track->f4) {
            return 1;
        }
        return advanceTrackCursor(track, arg1, arg2);
    }
    if (track->f4 >= track->sub->fC) {
        if (track->f4 == 0 && !(track->sub->f14 & 0xC000)) {
            return 6;
        }
        return 1;
    }
    return stepTrackCursor(track, arg1, arg2);
}

