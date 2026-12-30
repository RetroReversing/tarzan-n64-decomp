#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x14]; s32 x, y, z; u8 pad20[0x88]; s32 a8, ac, b0; } Node;
extern Node *cameraTargetDataBlock; extern Node *playerNode; extern u8 initCyclingChildActorAlt[];
/* Snaps the camera target to the player's position, raised by a height value read from initCyclingChildActorAlt+0x38, and sets its three fixed fields to 0x157C. Does nothing if there is no camera target block. */
void func_8024269C_code_80240000_13E820(void) {
    if (cameraTargetDataBlock != NULL) {
do {
        Node *playerPos = playerNode;
        Node *cameraTarget = cameraTargetDataBlock;
        s32 heightOffset = *(s32 *)(initCyclingChildActorAlt + 0x38);
        cameraTarget->x = playerPos->x;
        cameraTarget->y = playerPos->y + heightOffset;
        cameraTarget->z = playerPos->z;
        cameraTarget->a8 = 0x157C;
        cameraTarget->ac = 0x157C;
        cameraTarget->b0 = 0x157C;
} while (0);
}
}

