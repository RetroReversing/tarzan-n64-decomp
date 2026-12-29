#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
u32 Rand_Range(u32);
void addToListHead(void **, void *);
void attachToOwner(void *);
void *initTaggedComponent(s32, void *);
extern void *activeActorList;
extern s32 assetBlockBase;
extern char func_80246FE0_code_80240000[];

extern char D_80246DC4[];
/* Sets up a newly spawned actor and its component, copies the owner's flag into the actor, and adds it to the active actor list. */ void initActorWithComponent(void *actor) {
    s32 kind;
    s32 randomFlag;
    void *component;
    void *ownerActor;

    component = *(void **)((s8 *)actor + 0x38);
    *(s32 *)((s8 *)actor + 0x28) = *(s32 *)((s8 *)actor + 0x28) | 0x1000;
    if (component != NULL) {
        *(s32 *)((s8 *)component + 0x10) = assetBlockBase + 0x654;
        *(s16 *)((s8 *)component + 0xA6) = 1;
        *(s16 *)((s8 *)component + 0x140) = 0;
        attachToOwner(component);
        initTaggedComponent((s32)actor, D_80246DC4);
        ownerActor = *(void **)((s8 *)actor + 0x34);
        *(s16 *)((s8 *)actor + 0x48) = 0;
        *(s16 *)((s8 *)actor + 0x4A) = 0;
        if (ownerActor != NULL) {
            if (*(u16 *)((s8 *)*(void **)((s8 *)ownerActor + 0x10) + 2) & 0x100) {
                *(s16 *)((s8 *)actor + 0x4A) = 0x80;
            }
            kind = *(s32 *)((s8 *)*(void **)((s8 *)*(void **)((s8 *)actor + 0x34) + 0x10) + 4);
            randomFlag = kind & 1;
            if (kind == 0x63) {
                randomFlag = Rand_Range(8) & 1;
            }
            if (randomFlag & 0xFF) {
                *(s32 *)((s8 *)component + 0x70) = 1;
                *(u16 *)((s8 *)component + 0xE) = *(u16 *)((s8 *)component + 0xE) | 0x200;
            }
        }
    }
    addToListHead(&activeActorList, actor);
}


