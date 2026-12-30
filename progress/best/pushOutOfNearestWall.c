typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    u8 pad00[0x14];
    s32 posX;
    s32 posY;
    s32 posZ;
} Actor;

typedef struct {
    u8 pad00[0x4];
    s32 wallAngle;
} WallOut;

typedef struct {
    Vec3i p0;
    Vec3i p1;
    s32 length;
    s32 angle;
    u8 pad20[0x18];
} WallSeg;

typedef struct {
    u8 pad00[0x38];
    s32 count;
    u8 pad3C[0xC];
    WallSeg segs[1];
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

s32 pushOutOfNearestWall(Actor *actor, Vec3i *pos, WallOut *out, s32 radius, s32 cellIdx) {
    Vec3i closest;
    Vec3i bestPoint;
    Vec3i rel;
    Vec3i dir;
    BspCell *cell;
    s32 *entry;
    s32 minDistSq;
    s32 hit;
    s32 radiusPad;
    s32 shift;

    minDistSq = 0x7FFFFFFF;
    hit = 0;
    radiusPad = radius + 0x80;
    shift = 12;
    {
        CellBspHeader *hdr = cellBspHeader;
        s32 off = hdr->segTableOff;
        s32 relOff = cellIdx * 4;
        u8 *tbl = (u8 *)cellBspHeader + (off + 0x14);
        cell = (BspCell *)(tbl + (relOff + 4) + *(s32 *)(off + (s32)hdr + relOff + 0x18));
    }
    if (cell != NULL) {
        s32 distSq = 0;
        s32 count = cell->count;
        s32 t = 0;
        s32 i = 0;
        SegView *seg = (SegView *)cell;
        i = hit;
        if (i < count) {
            s32 radSq = radiusPad * radiusPad;
            for (; i < count; i++, seg = (SegView *)((u8 *)seg + 0x38)) {
                s32 angle = ((SegView *)((u8 *)cell + i * 0x38))->angle;
                s32 negAngle = -angle;
                s32 sc;
                s32 dist;
                s32 dx, dz;
                s32 tLo, tHi;

                rel.x = pos->x - seg->p0.x;
                rel.z = pos->z - seg->p0.z;
                sc = angleCosTable[negAngle & 0xFFF];
                dist = ((rel.x * (sc >> 16)) >> 12) - ((rel.z * (s16)sc) >> 12);
                if (dist >= 0) { if (dist <= radiusPad) {
                    s32 lenSq;
                    rel.y = seg->p1.y - seg->p0.y;
                    dir.x = seg->p1.x - seg->p0.x;
                    dir.y = seg->p1.y - seg->p0.y;
                    dir.z = seg->p1.z - seg->p0.z;
                    lenSq = (seg->length * seg->length) >> shift;
                    if (lenSq != 0) {
                        t = (dir.x * rel.x + dir.y * rel.y + dir.z * rel.z) / lenSq;
                    }
                    if (t <= 0) {
                        closest = seg->p0;
                        dx = closest.x - pos->x;
                        dz = closest.z - pos->z;
                        distSq = dx * dx + dz * dz;
                        if (distSq > radSq) {
                            continue;
                        }
                    }
                    tHi = t < 0x1000;
                    if (!tHi) {
                        closest = seg->p1;
                        dx = closest.x - pos->x;
                        dz = closest.z - pos->z;
                        distSq = dx * dx + dz * dz;
                        if (distSq > radSq) {
                            continue;
                        }
                    }
                    tLo = t > 0;
                    if (tLo & tHi) {
                        closest.x = ((t * dir.x) >> shift) + seg->p0.x;
                        closest.y = ((t * dir.y) >> shift) + seg->p0.y;
                        closest.z = ((t * dir.z) >> shift) + seg->p0.z;
                        dx = closest.x - pos->x;
                        dz = closest.z - pos->z;
                        distSq = dx * dx + dz * dz;
                        if (distSq > radSq) {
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
                        if (minDistSq <= radSq) {
                            s32 d = intSqrt(minDistSq) >> 6;
                            s32 pushDist;
                            s32 pushX, pushZ;
                            s32 pushSc;
                            out->wallAngle = angle;
                            angle = negAngle + 0x400;
                            pushSc = angleCosTable[angle & 0xFFF];
                            pushDist = (radiusPad - d) + 8;
                            pushX = (pushDist * (s16)pushSc) >> 12;
                            pushZ = (pushDist * (pushSc >> 16)) >> 12;
                            actor->posX += pushX;
                            actor->posZ += pushZ;
                            pos->x += pushX;
                            pos->z += pushZ;
                            hit = 1;
                            break;
                        }
                    }
                }
                }
            }
        }
    }
    return hit;
}

