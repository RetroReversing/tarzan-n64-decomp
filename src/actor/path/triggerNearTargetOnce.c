#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void func_8000AD60(void *);
s32 func_8000E880(void *);
void func_80001530(s32, s32, s32);
s32 func_801607C0(void *, s32, s32, s32);
extern s32 nearTargetTriggered;
typedef struct { char pad0[0xC]; s16 mC; } Sub;
typedef struct { char pad0[0x38]; Sub *m38; char pad3C[0xC]; s16 m48; } Obj;

/* When the actor first comes near the target, sets nearTargetTriggered, plays the sound effect, and sets the sub-state; frees the actor once it is out of bounds. */ void triggerNearTargetOnce(Obj *arg0) {
    Sub *sub = arg0->m38;

    if (sub != 0 && nearTargetTriggered == 0 && func_801607C0(sub, 0xF0, 0, 0) != 0) {
        nearTargetTriggered = 1;
        func_80001530(0x184, 0, 0);
        arg0->m48 = nearTargetTriggered;
        sub->mC = 0x2010;
    }
    if (func_8000E880(arg0) != 0) {
        func_8000AD60(arg0);
    }
}

