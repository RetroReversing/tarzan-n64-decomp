#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
u32 Rand_Range(u32);
void *func_8000B464(void *, s32, s32);
void *func_8000E9FC(void *, void *);
void func_8000EC54(void *);
extern char D_80173858[];
extern char D_8005B140[];
typedef struct { char pad0[0x10]; void *m10; s32 m14; char pad18[0x8E]; s16 mA6; s32 mA8; s32 mAC; s32 mB0; s32 mB4; } Sub;
typedef struct { char pad0[0x38]; Sub *m38; char pad3C[0xE]; s16 m4A; } Obj;
typedef struct { char pad0[0x16]; s16 m16; } Fx;
typedef struct { char pad0[0xC]; s32 mC; s32 m10; s32 m14; char pad18[0x10]; s32 m28, m2C, m30, m34; } Ret;

/* Sets up an effect actor that starts at unit scale (0x1000 in 4.12 fixed point): spawns a
 * frame-indexed sub-effect from the actor's track, then a component with a random rotation. */
void initScaleEffectActor(Obj *actor) {
    Sub *track = actor->m38;
    Fx *fx;
    Ret *comp;

    track->mA6 = 0;
    track->m10 = D_8005B140;
    fx = func_8000E9FC(actor, D_80173858);
    if (fx != 0) {
        fx->m16 = __builtin_abs(track->m14) % 24;
        func_8000EC54(actor);
    }
    comp = func_8000B464(actor, 0x60, 0x20000000);
    if (comp != 0) {
        comp->mC = 2;
        comp->m14 = Rand_Range(0x40) + 0x80;
        comp->m10 = 0;
        comp->m28 = 0;
        comp->m2C = 0;
        comp->m30 = 0;
        comp->m34 = 0;
    }
    track->mB4 = 1;
    track->mA8 = 0x1000;
    track->mAC = 0x1000;
    track->mB0 = 0x1000;
    actor->m4A = 0;
}

