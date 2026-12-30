#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern u8 *assetBlockBase;
extern u8 taggedComponentDesc[];

typedef struct {
    s16 cos;
    s16 sin;
} TrigEntry;

extern TrigEntry angleCosTable[];

typedef struct {
    char pad0[0xE];
    u16 flags;
    void *assetPtr;
    char pad14[0x18 - 0x14];
    s32 unk18;
    char pad1C[0x30 - 0x1C];
    s32 scale;
    char pad34[0xA2 - 0x34];
    s16 heading;
    char padA4[0xA6 - 0xA4];
    s16 unkA6;
} EffectSubObject;

typedef struct {
    char pad0[0x38];
    EffectSubObject *sub;
} EffectActor;

typedef struct {
    char pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    void *unk18;
} SeqComponent;

typedef struct {
    char pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    char pad1C[0x24 - 0x1C];
    s32 unk24;
    char pad28[0x2C - 0x28];
    s32 unk2C;
    char pad30[0x40 - 0x30];
    s32 aimX;
    s32 aimZ;
} AimComponent;

void *spawnComponent(void *owner, s32 size, s32 nodeType);
void *initTaggedComponent(s32 owner, void *desc);
s32 setSequenceIndex(void *obj, s32 index);

/* Spawns the sequence component and the heading-aimed component for an effect actor, and sets up its
 * sub-object: asset block, flags, scale and starting heading. */
void spawnHeadingEffectComponents(EffectActor *effectActor) {
    SeqComponent *seqComp;
    AimComponent *aimComp;
    s32 pad[2];

    seqComp = spawnComponent(effectActor, 0x1C, 0x10000000);
    if (seqComp != NULL) {
        effectActor->sub->assetPtr = assetBlockBase + 0xEC4;
        effectActor->sub->flags |= 0x400;
        effectActor->sub->scale = 0x1000;
        seqComp->unkC = 0;
        effectActor->sub->unkA6 = 2;
        seqComp->unk10 = effectActor->sub->unk18;
        seqComp->unk14 = 0;
        effectActor->sub->heading = -0xE3;
        seqComp->unk18 = initTaggedComponent((s32)effectActor, &taggedComponentDesc);
        if (seqComp->unk18 != NULL) {
            setSequenceIndex(seqComp->unk18, 0);
        }
        aimComp = spawnComponent(effectActor, 0x60, 0x20000000);
        if (aimComp != NULL) {
            aimComp->unkC = 2;
            aimComp->unk18 = 0x1E;
            aimComp->unk2C = 1;
            aimComp->unk10 = 0;
            aimComp->aimX = -((angleCosTable[effectActor->sub->heading & 0xFFF].sin * 5) >> 11);
            aimComp->aimZ = -((angleCosTable[effectActor->sub->heading & 0xFFF].cos * 5) >> 11);
            aimComp->unk24 = effectActor->sub->unk18 + 0xC8;
        }
    }
}

