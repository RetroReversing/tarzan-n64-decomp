#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
u32 Rand_Range(u32);
void addToListHead(void **, void *);
void *initTaggedComponent(s32, void *);
s32 countActorsWithId(void *, s32);
void deactivateEntryById(s32);
void freeEntryById(s32);
extern s32 assetBlockBase;
extern void *enemyList;
extern s32 updateCoinCollectBurst;

/* Keeps the enemy's spawn entry in step with it: frees the entry once it has died and fewer than two of its kind remain; otherwise deactivates the entry and initializes the enemy's component, random timers, and enemy-list membership. */ void updateEnemySpawnEntry(void *enemy) {
    void *component;

    *(s32 *)((u8 *)enemy + 0x28) |= 4;
    if (*(u16 *)((u8 *)enemy + 0x42) & 0x8000) {
        if (countActorsWithId(enemyList, 0x52) < 2) {
            freeEntryById(0x1015);
        }
    } else {
        deactivateEntryById(0x1015);
        component = *(void **)((u8 *)enemy + 0x38);
        if (component != NULL) {
            *(s32 *)((u8 *)component + 0x10) = assetBlockBase + 0xB64;
            *(s16 *)((u8 *)component + 0xA6) = 1;
            *(s16 *)((u8 *)component + 0x140) = 0x100;
            *(s32 *)((u8 *)component + 0xB4) = 1;
            *(s32 *)((u8 *)component + 0xA8) = 0x1700;
            *(s32 *)((u8 *)component + 0xAC) = 0x1700;
            *(s32 *)((u8 *)component + 0xB0) = 0x1700;
            *(u8 *)((u8 *)component + 0x75) = 0xFF;
            initTaggedComponent((s32)enemy, (u8 *)(&updateCoinCollectBurst) + 0x78);
            *(s16 *)((u8 *)enemy + 0x48) = 0;
            *(s16 *)((u8 *)enemy + 0x4A) = 0;
            *(s32 *)((u8 *)enemy + 0x4C) = Rand_Range(0x1EU) - 0xF;
            *(u32 *)((u8 *)enemy + 0x50) = Rand_Range(2U);
        }
        addToListHead(&enemyList, enemy);
    }
}

