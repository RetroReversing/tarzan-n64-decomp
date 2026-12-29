#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

void *spawnActor(s32, s32, s32, u16, s32);
void freeActorWithLinkedFlag(void *);
void *findComponentByTag(void *, s32);
void setupFollowComponent(void *);
extern s32 cameraState;
extern s32 assetBlockBase;
extern Vec3i followTargetPos;

/* Spawns an actor at (posX, posY, posZ) that trails followTargetPos: its target is cameraState when targetSel is 0x8000, else an asset-block record. Its follow component starts halfway toward the target. Returns 0 on success, 1 if the spawn or its component failed. */
s32 spawnFollowActor(s32 posX, s32 posY, s32 posZ, s32 targetSel, s32 speed) {
    Vec3i offset;
    void *actor;
    void *follow;
    void *comp;

    actor = spawnActor(posX, posY, posZ, 0x1D, 0x11);
    if (actor == NULL) {
        return 1;
    }
    setupFollowComponent(actor);
    follow = *(void **)((u8 *)actor + 0x38);
    if (follow != NULL) {
        if (targetSel == 0x8000) {
            *(s32 *)((u8 *)follow + 0x10) = cameraState;
        } else {
            *(s32 *)((u8 *)follow + 0x10) = assetBlockBase + targetSel * 0x6C;
        }
        *(s16 *)((u8 *)follow + 0xC) = speed;
        comp = findComponentByTag(actor, 0x10000000);
        if (comp != NULL) {
            offset.x = followTargetPos.x - *(s32 *)((u8 *)follow + 0x14);
            offset.y = followTargetPos.y - *(s32 *)((u8 *)follow + 0x18);
            offset.z = followTargetPos.z - *(s32 *)((u8 *)follow + 0x1C);
            offset.x -= offset.x / 2;
            offset.y -= offset.y / 2;
            offset.z -= offset.z / 2;
            *(Vec3i *)((u8 *)comp + 0xC) = followTargetPos;
            *(s32 *)((u8 *)comp + 0x18) = *(s32 *)((u8 *)follow + 0x14) + offset.x;
            *(s32 *)((u8 *)comp + 0x1C) = *(s32 *)((u8 *)follow + 0x18) + offset.y;
            *(s32 *)((u8 *)comp + 0x20) = *(s32 *)((u8 *)follow + 0x1C) + offset.z;
            *(s16 *)((u8 *)comp + 0x78) = 0xC0;
            *(s16 *)((u8 *)comp + 0x7A) = 0x40;
            goto ok;
        }
        freeActorWithLinkedFlag(actor);
        return 1;
    }
    freeActorWithLinkedFlag(actor);
    return 1;
ok:
    return 0;
}

