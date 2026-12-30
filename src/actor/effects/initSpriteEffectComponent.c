#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern u8 *assetBlockBase;
void *spawnComponent(void *, s32, s32);
s32 Rand_Range(s32);

/* Points the owner's effect component at a sprite texture, sets its scale and lifetime, and spawns a timed child component with a random phase. */
void initSpriteEffectComponent(void *owner) {
    u8 *effect = *(u8 **)((u8 *)owner + 0x38);
    if (effect != NULL) {
        u8 *child;
        *(u8 **)(effect + 0x10) = assetBlockBase + 0x1ECC;
        *(s16 *)(effect + 0xA6) = 0;
        *(s16 *)(effect + 0xC) = 0x2000;
        child = spawnComponent(owner, 0x60, 0x20000000);
        if (child != NULL) {
            *(s32 *)(child + 0xC) = 2;
            *(s32 *)(child + 0x14) = Rand_Range(0x40) + 0x80;
            *(s32 *)(child + 0x10) = 0;
            *(s32 *)(child + 0x28) = 0;
            *(s32 *)(child + 0x2C) = 0;
            *(s32 *)(child + 0x30) = 0;
            *(s32 *)(child + 0x34) = 0;
        }
        *(s32 *)(effect + 0xB4) = 1;
        *(s32 *)(effect + 0xA8) = 0x1000;
        *(s32 *)(effect + 0xAC) = 0x1000;
        *(s32 *)(effect + 0xB0) = 0x1000;
        *(s32 *)(*(u8 **)((u8 *)owner + 0x38) + 0x18) -= 0x20;
    }
}

