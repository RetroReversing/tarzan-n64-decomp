#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} V;

s32 getDistanceAndAngles(void *arg0, void *arg1, void *arg2);

/* Copies a point into the anchor, stores its distance and yaw/pitch from the eye, and clears words 3 and 4. */
void setCameraAnchorPoint(void *eye, V *point, s32 *anchor) {
    *(V *)anchor = *point;
    anchor[5] = getDistanceAndAngles(eye, point, anchor + 20);
    anchor[3] = 0;
    anchor[4] = 0;
}
