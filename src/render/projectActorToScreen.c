#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

extern s32 lastActorPosX;
extern s32 lastActorPosY;
extern s32 lastActorPosZ;
extern void *lastViewMatrix;
extern s32 screenCenterX;
extern s32 screenCenterY;
extern s32 projectionScale;
extern s32 relPosX;
extern s32 relPosY;
extern s32 relPosZ;
extern s32 viewPosX;
extern s32 viewPosY;
extern s32 viewPosZ;
extern s32 screenPosX;
extern s32 screenPosY;

/* Rotates the relative position (relPos*) by the last view matrix, adds the actor position to get view-space coordinates, then perspective-projects them to screen X/Y around the screen centre. */
void projectActorToScreen(void) {
    s32 viewX;
    s32 viewY;
    s32 depth;

    viewX = ((s32) (((M2C_FIELD(lastViewMatrix, s16 *, 0) * relPosX) + (M2C_FIELD(lastViewMatrix, s16 *, 2) * relPosY) + (M2C_FIELD(lastViewMatrix, s16 *, 4) * relPosZ)) * 0x10) >> 0x10) + lastActorPosX;
    viewPosX = viewX;
    viewY = ((s32) (((M2C_FIELD(lastViewMatrix, s16 *, 6) * relPosX) + (M2C_FIELD(lastViewMatrix, s16 *, 8) * relPosY) + (M2C_FIELD(lastViewMatrix, s16 *, 0xA) * relPosZ)) * 0x10) >> 0x10) + lastActorPosY;
    viewPosY = viewY;
    viewPosZ = ((s32) (((M2C_FIELD(lastViewMatrix, s16 *, 0xC) * relPosX) + (M2C_FIELD(lastViewMatrix, s16 *, 0xE) * relPosY) + (M2C_FIELD(lastViewMatrix, s16 *, 0x10) * relPosZ)) * 0x10) >> 0x10) + lastActorPosZ;
    depth = viewPosZ;
    if (depth <= 0) {
        depth = 1;
    }
    screenPosX = screenCenterX + ((s32) (viewX * projectionScale) / depth);
    screenPosY = screenCenterY + ((s32) (viewY * projectionScale) / depth);
}

