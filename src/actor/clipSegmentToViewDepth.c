#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern void *lastViewMatrix;

/* Transforms the segment's two ends into view space and returns the depth where it crosses the view centre line, or limit if it stays out of range. */ s32 clipSegmentToViewDepth(void *segStart, s32 arg1, s32 arg2, void *viewMatrix, s32 limit) {
    s32 sp0[3];
    s32 sp10[3];
    s32 sp20[3];
    s32 sp30[3];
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

    temp_t1 = M2C_FIELD(segStart, s32 *, 0xC) + M2C_FIELD(viewMatrix, s32 *, 0x14);
    sp20[0] = temp_t1;
    temp_t0 = M2C_FIELD(segStart, s32 *, 0x10) + M2C_FIELD(viewMatrix, s32 *, 0x18);
    sp20[1] = temp_t0;
    temp_a2 = M2C_FIELD(segStart, s32 *, 0x14) + M2C_FIELD(viewMatrix, s32 *, 0x1C);
    lastViewMatrix = viewMatrix;
    sp20[2] = temp_a2;
    sp0[0] = (s32) ((M2C_FIELD(viewMatrix, s16 *, 0) * temp_t1) + (M2C_FIELD(viewMatrix, s16 *, 2) * temp_t0) + (M2C_FIELD(viewMatrix, s16 *, 4) * temp_a2)) >> 0xC;
    sp0[1] = (s32) ((M2C_FIELD(viewMatrix, s16 *, 6) * temp_t1) + (M2C_FIELD(viewMatrix, s16 *, 8) * temp_t0) + (M2C_FIELD(viewMatrix, s16 *, 0xA) * temp_a2)) >> 0xC;
    temp_a1 = (s32) ((M2C_FIELD(viewMatrix, s16 *, 0xC) * temp_t1) + (M2C_FIELD(viewMatrix, s16 *, 0xE) * temp_t0) + (M2C_FIELD(viewMatrix, s16 *, 0x10) * temp_a2)) >> 0xC;
    sp0[2] = temp_a1;
    temp_t1_2 = M2C_FIELD(segStart, s32 *, 0x18) + M2C_FIELD(viewMatrix, s32 *, 0x14);
    sp30[0] = temp_t1_2;
    temp_t0_2 = M2C_FIELD(segStart, s32 *, 0x1C) + M2C_FIELD(viewMatrix, s32 *, 0x18);
    sp30[1] = temp_t0_2;
    temp_a2_2 = M2C_FIELD(segStart, s32 *, 0x20) + M2C_FIELD(viewMatrix, s32 *, 0x1C);
    lastViewMatrix = viewMatrix;
    sp30[2] = temp_a2_2;
    sp10[0] = (s32) ((M2C_FIELD(viewMatrix, s16 *, 0) * temp_t1_2) + (M2C_FIELD(viewMatrix, s16 *, 2) * temp_t0_2) + (M2C_FIELD(viewMatrix, s16 *, 4) * temp_a2_2)) >> 0xC;
    sp10[1] = (s32) ((M2C_FIELD(viewMatrix, s16 *, 6) * temp_t1_2) + (M2C_FIELD(viewMatrix, s16 *, 8) * temp_t0_2) + (M2C_FIELD(viewMatrix, s16 *, 0xA) * temp_a2_2)) >> 0xC;
    temp_v0 = (s32) ((M2C_FIELD(viewMatrix, s16 *, 0xC) * temp_t1_2) + (M2C_FIELD(viewMatrix, s16 *, 0xE) * temp_t0_2) + (M2C_FIELD(viewMatrix, s16 *, 0x10) * temp_a2_2)) >> 0xC;
    sp10[2] = temp_v0;

    if (sp0[2] < 0 && sp10[2] < 0) {
        return limit;
    }
    if (sp0[2] >= limit && sp10[2] >= limit) {
        return limit;
    }
    if (sp0[0] < 0 && sp10[0] < 0) {
        return limit;
    }
    if (sp0[0] > 0 && sp10[0] > 0) {
        return limit;
    }
    temp_v1 = sp10[0] - sp0[0];
    temp_v0 = sp10[2] - sp0[2];
    if (temp_v1 == 0) {
        return limit;
    }
    temp_v1 = (temp_v0 * sp0[0]) / temp_v1;
    temp_v1_2 = sp0[2] - temp_v1;
    if (limit < temp_v1_2) {
        return limit;
    }
    if (temp_v1_2 < 0) {
        return limit;
    }
    return temp_v1_2;
}

