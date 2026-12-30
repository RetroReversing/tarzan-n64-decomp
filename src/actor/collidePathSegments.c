#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s16 c;
    s16 s;
} SinCos;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s16 id;
    s16 idx;
} Ref;

typedef struct {
    s32 unk0[3];
    s32 x0;
    s32 y0;
    s32 z0;
    s32 x1;
    s32 y1;
    s32 z1;
    s32 len;
    s32 angle;
    Ref ref0;
    Ref ref1;
    s32 flags;
} Seg;

typedef struct {
    s32 unk0[14];
    s32 count;
    Seg segs[1];
} Table;

typedef struct {
    s32 state;
    Table *table;
    s32 field_8;
    void *field_C;
} Obj;

typedef struct {
    s32 unk0[3];
    Table *table;
    s32 unk10[3];
} Entry;

s32 angleDelta(s32, s32);
s32 arcTan2(s32, s32);
s32 enterPathLink(s32, Table *, Vec3 *, void *);
extern SinCos angleCosTable[];
extern s32 *trackPathTable;

// Tests pos (with radius) against the closed loop of path segments in obj's table.
// Pushes pos out to the nearest edge and returns that segment; a link segment
// enters the linked table instead and returns NULL.
Seg *collidePathSegments(Obj *obj, Vec3 *pos, s32 radius, Vec3 *out) {
    s32 scratch[10];
    Table *table;
    Seg *seg;
    s32 remaining;
    s32 sinA;
    s32 sinR;
    s32 sinR2;
    s32 cosA;
    s32 cosR;
    s32 cosR2;
    s32 dx;
    s32 dz;
    s32 along;
    s32 across;
    s32 angle;
    s32 nextAngle;
    SinCos *sinCos;
    Ref *link;
    s32 destBase;
    Entry *dest;

    seg = obj->table->segs;
    table = obj->table;
    remaining = table->count;
    obj->field_8 = 0;
    if (--remaining != -1) {
        do {
            angle = seg->angle;
            sinCos = &angleCosTable[angle & 0xFFF];
            do { sinA = sinCos->s; cosA = sinCos->c; } while (0);
            dx = pos->x - seg->x0;
            dz = pos->z - seg->z0;
            along = ((dx * cosA) >> 12) + ((dz * sinA) >> 12);
            if (along < radius) {
                across = dz * cosA;
                across -= dx * sinA;
                across >>= 12;
                if (across < 0) {
                    if (along >= 0 && (dx < 0 ? -dx : dx) <= radius * 2 && (dz < 0 ? -dz : dz) <= radius * 2) {
                        along = dx * dx + dz * dz;
                        if (along < radius * radius) {
                            sinCos = &angleCosTable[arcTan2(dz, dx) & 0xFFF];
                            radius += 2;
                            cosA = sinCos->c;
                            sinA = sinCos->s;
                            cosR = cosA * radius;
                            sinR = sinA * radius;
                            out->x = seg->x0 + (cosR >> 12);
                            along = sinR >> 12;
                            out->z = seg->z0 + along;
                            return seg;
                        }
                    }
                } else if (seg->len < across) {
                    if (along >= 0) {
                        dx = pos->x - seg->x1;
                        dz = pos->z - seg->z1;
                        if ((dx < 0 ? -dx : dx) <= radius * 2 && (dz < 0 ? -dz : dz) <= radius * 2) {
                            along = dx * dx + dz * dz;
                            if (along < radius * radius) {
                                angle = arcTan2(dz, dx);
                                if (remaining != 0) {
                                    nextAngle = seg[1].angle;
                                } else {
                                    nextAngle = table->segs[0].angle;
                                }
                                if (angleDelta(nextAngle, angle) < 0) {
                                    sinCos = &angleCosTable[angle & 0xFFF];
                                    radius += 2;
                                    cosA = sinCos->c;
                                    sinA = sinCos->s;
                                    cosR2 = cosA * radius;
                                    sinR2 = sinA * radius;
                                    out->x = seg->x1 + (cosR2 >> 12);
                                    along = sinR2 >> 12;
                                    out->z = seg->z1 + along;
                                    return seg;
                                }
                            }
                        }
                    }
                } else if (seg->flags & 3) {
                    if (seg->flags & 2) {
                        link = &seg->ref1;
                    } else {
                        link = &seg->ref0;
                    }
                    destBase = (s32)&trackPathTable[link->id + 1] + trackPathTable[link->id + 1];
                    dest = (Entry *)(destBase + 0x30 + link->idx * 0x1C);
                    if (along <= 0x10) {
                        s32 destId;
                        obj->state = 1;
                        destId = link->id;
                        obj->field_C = dest;
                        obj->field_8 = destId;
                        obj->table = dest->table;
                        enterPathLink(destBase, dest->table, out, &scratch);
                        return NULL;
                    }
                } else if (along >= 0) {
                    radius -= along;
                    radius += 2;
                    out->z = pos->z + ((sinA * radius) >> 12);
                    out->x = pos->x + ((cosA * radius) >> 12);
                    return seg;
                }
            }
            seg++;
        } while (--remaining != -1);
    }
    return NULL;
}

