#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern s32 D_80173B68;

/* Advances the component at actor+0x38 by 0x20 in its +0xA2 field, then copies D_80173B68 into its +0x0C field. */ void advanceComponentPhase(void *actor) {
    *(u16 *)(*(u8 **)((u8 *)actor + 0x38) + 0xA2) += 0x20;
    *(u16 *)(*(u8 **)((u8 *)actor + 0x38) + 0x0C) = D_80173B68;
}

