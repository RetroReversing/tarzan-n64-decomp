#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    s16 m[3][3];
    s16 pad;
    s32 t[3];
} MATRIX;

/* Multiplies two 3x3 fixed-point (4.12) rotation matrices into dst; dst may be the same matrix as lhs. */ void matrixMultiply(MATRIX *lhs, MATRIX *rhs, MATRIX *dst) {
    MATRIX tmp;
    MATRIX *result;

    result = dst;
    if (lhs == dst) {
        result = &tmp;
    }
    result->m[0][0] = (s16) ((s32) ((lhs->m[0][0] * rhs->m[0][0]) + (lhs->m[0][1] * rhs->m[1][0]) + (lhs->m[0][2] * rhs->m[2][0])) >> 0xC);
    result->m[1][0] = (s16) ((s32) ((lhs->m[1][0] * rhs->m[0][0]) + (lhs->m[1][1] * rhs->m[1][0]) + (lhs->m[1][2] * rhs->m[2][0])) >> 0xC);
    result->m[2][0] = (s16) ((s32) ((lhs->m[2][0] * rhs->m[0][0]) + (lhs->m[2][1] * rhs->m[1][0]) + (lhs->m[2][2] * rhs->m[2][0])) >> 0xC);
    result->m[0][1] = (s16) ((s32) ((lhs->m[0][0] * rhs->m[0][1]) + (lhs->m[0][1] * rhs->m[1][1]) + (lhs->m[0][2] * rhs->m[2][1])) >> 0xC);
    result->m[1][1] = (s16) ((s32) ((lhs->m[1][0] * rhs->m[0][1]) + (lhs->m[1][1] * rhs->m[1][1]) + (lhs->m[1][2] * rhs->m[2][1])) >> 0xC);
    result->m[2][1] = (s16) ((s32) ((lhs->m[2][0] * rhs->m[0][1]) + (lhs->m[2][1] * rhs->m[1][1]) + (lhs->m[2][2] * rhs->m[2][1])) >> 0xC);
    result->m[0][2] = (s16) ((s32) ((lhs->m[0][0] * rhs->m[0][2]) + (lhs->m[0][1] * rhs->m[1][2]) + (lhs->m[0][2] * rhs->m[2][2])) >> 0xC);
    result->m[1][2] = (s16) ((s32) ((lhs->m[1][0] * rhs->m[0][2]) + (lhs->m[1][1] * rhs->m[1][2]) + (lhs->m[1][2] * rhs->m[2][2])) >> 0xC);
    result->m[2][2] = (s16) ((s32) ((lhs->m[2][0] * rhs->m[0][2]) + (lhs->m[2][1] * rhs->m[1][2]) + (lhs->m[2][2] * rhs->m[2][2])) >> 0xC);
    if (lhs == dst) {
        s32 v0 = *(s32 *)((u8 *)&tmp + 0x0);
        s32 v1 = *(s32 *)((u8 *)&tmp + 0x4);
        s32 a0 = *(s32 *)((u8 *)&tmp + 0x8);
        s32 a1 = *(s32 *)((u8 *)&tmp + 0xC);
        *(s32 *)((u8 *)dst + 0x0) = v0;
        *(s32 *)((u8 *)dst + 0x4) = v1;
        *(s32 *)((u8 *)dst + 0x8) = a0;
        *(s32 *)((u8 *)dst + 0xC) = a1;
        {
            s32 h = *(s16 *)((u8 *)&tmp + 0x10);
            *(s16 *)((u8 *)dst + 0x10) = h;
        }
    }
}

