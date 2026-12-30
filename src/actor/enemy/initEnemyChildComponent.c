#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 freeActor(void *);
void attachToOwner(void *);
void * initTaggedComponent(s32, void *);
extern s32 assetBlockBase;
extern u8 D_8005C352[];
extern s32 updateEnemyBehaviorState;

/* Gives the enemy's child component (at +0x38) its ROM asset pointer, attaches it to the enemy, sets its timing fields from a table, starts its behaviour, and frees the enemy if its state flags are set. */ void initEnemyChildComponent(void *enemy) {
    void *component;
    s16 *speedRaw;

    component = *(void **)((s8 *)enemy + 0x38);
    if (component != NULL) {
        *(s32 *)((s8 *)component + 0x10) = assetBlockBase + 0x19BC;
        attachToOwner(component);
        do { *(s16 *)((s8 *)component + 0xA6) = 1; } while (0);
        *(s16 *)((s8 *)component + 0xA2) = -0x18E;
        speedRaw = (s16 *)(D_8005C352 + 0x11C6);
        *(s32 *)((s8 *)component + 0x3C) = ((*speedRaw++ << 16) >> 16) >> 3;
        *(s32 *)((s8 *)component + 0x44) = ((*speedRaw << 16) >> 16) >> 3;
        initTaggedComponent((s32)enemy, (u8 *)&updateEnemyBehaviorState + 0x70);
    }
    if (*(u16 *)((s8 *)enemy + 0x44) != 0) {
        freeActor(enemy);
    }
}

