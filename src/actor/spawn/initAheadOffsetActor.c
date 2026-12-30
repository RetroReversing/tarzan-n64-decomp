#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s8 pad0[0x10];
    u8 *assetPtr;
    s32 x;
    s32 y;
    s32 z;
    s8 pad20[0x82];
    s16 yaw;
    s8 padA4[0x2];
    s16 unkA6;
} OffsetSub;

typedef struct {
    s8 pad0[0x38];
    OffsetSub *sub;
    s8 pad3C[0x8];
    u16 stateFlags;
} OffsetActor;

typedef struct {
    s8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} OffsetComponent;

extern u8 *assetBlockBase;
extern s16 angleSinTable[];
extern s16 angleCosTable[];
extern s32 offsetTagDesc;

void *spawnComponent(void *owner, s32 size, s32 nodeType);
void *initTaggedComponent(s32 owner, void *desc);
s32 freeActor(void *arg0);

/* Places the actor 0x600 units ahead along its component's heading, sets its yaw, and tags it. Frees the actor
 * if its stateFlags bit 0 is set. */
void initAheadOffsetActor(OffsetActor *offsetActor) {
    s32 pad[2];
    OffsetSub *sub;
    offsetActor->sub->unkA6 = 0;
    sub = offsetActor->sub;
    if (sub != NULL) {
        OffsetComponent *comp = spawnComponent(offsetActor, 0x4C, 0x10000000);
        sub->assetPtr = assetBlockBase + 0x1008;
        comp->unk10 = 0;
        comp->unkC = 7;
        comp->unk14 = 0x600;
        comp->unk18 = 0xFA0;
        offsetActor->sub->z += (comp->unk14 * angleSinTable[(comp->unk10 & 0xFFF) * 2]) >> 12;
        offsetActor->sub->x += (comp->unk14 * angleCosTable[(comp->unk10 & 0xFFF) * 2]) >> 12;
        offsetActor->sub->yaw = 0x400;
        initTaggedComponent((s32)offsetActor, &offsetTagDesc);
    }
    if (offsetActor->stateFlags & 1) {
        freeActor(offsetActor);
    }
}

