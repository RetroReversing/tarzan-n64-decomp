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
    s16 x;
    s16 y;
    s16 z;
    s16 pad;
} TriVert;

typedef struct {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} ColObj;

typedef struct {
    u8 pad0[0x8];
    s32 minX;
    s32 pad0C;
    s32 minZ;
    s32 maxX;
    s32 pad18;
    s32 maxZ;
    Vec3 pos;
    u8 unk2C[0x14];
    s32 unk40;
    s32 unk44;
    s32 unk48;
    u8 unk4C[0x14];
    s32 unk60;
    s32 unk64;
    s32 unk68;
    u8 pad6C[0x8];
} SubEntry;

typedef struct {
    s16 count;
    u8 pad2[0xE];
    SubEntry subs[1];
} OuterItem;

typedef struct {
    OuterItem *item;
    u8 pad4[0x10];
} OuterSlot;

typedef struct {
    u8 pad0[0x40];
    s32 count;
    OuterSlot slots[1];
} Container;

ColObj *func_8001A6FC(SubEntry *);
void func_80018598(void *, Vec3 *, Vec3 *);
s32 func_800049E0(Vec3 *, TriVert *);
void func_80018664(void *, void *, Vec3s *);
s32 intSqrt(s32);

s32 func_80240000_code_80240000_142EF0(Container *arg0, Vec3 *arg1, Vec3 *arg2) {
    Vec3 localPos;
    Vec3 savedPos;
    Vec3s normal;
    s32 hit;
    s32 i;
    s32 neg1 = -1;
    s32 j;
    s32 k;
    s32 pad;
    OuterSlot *slot;
    SubEntry *sub;
    ColObj *obj;
    u8 *run;
    TriVert *verts;
    u8 *norms;
    s32 distSq;
    s32 push;
    s32 dx;
    s32 dz;

    pad = 0xC8;
    hit = 0;
    slot = arg0->slots;
    for (i = arg0->count - 1; i != neg1; i--) {
        OuterItem *item = slot->item;
        slot++;
        sub = item->subs;
        for (j = item->count - 1; j != -1; j--) {
            obj = func_8001A6FC(sub);
            if (obj != NULL && obj->unk18 != 0) {
                if (arg1->x > sub->minX - pad && arg1->z > sub->minZ - pad &&
                    arg1->x < sub->maxX + pad && arg1->z < sub->maxZ + pad) {
                    localPos.x = arg1->x - sub->pos.x;
                    localPos.y = arg1->y - sub->pos.y;
                    localPos.z = arg1->z - sub->pos.z;
                    sub->unk60 = 0;
                    sub->unk64 = 0;
                    sub->unk68 = 0;
                    func_80018598(sub->unk4C, &localPos, &localPos);
                    run = (u8 *)obj + obj->unk10 + 0x10;
                    verts = (TriVert *)((u8 *)obj + obj->unk0C + 0x18);
                    norms = (u8 *)obj + obj->unk18 + 0x18;
                    savedPos = localPos;
                    while ((k = run[1]) != 0xFF) {
                        for (k = k - 1; k != -1; k--) {
                            if ((*(s32 *)((u8 *)verts + 0x14)) & 0x500) {
                                if (!(localPos.y + pad < verts[0].y && localPos.y + pad < verts[1].y && localPos.y + pad < verts[2].y) &&
                                    !(verts[0].y < localPos.y - pad && verts[1].y < localPos.y - pad && verts[2].y < localPos.y - pad) &&
                                    !(localPos.z + pad < verts[0].z && localPos.z + pad < verts[1].z && localPos.z + pad < verts[2].z) &&
                                    !(verts[0].x < localPos.x - pad && verts[1].x < localPos.x - pad && verts[2].x < localPos.x - pad) &&
                                    !(verts[0].z < localPos.z - pad && verts[1].z < localPos.z - pad && verts[2].z < localPos.z - pad) &&
                                    !(localPos.x + pad < verts[0].x && localPos.x + pad < verts[1].x && localPos.x + pad < verts[2].x)) {
                                    distSq = func_800049E0(&localPos, verts);
                                    if (distSq <= 0x9C40) {
                                        sub->unk40 = 0;
                                        sub->unk44 = 0;
                                        sub->unk48 = 0;
                                        func_80018664(sub->unk2C, norms + 0x10, &normal);
                                        push = pad - (intSqrt(distSq) >> 6);
                                        dx = (push * normal.x) >> 12;
                                        dz = (push * normal.z) >> 12;
                                        arg2->x += dx;
                                        arg2->z += dz;
                                        localPos.x += dx;
                                        localPos.z += dz;
                                        do { hit = 1; } while (0);
                                    }
                                }
                            }
                            verts++;
                            norms += 8;
                        }
                        do { run += 2; } while (0);
                        verts += 2;
                        norms += 0x10;
                    }
                }
            }
            sub++;
        }
    }
    return hit;
}
