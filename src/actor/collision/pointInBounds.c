#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* Tests a point (three s32 coordinates) against a box of s16 bounds, returning 1 if the point is inside and 0 otherwise. */ s32 pointInBounds(void *point, void *bounds) {
    if (*(s16 *)((char *)bounds + 0) > *(s32 *)((char *)point + 0)) {
        return 0;
    }
    if (*(s16 *)((char *)bounds + 6) < *(s32 *)((char *)point + 0)) {
        return 0;
    }
    if (*(s16 *)((char *)bounds + 8) > *(s32 *)((char *)point + 4)) {
        return 0;
    }
    if (*(s16 *)((char *)bounds + 2) < *(s32 *)((char *)point + 4)) {
        goto ret0;
    }
    if (*(s16 *)((char *)bounds + 4) <= *(s32 *)((char *)point + 8)) {
        if (*(s16 *)((char *)bounds + 0xA) >= *(s32 *)((char *)point + 8)) {
            return 1;
        }
    }
    return 0;
ret0:
    return 0;
}

