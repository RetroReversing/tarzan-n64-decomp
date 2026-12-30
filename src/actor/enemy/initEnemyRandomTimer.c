#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 assetBlockBase;
u32 Rand_Range(u32 range);
void attachToOwner(void *node);
void * initTaggedComponent(s32 owner, void *desc);
extern s32 initEffectEmitter;

/* Sets up an enemy's owner link like activateActorComponent, but with a random timer: when the owner at +0x38 exists it marks it active and attaches it, tags the enemy, clears its +0x48 and +0x50 fields and sets its +0x4C timer to 10 to 59 frames. */
void initEnemyRandomTimer(void *enemy) {
    void *owner;
    s32 blockBase;

    owner = *(void **)((char *)enemy + 0x38);
    if (owner != NULL) {
        blockBase = assetBlockBase;
        *(s16 *)((char *)owner + 0xA6) = 1;
        *(s16 *)((char *)owner + 0x140) = 0;
        *(s32 *)((char *)owner + 0x10) = blockBase + 0x654;
        attachToOwner(owner);
        initTaggedComponent((s32)enemy, (unsigned char *)(&initEffectEmitter) + 0x6C);
        *(s16 *)((char *)enemy + 0x48) = 0;
        *(s32 *)((char *)enemy + 0x4C) = (s32)(Rand_Range(0x32U) + 0xA);
        *(s32 *)((char *)enemy + 0x50) = 0;
    }
}

