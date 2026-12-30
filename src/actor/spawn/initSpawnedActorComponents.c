#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s8 pad0[0xC];
    s16 unkC;
    u16 unkE;
    u8 *unk10;
    s8 pad14[0x1C];
    s32 unk30;
    s8 pad34[0x72];
    s16 unkA6;
    s8 padA8[0xC];
    s32 unkB4;
} Sub2A1C;

typedef struct {
    s8 pad0[0x38];
    Sub2A1C *unk38;
} Actor2A1C;

typedef struct {
    s8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s8 pad18[0x10];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
} Comp2A1C;

extern u8 *assetBlockBase;
void *spawnComponent(void *owner, s32 size, s32 nodeType);
u32 Rand_Range(u32 range);

/* Spawns the actor's two components: the first gets the actor's asset block, flags and a
 * default unk30; the second starts with random drift offsets on x and y. */
void initSpawnedActorComponents(Actor2A1C *arg0) {
    Comp2A1C *firstComp = spawnComponent(arg0, 0x4C, 0x10000000);
    Comp2A1C *secondComp;
    if (firstComp != NULL) {
        firstComp->unkC = 0;
        firstComp->unk10 = 0;
        arg0->unk38->unk10 = assetBlockBase + 0x2298;
        arg0->unk38->unkC = 0x2003;
        arg0->unk38->unkE |= 0xC21;
        arg0->unk38->unkA6 = 3;
        arg0->unk38->unkB4 = 0;
        arg0->unk38->unk30 = 0xFFF;
    }
    secondComp = spawnComponent(arg0, 0x60, 0x20000000);
    if (secondComp != NULL) {
        secondComp->unkC = 4;
        secondComp->unk14 = 0x40;
        secondComp->unk10 = 0;
        secondComp->unk28 = 0;
        secondComp->unk2C = 1;
        secondComp->unk30 = -(s32)Rand_Range(0x1000) + (s32)Rand_Range(0x1000);
        secondComp->unk34 = -(s32)Rand_Range(0x1000) + (s32)Rand_Range(0x1000);
    }
}

