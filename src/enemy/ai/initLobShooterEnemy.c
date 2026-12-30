#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern u8 *assetBlockBase;
extern u8 updateLobShooterEnemy[];
void *spawnComponent(void *, s32, s32);
void initTaggedComponent(void *, void *);
void freeActor(void *);

/* Sets up a lob shooter enemy: clears its state, attaches the shot component with its own anim table, and frees the actor if it is flagged for removal. */ void initLobShooterEnemy(void *arg0) {
    u8 *enemyData;
    *(s16 *)(*(u8 **)((u8 *)arg0 + 0x38) + 0xA6) = 0;
    enemyData = *(u8 **)((u8 *)arg0 + 0x38);
    if (enemyData != NULL) {
        u8 *shotComp = spawnComponent(arg0, 0x4C, 0x10000000);
        *(u8 **)(enemyData + 0x10) = assetBlockBase + 0x1074;
        *(s16 *)(*(u8 **)((u8 *)arg0 + 0x38) + 0xA2) = 0x800;
        *(s32 *)(shotComp + 0x18) = *(s16 *)(*(u8 **)((u8 *)arg0 + 0x38) + 0xA2);
        initTaggedComponent(arg0, updateLobShooterEnemy + 0x1C);
        *(s32 *)(shotComp + 0x10) = 7;
        *(s32 *)(shotComp + 0x14) = 1;
        *(s32 *)(shotComp + 0x1C) = 0;
    }
    if (*(u16 *)((u8 *)arg0 + 0x44) & 1) {
        freeActor(arg0);
    }
}

