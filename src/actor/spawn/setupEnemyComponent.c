#include "decompdecomp_sync_1e117e2e3ec1506bd3c3.h"
#line 1 "func.c"
extern void *cameraState;
extern s32 assetBlockBase;
extern s32 func_8024476C_code_80240000;
typedef struct {
    char pad0[0x2C];
    s32 *flags2C;
} CameraState;

typedef struct {
    char pad0[0xC];
    s32 unkC;
} SpawnChild;

/* Gives an enemy its component: spawns it, sets the component's fields, attaches it to its owner and flags the camera. */
void setupEnemyComponent(SpawnedEnemy *enemy) {
    s32 *cameraFlags;
    SpawnChild *child;

    child = (SpawnChild *)spawnComponent((s32)enemy, 0x1C, 0x10000000);
    if (child != NULL) {
        cameraFlags = ((CameraState *)cameraState)->flags2C;
        *cameraFlags |= 2;
        enemy->component->unk10 = assetBlockBase + 0x288;
        enemy->component->unkC = 0x200D;
        attachToOwner(enemy->component);
        enemy->component->flagsE = (u16)(enemy->component->flagsE | 0x800);
        child->unkC = 0;
        enemy->component->unk6C = -0x40;
        (*(s32 *)((s8 *)&func_8024476C_code_80240000 + 0x6C)) = (s32)enemy;
        enemy->component->unkA6 = 0;
    }
}
