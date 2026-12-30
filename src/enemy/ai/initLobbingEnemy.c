#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to enterTurretAttackMode (matched), with its names changed by decompdecomp */
extern void *findComponentByTag(void *, s32);
extern void freeActorWithLinkedFlag(s32);
extern void initSpawnedItemActor(void *);
extern s32 Rand_Range(s32);
extern void updateEnemyLobAi(void);

/* Sets up an enemy that lobs projectiles: when the actor is flagged, frees its linked actor; otherwise spawns the item, gives its lob component the lob AI with a random timer, and clears its counter. */ void initLobbingEnemy(u8 *actor) {
    u8 *lobComp;

    *(s32 *)(actor + 0x28) |= 4;
    if (*(u16 *)(actor + 0x42) & 0x8000) {
        lobComp = findComponentByTag(actor, 0x10000000);
        if (lobComp != NULL) {
            if (*(s32 *)(lobComp + 0x28) != 0) {
                freeActorWithLinkedFlag(*(s32 *)(lobComp + 0x28));
            }
        }
    } else {
        initSpawnedItemActor(actor);
        lobComp = findComponentByTag(actor, 0x10000000);
        if (lobComp != NULL) {
            *(void **)(lobComp + 0xC) = updateEnemyLobAi;
            *(s16 *)(lobComp + 0x10) = 0x28;
            *(s16 *)(lobComp + 0x12) = Rand_Range(3) + 1;
            *(s16 *)(lobComp + 0x14) = 0x28;
            *(s16 *)(lobComp + 0x16) = 0;
            *(s32 *)(actor + 0x50) = 0;
            *(u16 *)(actor + 0x4A) |= 9;
        }
    }
}

