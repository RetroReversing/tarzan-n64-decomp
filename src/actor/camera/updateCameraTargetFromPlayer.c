#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x10];
    s32 f30;
    u8 pad34[0x24];
    s32 f58;
} Node;

extern s32 cameraHeightOffset;
extern Node *cameraTargetDataBlock;
extern Node *playerNode;

void updateCameraTargetFromPlayer(void) {
    s32 tmp;
    s32 z;

    if (cameraTargetDataBlock != NULL) {
        tmp = playerNode->f58;
        cameraTargetDataBlock->x = playerNode->x;
        cameraHeightOffset = tmp;
        cameraTargetDataBlock->y = playerNode->y + tmp;
        z = playerNode->z;
        cameraTargetDataBlock->f30 = 0x8B0 - ((tmp * 0xC0) >> 8);
        cameraTargetDataBlock->z = z;
    }
}

