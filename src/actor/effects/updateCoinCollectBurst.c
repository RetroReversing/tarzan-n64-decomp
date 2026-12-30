#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
u32 Rand_Range(u32);
void *func_8000B9E8(void *, s32);
void startPadRumble(s32, s32, s8);
s32 func_80001530(s32, void *, void *);
void *func_8000A7A0(s32, s32, s32, s32, s32);
s32 func_8000AD60(void *);
s32 func_8000E880(void *);
s32 checkSegmentPairCollision(void *, s32, void *, s32, s32 *, s32 *);

typedef struct {
    s16 m0;
    s16 m2;
} SinCos;

extern SinCos D_8005BB50[];
extern s32 D_80190838;
extern void *cameraTarget;

typedef struct {
    char pad0[0x28];
    s32 m28;
    s32 m2C;
} Rec_D_80086670;
extern Rec_D_80086670 cameraAngles;

typedef struct {
    char pad0[0xC];
    s16 mC;
    u16 mE;
    char pad10[0x4];
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x80];
    s16 mA0;
    s16 mA2;
    char padA4[0x4];
    s32 mA8;
    s32 mAC;
    s32 mB0;
    s32 mB4;
    char padB8[0x4C];
    s32 m104;
} ActorData;

typedef struct {
    s32 m0;
    char pad4[0x34];
    ActorData *m38;
} Actor;

typedef struct {
    char pad0[0xC];
    s32 mC;
    s32 m10;
    char pad14[0x4];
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

/* Coin pickup burst: on first contact with the camera target, rumbles the pad, counts the coin and sprays sparks and debris in two patterns, then ends. */
void updateCoinCollectBurst(Actor *actor) {
    Comp *comp;
    Actor *spawned;
    Actor *spark;
    Actor *p;
    Comp *spawnComp;
    SinCos *trig;
    s32 hitNormal[4];
    s32 hitPoint[2];
    s32 x;
    s32 y;
    u32 r;
    u32 rx;
    u32 ry;

    comp = func_8000B9E8(actor, 0x10000000);
    if (comp != NULL && cameraTarget != NULL) {
        switch (comp->mC) {
        case 0:
            if (checkSegmentPairCollision(cameraTarget, 0x100, actor->m38, 0x100, hitPoint, hitNormal) != 0) {
                r = Rand_Range(2);
                comp->mC = 1;
                if (r == 0) {
                    func_80001530(0x164, &actor->m38->m104, &actor->m38->m14);
                }
                if (r == 1) {
                    func_80001530(0x165, &actor->m38->m104, &actor->m38->m14);
                }
            }
            break;
        case 1:
            actor->m38->mE &= 0x7FFF;
            cameraAngles.m28 = 0x10;
            cameraAngles.m2C = 0x14;
            startPadRumble(0, 2, 0xF);
            D_80190838 += 1;
            if (comp->m10 == 0) {
                s32 i;
                s32 angle;
                u32 tbl;
                s32 speed;
                spark = func_8000A7A0(actor->m38->m14 - 0x80, actor->m38->m18 - 0x80, actor->m38->m1C, 0x177, 0x11);
                if (spark != NULL && spark->m0 != 0) {
                    spark->m38->mC = 0x2017;
                }
                spawned = func_8000A7A0(actor->m38->m14, actor->m38->m18 - 0x180, actor->m38->m1C - 0x20, 0x15, 0x11);
                if (spawned != NULL) {
                    spawned->m38->mB4 = 1;
                    spawned->m38->mA8 = 0x2AF8;
                    spawned->m38->mAC = 0x2AF8;
                    spawned->m38->mB0 = 0x2AF8;
                }
                spawned = func_8000A7A0(actor->m38->m14 + 0x80, actor->m38->m18 - 0x180, actor->m38->m1C - 0x20, 0x15, 0x11);
                if (spawned != NULL) {
                    spawned->m38->mB4 = 1;
                    spawned->m38->mA8 = 0x2AF8;
                    spawned->m38->mAC = 0x2AF8;
                    spawned->m38->mB0 = 0x2AF8;
                }
                do { i = 0; } while (0); tbl = (u32)D_8005BB50; angle = 0x200;
                for (; i < 8; i++, angle += 0x200) {
                    rx = Rand_Range(0x200);
                    x = (actor->m38->m14 - rx) + Rand_Range(0x200);
                    ry = Rand_Range(0x200);
                    y = (actor->m38->m18 - 0x100 - ry) + Rand_Range(0x200);
                    p = func_8000A7A0(x, y, actor->m38->m1C, 0x15F, 0x11);
                    if (p != NULL && (spawnComp = func_8000B9E8(p, 0x20000000)) != NULL) {
                        speed = Rand_Range(0x1E) + 0x32;
                        spawnComp->m40 = (speed * ((SinCos *)(((angle & 0xFFF) * 4) + tbl))->m2) >> 0xC;
                        spawnComp->m44 = (speed * ((SinCos *)(((angle & 0xFFF) * 4) + tbl))->m0) >> 0xC;
                        spawnComp->m54 = 0xFFA0 - Rand_Range(0x40);
                        if (cameraTarget != NULL) {
                            spawnComp->m24 = actor->m38->m18;
                        }
                        if (i & 1) {
                            p->m38->mC = 0x2018;
                        }
                        spawnComp->m56 = -0x80;
                        p->m38->mA2 = angle;
                        p->m38->mA0 = 0x400;
                        spawnComp->m18 = Rand_Range(0x32) + 0x1E;
                        spawnComp->m10 = 0;
                    }
                }
            }
            if (comp->m10 == 1) {
                s32 i;
                s32 angle;
                u32 tbl;
                s32 speed;
                spark = func_8000A7A0(actor->m38->m14, actor->m38->m18 - 0x80, actor->m38->m1C, 0x177, 0x11);
                if (spark != NULL && spark->m0 != 0) {
                    spark->m38->mC = 0x2017;
                }
                func_8000A7A0(actor->m38->m14, actor->m38->m18, actor->m38->m1C, 0x177, 0x11);
                spawned = func_8000A7A0(actor->m38->m14, actor->m38->m18 - 0x180, actor->m38->m1C - 0x20, 0x15, 0x11);
                if (spawned != NULL) {
                    spawned->m38->mB4 = 1;
                    spawned->m38->mA8 = 0x2AF8;
                    spawned->m38->mAC = 0x2AF8;
                    spawned->m38->mB0 = 0x2AF8;
                }
                do { i = 0; } while (0); tbl = (u32)D_8005BB50; angle = 0x400;
                for (; i < 4; i++, angle += 0x400) {
                    p = func_8000A7A0(actor->m38->m14, actor->m38->m18 - 0x100, actor->m38->m1C, 0x15F, 0x11);
                    if (p != NULL && (spawnComp = func_8000B9E8(p, 0x20000000)) != NULL) {
                        speed = Rand_Range(0x1E) + 0x32;
                        spawnComp->m40 = (speed * ((SinCos *)(((angle & 0xFFF) * 4) + tbl))->m2) >> 0xC;
                        spawnComp->m44 = (speed * ((SinCos *)(((angle & 0xFFF) * 4) + tbl))->m0) >> 0xC;
                        spawnComp->m54 = 0xFFA0 - Rand_Range(0x40);
                        spawnComp->m24 = ((ActorData *)cameraTarget)->m18;
                        if (i & 1) {
                            p->m38->mC = 0x2018;
                        }
                        spawnComp->m56 = -0x80;
                        p->m38->mA2 = angle;
                        p->m38->mA0 = 0x400;
                        spawnComp->m18 = Rand_Range(0x32) + 0x1E;
                        spawnComp->m10 = 0;
                    }
                }
            }
            comp->mC = 2;
            break;
        }
    }
    if (func_8000E880(actor) != 0) {
        func_8000AD60(actor);
    }
}

