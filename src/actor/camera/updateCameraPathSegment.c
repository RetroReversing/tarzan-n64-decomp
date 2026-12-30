#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} Vec3s;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 pad[4];
} PathSeg;

typedef struct {
    u16 unk0;
    u16 segmentCount;
    u8 pad4[0x2C];
    PathSeg segments[1];
} PathData;

typedef struct {
    u8 pad0[0x8];
    Vec3 pos;
} AnchorNode;

typedef struct {
    u8 pad0[0x14];
    Vec3 pos;
} SubObj;

typedef struct {
    u8 pad0[0x38];
    SubObj *sub;
} MainObj;

s32 findPathSegmentForPoint(void *, void *);
s32 intSqrt(s32);
s32 arcTan2(s32, s32);

extern s32 cameraPathIndex;
extern s32 cameraPathActive;
extern PathSeg *cameraPathSegment;
extern PathSeg *cameraPathLastSegment;
extern PathSeg *cameraPathFirstSegment;
extern s32 cameraPathLastIndex;
extern Vec3s cameraPathAngles;
extern MainObj *D_8009ECF8;
extern void *playerNode;
extern AnchorNode *playerAnchorNode;
extern s32 *trackPathTable;

/* Moves the camera along its path: on the first call the player's segment is found and the path
 * end is recorded; each call aims the camera at the segment direction (yaw and pitch into
 * cameraPathAngles) and steps the segment forward or back depending on the target's z position. */
void updateCameraPathSegment(void) {
    Vec3 delta;
    Vec3 target;
    PathSeg *seg;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dx2;
    s32 dy2;
    s32 dz2;

    if (cameraPathActive == 0) {
        PathData *path = (PathData *)((s8 *)&trackPathTable[cameraPathIndex + 1] + (*(volatile s32 **)&trackPathTable)[cameraPathIndex + 1]);
        s32 segmentIndex = findPathSegmentForPoint(path, playerNode);
        cameraPathLastIndex = path->segmentCount - 1;
        cameraPathSegment = &path->segments[segmentIndex];
        cameraPathFirstSegment = cameraPathSegment;
        cameraPathActive = 1;
        cameraPathLastSegment = (PathSeg *)((cameraPathLastIndex * sizeof(PathSeg) + (s32)path) - 8);
    }

    target = D_8009ECF8->sub->pos;
    seg = cameraPathSegment;

    dx = seg->x - seg[1].x;
    dx2 = dx * dx;
    dy = seg->y - seg[1].y;
    dy2 = dy * dy;
    dz = seg->z - seg[1].z;
    dz2 = dz * dz;

    intSqrt(dx2 + dy2 + dz2);
    cameraPathAngles.x = arcTan2(dy, intSqrt(dx2 + dz2) >> 6) & 0xFFF;
    cameraPathAngles.y = arcTan2(dx, dz) & 0xFFF;
    cameraPathAngles.z = 0;

    delta.x = playerAnchorNode->pos.x - seg->x;
    delta.y = playerAnchorNode->pos.y - seg->y;
    delta.z = target.z - seg->z;

    if (seg[1].z < target.z) {
        cameraPathSegment++;
    }
    if (target.z < seg->z) {
        cameraPathSegment--;
    }
    if ((u32)cameraPathSegment < (u32)cameraPathFirstSegment) {
        cameraPathSegment = cameraPathFirstSegment;
    }
}

