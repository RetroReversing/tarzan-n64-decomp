#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Scales each row of a 3x3 s16 matrix by its own 4.12 fixed-point factor from scales[0..2], clamped to +/-0x3FFF. */ void scaleMatrixRows(void *matrix, void *scales) {
    s32 rowScale;

    rowScale = M2C_FIELD(scales, s32 *, 0);
    if (rowScale >= 0x4000) {
        rowScale = 0x3FFF;
    }
    if (rowScale < -0x3FFF) {
        rowScale = -0x3FFF;
    }
    M2C_FIELD(matrix, s16 *, 0) = (s16) ((s32) (M2C_FIELD(matrix, s16 *, 0) * rowScale) >> 0xC);
    M2C_FIELD(matrix, s16 *, 2) = (s16) ((s32) (M2C_FIELD(matrix, s16 *, 2) * rowScale) >> 0xC);
    M2C_FIELD(matrix, s16 *, 4) = (s16) ((s32) (M2C_FIELD(matrix, s16 *, 4) * rowScale) >> 0xC);
    rowScale = M2C_FIELD(scales, s32 *, 4);
    if (rowScale >= 0x4000) {
        rowScale = 0x3FFF;
    }
    if (rowScale < -0x3FFF) {
        rowScale = -0x3FFF;
    }
    M2C_FIELD(matrix, s16 *, 6) = (s16) ((s32) (M2C_FIELD(matrix, s16 *, 6) * rowScale) >> 0xC);
    M2C_FIELD(matrix, s16 *, 8) = (s16) ((s32) (M2C_FIELD(matrix, s16 *, 8) * rowScale) >> 0xC);
    M2C_FIELD(matrix, s16 *, 0xA) = (s16) ((s32) (M2C_FIELD(matrix, s16 *, 0xA) * rowScale) >> 0xC);
    rowScale = M2C_FIELD(scales, s32 *, 8);
    if (rowScale >= 0x4000) {
        rowScale = 0x3FFF;
    }
    if (rowScale < -0x3FFF) {
        rowScale = -0x3FFF;
    }
    M2C_FIELD(matrix, s16 *, 0xC) = (s16) ((s32) (M2C_FIELD(matrix, s16 *, 0xC) * rowScale) >> 0xC);
    M2C_FIELD(matrix, s16 *, 0xE) = (s16) ((s32) (M2C_FIELD(matrix, s16 *, 0xE) * rowScale) >> 0xC);
    M2C_FIELD(matrix, s16 *, 0x10) = (s16) ((s32) (M2C_FIELD(matrix, s16 *, 0x10) * rowScale) >> 0xC);
}

