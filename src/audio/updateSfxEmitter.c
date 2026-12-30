#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 func_8000AD60(void *);
void func_80001530(u16, void *, void *);
extern u16 D_80248170[];
typedef struct { char pad0[4]; s32 m4; } Anim;
typedef struct { char pad0[0x10]; Anim *m10; } Info;
typedef struct { char pad0[0x14]; char m14[0xF0]; char m104[4]; } Actor;
typedef struct { char pad0[0x34]; Info *m34; Actor *m38; char pad3C[8]; u16 m44; } Obj;

/* Plays the emitter's sound at its target actor while the emitter is active, then frees the emitter once its done flag is set. */ void updateSfxEmitter(Obj *emitter) {
    Info *emitterInfo = emitter->m34;
    Actor *target;
    s32 soundOffset;

    if (emitterInfo != 0) {
        soundOffset = emitterInfo->m10->m4 * 2;
        target = emitter->m38;
        if (target != 0) {
            func_80001530(*(u16 *)((char *)D_80248170 + soundOffset), target->m104, target->m14);
        }
        if (emitter->m44 == 0) {
            return;
        }
    }
    func_8000AD60(emitter);
}


