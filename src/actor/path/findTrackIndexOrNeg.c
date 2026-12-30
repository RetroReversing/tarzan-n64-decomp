#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 trackFindIndex(s32);
/* Returns the track's index, or -1 when trackFindIndex finds no match. */ s32 findTrackIndexOrNeg(s32 trackId) {
    s32 index = trackFindIndex(trackId);
    if (index >= 0) {
        return index;
    }
    return -1;
}

