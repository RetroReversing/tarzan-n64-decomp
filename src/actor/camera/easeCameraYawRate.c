#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern s32 cameraYawRateAccel;
extern s32 cameraYawRateTarget;
extern s32 cameraYawRateDecel;
extern s32 cameraYawRate;
extern void *playerNode;

/* Eases the camera yaw rate toward its target using separate accel and decel steps, then adds the rate (in 8.8 fixed point) to the player's node angle. */ void easeCameraYawRate(void) {
    s32 rate;
    s32 rateTarget;

    rate = cameraYawRate;
    rateTarget = cameraYawRateTarget;
    if (rate != rateTarget) {
        if (rate > rateTarget) {
            cameraYawRate -= cameraYawRateDecel;
            if (cameraYawRate < cameraYawRateTarget) {
                cameraYawRate = cameraYawRateTarget;
            }
        } else {
            cameraYawRate += cameraYawRateAccel;
            if (cameraYawRate > cameraYawRateTarget) {
                cameraYawRate = cameraYawRateTarget;
            }
        }
    }
    *(s32 *)((char *)playerNode + 0x14) += cameraYawRate >> 8;
}

