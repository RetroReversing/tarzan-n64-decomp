#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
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

/* Returns the angle from the centre of the first flagged collision cylinder that pos is inside, searching every object instance near pos; 0 if none. */
s32 getCylinderAngleAtPoint(ObjList *objList, Vec3 *pos) {
    s32 localPos[3];
    ObjEntry *groupEntry;
    ObjGroup *objGroup;
    ObjInst *obj;
    SubModel *subModel;
    ColHeader *colHeader;
    ColCyl *colCyl;
    s32 groupsLeft;
    s32 objsLeft;
    s32 cylIdx;
    s32 cylCount;
    s32 dx;
    s32 dz;
    s32 radius;
    s32 colOffset;

    
    groupsLeft = objList->count;
    groupEntry = objList->entries;
    while (--groupsLeft != -1) {
    
        objGroup = groupEntry->group;
        groupEntry++;
        
        objsLeft = objGroup->count;
        obj = objGroup->items;
        while (--objsLeft != -1) {
        
            subModel = (SubModel *)getSubModel(obj);
            if (subModel != NULL) {
                if (pos->x > obj->minX - 0xA0 &&
                    pos->z > obj->minZ - 0xA0 &&
                    pos->x < obj->maxX + 0xA0 &&
                    pos->z < obj->maxZ + 0xA0) {
                    localPos[0] = pos->x - obj->posX;
                    localPos[1] = pos->y - obj->posY;
                    localPos[2] = pos->z - obj->posZ;
                    obj->tx = 0;
                    obj->ty = 0;
                    obj->tz = 0;
                    mtxMulVec3(obj->mtx, localPos, localPos);
                    colOffset = subModel->colOff;
                    if (colOffset != 0) {
                        colHeader = (ColHeader *)((u8 *)subModel + (colOffset + 0x1C));
                        if (colHeader != NULL) {
                            cylCount = colHeader->numCyls;
                            colCyl = (ColCyl *)((u8 *)colHeader + (colHeader->numVerts * 8 + 4));
                            
                            for (cylIdx = 0; cylIdx < cylCount; cylIdx++) {
                                if (colCyl->flags & 0x40) {
                                    dx = localPos[0] - colCyl->x;
                                    dz = localPos[2] - colCyl->z;
                                    if (dz >= 0) {
                                        radius = colCyl->radius;
                                        if (dx * dx + dz * dz < radius * radius + 0x6400) {
                                            return arcTan2(dx, dz);
                                        }
                                    }
                                }
                                colCyl++;
                            }
                            
                        }
                    }
                }
            }
            obj++;
            
            
        }
        
        
    }
    return 0;
}

