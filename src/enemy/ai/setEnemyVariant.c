#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 Rand_Range(s32);

/* Sets an enemy's variant (1 or 2); variant 0x63 picks a random one of 0-2. Flags bit 0x200 on the enemy. */ void setEnemyVariant(s32 arg0, void *enemy, s32 variant) {
    if (variant == 0x63) {
        variant = Rand_Range(3);
    }
    if (variant == 1) {
        goto body;
    }
    if (variant < 2) {
        return;
    }
    if (variant != 2) {
        return;
    }
body:
    *(s32 *)((s8 *)enemy + 0x70) = variant;
    *(u16 *)((s8 *)enemy + 0xE) |= 0x200;
}

