#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i_0450;

typedef struct {
    s32 x1;
    s32 y1;
    s32 z1;
    s8 padC[0x10];
    s32 x2;
    s32 y2;
    s32 z2;
} Seg0450;

s32 intSqrt(s32 value);
s32 arcTan2(s32 y, s32 x);
void func_80017BFC(s16 *ang, s16 *mtx);
void func_80018598(s16 *mtx, Vec3i_0450 *in, Vec3i_0450 *out);

/* Returns 1 if the point lies past the segment's end or off its width, otherwise 0. Writes the segment's heading to outYaw. */
s32 isPointBeyondSegment(Seg0450 *seg, Vec3i_0450 *pt, s32 *outYaw) {
    s16 rotMtx[16];
    Vec3i_0450 delta;
    s16 rot[3];
    s32 dx = seg->x2 - seg->x1;
    s32 dz = seg->z2 - seg->z1;
    s32 segLen = intSqrt(dx * dx + dz * dz) >> 6;
    s32 dist;

    rot[0] = 0;
    rot[1] = -arcTan2(dx, dz);
    rot[2] = 0;
    *outYaw = rot[1];
    delta.x = pt->x - seg->x1;
    delta.y = pt->y - seg->y1;
    delta.z = pt->z - seg->z1;
    dist = intSqrt(delta.x * delta.x + delta.z * delta.z) >> 6;
    func_80017BFC(rot, rotMtx);
    func_80018598(rotMtx, &delta, &delta);
    return ((delta.z < segLen) & (dist < segLen)) ^ 1;
}
