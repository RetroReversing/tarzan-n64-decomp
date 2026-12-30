#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 cullBoundsMinX;
extern s32 boundsMinZ;
extern s32 boundsMaxX;
extern s32 boundsMaxZ;

/* Returns 1 when the position (pos[0], pos[2]) lies outside the track bounds box, otherwise 0. */ s32 isOutsideTrackBounds(s32 *pos) {
    s32 posX;

    posX = pos[0];
    if (posX < cullBoundsMinX) {
        return 1;
    }
    if (boundsMaxX < posX) {
        return 1;
    }
    pos = (s32 *)pos[2];
    if (boundsMinZ <= (s32)pos) {
        return boundsMaxZ < (s32)pos;
    }
    return 1;
}

