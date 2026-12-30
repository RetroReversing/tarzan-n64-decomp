#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad[0x14];
    Vec3 pos;
} RetStruct;

typedef struct {
    u8 type;
    u8 unk1;
    u8 unk2;
    s8 idx;
    s32 off;
} Obj;

typedef struct {
    u8 pad[0xC];
    u8 *base;
} Holder;

extern Vec3 lastActorPos;
s32 drawTransformedActor();
RetStruct *transformActorToView();
s32 renderActorIfVisible();
s32 getOffsetRefValue();
extern void *actorDrawDataPtr;
extern Holder *gCurrentModelHolder;
extern s16 actorBlendAmount;
extern void *lastViewMatrix;

/* Draws an actor according to its render type: type 0 draws if its visibility lookup is
   non-zero, type 1 sets up the view and runs the indexed display-list setup, and type 2 draws
   directly. */
void renderActorByType(Obj *actor, s32 pass) {
    s32 *nodeData;
    s32 *pairEntry;
    s32 lookup;
    RetStruct *viewInfo;
    u8 *tableBase;
    s32 *offsets;

    switch (actor->type) {
    case 0:
        lookup = getOffsetRefValue((u8 *)actor + (actor->off + 4));
        if (lookup != 0) {
            renderActorIfVisible(actor, lookup, pass);
        }
        break;
    case 1:
        viewInfo = transformActorToView(actor, pass);
        lastViewMatrix = viewInfo;
        lastActorPos = viewInfo->pos;
        offsets = (s32 *)((u8 *)actor + (actor->off + 4));
        tableBase = gCurrentModelHolder->base;
        nodeData = (s32 *)(tableBase + (*((s32 *)((u8 *)offsets + (actor->idx << 2))) >> 8));
        pairEntry = &((s32 *)(tableBase + (*(s32 *)(tableBase + 4) + 4)))[*nodeData];
        actorDrawDataPtr = (u8 *)pairEntry + *pairEntry;
        actorBlendAmount = 0;
        drawTransformedActor(nodeData, nodeData, 0);
        break;
    case 2:
        renderActorIfVisible(actor, actor->off, pass);
        break;
    }
}
