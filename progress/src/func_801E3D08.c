s32 arcTan2(s32, s32);
s32 getSubModel(void *);
void mtxMulVec3(void *, void *, void *);

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 radius;
    s16 unk08;
    s16 unk0A;
    s32 flags;
} ColCyl;

typedef struct {
    s16 numVerts;
    s16 numCyls;
} ColHeader;

typedef struct {
    char pad0[0x1C];
    s32 colOff;
} SubModel;

typedef struct {
    char pad0[0x08];
    s32 minX;
    s32 unk0C;
    s32 minZ;
    s32 maxX;
    s32 unk18;
    s32 maxZ;
    s32 posX;
    s32 posY;
    s32 posZ;
    char pad2C[0x20];
    s16 mtx[3][3];
    char pad5E[0x02];
    s32 tx;
    s32 ty;
    s32 tz;
    char pad6C[0x08];
} ObjInst; /* 0x74 */

typedef struct {
    s16 count;
    char pad02[0x0E];
    ObjInst items[1];
} ObjGroup;

typedef struct {
    ObjGroup *group;
    char pad04[0x10];
} ObjEntry; /* 0x14 */

typedef struct {
    char pad0[0x40];
    s32 count;
    ObjEntry entries[1];
} ObjList;

s32 func_801E3D08(ObjList *arg0, Vec3 *arg1) {
    s32 localPos[3];
    ObjEntry *entry;
    ObjGroup *group;
    ObjInst *inst;
    SubModel *subModel;
    ColHeader *col;
    ColCyl *cyl;
    s32 count1;
    s32 count2;
    s32 i;
    s32 numCyls;
    s32 dx;
    s32 dz;
    s32 r;
    s32 colOff;

    
    count1 = arg0->count;
    entry = arg0->entries;
    while (--count1 != -1) {
    
        group = entry->group;
        entry++;
        
        count2 = group->count;
        inst = group->items;
        while (--count2 != -1) {
        
            subModel = (SubModel *)getSubModel(inst);
            if (subModel != NULL) {
                if (arg1->x > inst->minX - 0xA0 &&
                    arg1->z > inst->minZ - 0xA0 &&
                    arg1->x < inst->maxX + 0xA0 &&
                    arg1->z < inst->maxZ + 0xA0) {
                    localPos[0] = arg1->x - inst->posX;
                    localPos[1] = arg1->y - inst->posY;
                    localPos[2] = arg1->z - inst->posZ;
                    inst->tx = 0;
                    inst->ty = 0;
                    inst->tz = 0;
                    mtxMulVec3(inst->mtx, localPos, localPos);
                    colOff = subModel->colOff;
                    if (colOff != 0) {
                        col = (ColHeader *)((u8 *)subModel + (colOff + 0x1C));
                        if (col != NULL) {
                            numCyls = col->numCyls;
                            cyl = (ColCyl *)((u8 *)col + (col->numVerts * 8 + 4));
                            
                            for (i = 0; i < numCyls; i++) {
                                if (cyl->flags & 0x40) {
                                    dx = localPos[0] - cyl->x;
                                    dz = localPos[2] - cyl->z;
                                    if (dz >= 0) {
                                        r = cyl->radius;
                                        if (dx * dx + dz * dz < r * r + 0x6400) {
                                            return arcTan2(dx, dz);
                                        }
                                    }
                                }
                                cyl++;
                            }
                            
                        }
                    }
                }
            }
            inst++;
            
            
        }
        
        
    }
    return 0;
}
