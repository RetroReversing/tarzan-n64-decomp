#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
extern void *findComponentByTag(void *, s32);
extern void freeActorWithLinkedFlag(s32);
extern void enemySetupAttack(void *);
extern s32 Rand_Range(s32);
extern void updateTurretFire(void);

/* Switches a turret enemy between attack and idle: when flag 0x8000 is set it frees the linked head actor; otherwise it starts an enemy attack and arms the head to run updateTurretFire. */ void enterTurretAttackMode(u8 *actor) {
    u8 *head;

    *(s32 *)(actor + 0x28) |= 4;
    if (*(u16 *)(actor + 0x42) & 0x8000) {
        head = findComponentByTag(actor, 0x10000000);
        if (head != NULL) {
            if (*(s32 *)(head + 0x28) != 0) {
                freeActorWithLinkedFlag(*(s32 *)(head + 0x28));
            }
        }
    } else {
        enemySetupAttack(actor);
        head = findComponentByTag(actor, 0x10000000);
        if (head != NULL) {
            *(void **)(head + 0xC) = updateTurretFire;
            *(s16 *)(head + 0x10) = 0x28;
            *(s16 *)(head + 0x12) = Rand_Range(3) + 1;
            *(s16 *)(head + 0x14) = 0x28;
            *(s16 *)(head + 0x16) = 0;
            *(s32 *)(actor + 0x50) = 0;
            *(u16 *)(actor + 0x4A) |= 9;
        }
    }
}

