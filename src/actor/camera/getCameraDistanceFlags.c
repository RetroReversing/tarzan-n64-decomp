#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"

extern u8 cameraState[]; extern u8 *playerNode; extern u8 initCyclingChildActorAlt[];
s32 collideSphereWithTriangles(void *, void *, void *);
/* Measures the distance from the camera to the player and returns flag bits: 0x2 when near, 0x40 when far. Stores the distance for the cycling child. */ s32 getCameraDistanceFlags(void) {
    s32 packedResult = collideSphereWithTriangles(cameraState, playerNode + 0x14, playerNode + 0x14);
    s32 distance = packedResult >> 16;
    s32 flags;
    if (distance == -1) { distance = 0x7FFFFFFF; flags = 0; }
    else { *(s32 *)(initCyclingChildActorAlt + 0x38) = distance; flags = packedResult & 0xFFFF; }
    if (distance < 0x12C) { flags |= 2; }
    if (distance >= 0x1F5) { flags |= 0x40; }
    return flags;
}
