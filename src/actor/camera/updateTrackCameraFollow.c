#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* fitted from the matched look-alike updateTrackCameraTarget (93% similar) by autopilot */
typedef struct { s32 x; s32 y; s32 z; } Vec3;
typedef struct { char pad0[0xC]; void *mC; char pad10[4]; Vec3 pos; } Node;
typedef struct { char pad0[0x18]; s32 m18; char pad1C[0xC]; s32 m28; } Track;
typedef struct {
  char pad_0[0x4];
  s32 m94;
  char pad_8[0x98];
} Head;
typedef struct { char pad0[8]; Vec3 pos; } Cam;
typedef struct { char pad0[0x38]; char *m38; } Obj;

s32 arcTan2(s32, s32);
s32 sampleTrackPathAtTime(s32, s32, Vec3 *);
void spawnComponent(void *, s32, s32);
void *findComponentByTag(void *, s32);
s32 intSqrt(s32);
void findNearestPathPoint(void *, void *);

extern Vec3 camTargetPosX;
extern s16 camPitch;
extern s16 camYaw;
extern u8 *cellEntryOffsets[];
extern u8 *trackPathTable;
extern Cam *playerAnchorNode;
extern Obj *cameraActor;
extern s32 updateTrackEnemyAlt8;
extern s32 D_802459D8;
extern s32 D_802459DC;
extern s32 D_80235FB4;
extern Vec3 D_80245FA0;

extern int D_802459EC;
extern int D_80245950;

/* Track camera follow: keeps a camera component on the nearest path point to the camera actor.
 * When a track component is present, the camera target moves along the track by its segment
 * progress (plus a fixed 0xBB8 lead), yaw faces that target from the player anchor, and pitch
 * is zeroed. Same logic as updateCameraOnTrack. */
void updateTrackCameraFollow(void) {
    Node *cameraComp;
    Track *trackComp;
    Vec3 targetPos;
    u8 *pathData;
    u8 *segmentBase;
    Head *pathHeader;
    s32 segmentLen, pathLength, segmentProgress, lengthScale, targetDist;
    s32 dx, dy, dz, horizDist;

    if (findComponentByTag(cameraActor, 0x10000017) == NULL) {
        spawnComponent(cameraActor, 0x34, 0x10000017);
    }
    cameraComp = findComponentByTag(cameraActor, 0x10000017);
    if (cameraComp != NULL) {
        cameraComp->mC = cellEntryOffsets[1] + (((Head *)trackPathTable)->m94 + 0x4);
        findNearestPathPoint(cameraComp, cameraActor->m38 + 0x14);
        camTargetPosX = cameraComp->pos;
    }

D_802459EC = 0;
D_80245950 = 0;
    trackComp = findComponentByTag(cameraActor, 0x40000000);

    if (trackComp != NULL) {
        D_802459D8 = 0xBB8;
        D_802459DC = 0xBB8;

        pathHeader = *(Head **)&trackPathTable;
        pathData = (u8 *)(*(s32 *)((u8 *)pathHeader + 0x4) + (u32)trackPathTable);
        segmentBase = *(s32 *)((u8 *)pathHeader + 0x10) + 0x10 + trackPathTable;
        {
 u8 *node = segmentBase + trackComp->m18 * 0x1C;
 segmentProgress = *(s32 *)(node + 0x3C) + trackComp->m28;
 }
        pathLength = *(s32 *)(pathData + 0x8);
        segmentLen = *(s32 *)(segmentBase + 4);
        lengthScale = (pathLength << 8) / segmentLen;
        if (segmentProgress > segmentLen) {
            segmentProgress = segmentLen;
        }
        targetDist = ((segmentProgress * lengthScale) >> 8) + 0xBB8;
        if (pathLength < targetDist) {
            targetDist = pathLength;
        }
        sampleTrackPathAtTime(0, targetDist, &targetPos);
        camTargetPosX = targetPos;
        D_80245FA0 = camTargetPosX;
        dx = targetPos.x - playerAnchorNode->pos.x;
        dz = targetPos.z - playerAnchorNode->pos.z;

        horizDist = intSqrt(dx * dx + dz * dz) >> 6;
        camYaw = -((arcTan2(dx, dz) + 0x800) & 0xFFF);
        camPitch = 0;

        updateTrackEnemyAlt8 = 0;
    }
}

