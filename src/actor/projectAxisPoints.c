#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern s32 lastActorPosX;
extern s32 lastActorPosY;
extern s32 lastActorPosZ;
extern void *lastViewMatrix;
extern s32 screenCenterX;
extern s32 screenCenterY;
extern s32 projectionScale;
extern s32 D_800E2108;
extern s32 D_800E210C;
extern s32 relPosX;
extern s32 D_800E2114;
extern s32 D_800E2118;
extern s32 relPosY;
extern s32 D_800E2120;
extern s32 D_800E2124;
extern s32 relPosZ;
extern s32 projVerts;
extern s32 D_800E2130;
extern s32 viewPosX;
extern s32 D_800E2138;
extern s32 D_800E213C;
extern s32 viewPosY;
extern s32 D_800E2144;
extern s32 D_800E2148;
extern s32 viewPosZ;
extern s32 D_800E2150;
extern s32 D_800E2154;
extern s32 screenPosX;
extern s32 D_800E215C;
extern s32 D_800E2160;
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

    x1 = ((s32) (((*(s16 *)((s8 *)lastViewMatrix + 0) * D_800E2108) + (*(s16 *)((s8 *)lastViewMatrix + 2) * D_800E2114) + (*(s16 *)((s8 *)lastViewMatrix + 4) * D_800E2120)) * 0x10) >> 0x10) + lastActorPosX;
    projVerts = x1;
    y1 = ((s32) (((*(s16 *)((s8 *)lastViewMatrix + 6) * D_800E2108) + (*(s16 *)((s8 *)lastViewMatrix + 8) * D_800E2114) + (*(s16 *)((s8 *)lastViewMatrix + 0xA) * D_800E2120)) * 0x10) >> 0x10) + lastActorPosY;
    D_800E2138 = y1;
    D_800E2144 = ((s32) (((*(s16 *)((s8 *)lastViewMatrix + 0xC) * D_800E2108) + (*(s16 *)((s8 *)lastViewMatrix + 0xE) * D_800E2114) + (*(s16 *)((s8 *)lastViewMatrix + 0x10) * D_800E2120)) * 0x10) >> 0x10) + lastActorPosZ;
    z1 = D_800E2144;
    if (z1 <= 0) {
        z1 = 1;
    }
    D_800E2150 = screenCenterX + ((s32) (x1 * projectionScale) / z1);
    D_800E215C = screenCenterY + ((s32) (y1 * projectionScale) / z1);

    x2 = ((s32) (((*(s16 *)((s8 *)lastViewMatrix + 0) * D_800E210C) + (*(s16 *)((s8 *)lastViewMatrix + 2) * D_800E2118) + (*(s16 *)((s8 *)lastViewMatrix + 4) * D_800E2124)) * 0x10) >> 0x10) + lastActorPosX;
    D_800E2130 = x2;
    y2 = ((s32) (((*(s16 *)((s8 *)lastViewMatrix + 6) * D_800E210C) + (*(s16 *)((s8 *)lastViewMatrix + 8) * D_800E2118) + (*(s16 *)((s8 *)lastViewMatrix + 0xA) * D_800E2124)) * 0x10) >> 0x10) + lastActorPosY;
    D_800E213C = y2;
    D_800E2148 = ((s32) (((*(s16 *)((s8 *)lastViewMatrix + 0xC) * D_800E210C) + (*(s16 *)((s8 *)lastViewMatrix + 0xE) * D_800E2118) + (*(s16 *)((s8 *)lastViewMatrix + 0x10) * D_800E2124)) * 0x10) >> 0x10) + lastActorPosZ;
    z2 = D_800E2148;
    if (z2 <= 0) {
        z2 = 1;
    }
    D_800E2154 = screenCenterX + ((s32) (x2 * projectionScale) / z2);
    D_800E2160 = screenCenterY + ((s32) (y2 * projectionScale) / z2);

    x3 = ((s32) (((*(s16 *)((s8 *)lastViewMatrix + 0) * relPosX) + (*(s16 *)((s8 *)lastViewMatrix + 2) * relPosY) + (*(s16 *)((s8 *)lastViewMatrix + 4) * relPosZ)) * 0x10) >> 0x10) + lastActorPosX;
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

