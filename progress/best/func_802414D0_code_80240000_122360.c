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

extern CellBspHeader * volatile cellBspHeader;
extern s32 angleCosTable[];
s32 intSqrt(s32);

s32 func_802414D0_code_80240000_122360(Vec3i *pos) {
    Vec3i closest;
    Vec3i bestPoint;
    Vec3i rel;
    Vec3i dir;
    BspCell *cell;
    s32 minDistSq;
    s32 distSq;
    s32 count;
    s32 t;
    s32 i;
    SegView *seg;

    {
        CellBspHeader *hdr = cellBspHeader;
        s32 off = hdr->segTableOff;
        u8 *tbl = (u8 *)cellBspHeader + (off + 0x14);
        cell = (BspCell *)(tbl + 8 + *(s32 *)(off + (s32)hdr + 0x1C));
    }
    minDistSq = 0x7FFFFFFF;
    if (cell != NULL) {
        distSq = 0;
        count = cell->count;
        t = 0;
        seg = (SegView *)cell;
        for (i = 0; i < count; i++, seg = (SegView *)((u8 *)seg + 0x38)) {
            s32 negAngle;
            s32 sc;
            s32 dist;
            s32 dx, dz;

            negAngle = -((SegView *)((u8 *)cell + i * 0x38))->angle;
            rel.x = pos->x - seg->p0.x;
            rel.z = pos->z - seg->p0.z;
            sc = angleCosTable[negAngle & 0xFFF];
            dist = ((rel.x * (sc >> 16)) >> 12) - ((rel.z * (s16)sc) >> 12);
            if (dist >= 0) {
                if (dist <= 0x80) {
                    s32 lenSq;
                    rel.y = seg->p1.y - seg->p0.y;
                    dir.x = seg->p1.x - seg->p0.x;
                    dir.y = seg->p1.y - seg->p0.y;
                    dir.z = seg->p1.z - seg->p0.z;
                    lenSq = (seg->length * seg->length) >> 12;
                    if (lenSq != 0) {
                        t = (dir.x * rel.x + dir.y * rel.y + dir.z * rel.z) / lenSq;
                    }
                    if (t <= 0) {
                        closest = seg->p0;
                        dx = closest.x - pos->x;
                        dz = closest.z - pos->z;
                        distSq = dx * dx + dz * dz;
                        if (distSq > 0x4000) {
                            continue;
                        }
                    }
                    if (t >= 0x1000) {
                        closest = seg->p1;
                        dx = closest.x - pos->x;
                        dz = closest.z - pos->z;
                        distSq = dx * dx + dz * dz;
                        if (distSq > 0x4000) {
                            continue;
                        }
                    }
                    if (t > 0 && t < 0x1000) {
                        closest.x = ((t * dir.x) >> 12) + seg->p0.x;
                        closest.y = ((t * dir.y) >> 12) + seg->p0.y;
                        closest.z = ((t * dir.z) >> 12) + seg->p0.z;
                        dx = closest.x - pos->x;
                        dz = closest.z - pos->z;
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
                        bestPoint.x = closest.x;
                        bestPoint.y = closest.y;
                        bestPoint.z = closest.z;
                        if (minDistSq <= 0x4000) {
                            s32 d = intSqrt(minDistSq) >> 6;
                            s32 pushDist;
                            TrigEntry *pushEntry;
                            s32 pushX, pushZ;

                            pushEntry = (TrigEntry *)&angleCosTable[(negAngle + 0x400) & 0xFFF];
                            pushDist = 0x88 - d;
                            pushX = (pushDist * pushEntry->sin) >> 12;
                            pushZ = (pushDist * pushEntry->cos) >> 12;
                            pos->x += pushX;
                            pos->z += pushZ;
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
