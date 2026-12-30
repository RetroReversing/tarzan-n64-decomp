#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ s16 minX;
    /* 0x02 */ s16 maxY;
    /* 0x04 */ s16 minZ;
    /* 0x06 */ s16 maxX;
    /* 0x08 */ s16 minY;
    /* 0x0A */ s16 maxZ;
    /* 0x0C */ s32 flags;
} HitBox;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} Vec3s;

typedef struct {
    s16 m[3][3];
    s16 pad;
    s32 t[3];
} Matrix;

typedef struct Node {
    /* 0x00 */ u8 pad00[0x14];
    /* 0x14 */ s32 x;
    /* 0x18 */ s32 y;
    /* 0x1C */ s32 z;
    /* 0x20 */ u8 pad20[0x14];
    /* 0x34 */ struct Node *next;
    /* 0x38 */ u8 pad38[0x08];
    /* 0x40 */ s32 m40;
    /* 0x44 */ u8 pad44[0x5C];
    /* 0xA0 */ Vec3s rot;
} Node;

typedef struct Obj {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ struct Obj *next;
    /* 0x24 */ u8 pad24[0x14];
    /* 0x38 */ Node *m38;
    /* 0x3C */ s16 pad3C;
    /* 0x3E */ s16 m3E;
    /* 0x40 */ s16 pad40;
    /* 0x42 */ u16 m42;
    /* 0x44 */ u8 pad44[0x04];
    /* 0x48 */ u16 m48;
    /* 0x4A */ u16 m4A;
} Obj;

s32 playSfxAt(s32, s32, s32);
s32 getSegmentEntries(Node *, HitBox **);
void angleToRotMatrix(Vec3s *, Matrix *);
void mtxMulVec3(Matrix *, Vec3i *, Vec3i *);

extern Vec3i *D_8019219C;
extern Obj *sActiveEffectList;
extern s32 D_801921D0;

/* Checks an actor's hit boxes against the target point and the nodes of other actors; applies damage on overlap. */
s32 checkActorHitBoxes(Obj *actor) {
    Vec3i diff;
    Vec3s rot;
    Matrix mat;
    HitBox *boxes;
    HitBox *box;
    s32 count;
    s32 i;
    Node *node;
    Node *otherNode;
    Obj *obj;

    node = actor->m38;
    if (node == NULL) {
        return 0;
    }
    count = getSegmentEntries(node, &boxes);
    if (count == 0) {
        return 0;
    }
    rot.x = -node->rot.x;
    rot.y = -node->rot.y;
    rot.z = -node->rot.z;
    angleToRotMatrix(&rot, &mat);

    if (D_8019219C != NULL) {
        diff.x = D_8019219C->x - node->x;
        diff.y = D_8019219C->y - node->y;
        diff.z = D_8019219C->z - node->z;
        mtxMulVec3(&mat, &diff, &diff);
        box = boxes;
        for (i = 0; i < count; box++, i++) {
            if ((box->flags & 0x200) &&
                diff.x >= box->minX - 0x40 &&
                diff.x <= box->maxX + 0x40 &&
                diff.y >= box->minY - 0x40 &&
                diff.y <= box->maxY + 0x40 &&
                diff.z >= box->minZ - 0x40 &&
                diff.z <= box->maxZ + 0x40) {
                if (actor->m3E >= 0) {
                    actor->m3E -= 0xA0;
                }
                if (D_801921D0 == 0) {
                    playSfxAt(0xDE, 0, 0);
                }
                D_801921D0 = 1;
                actor->m42 |= 0x1000;
                return 1;
            }
        }
    }

    for (obj = sActiveEffectList; obj != NULL; obj = obj->next) {
        if (obj->m48 == 5) {
            continue;
        }
        for (otherNode = obj->m38; otherNode != NULL; otherNode = otherNode->next) {
            diff.x = otherNode->x - node->x;
            diff.y = (otherNode->y + otherNode->m40) - node->y;
            diff.z = otherNode->z - node->z;
            mtxMulVec3(&mat, &diff, &diff);
            box = boxes;
            for (i = 0; i < count; i++) {
                if ((box->flags & 0x200) &&
                    diff.x >= box->minX - 0x40 &&
                    diff.x <= box->maxX + 0x40 &&
                    diff.y >= box->minY - 0x40 &&
                    diff.y <= box->maxY + 0x40 &&
                    diff.z >= box->minZ - 0x40 &&
                    diff.z <= box->maxZ + 0x40) {
                    switch (obj->m48) {
                        case 2:
                        case 3:
                            obj->m48 = 6;
                            if (obj->m4A & 2) {
                                if (actor->m3E >= 0) {
                                    actor->m3E -= 0x200;
                                }
                            } else {
                                if (actor->m3E >= 0) {
                                    actor->m3E -= 0x80;
                                }
                            }
                            return 1;
                        default:
                            break;
                    }
                }
                box++;
            }
        }
    }

    return 0;
}

