#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 lastActorPos;
extern s32 lastActorPosY;
extern s32 lastActorPosZ;
extern void *lastViewMatrix;
extern s32 screenCenterX;
extern s32 screenCenterY;
extern s32 projectionScale;
extern s32 axisPt1X;
extern s32 axisPoint2VecX;
extern s32 relPosX;
extern s32 axisPt1Y;
extern s32 axisPt2Y;
extern s32 relPosY;
extern s32 axisPoint1VecZ;
extern s32 axisPoint2VecZ;
extern s32 relPosZ;
extern s32 projVerts;
extern s32 axisPoint2WorldX;
extern s32 viewPosX;
extern s32 axisPoint1WorldY;
extern s32 axisPoint2WorldY;
extern s32 viewPosY;
extern s32 axisPoint1WorldZ;
extern s32 axisPoint2WorldZ;
extern s32 viewPosZ;
extern s32 axisPoint1ScreenX;
extern s32 axisPoint2ScreenX;
extern s32 screenPosX;
extern s32 axisPoint1ScreenY;
extern s32 axisPoint2ScreenY;
extern s32 screenPosY;

/* Projects three fixed points of the last matrix into screen space around the actor position, storing each point's screen x and y. */ void projectAxisPoints(void) {
    s32 y1;
    s32 y2;
    s32 y3;
    s32 x1;
    s32 x2;
    s32 x3;
    s32 z1;
    s32 z2;
    s32 z3;

    x1 = ((s32) (((*(s16 *)((s8 *)lastViewMatrix + 0) * axisPt1X) + (*(s16 *)((s8 *)lastViewMatrix + 2) * axisPt1Y) + (*(s16 *)((s8 *)lastViewMatrix + 4) * axisPoint1VecZ)) * 0x10) >> 0x10) + lastActorPos;
    projVerts = x1;
    y1 = ((s32) (((*(s16 *)((s8 *)lastViewMatrix + 6) * axisPt1X) + (*(s16 *)((s8 *)lastViewMatrix + 8) * axisPt1Y) + (*(s16 *)((s8 *)lastViewMatrix + 0xA) * axisPoint1VecZ)) * 0x10) >> 0x10) + lastActorPosY;
    axisPoint1WorldY = y1;
    axisPoint1WorldZ = ((s32) (((*(s16 *)((s8 *)lastViewMatrix + 0xC) * axisPt1X) + (*(s16 *)((s8 *)lastViewMatrix + 0xE) * axisPt1Y) + (*(s16 *)((s8 *)lastViewMatrix + 0x10) * axisPoint1VecZ)) * 0x10) >> 0x10) + lastActorPosZ;
    z1 = axisPoint1WorldZ;
    if (z1 <= 0) {
        z1 = 1;
    }
    axisPoint1ScreenX = screenCenterX + ((s32) (x1 * projectionScale) / z1);
    axisPoint1ScreenY = screenCenterY + ((s32) (y1 * projectionScale) / z1);

    x2 = ((s32) (((*(s16 *)((s8 *)lastViewMatrix + 0) * axisPoint2VecX) + (*(s16 *)((s8 *)lastViewMatrix + 2) * axisPt2Y) + (*(s16 *)((s8 *)lastViewMatrix + 4) * axisPoint2VecZ)) * 0x10) >> 0x10) + lastActorPos;
    axisPoint2WorldX = x2;
    y2 = ((s32) (((*(s16 *)((s8 *)lastViewMatrix + 6) * axisPoint2VecX) + (*(s16 *)((s8 *)lastViewMatrix + 8) * axisPt2Y) + (*(s16 *)((s8 *)lastViewMatrix + 0xA) * axisPoint2VecZ)) * 0x10) >> 0x10) + lastActorPosY;
    axisPoint2WorldY = y2;
    axisPoint2WorldZ = ((s32) (((*(s16 *)((s8 *)lastViewMatrix + 0xC) * axisPoint2VecX) + (*(s16 *)((s8 *)lastViewMatrix + 0xE) * axisPt2Y) + (*(s16 *)((s8 *)lastViewMatrix + 0x10) * axisPoint2VecZ)) * 0x10) >> 0x10) + lastActorPosZ;
    z2 = axisPoint2WorldZ;
    if (z2 <= 0) {
        z2 = 1;
    }
    axisPoint2ScreenX = screenCenterX + ((s32) (x2 * projectionScale) / z2);
    axisPoint2ScreenY = screenCenterY + ((s32) (y2 * projectionScale) / z2);

    x3 = ((s32) (((*(s16 *)((s8 *)lastViewMatrix + 0) * relPosX) + (*(s16 *)((s8 *)lastViewMatrix + 2) * relPosY) + (*(s16 *)((s8 *)lastViewMatrix + 4) * relPosZ)) * 0x10) >> 0x10) + lastActorPos;
    viewPosX = x3;
    y3 = ((s32) (((*(s16 *)((s8 *)lastViewMatrix + 6) * relPosX) + (*(s16 *)((s8 *)lastViewMatrix + 8) * relPosY) + (*(s16 *)((s8 *)lastViewMatrix + 0xA) * relPosZ)) * 0x10) >> 0x10) + lastActorPosY;
    viewPosY = y3;
    viewPosZ = ((s32) (((*(s16 *)((s8 *)lastViewMatrix + 0xC) * relPosX) + (*(s16 *)((s8 *)lastViewMatrix + 0xE) * relPosY) + (*(s16 *)((s8 *)lastViewMatrix + 0x10) * relPosZ)) * 0x10) >> 0x10) + lastActorPosZ;
    z3 = viewPosZ;
    if (z3 <= 0) {
        z3 = 1;
    }
    screenPosX = screenCenterX + ((s32) (x3 * projectionScale) / z3);
    screenPosY = screenCenterY + ((s32) (y3 * projectionScale) / z3);
}

