#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
/* Finds the point on a segment closest to point, writes it to closest, and returns its squared distance from point. */ s32 distSqPointToSegment(void *segment, void *point, void *closest) {
    s32 fromStart[3];
    s32 segDir[3];
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 segLenSq;
    s32 temp_s0;
    s32 temp_t4;
    s32 temp_t6;
    s32 temp_t7;
    s32 temp_t8;
    s32 temp_t9;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a1;
    s32 t;
    s32 distSq;
    s32 dot;

    temp_s0 = (*(s32 *)((s8 *)(point) + (0))) - (*(s32 *)((s8 *)(segment) + (0)));
    fromStart[0] = temp_s0;
    temp_t9 = (*(s32 *)((s8 *)(point) + (4))) - (*(s32 *)((s8 *)(segment) + (4)));
    fromStart[1] = temp_t9;
    temp_t8 = (*(s32 *)((s8 *)(point) + (8))) - (*(s32 *)((s8 *)(segment) + (8)));
    fromStart[2] = temp_t8;
    temp_t7 = (*(s32 *)((s8 *)(segment) + (0x1C))) - (*(s32 *)((s8 *)(segment) + (0)));
    temp_a0 = temp_t7 >> 2;
    segDir[0] = temp_t7;
    temp_t6 = (*(s32 *)((s8 *)(segment) + (0x20))) - (*(s32 *)((s8 *)(segment) + (4)));
    temp_a1_2 = temp_t6 >> 2;
    segDir[1] = temp_t6;
    temp_t4 = (*(s32 *)((s8 *)(segment) + (0x24))) - (*(s32 *)((s8 *)(segment) + (8)));
    temp_v1_2 = temp_t4 >> 2;
    segDir[2] = temp_t4;

    segLenSq = (temp_a0 * temp_a0) + (temp_a1_2 * temp_a1_2) + (temp_v1_2 * temp_v1_2);
    dot = (temp_a0 * (temp_s0 >> 2)) + (temp_a1_2 * (temp_t9 >> 2)) + (temp_v1_2 * (temp_t8 >> 2));
    t = 0;
    if ((segLenSq >> 0xC) != 0) {
        t = dot / (segLenSq >> 0xC);
    }
    temp_a1_3 = (s32) (t * temp_t7) >> 0xC;
    fromStart[0] = temp_s0 - temp_a1_3;
    fromStart[1] = temp_t9 - ((s32) (t * temp_t6) >> 0xC);
    fromStart[2] = temp_t8 - ((s32) (t * temp_t4) >> 0xC);
    if (t <= 0) {
        (*(s32 *)((s8 *)(closest) + (0))) = (s32) (*(s32 *)((s8 *)(segment) + (0)));
        (*(s32 *)((s8 *)(closest) + (4))) = (s32) (*(s32 *)((s8 *)(segment) + (4)));
        var_a1 = (*(s32 *)((s8 *)(segment) + (8)));
        (*(s32 *)((s8 *)(closest) + (8))) = (*(s32 *)((s8 *)(segment) + (8)));
        return ((*(s32 *)((s8 *)(closest) + (0))) - (*(s32 *)((s8 *)(point) + (0)))) * ((*(s32 *)((s8 *)(closest) + (0))) - (*(s32 *)((s8 *)(point) + (0))))
             + ((*(s32 *)((s8 *)(closest) + (4))) - (*(s32 *)((s8 *)(point) + (4)))) * ((*(s32 *)((s8 *)(closest) + (4))) - (*(s32 *)((s8 *)(point) + (4))))
             + ((*(s32 *)((s8 *)(closest) + (8))) - (*(s32 *)((s8 *)(point) + (8)))) * ((*(s32 *)((s8 *)(closest) + (8))) - (*(s32 *)((s8 *)(point) + (8))));
    }
    if (t >= 0x1000) {
        (*(s32 *)((s8 *)(closest) + (0))) = (s32) (*(s32 *)((s8 *)(segment) + (0x1C)));
        (*(s32 *)((s8 *)(closest) + (4))) = (s32) (*(s32 *)((s8 *)(segment) + (0x20)));
        (*(s32 *)((s8 *)(closest) + (8))) = (*(s32 *)((s8 *)(segment) + (0x24)));
        return ((*(s32 *)((s8 *)(closest) + (0))) - (*(s32 *)((s8 *)(point) + (0)))) * ((*(s32 *)((s8 *)(closest) + (0))) - (*(s32 *)((s8 *)(point) + (0))))
             + ((*(s32 *)((s8 *)(closest) + (4))) - (*(s32 *)((s8 *)(point) + (4)))) * ((*(s32 *)((s8 *)(closest) + (4))) - (*(s32 *)((s8 *)(point) + (4))))
             + ((*(s32 *)((s8 *)(closest) + (8))) - (*(s32 *)((s8 *)(point) + (8)))) * ((*(s32 *)((s8 *)(closest) + (8))) - (*(s32 *)((s8 *)(point) + (8))));
    }
    distSq = 1;
    if (t > 0) {
        (*(s32 *)((s8 *)(closest) + (0))) = (s32) (temp_a1_3 + (*(s32 *)((s8 *)(segment) + (0))));
        (*(s32 *)((s8 *)(closest) + (4))) = (s32) (((s32) (t * segDir[1]) >> 0xC) + (*(s32 *)((s8 *)(segment) + (4))));
        temp_v0_2 = ((s32) (t * segDir[2]) >> 0xC) + (*(s32 *)((s8 *)(segment) + (8)));
        (*(s32 *)((s8 *)(closest) + (8))) = temp_v0_2;
        temp_v1_3 = (*(s32 *)((s8 *)(closest) + (0))) - (*(s32 *)((s8 *)(point) + (0)));
        temp_a0_2 = (*(s32 *)((s8 *)(closest) + (4))) - (*(s32 *)((s8 *)(point) + (4)));
        temp_v0_3 = temp_v0_2 - (*(s32 *)((s8 *)(point) + (8)));
        distSq = (temp_v1_3 * temp_v1_3) + (temp_a0_2 * temp_a0_2) + (temp_v0_3 * temp_v0_3);
    }
    return distSq;
}

