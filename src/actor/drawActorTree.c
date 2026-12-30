#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    s16 m[3][3];
    s32 t[3];
} Mtx;

typedef struct {
    u16 id;           /* 0x00 */
    u16 flags;        /* 0x02 */
    void *obj;        /* 0x04 */
    s32 x;            /* 0x08 */
    s32 y;            /* 0x0C */
    s32 z;            /* 0x10 */
    s32 rx;           /* 0x14 */
    s32 ry;           /* 0x18 */
    s32 rz;           /* 0x1C */
    u8 pad20[0x8];    /* 0x20 */
} ChildFull;          /* size 0x28 */

typedef struct {
    u8 pad0[0xC];     /* 0x00 */
    u16 count;        /* 0x0C */
    u16 padE;         /* 0x0E */
    ChildFull items[1]; /* 0x10 */
} ChildList;

typedef struct {
    u8 pad0[0xC];     /* 0x00 */
    s32 valid;        /* 0x0C */
    u8 pad10[0x8];    /* 0x10 */
    s32 ptr18;        /* 0x18 */
} Obj;

typedef struct {
    u8 pad0[0x58];    /* 0x00 */
    s32 sx;           /* 0x58 */
    s32 sy;           /* 0x5C */
    s32 sz;           /* 0x60 */
    u8 pad64[0x4C];   /* 0x64 */
    s32 fB0;          /* 0xB0 */
    s32 fB4;          /* 0xB4 */
} Extra;

typedef struct {
    u8 pad0[0xC];     /* 0x00 */
    u16 id;           /* 0x0C */
    u16 flags;        /* 0x0E */
    Obj *obj;         /* 0x10 */
    s32 x;            /* 0x14 */
    s32 y;            /* 0x18 */
    u8 pad1C[0x1C];   /* 0x1C */
    ChildList *children; /* 0x38 */
    u8 pad3C[0xC4];   /* 0x3C */
    Extra *extra;     /* 0x100 */
} Arg;

extern void *gCurrentModelHolder;
extern s16 actorMatrix;
extern s16 actorMatrix01;
extern s16 D_8005B50C;
extern s16 D_8005B50E;
extern s16 D_8005B510;
extern s16 D_8005B512;
extern s16 D_8005B514;
extern s16 D_8005B516;
extern s16 D_8005B518;
extern s32 actorViewX[3];
extern Vec lastActorPos;
extern Mtx *lastViewMatrix[];

void setActorBlendState(void *arg0, s32 arg1, s32 *arg2);
void actorBuildMatrix(Arg *arg0, Extra *arg1);
void drawActorTreeNode(void *arg0);
void drawActorNode(Arg *arg0);
void drawFontGlyph(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void noopActorTreeHook(SVec *arg0, s32 arg1);

/* Draws an actor and its child parts: builds the actor's matrix, dispatches by its type, then places each visible child relative to the parent. */
void drawActorTree(Arg *actor) {
    Obj *obj;
    Extra *extra;
    ChildList *children;
    ChildFull *child;
    SVec parentPos;
    s32 i;
    Mtx *mtx;
    s32 *parentTrans;
    Mtx **matrixSlot;

    obj = actor->obj;
    extra = actor->extra;
    child = (ChildFull *)&actor->id;

    if (obj != NULL && (actor->flags & 0x8000) && obj->valid != 0) {
        actorBuildMatrix(actor, extra);
        ((struct { __typeof__(gCurrentModelHolder) m; } *) &gCurrentModelHolder)->m = actor->obj;
        setActorBlendState(child, extra->fB0, &extra->fB4);
        switch (actor->id & 0x7000) {
        case 0x0000:
            drawActorNode(actor);
            goto check_children;
        case 0x2000:
        case 0x5000:
            drawActorTreeNode(child);
            break;
        case 0x3000:
            drawFontGlyph(
                actor->obj->ptr18 + ((actor->id & 0xFFF) * 0x3C),
                ((s32)(mtx = (Mtx *)((actor->x >> 8) << 16)) | ((actor->y >> 8) & 0xFFFF)),
                0,
                0x808080
            );
            break;
        }
    } else {
check_children:
        if (actor->children == NULL) {
            return;
        }
        actorBuildMatrix(actor, extra);
    }

    if (actor->children != NULL) {
        do {
        parentPos.x = (s16)actorViewX[0];
        parentPos.y = (s16)actorViewX[1];
        parentPos.z = (s16)actorViewX[2];
        } while (0);
        do { children = actor->children; } while (0);
        do {
        Mtx **p = lastViewMatrix;
        Mtx *m = (Mtx *)((u8 *)actorViewX - 0x14);
        *p = m;
    } while (0);
        lastActorPos = *(Vec *)actorViewX;

        child = children->items;
        i = children->count;
        if (--i != -1) {
        mtx = (Mtx *)((u8 *)actorViewX - 0x14);
        parentTrans = actorViewX;
        matrixSlot = lastViewMatrix;
        do {
            do { do { if (child->flags & 0x8000) {
                if ((child->id & 0x7000) == (s32)(obj = (Obj *)0x1000)) {
                    SVec v;
                    v.x = (s16)child->x;
                    v.y = (s16)child->y;
                    v.z = (s16)child->z;
                    { s32 tmp = (child->rx >> 5) & 0xFF; tmp |= (child->ry * 8) & 0xFF00; tmp |= ((child->rz >> 5) & 0xFF) << 16; noopActorTreeHook(&v, tmp); }
                } else {
                    Obj *childObj = (Obj *)child->obj;
                    if (childObj != NULL && childObj->valid != 0) {
                        if (!(child->flags & 0x1000)) {
                            s32 cx = child->x;
                            s32 cy = child->y;
                            s32 cz = child->z;
                            actorViewX[0] = (actorMatrix * cx + actorMatrix01 * cy + D_8005B50C * cz) >> 12;
                            { s32 *t0 = actorViewX; t0[1] = (D_8005B50E * cx + D_8005B510 * cy + D_8005B512 * cz) >> 12; }
                            { s32 *t1 = actorViewX; t1[2] = (D_8005B514 * cx + D_8005B516 * cy + D_8005B518 * cz) >> 12; }
                            { s32 x = mtx->t[0] + parentPos.x; s32 y = mtx->t[1] + parentPos.y; s32 z = mtx->t[2] + parentPos.z;
                            lastViewMatrix[0] = mtx;
                            mtx->t[0] = x;
                            mtx->t[1] = y;
                            mtx->t[2] = z; }
                        } else {
                            parentTrans[0] = parentPos.x + ((child->x * extra->sx) >> 12);
                            parentTrans[1] = parentPos.y + ((child->y * extra->sy) >> 12);
                            parentTrans[2] = parentPos.z + ((child->z * extra->sz) >> 12);
                        }
                        *matrixSlot = mtx;
                        *(Vec *)((u8 *)matrixSlot - 0xC) = *(Vec *)mtx->t;
                        *(void **)((u8 *)mtx - 0x5C) = child->obj;
                        setActorBlendState(child, extra->fB0, &extra->fB4);
                        if ((child->id & 0x7000) == (s32)(obj = (Obj *)0x2000)) {
                            drawActorTreeNode(child);
                        }
                    }
                }
            } } while (0); } while (0);
            child++;
            i--;
        } while (i != -1);
        }
    }
}

