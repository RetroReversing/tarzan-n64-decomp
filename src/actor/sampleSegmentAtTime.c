#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* Interpolates position and value along seg (start at 0-2, end at 7-9, timed from 3 to 10) at time, writing the result to out; flags at 5 clamp it. */
void sampleSegmentAtTime(s32 time, s32 *seg, s32 *out) {
    s32 segDuration;
    s32 elapsed;
    s32 stepX, stepY, stepZ, stepW;
    s32 outValue;

    if (seg[3] == time) {
        out[0] = seg[0];
        out[1] = seg[1];
        out[2] = seg[2];
        if (*(s16 *)((u8 *)seg + 0x12) == 0) {
            outValue = 0x80000001;
        } else {
            outValue = seg[1] - *(s16 *)((u8 *)seg + 0x12);
        }
    } else {
        elapsed = time - seg[3];
        segDuration = seg[10] - seg[3];
        stepX = ((seg[7] - seg[0]) * elapsed) / segDuration;
        stepY = ((seg[8] - seg[1]) * elapsed) / segDuration;
        stepZ = ((seg[9] - seg[2]) * elapsed) / segDuration;
        stepW = ((*(s16 *)((u8 *)seg + 0x2E) - *(s16 *)((u8 *)seg + 0x12)) * elapsed) / segDuration;
        out[0] = stepX + seg[0];
        out[1] = stepY + seg[1];
        out[2] = stepZ + seg[2];
        if (*(s16 *)((u8 *)seg + 0x12) != 0) {
            if (*(s16 *)((u8 *)seg + 0x2E) != 0) {
                outValue = (seg[1] - *(s16 *)((u8 *)seg + 0x12) - stepW) + stepY;
            } else {
                outValue = 0x80000001;
            }
        } else {
            outValue = 0x80000001;
        }
    }
    out[3] = outValue;
    if (seg[5] & 0x100) {
        if ((seg[5] & 0xC000) == 0x4000) {
            out[1] = 0x3FFFFFFE;
        } else if ((seg[5] & 0xC080) == 0x8000) {
            out[1] = 0x3FFFFFFE;
        } else if (time != seg[3]) {
            out[1] = 0x3FFFFFFE;
        }
    }
}

