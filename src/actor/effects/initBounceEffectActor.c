#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
extern unsigned short bonusCount;
void *spawnComponent(void *, s32, s32);
void *func_8000E9FC(void *, void *, void *);
s32 func_8000EC54(void *);
void updateBounceComponent(void *);
extern char gEffectMotionTemplate[];
extern char bonusCountLimit[];
extern s32 D_800DD254;
extern char effectTagDesc[];
extern s32 D_80190608;

/* Initializes a bouncing effect actor: sets its motion state and spawns its tagged effect component, then bumps the effect counters. */ void initBounceEffectActor(void *arg0) {
    char *motion;
    void *fxComp;
    void *effComp;
    s32 prevTimer;

    motion = *(char **)((char *)arg0 + 0x38);
    *(char **)(motion + 0x10) = gEffectMotionTemplate;
    *(s32 *)(motion + 0x6C) = -0x80;
    *(u16 *)(motion + 0xE) |= 0x1000;
    fxComp = func_8000E9FC(arg0, effectTagDesc, motion);
    if (fxComp != NULL) {
        *(s16 *)((char *)fxComp + 0x16) = 0;
        func_8000EC54(arg0);
    }
    effComp = spawnComponent(arg0, 0x60, 0x20000000);
    if (effComp != NULL) {
        *(s32 *)((char *)effComp + 0xC) = 3;
        *(s32 *)((char *)effComp + 0x18) = 0x50;
        *(s32 *)((char *)effComp + 0x14) = 0x400;
        *(s32 *)((char *)effComp + 0x2C) = 1;
        *(s32 *)((char *)effComp + 0x10) = 0;
        *(s32 *)((char *)effComp + 0x40) = 0;
        *(s32 *)((char *)effComp + 0x44) = 0;
        *(s32 *)((char *)effComp + 0x24) = *(s32 *)((char *)*(void **)((char *)arg0 + 0x38) + 0x18) + 0x1000;
    }
    updateBounceComponent(arg0);
    prevTimer = D_80190608;
    *(s16 *)((char *)arg0 + 0x48) = 1;
    *(s32 *)((char *)arg0 + 0x4C) = 0;
    *(s32 *)((char *)arg0 + 0x50) = 0;
    if (prevTimer < 0x50) {
        D_80190608 = 0x50;
    }
    {
        s32 *p254 = &D_800DD254;
        (*p254)++;
        bonusCount++;
    }
}

