#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;

M2C_UNK isBoundingBoxVisible(s16 *, s32, s32, s32);
extern s32 camTargetPosX;
extern s32 camTargetPosY;
extern s32 camTargetSlots;
extern s32 collisionCellSizeX;
extern s32 collisionCellSizeY;
extern s32 collisionCellSizeZ;

/* Builds the camera-relative box of a collision grid cell (cell coordinates at arg0) and tests it with isBoundingBoxVisible. The result is not used here. */
void checkCollisionCellVisible(void *cell) {
    s16 box[6];
    s32 x;
    s32 y;
    s32 z;

    x = (M2C_FIELD(cell, s32 *, 0) * collisionCellSizeX) - camTargetPosX;
    box[0] = x;
    y = (M2C_FIELD(cell, s32 *, 4) * collisionCellSizeY) - camTargetPosY;
    box[1] = y;
    z = (M2C_FIELD(cell, s32 *, 8) * collisionCellSizeZ) - camTargetSlots;
    box[2] = z;
    box[3] = x + collisionCellSizeX;
    box[4] = y + collisionCellSizeY;
    box[5] = z + collisionCellSizeZ;
    isBoundingBoxVisible(box, x + collisionCellSizeX, collisionCellSizeZ, collisionCellSizeY);
}

