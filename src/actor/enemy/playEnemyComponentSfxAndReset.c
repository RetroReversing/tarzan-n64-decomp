#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
void *playSfxAt(s32 sfxId, void **owner, void *pos);

/* Plays sound 0x274 on the enemy's component, attached to its sound slot at +0x104 and position at +0x14, then clears the component's halfword at +0xE. */
void playEnemyComponentSfxAndReset(SpawnedEnemy *enemy) {
    SpawnComponent *component;

    component = enemy->component;
    playSfxAt(0x274, (void **)((u8 *)component + 0x104), (void *)((u8 *)component + 0x14));
    *(s16 *)((u8 *)component + 0xE) = 0;
}

