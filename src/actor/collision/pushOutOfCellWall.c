#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    s16 cos;
    s16 sin;
} TrigEntry;

typedef struct {
    u8 pad00[0x38];
    s32 count;
    u8 pad3C[0xC];
    u8 segs[1];
} BspCell;

typedef struct {
    u8 pad00[0x48];
    Vec3i p0;
    Vec3i p1;
    s32 length;
    s32 angle;
} SegView;

typedef struct {
    u8 pad00[0x14];
    s32 segTableOff;
} CellBspHeader;

typedef CellBspHeader * volatile VolHdr;
extern VolHdr cellBspHeader;
extern s32 angleCosTable[];
s32 intSqrt(s32);

/* Pushes the position out of any wall segment of the current cell that lies within 0x80
 * units of it. Returns 1 if the position was moved, 0 if no wall was close enough. */
s32 pushOutOfCellWall(Vec3i *pos) {
    Vec3i nearestPoint;
    Vec3i bestPoint;
    Vec3i rel;
    Vec3i segDir;
    BspCell *cell;
    s32 minDistSq;
    s32 distSq;
    s32 count;
    s32 projT;
    s32 i;
    SegView *seg;
    s32 a[2];

    {
        CellBspHeader *hdr = cellBspHeader;
        s32 off = hdr->segTableOff;
        u8 *tbl = (u8 *)(*(CellBspHeader **)&cellBspHeader) + (off + 0x14);
        cell = (BspCell *)(tbl + 8 + *(s32 *)(off + (s32)hdr + 0x1C));
    }
    minDistSq = 0x7FFFFFFF;
    if (cell != NULL) {
        distSq = 0;
        count = cell->count;
        projT = 0;
        seg = (SegView *)cell;
        for (i = 0; i < count; i++, seg = (SegView *)((u8 *)seg + 0x38)) {
            s32 negAngle;
            s32 cosSin;
            s32 sideDist;
            s32 dx, dz;

            negAngle = -((SegView *)((u8 *)cell + i * 0x38))->angle;
            rel.x = pos->x - seg->p0.x;
            rel.z = pos->z - seg->p0.z;
            cosSin = angleCosTable[negAngle & 0xFFF];
            sideDist = ((rel.x * (cosSin >> 16)) >> 12) - ((rel.z * (s16)cosSin) >> 12);
            if (sideDist >= 0) {
                if (sideDist <= 0x80) {
                    s32 lenSq;
                    rel.y = seg->p1.y - seg->p0.y;
                    segDir.x = seg->p1.x - seg->p0.x;
                    segDir.y = seg->p1.y - seg->p0.y;
                    segDir.z = seg->p1.z - seg->p0.z;
                    lenSq = (seg->length * seg->length) >> 12;
                    if (lenSq != 0) {
                        projT = (segDir.x * rel.x + segDir.y * rel.y + segDir.z * rel.z) / lenSq;
                    }
                    if (projT <= 0) {
                        nearestPoint = seg->p0;
                        dx = nearestPoint.x - pos->x;
                        dz = nearestPoint.z - pos->z;
                        distSq = dx * dx + dz * dz;
                        if (distSq > 0x4000) {
                            continue;
                        }
                    }
                    if (projT >= 0x1000) {
                        nearestPoint = seg->p1;
                        dx = nearestPoint.x - pos->x;
                        dz = nearestPoint.z - pos->z;
                        distSq = dx * dx + dz * dz;
                        if (distSq > 0x4000) {
                            continue;
                        }
                    }
                    if (projT > 0 && projT < 0x1000) {
                        nearestPoint.x = ((projT * segDir.x) >> 12) + seg->p0.x;
                        nearestPoint.y = ((projT * segDir.y) >> 12) + seg->p0.y;
                        nearestPoint.z = ((projT * segDir.z) >> 12) + seg->p0.z;
                        dx = nearestPoint.x - pos->x;
                        dz = nearestPoint.z - pos->z;
                        distSq = dx * dx + dz * dz;
                        if (distSq > 0x4000) {
                            continue;
                        }
                    }
                    if (distSq < 0) {
                        distSq = 0x7FFFFFFF;
                    }
                    if (distSq <= minDistSq) {
                        minDistSq = distSq;
                        bestPoint.x = nearestPoint.x;
                        bestPoint.y = nearestPoint.y;
                        bestPoint.z = nearestPoint.z;
                        if (minDistSq <= 0x4000) {
                            {
s32 dist, pushDist, pushX, pushZ; TrigEntry *trig;
dist = intSqrt(minDistSq) >> 6;
dx = negAngle + 0x400;
do {} while (0);
dx &= 0xFFF;
trig = (TrigEntry *)&angleCosTable[dx];
pushDist = 0x88 - dist;
pushX = (pushDist * trig->sin) >> 12;
pushZ = (pushDist * trig->cos) >> 12;
pos->x += pushX;
pos->z += pushZ;
}
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
