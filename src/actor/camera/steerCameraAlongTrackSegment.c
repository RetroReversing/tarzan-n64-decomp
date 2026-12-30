#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i_14B8;

typedef struct {
    s32 x1;
    s32 y1;
    s32 z1;
    s8 padC[0x10];
    s32 x2;
    s32 y2;
    s32 z2;
} Seg14B8;

typedef struct {
    s8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
} Pt14B8;

extern s16 cameraYaw;

s32 intSqrt(s32 value);
s32 arcTan2(s32 y, s32 x);
s32 angleDelta(s32 fromAngle, s32 toAngle);
void func_80017BFC(s16 *ang, s16 *mtx);
void func_80018598(s16 *mtx, Vec3i_14B8 *in, Vec3i_14B8 *out);

/* Steers cameraYaw toward the heading of a track segment, and returns 1 when the point is past the segment's
 * far end (along its length) and -1 otherwise. */
s32 steerCameraAlongTrackSegment(Seg14B8 *seg, Pt14B8 *pt) {
    s16 mtx[16];
    Vec3i_14B8 delta;
    s16 ang[3];
    s32 dx = seg->x2 - seg->x1;
    s32 dy = seg->y2 - seg->y1;
    s32 dz = seg->z2 - seg->z1;
    s32 len = intSqrt(dx * dx + dy * dy + dz * dz) >> 6;

    ang[0] = 0;
    ang[1] = -arcTan2(dx, dz);
    ang[2] = 0;
    delta.x = pt->x - seg->x1;
    delta.y = pt->y - seg->y1;
    delta.z = pt->z - seg->z1;
    func_80017BFC(ang, mtx);
    func_80018598(mtx, &delta, &delta);
    { s16 *yaw = &cameraYaw; *yaw += angleDelta(*yaw, ang[1]) >> 3; }
    return (delta.z > len) ? 1 : -1;
}

