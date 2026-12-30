#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 lastActorPos;
extern s32 lastActorPosY;
extern s32 lastActorPosZ;
extern s16 *lastViewMatrix;
extern s32 screenCenterX;
extern s32 screenCenterY;
extern s32 projectionScale;
extern s32 projVerts[];

/* Rotates the point at index-9 by the view matrix, then projects it to screen X/Y using the view offset and projection scale. */ void projectPointToScreen(s32 index) {
    s32 depth;

    *(s32 *)((s32)projVerts + index * 4) = (((lastViewMatrix[0] * projVerts[index - 9]) + (lastViewMatrix[1] * projVerts[index - 6]) + (lastViewMatrix[2] * projVerts[index - 3])) << 4 >> 16) + lastActorPos;
    *(s32 *)((s32)projVerts + index * 4 + 12) = (((lastViewMatrix[3] * projVerts[index - 9]) + (lastViewMatrix[4] * projVerts[index - 6]) + (lastViewMatrix[5] * projVerts[index - 3])) << 4 >> 16) + lastActorPosY;
    projVerts[index + 6] = (((lastViewMatrix[6] * projVerts[index - 9]) + (lastViewMatrix[7] * projVerts[index - 6]) + (lastViewMatrix[8] * projVerts[index - 3])) << 4 >> 16) + lastActorPosZ;
    depth = projVerts[index + 6];
    if (depth <= 0) {
        depth = 1;
    }
    *(s32 *)((s32)projVerts + index * 4 + 36) = screenCenterX + ((projVerts[index] * projectionScale) / depth);
    *(s32 *)((s32)projVerts + index * 4 + 48) = screenCenterY + ((projVerts[index + 3] * projectionScale) / depth);
}

