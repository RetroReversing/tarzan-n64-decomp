#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s16 cos;
    s16 sin;
} SinCos;

typedef struct {
    s16 r;
    s16 g;
    s16 b;
    s16 pad;
} Color;

typedef struct {
    s32 w[15];
} CopyBlock;

typedef struct {
    u16 m00;
    u16 flags;
    s32 m04;
    s32 x;
    s32 y;
    s32 z;
    s32 r;
    s32 g;
    s32 b;
    u8 pad20[4];
    s32 m24;
} ElemA;

typedef struct {
    u8 pad00[0x10];
    ElemA elems[1];
} SubState;

typedef struct {
    u16 angle;
    s16 pad02;
    s16 radius;
    s16 timer;
    u16 colorIdx;
    u16 alpha;
    u16 state;
} ElemB;

typedef struct Node {
    u8 pad00[0x0C];
    u16 m0C;
    u16 m0E;
    s32 m10;
    s32 x;
    s32 y;
    s32 z;
    s32 vx;
    s32 vy;
    s32 vz;
    u8 pad2C[4];
    s32 m30;
    struct Node *next;
    u8 pad38[0x3C];
    u8 m74;
} Node;

typedef struct {
    u8 pad00[0x0E];
    u16 m0E;
    s32 m10;
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x82];
    s16 angle;
    u8 padA4[2];
    u16 mA6;
    s32 mA8;
    s32 mAC;
    s32 mB0;
    s32 mB4;
    u8 padB8[0x50];
    CopyBlock m108;
} State;

typedef struct {
    u8 pad00[0x38];
    State *state;
    u8 pad3C[8];
    u16 m44;
} Obj;

typedef struct {
    u8 pad00[0x0C];
    ElemB elems[1];
    u8 pad1A[0xB4 - 0x1A];
    u16 *count;
} Data;

typedef struct {
    u16 m00;
    s16 m02;
    s16 m04;
    s16 pad06;
} SpawnEntry;

typedef struct {
    u16 countA;
    u16 countB;
    SpawnEntry *list;
} Config;

void *playSfxAt(s32, void **, s32 *);
u32 Rand_Range(u32);
Obj *spawnActor(s32, s32, s32, u16, u16);
s32 freeActor(Obj *);
Data *spawnComponent(Obj *, s32, s32);
Node *attachActorDataBlock(Obj *, s32);
SubState *allocEffectElements(Obj *, s32, s32);

extern SinCos angleCosTable[];
extern s32 assetBlockBase;
extern Color D_80173888[];
extern Config D_80173970[];
extern u16 playerHurtType;

/* Spawns a burst effect actor at the source position: orbiting nodes and colored particles, then plays its sound. */
void spawnEffectBurst(State *source, s32 burstIndex) {
    s32 particleCount;
    u16 nodeCount;
    s32 hardMode;
    Obj *burst;
    State *burstState;
    s32 i;
    s32 angle;
    Node *orbitNode;
    SubState *particleSub;
    ElemA *particle;
    Data *particleData;

    particleCount = D_80173970[burstIndex].countA;
    nodeCount = D_80173970[burstIndex].countB;
    hardMode = playerHurtType == 2;
    burst = spawnActor(source->x, source->y, source->z, 0x16, 0x11);
    if (burst != NULL) {
        burstState = burst->state;
        if (burstState != NULL) {
            burstState->mA6 = 0;
            burstState->m0E = 0x421;
            burstState->m10 = assetBlockBase + 0x57C;
            burstState->m108 = source->m108;
            angle = source->angle;
            if (hardMode) {
                burstState->mB4 = 1;
                burstState->mA8 = 0xA00;
                burstState->mAC = 0xA00;
                burstState->mB0 = 0xA00;
            }
            for (i = 0; i < nodeCount; i++) {
                orbitNode = attachActorDataBlock(burst, i + 0xA);
                if (orbitNode != NULL) {
                    orbitNode->y = burstState->y + D_80173970[burstIndex].list[i].m04;
                    orbitNode->x = burstState->x - ((D_80173970[burstIndex].list[i].m02 * (angleCosTable + (angle & 0xFFF))->sin) >> 12);
                    orbitNode->z = burstState->z - ((D_80173970[burstIndex].list[i].m02 * (angleCosTable + (angle & 0xFFF))->cos) >> 12);
                    orbitNode->m74 = D_80173970[burstIndex].list[i].m00;
                    orbitNode->m0C = 0x2044;
                    orbitNode->m0E |= 0x1421;
                    orbitNode->m10 = assetBlockBase + 0x57C;
                    orbitNode->vx = Rand_Range(0x800) + 0x600;
                    orbitNode->vy = Rand_Range(0x800) + 0x600;
                    orbitNode->vz = Rand_Range(0x800) + 0x600;
                    orbitNode->m30 = 0;
                }
            }
            particleSub = allocEffectElements(burst, 1, particleCount);
            if (particleSub != NULL) {
                particle = particleSub->elems;
                particleData = spawnComponent(burst, 0xB8, 0x10000021);
                if (particleData != NULL) {
                    for (i = 0; i < particleCount; i++) {
                        s32 colorIdx;
                        particle->m04 = assetBlockBase + 0x57C;
                        particle->m00 = Rand_Range(8) + 0x2019;
                        particle->x = 0;
                        particle->y = 0;
                        particle->z = 0;
                        colorIdx = Rand_Range(0x10);
                        particleData->elems[i].colorIdx = colorIdx;
                        particle->r = D_80173888[colorIdx].r;
                        particle->g = D_80173888[colorIdx].g;
                        particle->b = D_80173888[colorIdx].b;
                        particle->r *= 2;
                        if (particle->r >= 0x1001) {
                            particle->r = 0x1000;
                        }
                        particle->g *= 2;
                        if (particle->g >= 0x1001) {
                            particle->g = 0x1000;
                        }
                        particle->b *= 2;
                        if (particle->b >= 0x1001) {
                            particle->b = 0x1000;
                        }
                        particle->flags = 0x421;
                        particle->m24 = 0;
                        particle++;
                        particleData->count = &D_80173970[burstIndex].countA;
                        particleData->elems[i].pad02 = -0x80;
                        particleData->elems[i].timer = i * 4 - 1;
                        particleData->elems[i].angle = 0;
                        particleData->elems[i].radius = 0x20;
                        particleData->elems[i].state = 0;
                    }
                }
            }
            playSfxAt(0x9E, 0, &burstState->x);
        }
        if (burst->m44 != 0) {
            freeActor(burst);
        }
    }
}
