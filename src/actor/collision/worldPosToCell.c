#include "decompdecomp_sync_ec47390c61979808d2f8.h"
#line 1 "func.c"
extern s32 collisionCellSizeX;
extern s32 collisionCellSizeY;
extern s32 collisionCellSizeZ;

/* Converts a world position to collision grid cell indices, rounding negative coordinates toward minus infinity before dividing by the per-axis cell size. */ void worldPosToCell(s32 *worldPos, s32 *cellPos) {
    s32 cellSize;
    s32 coord;

    coord = worldPos[0];
    if (coord < 0) {
        cellSize = collisionCellSizeX;
        coord++;
        coord -= cellSize;
    }
    cellPos[0] = coord;

    coord = worldPos[1];
    if (coord < 0) {
        cellSize = collisionCellSizeY;
        coord++;
        coord -= cellSize;
    }
    cellPos[1] = coord;

    coord = worldPos[2];
    if (coord < 0) {
        cellSize = collisionCellSizeZ;
        coord++;
        coord -= cellSize;
    }
    cellPos[2] = coord;

    cellPos[0] /= collisionCellSizeX;
    cellPos[1] /= collisionCellSizeY;
    cellPos[2] /= collisionCellSizeZ;
}

