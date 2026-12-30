#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
/* identical to enterTurretAttackMode (matched), with its names changed by decompdecomp */
extern void *findComponentByTag(void *, s32);
extern void freeActorWithLinkedFlag(s32);
extern void enemyStartAttack(void *);
extern s32 Rand_Range(s32);
extern void updateEnemyThrowAttack(void);

/* Starts a throw attack: a linked-actor enemy frees its linked actor, others begin an attack and arm the throw component. */ void startEnemyThrowAttack(u8 *enemy) {
    u8 *component;

    *(s32 *)(enemy + 0x28) |= 4;
    if (*(u16 *)(enemy + 0x42) & 0x8000) {
        component = findComponentByTag(enemy, 0x10000000);
        if (component != NULL) {
            if (*(s32 *)(component + 0x28) != 0) {
                freeActorWithLinkedFlag(*(s32 *)(component + 0x28));
            }
        }
    } else {
        enemyStartAttack(enemy);
        component = findComponentByTag(enemy, 0x10000000);
        if (component != NULL) {
            *(void **)(component + 0xC) = updateEnemyThrowAttack;
            *(s16 *)(component + 0x10) = 0x28;
            *(s16 *)(component + 0x12) = Rand_Range(3) + 1;
            *(s16 *)(component + 0x14) = 0x28;
            *(s16 *)(component + 0x16) = 0;
            *(s32 *)(enemy + 0x50) = 0;
            *(u16 *)(enemy + 0x4A) |= 9;
        }
    }
}

