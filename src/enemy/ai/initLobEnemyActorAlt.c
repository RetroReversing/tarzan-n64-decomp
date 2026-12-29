#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
/* identical to enterTurretAttackMode (matched), with its names changed by decompdecomp */
extern void *findComponentByTag(void *, s32);
extern void freeActorWithLinkedFlag(s32);
extern void initSpawnedItemActorAlt(void *);
extern s32 Rand_Range(s32);
extern void updateEnemyLobAiCopy(void);

/* Sets up a lobbing enemy. If the actor is marked for removal, frees its linked actor; otherwise runs the spawn setup and arms its trigger component with the lob AI, a 40-frame timer and a random 1-3 step count. */ void initLobEnemyActorAlt(u8 *actor) {
    u8 *trigger;

    *(s32 *)(actor + 0x28) |= 4;
    if (*(u16 *)(actor + 0x42) & 0x8000) {
        trigger = findComponentByTag(actor, 0x10000000);
        if (trigger != NULL) {
            if (*(s32 *)(trigger + 0x28) != 0) {
                freeActorWithLinkedFlag(*(s32 *)(trigger + 0x28));
            }
        }
    } else {
        initSpawnedItemActorAlt(actor);
        trigger = findComponentByTag(actor, 0x10000000);
        if (trigger != NULL) {
            *(void **)(trigger + 0xC) = updateEnemyLobAiCopy;
            *(s16 *)(trigger + 0x10) = 0x28;
            *(s16 *)(trigger + 0x12) = Rand_Range(3) + 1;
            *(s16 *)(trigger + 0x14) = 0x28;
            *(s16 *)(trigger + 0x16) = 0;
            *(s32 *)(actor + 0x50) = 0;
            *(u16 *)(actor + 0x4A) |= 9;
        }
    }
}

