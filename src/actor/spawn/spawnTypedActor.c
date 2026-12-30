#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 actorPool;
extern s32 defaultActorTemplate;
extern s32 actorTypeLimit;
extern s32 D_800E18A0;
extern s32 *activeActorHead;
s32 *attachActorDataBlock(s32 *, s32, s32 *);

typedef struct { s32 w[4]; } __repair_words4;
#define FLD_A964(p, off, t) (*(t *)((u8 *)(p) + (off)))

/* Spawns an actor of typeId into object pool slot: copies the default actor template, links it at the head of activeActorHead, applies the type table entry, attaches a data block and calls the init callback with posX/posY/posZ. */ s32 *spawnTypedActor(s32 posX, s32 posY, s32 posZ, u16 typeId, s32 slot) {
    s32 *actor = NULL;
    s32 *templateSrc;
    s32 *templateDst;
    s32 *templateEnd;
    s32 *prevHead;
    s32 *typeTableBase;
    s32 *typeEntry;
    s32 *dataBlock;
    s32 typeOffset;

    if (typeId != 0 && typeId < actorTypeLimit) {
        templateSrc = (s32 *)&defaultActorTemplate;
        templateEnd = templateSrc + 0x14;
        actor = (s32 *)(actorPool + slot * 0x54);
        templateDst = actor;
        do {
            *((__repair_words4 *)templateDst) = *((__repair_words4 *)templateSrc);
            templateSrc += 4;
            templateDst += 4;
        } while (templateSrc != templateEnd);
        *templateDst = *templateSrc;
        prevHead = activeActorHead;
        actor[0] = 1;
        FLD_A964(prevHead, 0x10, s32 *) = actor;
        FLD_A964(actor, 0xC, s32 *) = prevHead;
        typeTableBase = (s32 *)D_800E18A0;
        typeOffset = typeId * 8;
        FLD_A964(actor, 0x46, s16) = typeId;
        typeEntry = (s32 *)((u8 *)typeOffset + (u32)typeTableBase);
        FLD_A964(actor, 0x2C, s32) = typeEntry[0];
        activeActorHead = actor;
        FLD_A964(actor, 0x30, s32) = typeEntry[1];
        dataBlock = attachActorDataBlock(actor, 1, templateDst);
        if (dataBlock != NULL) {
            FLD_A964(dataBlock, 0x14, s32) = posX;
            FLD_A964(dataBlock, 0x18, s32) = posY;
            FLD_A964(dataBlock, 0x1C, s32) = posZ;
            ((void (*)(s32 *))FLD_A964(actor, 0x2C, s32))(actor);
        } else {
            return NULL;
        }
    }
    return actor;
}

