#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern void *lastViewMatrix;

/* Moves a segment's two endpoints (segment) by the view translation, rotates them with viewMatrix, and clips the segment against the view plane x=0 within 0..maxDist. Returns the clipped distance along z (maxDist if it stays inside, 0 if parallel). */ s32 clipSegmentToView(void *segment, void *viewMatrix, s32 maxDist) {
    s32 viewA[3];
    s32 viewB[3];
    s32 offsetA[3];
    s32 offsetB[3];
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_t0;
    s32 temp_t0_2;
    s32 temp_t1;
    s32 temp_t1_2;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;

    temp_t1 = M2C_FIELD(segment, s32 *, 0xC) + M2C_FIELD(viewMatrix, s32 *, 0x14);
    offsetA[0] = temp_t1;
    temp_t0 = M2C_FIELD(segment, s32 *, 0x10) + M2C_FIELD(viewMatrix, s32 *, 0x18);
    offsetA[1] = temp_t0;
    temp_a2 = M2C_FIELD(segment, s32 *, 0x14) + M2C_FIELD(viewMatrix, s32 *, 0x1C);
    lastViewMatrix = viewMatrix;
    offsetA[2] = temp_a2;
    viewA[0] = (s32) ((M2C_FIELD(viewMatrix, s16 *, 0) * temp_t1) + (M2C_FIELD(viewMatrix, s16 *, 2) * temp_t0) + (M2C_FIELD(viewMatrix, s16 *, 4) * temp_a2)) >> 0xC;
    viewA[1] = (s32) ((M2C_FIELD(viewMatrix, s16 *, 6) * temp_t1) + (M2C_FIELD(viewMatrix, s16 *, 8) * temp_t0) + (M2C_FIELD(viewMatrix, s16 *, 0xA) * temp_a2)) >> 0xC;
    temp_a1 = (s32) ((M2C_FIELD(viewMatrix, s16 *, 0xC) * temp_t1) + (M2C_FIELD(viewMatrix, s16 *, 0xE) * temp_t0) + (M2C_FIELD(viewMatrix, s16 *, 0x10) * temp_a2)) >> 0xC;
    viewA[2] = temp_a1;
    temp_t1_2 = M2C_FIELD(segment, s32 *, 0x18) + M2C_FIELD(viewMatrix, s32 *, 0x14);
    offsetB[0] = temp_t1_2;
    temp_t0_2 = M2C_FIELD(segment, s32 *, 0x1C) + M2C_FIELD(viewMatrix, s32 *, 0x18);
    offsetB[1] = temp_t0_2;
    temp_a2_2 = M2C_FIELD(segment, s32 *, 0x20) + M2C_FIELD(viewMatrix, s32 *, 0x1C);
    lastViewMatrix = viewMatrix;
    offsetB[2] = temp_a2_2;
    viewB[0] = (s32) ((M2C_FIELD(viewMatrix, s16 *, 0) * temp_t1_2) + (M2C_FIELD(viewMatrix, s16 *, 2) * temp_t0_2) + (M2C_FIELD(viewMatrix, s16 *, 4) * temp_a2_2)) >> 0xC;
    viewB[1] = (s32) ((M2C_FIELD(viewMatrix, s16 *, 6) * temp_t1_2) + (M2C_FIELD(viewMatrix, s16 *, 8) * temp_t0_2) + (M2C_FIELD(viewMatrix, s16 *, 0xA) * temp_a2_2)) >> 0xC;
    temp_v0 = (s32) ((M2C_FIELD(viewMatrix, s16 *, 0xC) * temp_t1_2) + (M2C_FIELD(viewMatrix, s16 *, 0xE) * temp_t0_2) + (M2C_FIELD(viewMatrix, s16 *, 0x10) * temp_a2_2)) >> 0xC;
    viewB[2] = temp_v0;

    if (viewA[2] < 0 && viewB[2] < 0) {
        return maxDist;
    }
    if (viewA[2] >= maxDist && viewB[2] >= maxDist) {
        return maxDist;
    }
    if (viewA[0] < 0 && viewB[0] < 0) {
        return maxDist;
    }
    if (viewA[0] > 0 && viewB[0] > 0) {
        return maxDist;
    }
    temp_v1 = viewB[0] - viewA[0];
    temp_v0 = viewB[2] - viewA[2];
    if (temp_v1 == 0) {
        return 0;
    }
    temp_v1 = (temp_v0 * viewA[0]) / temp_v1;
    temp_v1_2 = viewA[2] - temp_v1;
    if (maxDist < temp_v1_2) {
        return maxDist;
    }
    if (temp_v1_2 < 0) {
        return maxDist;
    }
    return temp_v1_2;
}

