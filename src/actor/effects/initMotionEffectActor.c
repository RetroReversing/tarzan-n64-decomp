#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern u8 gEffectMotionTemplate[];
extern u8 effectTagDesc[];
extern s32 motionEffectSpawnCount;

typedef struct {
    char pad0[0xE];
    u16 stateFlags;
    void *motionTemplate;
    s32 phaseSource;
    s32 unk18;
    char pad1C[0xA8 - 0x1C];
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
} EffectSub2D58;

typedef struct {
    char pad0[0x38];
    EffectSub2D58 *sub;
    char pad3C[0x4A - 0x3C];
    s16 unk4A;
} EffectActor2D58;

typedef struct {
    char pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    char pad18[0x24 - 0x18];
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
} EffectComp2D58;

typedef struct {
    char pad0[0x16];
    s16 phase;
} EffectTag2D58;

void *initTaggedComponent(s32 owner, void *desc);
s16 stepActorTrack(void *actor);
void freeActorWithLinkedFlag(void *actor);
void *spawnComponent(void *owner, s32 size, s32 nodeType);
u32 Rand_Range(u32 range);

/* Initialises a motion effect actor: points it at the motion template, tags it with a phase in 0..23 from its
 * phase source, and spawns its random-offset component. Scale is set to 0xC00 and the spawn count is bumped. */
void initMotionEffectActor(EffectActor2D58 *effect) {
    EffectSub2D58 *sub;
    EffectTag2D58 *tag;
    EffectComp2D58 *comp;

    sub = effect->sub;
    sub->motionTemplate = &gEffectMotionTemplate;
    sub->stateFlags |= 0x1000;
    tag = initTaggedComponent((s32)effect, &effectTagDesc);
    if (tag != NULL) {
        tag->phase = (sub->phaseSource < 0 ? -sub->phaseSource : sub->phaseSource) % 24;
        stepActorTrack(effect);
    } else {
        freeActorWithLinkedFlag(effect);
    }
    comp = spawnComponent(effect, 0x60, 0x20000000);
    if (comp != NULL) {
        comp->unkC = 2;
        comp->unk14 = Rand_Range(0x40) + 0x80;
        comp->unk10 = 0;
        comp->unk28 = 0;
        comp->unk2C = 0;
        comp->unk30 = 0;
        comp->unk34 = 0;
        comp->unk24 = effect->sub->unk18;
    }
    sub->unkB4 = 1;
    sub->unkA8 = 0xC00;
    sub->unkAC = 0xC00;
    sub->unkB0 = 0xC00;
    effect->unk4A = 0;
    motionEffectSpawnCount += 1;
}

