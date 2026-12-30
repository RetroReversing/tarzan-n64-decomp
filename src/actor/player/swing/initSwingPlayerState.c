#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3i;
extern u8 *playerAnchorNode;
extern Vec3i camTargetPosX;
extern u8 cameraAngles[];
extern u8 initCyclingChildActorAlt[];

/* Starts a swing: copies the anchor node's position into the camera target and clears the camera angle and swing timer fields. */ void initSwingPlayerState(void) {
    camTargetPosX = *(Vec3i *)(playerAnchorNode + 8);
    *(s16 *)(cameraAngles + 0x34) = 0;
    *(s32 *)(initCyclingChildActorAlt + 0x54) = 0;
}

