#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
s32 Rand_Range(u32);
void *findComponentByTag(void *, s32);
void enemySetupAttack(void *);

/* Starts a turret's attack cycle: sets up the attack, arms the head component's timers, rolls a random cooldown into
 * actor+0x4C, and shortens the head's timers when the actor carries the 0x20, 0x200 or type 0x10 flags. */
void startTurretAttackCycle(u8 *actor) {
    u8 *head;
    u8 *params;

    enemySetupAttack(actor);
    head = findComponentByTag(actor, 0x10000000);
    if (head != NULL) {
        *(s16 *)(head + 0x10) = 0x28;
        *(s16 *)(head + 0x14) = 0x28;
        *(s16 *)(head + 0x16) = 0xA;
        *(u16 *)(actor + 0x4A) = (u16)(*(u16 *)(actor + 0x4A) | 1);
        *(s32 *)(actor + 0x4C) = (s32)(Rand_Range(0xFA) + 0x64);
        if (*(u16 *)(actor + 0x4A) & 0x20) {
            *(s16 *)(head + 0x16) = 0;
        }
        if (*(u16 *)(actor + 0x4A) & 0x200) {
            *(s32 *)(head + 0x24) = 0xA;
            *(s16 *)(head + 0x22) = 0x3E8;
        }
        params = *(u8 **)(actor + 0x34);
        if (params != NULL && *(s32 *)(*(u8 **)(params + 0x10) + 4) == 0x10) {
            *(s16 *)(head + 0x10) = 0x32;
            *(s16 *)(head + 0x14) = 0x32;
        }
    }
}
