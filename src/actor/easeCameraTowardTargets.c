#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
extern s32 camTargetPosX;
extern s32 camTargetPosY;
extern s32 camTargetSlots[];
extern s16 camPitch;
extern s16 camYaw;
extern s16 D_800866A4;
s32 angleDelta(s32, s32);

/* Moves the camera state a quarter of the way toward each target and returns nonzero while any value is still moving. */ s32 easeCameraTowardTargets(s32 targetA, s32 targetB, s32 targetSlot0, s32 targetSlot1, s32 targetSlot2, s32 targetSlot3, s32 targetPitch, s32 targetYaw, s32 targetRoll) {
    s32 deltaA;
    s32 deltaB;
    s32 deltaSlot0;
    s32 deltaSlot1;
    s32 deltaSlot2;
    s32 deltaSlot3;
    s32 deltaPitch;
    s32 deltaYaw;
    s32 deltaRoll;

    deltaA = (targetA - camTargetPosX) >> 2;
    deltaB = (targetB - camTargetPosY) >> 2;
    deltaSlot0 = (targetSlot0 - camTargetSlots[0]) >> 2;
    deltaSlot1 = (targetSlot1 - camTargetSlots[1]) >> 2;
    deltaSlot2 = (targetSlot2 - camTargetSlots[2]) >> 2;
    deltaSlot3 = (targetSlot3 - camTargetSlots[3]) >> 2;
    deltaPitch = angleDelta(camPitch, targetPitch) >> 2;
    deltaYaw = angleDelta(camYaw, targetYaw) >> 2;
    deltaRoll = angleDelta(D_800866A4, targetRoll) >> 2;
    camTargetPosX += deltaA;
    camTargetPosY += deltaB;
    camTargetSlots[0] += deltaSlot0;
    camTargetSlots[1] += deltaSlot1;
    camTargetSlots[2] += deltaSlot2;
    camTargetSlots[3] += deltaSlot3;
    camPitch = (s16) ((u16) camPitch + deltaPitch);
    camYaw = (s16) ((u16) camYaw + deltaYaw);
    D_800866A4 = (s16) ((u16) D_800866A4 + deltaRoll);
    return deltaA | deltaB | deltaSlot0 | deltaSlot1 | deltaSlot2 | deltaSlot3 | deltaPitch | deltaYaw | deltaRoll;
}

