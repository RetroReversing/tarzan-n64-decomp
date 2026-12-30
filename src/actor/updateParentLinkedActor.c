#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
void updateMovingObject(s32, s32, void *);
void freeActor(void *);
void initTaggedComponent(void *, void *);
extern s32 assetBlockBase;
extern u16 D_80173770[];
extern s32 D_801737F0;

/* Per-frame update for a child actor linked to a parent: sets up its moving object from the parent's data, and frees the child once its free flag is set. */ void updateParentLinkedActor(void *actor) {
    s32 tableIndex;
    u16 tableValue;
    void *child;
    void *parent;
    void *parentData;

    child = *(void **)((s8 *)actor + 0x38);
    if (child != NULL) {
        *(s32 *)((s8 *)child + 0x10) = assetBlockBase + 0x57C;
        *(u16 *)((s8 *)child + 0xE) = *(u16 *)((s8 *)child + 0xE) | 0x1000;
        initTaggedComponent(actor, &D_801737F0);
        updateMovingObject(0, 0, child);
        parent = *(void **)((s8 *)actor + 0x34);
        if (parent != NULL) {
            parentData = *(void **)((s8 *)parent + 0x10);
            *(s32 *)((s8 *)actor + 0x4C) = *(s32 *)((s8 *)parentData + 0x4) - 1;
            *(s32 *)((s8 *)child + 0x6C) = *(s32 *)((s8 *)parentData + 0x8);
            tableIndex = *(s32 *)((s8 *)parentData + 0x10);
            if (tableIndex != 0) {
                *(s32 *)((s8 *)child + 0xB4) = 1;
                tableValue = D_80173770[tableIndex];
                *(s32 *)((s8 *)child + 0xB0) = tableValue;
                *(s32 *)((s8 *)child + 0xAC) = tableValue;
                *(s32 *)((s8 *)child + 0xA8) = tableValue;
            }
        }
    }
    if (*(u16 *)((s8 *)actor + 0x44) & 1) {
        freeActor(actor);
    }
}

