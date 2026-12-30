#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
u32 Rand_Range(u32);
void *spawnComponent(void *, s32, s32);
void *func_8000E9FC(void *, void *);
void func_8000EC54(void *);
extern char effectTagDesc[];
extern char gEffectMotionTemplate[];
typedef struct { char pad0[0xE]; u16 mE; void *m10; s32 m14; s32 m18; char pad1C[0x8A]; s16 mA6; s32 mA8; s32 mAC; s32 mB0; s32 mB4; } Sub;
typedef struct { char pad0[0x38]; Sub *m38; char pad3C[0xE]; s16 m4A; } Obj;
typedef struct { char pad0[0x16]; s16 m16; } Fx;
typedef struct { char pad0[0xC]; s32 mC; s32 m10; s32 m14; char pad18[0xC]; s32 m24; s32 m28, m2C, m30, m34; } Ret;

/* Sets up an effect actor's motion state, spawns its tagged effect component with a random 0x80-0xBF value, and zeroes its velocity and scale fields. */ /* Initializes an effect actor's motion state, spawns its tagged effect component with a random 0x80-0xBF value, and zeroes its velocity and scale-related fields. */ void initRandomEffectActor(Obj *arg0) {
    Sub *motion = arg0->m38;
    Fx *fxComp;
    Ret *effComp;

    motion->mE |= 0x1000;
    motion->m10 = gEffectMotionTemplate;
    fxComp = func_8000E9FC(arg0, effectTagDesc);
    if (fxComp != 0) {
        fxComp->m16 = __builtin_abs(motion->m14) % 24;
        func_8000EC54(arg0);
    }
    effComp = spawnComponent(arg0, 0x60, 0x20000000);
    if (effComp != 0) {
        effComp->mC = 2;
        effComp->m14 = Rand_Range(0x40) + 0x80;
        effComp->m10 = 0;
        effComp->m28 = 0;
        effComp->m2C = 0;
        effComp->m30 = 0;
        effComp->m34 = 0;
        effComp->m24 = arg0->m38->m18;
    }
    motion->mB4 = 1;
    motion->mA8 = 0xC00;
    motion->mAC = 0xC00;
    motion->mB0 = 0xC00;
    arg0->m4A = 0;
}

