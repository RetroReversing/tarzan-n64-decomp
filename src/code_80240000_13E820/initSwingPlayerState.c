#include "common.h"

typedef struct { s32 x, y, z; } Vec3i;
extern u8 *playerAnchorNode;
extern Vec3i camTargetPosX;
extern u8 cameraAngles[];
extern u8 initCyclingChildActorAlt[];

void initSwingPlayerState(void) {
    camTargetPosX = *(Vec3i *)(playerAnchorNode + 8);
    *(s16 *)(cameraAngles + 0x34) = 0;
    *(s32 *)(initCyclingChildActorAlt + 0x54) = 0;
}
