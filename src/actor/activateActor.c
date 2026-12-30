#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void addToListHead(void **, void *);
void attachToOwner(void *);
s32 initTaggedComponent(void *, void *);
extern void *activeActorList;
extern s32 assetBlockBase;
extern char func_80246BB8_code_80240000[];

/* Marks an actor active, initialises its linked child, and adds it to the active actor list. */ void activateActor(void *actor) {
    u8 *child;
    u8 *parent;
    u8 *obj;
    s32 childBase;

    obj = (u8 *)actor;
    *(s32 *)(obj + 0x28) |= 0x1000;
    child = *(u8 **)(obj + 0x38);
    if (child != NULL) {
        childBase = assetBlockBase + 0xCA8;
        *(s16 *)(child + 0xA6) = 1;
        *(s16 *)(child + 0x140) = 0;
        *(s32 *)(child + 0x10) = childBase;
        attachToOwner(child);
        initTaggedComponent(actor, &func_80246BB8_code_80240000[0x144]);
        parent = *(u8 **)(obj + 0x34);
        *(s16 *)(obj + 0x48) = 0;
        *(s16 *)(obj + 0x4A) = 0;
        if (parent != NULL && *(s32 *)(*(u8 **)(parent + 0x10) + 4) == 1) {
            *(s16 *)(obj + 0x4A) = 0x400;
        }
    }
    addToListHead(&activeActorList, actor);
}

