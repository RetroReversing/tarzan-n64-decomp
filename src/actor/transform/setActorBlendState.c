#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern s32 *blendSourcePtr;
extern s32 blendWeight;
extern s8 blendFlags;
extern s32 blendScaledX;
extern s32 blendScaledY;
extern s32 blendScaledZ;

/* Sets the blend source and weight for a node's transform. A scale of 0x1000 is identity; a node with flag 0x400 gets its offset scaled into blendScaled*. */ void setActorBlendState(void *node, s32 scale, s32 *outPtr) {
    s32 *scaledPos;
    s32 scaledX;
    s32 scaledY;
    s32 scaledZ;
    u16 flags;

    flags = *(u16 *)((s8 *)node + 2);
    if (flags & 1) {
        blendFlags = (flags & 0x60) | 1;
    } else {
        blendFlags = 0;
    }
    if (scale != 0x1000) {
        if (*(u16 *)((s8 *)node + 2) & 0x400) {
            scaledPos = &blendScaledX;
            scaledX = *(s32 *)((s8 *)node + 0x14) * scale;
            *scaledPos = scaledX;
            scaledY = *(s32 *)((s8 *)node + 0x18) * scale;
            blendScaledY = scaledY;
            scaledZ = *(s32 *)((s8 *)node + 0x1C) * scale;
            blendScaledZ = scaledZ;
            *scaledPos = scaledX >> 12;
            blendScaledY = scaledY >> 12;
            blendScaledZ = scaledZ >> 12;
            blendWeight = 0x1000 - ((scale * *(s32 *)((s8 *)node + 0x24)) >> 12);
            blendSourcePtr = scaledPos;
            return;
        }
        blendWeight = 0x1000 - scale;
        blendSourcePtr = outPtr;
        return;
    }
    if (*(u16 *)((s8 *)node + 2) & 0x400) {
        blendWeight = scale - *(s32 *)((s8 *)node + 0x24);
        blendSourcePtr = (s32 *)((s8 *)node + 0x14);
        return;
    }
    blendWeight = 0;
    blendSourcePtr = NULL;
}

