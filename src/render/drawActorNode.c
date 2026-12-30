#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"

typedef struct {
    s32 off : 24;
    s32 idx : 8;
} Ent;

typedef struct {
    s32 a;
    s32 b;
} Sub;

typedef struct {
    u8 pad0[0xC];
    u8 *base;
    u8 pad1[0x24];
    Sub subs[1];
} Obj;

typedef struct {
    u8 pad0[0xC];
    u16 idx0;
    u16 flags;
    Obj *obj;
    u8 pad1[0x5C];
    s32 field70;
    u8 pad2[0x2];
    u16 idx1;
    s16 field78;
    s16 field7A;
    u8 pad3[0x4];
    u8 field80[1];
} Arg;

s32 func_80014FA0(s32 *, u8 *, s16, s32 *, s32);
void drawTransformedActor(s32 *, s32 *, u16);
extern void *actorDrawDataPtr;
extern void *actorBlendDataPtr;
extern s16 actorBlendAmount;
extern s32 actorMatrix;


/* Draws one node of an actor's tree: resolves its data through the node table, updates the shared draw-data pointer, and submits it to the draw helpers. */ void drawActorNode(Arg *arg0) {
    Obj *obj = arg0->obj;
    u8 *base = obj->base;
    u8 *nodeTable = base + (*(s32 *)(base + 8) + 8);
    Ent *node = (Ent *)(nodeTable + ((arg0->idx0 & 0xFFF) * 4 + 8));
    u16 flags = arg0->flags;
    s32 *dataPtr;
    s32 *tableBase;

    if (node->idx != 0) {
        s32 b = obj->subs[node->idx - 1].a;
        if (b == 0) {
            return;
        }
        dataPtr = (s32 *)(b + node->off);
    } else {
        dataPtr = (s32 *)(base + node->off);
    }

    tableBase = (s32 *)(base + (*(s32 *)(base + 4) + 4));
    if (flags & 0x200) {
        if ((u32)((u8 *)tableBase + *tableBase) <= (u32)((u8 *)tableBase + arg0->field70 * 4)) {
            arg0->field70 = 0;
        }
        actorDrawDataPtr = (u8 *)&tableBase[arg0->field70] + tableBase[arg0->field70];
    } else {
        actorDrawDataPtr = (u8 *)&tableBase[*dataPtr] + tableBase[*dataPtr];
    }

    if (arg0->field78 != 0) {
        Ent *node2 = (Ent *)(nodeTable + ((arg0->idx1 & 0xFFF) * 4 + 8));
        u8 *dataPtr2;
        if (node2->idx != 0) {
            dataPtr2 = (u8 *)obj->subs[node2->idx - 1].a;
            if (dataPtr2 == NULL) {
                return;
            }
            dataPtr2 += node2->off;
        } else {
            dataPtr2 = base + node2->off;
        }
        func_80014FA0(dataPtr, dataPtr2, arg0->field78, &actorMatrix, arg0->flags & 0x800);
    } else {
        if (arg0->field7A > 0) {
            actorBlendAmount = arg0->field7A;
            actorBlendDataPtr = arg0->field80;
        } else {
            actorBlendAmount = 0;
        }
        drawTransformedActor(dataPtr, dataPtr, arg0->flags);
    }
}


