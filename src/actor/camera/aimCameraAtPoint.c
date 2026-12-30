#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s16 arcTan2(s32, s32);
extern s32 camTargetPosX;
extern s32 camTargetPosY;
extern s32 camTargetSlots;

/* Places the camera at the camera target plus X/Z offsets, then sets its yaw and pitch to look at the target point. */ void aimCameraAtPoint(unsigned char *cam, s32 *target, s32 offsetX, s32 offsetZ) {
    s32 targetPos[3];
    s32 dy;
    s32 dz;
    s16 yaw;
    s16 pitch;

    *(s32 *)cam = cam[3] | (((camTargetPosX >> 8) + offsetX) << 8);
    *(s32 *)(cam + 4) = cam[7] | ((camTargetPosY >> 8) << 8);
    *(s32 *)(cam + 8) = cam[11] | (((camTargetSlots >> 8) + offsetZ) << 8);
    targetPos[0] = target[0] >> 8;
    targetPos[1] = target[1] >> 8;
    targetPos[2] = target[2] >> 8;
    dy = (((s32 *)cam)[1] >> 8) - targetPos[1];
    dz = targetPos[2] - (((s32 *)cam)[2] >> 8);
    yaw = arcTan2((((s32 *)cam)[0] >> 8) - targetPos[0], dz);
    pitch = arcTan2(dy, -((dz >= 0) ? dz : -dz)) + 0x800;
    *(s16 *)(cam + 0x52) = yaw;
    *(s16 *)(cam + 0x50) = pitch;
}

