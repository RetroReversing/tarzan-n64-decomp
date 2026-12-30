#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s8 pad0[0x10];
    u8 *unk10;
    s8 pad14[0x4];
    s32 y;
    s8 pad1C[0x86];
    s16 yaw;
    s8 padA4[0x2];
    s16 unkA6;
    s8 padA8[0xC];
    s32 unkB4;
} Sub488C;

typedef struct {
    s8 pad0[0x38];
    Sub488C *unk38;
} Actor488C;

typedef struct {
    s8 pad0[0xC];
    u8 *unkC;
    s32 unk10;
    u8 *unk14;
    s32 unk18;
} Comp40_488C;

typedef struct {
    s8 pad0[0x30];
    s32 unk30;
    s8 pad34[0x4];
    s32 unk38;
    s8 pad3C[0x8];
    s32 unk44;
} Comp10_488C;

extern s32 *trackPathTable;
extern s32 trackPathIndex;
extern s32 D_80246760;
extern u8 *assetBlockBase;

void *spawnComponent(void *owner, s32 size, s32 nodeType);
s32 func_80168858_code_8015C000(u8 *table, void *sub);
void func_80168658_code_8015C000(void *actor);
void *initTaggedComponent(s32 owner, void *desc);
u32 Rand_Range(u32 range);

/* Sets up a new actor that follows a track path: adds the path-follower component and a random-timed component. */
void initPathFollowerActor(Actor488C *actor) {
    Comp40_488C *pathComp;
    Comp10_488C *timerComp;

    actor->unk38->unkA6 = 0;
    pathComp = spawnComponent(actor, 0x38, 0x40000000);
    if (pathComp != NULL) {
        s32 idx;
        pathComp->unkC = (u8 *)trackPathTable + (trackPathIndex * 4 + 4) + (*(volatile s32 **)&trackPathTable)[trackPathIndex + 1];
        idx = func_80168858_code_8015C000(pathComp->unkC, actor->unk38);
        pathComp->unk10 = idx;
        pathComp->unk14 = pathComp->unkC + (idx * 0x1C + 0x30);
        pathComp->unk18 = pathComp->unk10;
        func_80168658_code_8015C000(actor);
    }
    initTaggedComponent((s32)actor, &D_80246760);
    timerComp = spawnComponent(actor, 0x60, 0x10000000);
    if (timerComp != NULL) {
        actor->unk38->yaw = 0;
        actor->unk38->y -= 0x40;
        timerComp->unk30 = Rand_Range(0x1000);
        actor->unk38->unk10 = assetBlockBase + 0x222C;
        timerComp->unk44 = Rand_Range(0x40) + 0x10;
        actor->unk38->unkB4 = 1;
        timerComp->unk38 = 0;
    }
}
