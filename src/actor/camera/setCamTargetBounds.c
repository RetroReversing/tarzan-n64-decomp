#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i_80086650;

extern Vec3i_80086650 camTargetPosX;

/* Fills two six-value boxes (min xyz, max xyz) around the camera target: innerBox at ±0x1C00, outerBox at ±0x2100. */ void setCamTargetBounds(s32 *innerBox, s32 *outerBox) {
    innerBox[0] = camTargetPosX.x - 0x1C00;
    innerBox[1] = camTargetPosX.y - 0x1C00;
    innerBox[2] = camTargetPosX.z - 0x1C00;
    innerBox[3] = camTargetPosX.x + 0x1C00;
    innerBox[4] = camTargetPosX.y + 0x1C00;
    innerBox[5] = camTargetPosX.z + 0x1C00;
    outerBox[0] = camTargetPosX.x - 0x2100;
    outerBox[1] = camTargetPosX.y - 0x2100;
    outerBox[2] = camTargetPosX.z - 0x2100;
    outerBox[3] = camTargetPosX.x + 0x2100;
    outerBox[4] = camTargetPosX.y + 0x2100;
    outerBox[5] = camTargetPosX.z + 0x2100;
}

