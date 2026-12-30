#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct {
    s16 cos;
    s16 sin;
} SinCos;

void *findComponentByTag(void *, u32);
void *playSfxAt(s32, void *, void *);
s32 checkSegmentPairCollision(void *, s32, void *, s32, void *, void *);
u32 Rand_Range(u32);
void startPadRumble(s32, s32, s8);
void *spawnActor(s32, s32, s32, u16, u16);
s32 isActorOutOfBounds(void *);
s32 freeActor(void *);

extern SinCos angleCosTable[];
extern s16 angleSinTable[];
extern s32 coinsCollected;
extern void *cameraTarget;

typedef struct {
    char pad0[0x28];
    s32 m28;
    s32 m2C;
} Global80086670;
extern Global80086670 cameraAngles;

typedef struct {
    char pad0[0xC];
    s32 state;
    s32 m10;
    s32 m14;
    s32 m18;
    char pad1C[0x8];
    s32 m24;
    char pad28[0x18];
    s32 m40;
    s32 m44;
    char pad48[0xC];
    s16 m54;
    s16 m56;
} Comp;

typedef struct {
    char pad0[0xC];
    s16 mC;
    u16 mE;
    char pad10[0x4];
    s32 x;
    s32 y;
    s32 z;
    char pad20[0x80];
    s16 mA0;
    s16 mA2;
    s16 mA4;
    char padA6[0x2];
    s32 mA8;
    s32 mAC;
    s32 mB0;
    s32 mB4;
    char padB8[0x4C];
    s32 m104;
} ActorData;

typedef struct {
    char pad0[0x38];
    ActorData *data;
} Actor;

/* Updates a floating coin pickup: it bobs while idle, and when touched it counts the coin, rumbles the pad and spawns a burst of sparks. */ void updateCoinPickup(Actor *coin) {
    s32 pushOutVec[4];
    s32 outcode;
    Comp *pickupComp;
    Actor *burstActor;
    Actor *puffActor;
    Comp *burstComp;
    s32 i;
    s32 angle;
    u32 roll;
    s32 speed;
    SinCos *sincos;
    u32 cosTable;

    pickupComp = findComponentByTag(coin, 0x10000000);
    if (pickupComp != NULL) {
        switch (pickupComp->state) {
        case 0:
            coin->data->mA4 = (pickupComp->m10 * angleSinTable[(pickupComp->m18 & 0xFFF) * 2]) >> 12;
            coin->data->mA2 = (angleSinTable[(pickupComp->m18 & 0xFFF) * 2] * 0x80) >> 12;
            if (coin->data->mA4 == 0) {
                playSfxAt(0x4D, NULL, &coin->data->x);
            }
            pickupComp->m18 = (pickupComp->m18 + pickupComp->m14) & 0xFFF;
            if (cameraTarget != NULL) {
                if (checkSegmentPairCollision(cameraTarget, 0x100, coin->data, 0x100, &outcode, pushOutVec) != 0) {
                    roll = Rand_Range(2);
                    pickupComp->state = 1;
                    if (roll == 0) {
                        playSfxAt(0x167, &coin->data->m104, &coin->data->x);
                    }
                    if (roll == 1) {
                        playSfxAt(0x168, &coin->data->m104, &coin->data->x);
                    }
                }
            }
            break;
        case 1:
            coin->data->mE &= 0x7FFF;
            cameraAngles.m28 = 0x10;
            cameraAngles.m2C = 0x14;
            startPadRumble(0, 2, 0xF);
            coinsCollected += 1;
            spawnActor(coin->data->x, coin->data->y + 0x4B0, coin->data->z, 0x177, 0x11);
            puffActor = spawnActor(coin->data->x, coin->data->y + 0x4B0, coin->data->z - 0x20, 0x15, 0x11);
            if (puffActor != NULL) {
                puffActor->data->mB4 = 1;
                puffActor->data->mA8 = 0x2AF8;
                puffActor->data->mAC = 0x2AF8;
                puffActor->data->mB0 = 0x2AF8;
            }
            i = 0;
            cosTable = (u32)angleCosTable;
            angle = 0x200;
            for (; i < 4; i++, angle += 0x400) {
                burstActor = spawnActor(coin->data->x, coin->data->y + 0x4B0, coin->data->z, 0x15F, 0x11);
                if (burstActor != NULL) {
                    burstActor->data->mC = 0x2019;
                    burstComp = findComponentByTag(burstActor, 0x20000000);
                    if (burstComp != NULL) {
                        speed = Rand_Range(0x1E) + 0x32;
                        sincos = (SinCos *)(((angle & 0xFFF) * 4) + cosTable);
                        burstComp->m40 = (speed * sincos->sin) >> 12;
                        burstComp->m44 = (speed * sincos->cos) >> 12;
                        burstComp->m54 = 0xFFA0 - Rand_Range(0x40);
                        burstComp->m56 = -0x80;
                        burstActor->data->mA2 = angle;
                        burstActor->data->mA0 = 0x400;
                        burstComp->m18 = Rand_Range(0x14) + 0x32;
                        burstComp->m10 = 0;
                        if (cameraTarget != NULL) {
                            burstComp->m24 = ((Comp *)cameraTarget)->m18;
                        }
                    }
                }
            }
            pickupComp->state = 2;
            break;
        }
    }
    if (isActorOutOfBounds(coin) != 0) {
        freeActor(coin);
    }
}

