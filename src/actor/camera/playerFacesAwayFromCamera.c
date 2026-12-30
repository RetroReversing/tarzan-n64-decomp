#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
u32 angleDelta(s32, s32);
extern u8 cameraAngles[];
extern u8 cameraFollowList[];

/* Returns 1 when the camera-followed actor's facing angle is on the negative side of the camera yaw, 0 otherwise (or when there is no follow target). */ u32 playerFacesAwayFromCamera(void) {
    void *followTarget;

    followTarget = *(void **)(*(void **)(cameraFollowList + 4) + 0x38);
    if (followTarget != NULL) {
        return angleDelta(-*(s16 *)(cameraAngles + 0x32) & 0xFFF, *(u16 *)((u8 *)followTarget + 0xA2) & 0xFFF) >> 0x1F;
    }
    return 0U;
}

