#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u16 flags;
} Vert;

typedef struct {
    s16 v[4];
} Short4;

typedef struct {
    u8 unk0;
    u8 count;
} Group;

typedef struct {
    u8 pad0[0xC];
    s32 verts_off;
    s32 groups_off;
    s32 pad14;
    s32 info_off;
} Model;

typedef struct {
    u8 pad0[0x8];
    s32 min_x;
    s32 padC;
    s32 min_z;
    s32 max_x;
    s32 pad18;
    s32 max_z;
    Vec3i pos;
    u8 pad2C[0x34];
    s32 mat5;
    s32 mat6;
    s32 mat7;
    u8 pad6C[0x8];
} SubObj;

typedef struct {
    s16 count;
    u8 pad2[0xE];
    SubObj subs[1];
} Obj;

typedef struct {
    Obj *obj;
    u8 pad4[0x10];
} Elem;

typedef struct {
    u8 pad0[0x40];
    s32 count;
    Elem elems[1];
} Arg0;

extern Short4 groundSurfaceInfo;
extern s32 groundHitFlag;
extern s8 selectedEntryIndex;

s32 pointTriDistance(Vec3i *pos, Vert *v);
s32 intSqrt(s32 x);
s32 mtxMulVec3(s32 *mat, Vec3i *in, Vec3i *out);
Model *getSubModel(SubObj *sub);

/* Probes the ground under probePos (lowered by radius) against every sub-object's
 * collision triangles. Returns the distance to the nearest surface above radius and
 * sets groundHitFlag when a close surface is marked as a hit surface. */
s32 probeGroundDistance(Arg0 *objList, Vec3i *probePos, s32 radius) {
    Vec3i pos;
    Vec3i localPos;
    Vec3i *probe;
    SubObj *sub;
    s32 elemIdx;
    s32 probeY;
    Elem *elem;
    s32 subIdx;
    s32 triCount;
    s32 dist;
    s32 bestDist;
    Obj *obj;
    Model *model;
    Group *group;
    Vert *vert;
    Short4 *info;

    pos = *probePos;
    pos.y -= radius;
    dist = -1;
    bestDist = 0x7FFFFFFF;
    probe = &pos;
    probeY = pos.y;
    groundHitFlag = 0;
    elem = objList->elems;
    elemIdx = objList->count;
    while (--elemIdx != -1) {
            obj = elem->obj;
            elem++;
            sub = obj->subs;
            subIdx = obj->count;
            while (--subIdx != -1) {
                    model = getSubModel(sub);
                    if (model != NULL && model->info_off != 0) {
                        if (probe->x >= sub->min_x - 0x20 &&
                            probe->z >= sub->min_z - 0x20 &&
                            probe->x <= sub->max_x + 0x20 &&
                            probe->z <= sub->max_z + radius) {
                            localPos.x = probe->x - sub->pos.x;
                            localPos.y = probeY - sub->pos.y;
                            localPos.z = probe->z - sub->pos.z;
                            sub->mat5 = 0;
                            sub->mat6 = 0;
                            sub->mat7 = 0;
                            mtxMulVec3(&sub->mat5 - 5, &localPos, &localPos);
                            group = (Group *)((s8 *)model + (model->groups_off + 0x10));
                            vert = (Vert *)(model->verts_off + (u32)model + 0x18);
                            info = (Short4 *)((s8 *)model + (model->info_off + 0x18));
                            while ((triCount = group->count) != 0xFF) {
                                triCount -= 1;
                                if (triCount != -1) {
                                    do {
                                        if (vert[2].flags & 0x100) {
                                            s32 halfSize = 0x40;
                                            if (((vert[0].x - halfSize < localPos.x) || (vert[1].x - halfSize < localPos.x) || (vert[2].x - halfSize < localPos.x)) &&
                                                ((vert[0].x + halfSize > localPos.x) || (vert[1].x + halfSize > localPos.x) || (vert[2].x + halfSize > localPos.x)) &&
                                                ((vert[0].z - halfSize < localPos.z) || (vert[1].z - halfSize < localPos.z) || (vert[2].z - halfSize < localPos.z)) &&
                                                ((vert[0].z + halfSize > localPos.z) || (vert[1].z + halfSize > localPos.z) || (vert[2].z + halfSize > localPos.z))) {
                                                dist = intSqrt(pointTriDistance(&localPos, vert)) >> 6;
                                            }
                                            if (dist > 0 && dist < bestDist) {
                                                bestDist = dist;
                                                groundSurfaceInfo = info[2];
                                                if (selectedEntryIndex != 0xC) {
                                                    if (bestDist <= radius && (vert[2].flags & 0x200)) {
                                                        groundHitFlag = 1;
                                                    }
                                                } else {
                                                    if (bestDist <= radius && (vert[2].flags & 0x8)) {
                                                        groundHitFlag = 1;
                                                    }
                                                }
                                                dist = -1;
                                            }
                                        }
                                        vert++;
                                        info++;
                                    } while (--triCount != -1);
                                }
                                group++;
                                vert += 2;
                                info += 2;
                            }
                        }
                    }
                    sub++;
                
            }
    }
    return bestDist - radius;
}

