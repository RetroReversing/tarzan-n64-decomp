#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
u32 Rand_Range(u32); /* matched callee */
void addToListHead(void **, void *); /* matched callee */
void *spawnComponent(s32, s32, s32); /* matched callee */
void *initTaggedComponent(s32, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
extern void *activeActorList;
extern s32 assetBlockBase;
extern s32 D_8024D9A4;

/* Sets up the effect actor's sub-state, spawns a child component with a random timer, and adds the actor to the active list. */
void initSpawnedEffectComponent(void *actor) {
    void *child;
    void *parentComponent;
    void *tagged;

    *(s32 *)((s8 *)*(void **)((s8 *)actor + 0x38) + 0x10) = assetBlockBase + 0x2370;
    *(s16 *)((s8 *)*(void **)((s8 *)actor + 0x38) + 0xC) = 0x2002;
    *(s32 *)((s8 *)*(void **)((s8 *)actor + 0x38) + 0xB4) = 1;
    *(s16 *)((s8 *)*(void **)((s8 *)actor + 0x38) + 0xA6) = 1;
    *(s32 *)((s8 *)*(void **)((s8 *)actor + 0x38) + 0xA8) = 0x1D4C;
    *(s32 *)((s8 *)*(void **)((s8 *)actor + 0x38) + 0xAC) = 0x1D4C;
    *(s32 *)((s8 *)*(void **)((s8 *)actor + 0x38) + 0xB0) = 0x1D4C;
    child = spawnComponent((s32)actor, 0x44, 0x10000000);
    if (child != NULL) {
        parentComponent = *(void **)((s8 *)actor + 0x34);
        if (parentComponent != NULL) {
            *(s32 *)((s8 *)child + 0x30) = *(s32 *)((s8 *)*(void **)((s8 *)parentComponent + 0x10) + 4);
        }
        tagged = initTaggedComponent((s32)actor, &D_8024D9A4);
        *(void **)((s8 *)child + 0x34) = tagged;
        if (tagged != NULL) {
            setSequenceIndex(tagged, 0);
            *(s16 *)((s8 *)*(void **)((s8 *)child + 0x34) + 0x16) = Rand_Range(0xBU) + 1;
        }
        *(s32 *)((s8 *)child + 0x38) = 0;
        *(s32 *)((s8 *)child + 0x40) = 0;
        *(s32 *)((s8 *)child + 0xC) = 7;
        *(s32 *)((s8 *)child + 0x3C) = Rand_Range(4U) + 6;
        *(s16 *)((s8 *)*(void **)((s8 *)actor + 0x38) + 0xA2) = Rand_Range(0x1000U);
    }
    addToListHead(&activeActorList, actor);
}

