#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    s32 unk00;
    s32 nodesOffset;   /* +0x04: node table; entries start 4 bytes in */
    s32 unk08, unk0C, unk10, unk14, unk18;
    s32 infoOffset;    /* +0x1C: track info block */
} TrackPathHeader;

void *findComponentByTag(void *, s32);
void *spawnComponent(void *, s32, s32);
void findNearestPathPoint(void *, s32);
s32 sampleTrackPathAtTime(s32, s32, Vec3 *);
s32 arcTan2(s32, s32);
s32 intSqrt(s32);

extern s8 *cameraActor;
extern u8 *trackPathTable;
extern u8 *cellEntryOffsets[];
extern s8 *playerAnchorNode;
extern Vec3 camTargetPosX;
extern Vec3 D_8024F4E0;
extern s16 camYaw;
extern s16 camPitch;
extern s32 D_8024EB7C, D_8024EB80, D_8024EB84, D_8024EB88, D_8024EB8C, D_8024EB90, D_8024EB94;

/* Camera track follow: snaps the camera target to the track point nearest the camera actor,
 * then aims camera yaw and pitch at the anchor node from the track point found by distance. */
void updateCameraTrackFollow(void) {
    Vec3 buf;
    s8 *comp;
    s8 *follow;
    u8 *nodes;
    u8 *info;
    TrackPathHeader *hdr;
    s32 infoLen, nodeCount, distScale, nodeIdx, dist, dx, dz, dy, horizDist;

    if (findComponentByTag(cameraActor, 0x10000017) == NULL) {
        spawnComponent(cameraActor, 0x34, 0x10000017);
    }
    comp = findComponentByTag(cameraActor, 0x10000017);
    if (comp != NULL) {
        s8 *owner = cameraActor;
        *(s32 *)(comp + 0xC) = (s32)(cellEntryOffsets[1] + (((TrackPathHeader *)trackPathTable)->infoOffset + 0x1C));
        findNearestPathPoint(comp, *(s32 *)(owner + 0x38) + 0x14);
        camTargetPosX = *(Vec3 *)(comp + 0x14);
        D_8024F4E0 = camTargetPosX;
    }
    D_8024EB7C = 0x9C4;
    D_8024EB80 = 0x9C4;
    D_8024EB88 = 0;
    D_8024EB8C = 0;
    D_8024EB90 = 0;
    D_8024EB94 = 0;
    follow = findComponentByTag(cameraActor, 0x40000000);
    if (follow != NULL) {
        hdr = *(TrackPathHeader **)&trackPathTable;
        info = (u8 *)(*(s32 *)((u8 *)hdr + 0x1C) + (u32)trackPathTable);
        nodes = (u8 *)(*(s32 *)((u8 *)hdr + 4) + 4 + trackPathTable);
        infoLen = *(s32 *)(info + 0x20);
        nodeCount = *(s32 *)(nodes + 4);
        {
            u8 *node = nodes + *(s32 *)(follow + 0x18) * 0x1C;
            nodeIdx = *(s32 *)(node + 0x3C) + *(s32 *)(follow + 0x28);
        }
        distScale = (infoLen << 8) / nodeCount;
        if (nodeCount < nodeIdx) {
            nodeIdx = nodeCount;
        }
        dist = ((nodeIdx * distScale) >> 8) - D_8024EB80;
        if (infoLen < dist) {
            dist = infoLen;
        }
        if (dist < 0) dist = 0;
        sampleTrackPathAtTime(6, dist, &buf);
        camTargetPosX = buf;
        D_8024F4E0 = camTargetPosX;
        dx = buf.x - *(s32 *)(playerAnchorNode + 8);
        dz = buf.z - *(s32 *)(playerAnchorNode + 0x10);
        dy = buf.y - *(s32 *)(playerAnchorNode + 0xC);
        horizDist = intSqrt(dx * dx + dz * dz) >> 6;
        camYaw = -((arcTan2(dx, dz) + 0x800) & 0xFFF);
        camPitch = -(arcTan2(dy, horizDist) & 0xFFF);
        D_8024EB84 = 0;
    }
}
