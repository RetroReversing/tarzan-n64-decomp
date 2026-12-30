#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
typedef struct Vec3i {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct S3 {
    u8 pad00[0x04];
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
} S3;

typedef struct S3_Outer {
    u8 pad00[0x10];
    S3 *f10;
} S3_Outer;

typedef struct S2 {
    u8 pad00[0x10];
    s32 f10;
    Vec3i pos;
    u8 pad20[0x20];
    s32 f40;
    u8 pad44[0x62];
    s16 fA6;
} S2;

typedef struct S0 {
    u8 pad00[0x0C];
    Vec3i pos;
    s32 f18;
    s32 f1C;
    s32 f20;
} S0;

typedef struct Arg0 {
    u8 pad00[0x34];
    S3_Outer *f34;
    S2 *f38;
    u8 pad3C[0x0C];
    s16 f48;
    u16 f4A;
    s32 f4C;
} Arg0;

u32 Rand_Range(u32);
s32 freeActor(Arg0 *);
S0 *spawnComponent(Arg0 *, s32, s32);
void attachToOwner(S2 *);
void *initTaggedComponent(Arg0 *, void *);
extern s32 assetBlockBase;
extern u8 D_80249B80[];
extern u8 D_80249B8C[];

/* Initializes an effect spawner actor from its asset record: picks the tagged descriptor by asset type, sets timers from the asset or defaults, and frees the actor if it has no node. */ void initEffectSpawnerActor(Arg0 *spawner) {
    S2 *actor;
    S3 *asset;
    S0 *effect;

    actor = spawner->f38;
    asset = NULL;
    if (actor != NULL) {
        actor->f10 = 0;
        if (spawner->f34 != NULL) {
            spawner->f4A = *(u16 *)((u8 *)spawner->f34->f10 + 2);
            asset = spawner->f34->f10;
            if (asset != NULL) {
                switch (asset->f10) {
                case 0:
                    actor->f10 = assetBlockBase + 0x24B4;
                    initTaggedComponent(spawner, D_80249B80);
                    break;
                case 1:
                    actor->f10 = assetBlockBase + 0xD14;
                    initTaggedComponent(spawner, D_80249B8C);
                    break;
                }
            }
        }
        if (actor->f10 == 0) {
            actor->f10 = assetBlockBase + 0x24B4;
            initTaggedComponent(spawner, D_80249B80);
            spawner->f4A = 0;
        }
        actor->fA6 = 2;
        actor->f40 = 0;
        attachToOwner(actor);
        spawner->f48 = 0;
        spawner->f4C = 0;
        effect = spawnComponent(spawner, 0x30, 0x10000000);
        if (effect != NULL) {
            effect->pos = actor->pos;
            if (asset != NULL) {
                effect->f18 = asset->f04;
            }
            if (effect->f18 == 0) {
                effect->f18 = 0x708;
            }
            if (asset != NULL) {
                effect->f1C = asset->f08;
            }
            if (effect->f1C == 0) {
                if (spawner->f4A & 0x200) {
                    effect->f1C = 0x898;
                } else {
                    effect->f1C = Rand_Range(6) + 6;
                }
            }
            if (asset != NULL) {
                effect->f20 = asset->f0C;
            }
            if (effect->f20 == 0) {
                effect->f20 = 0xBB8;
            }
        }
    } else {
        freeActor(spawner);
    }
}

