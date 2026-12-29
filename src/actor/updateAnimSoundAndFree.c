#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void func_8000AD60(void *);
void func_80001530(u16, void *, void *);
extern u16 D_80246620[];
typedef struct { char pad0[4]; s32 m4; } Anim;
typedef struct { char pad0[0x10]; Anim *m10; } Info;
typedef struct { char pad0[0x14]; char m14[0xF0]; char m104[4]; } Actor;
typedef struct { char pad0[0x34]; Info *m34; Actor *m38; char pad3C[8]; u16 m44; } Obj;

/* Plays the current animation's sound on the attached actor; frees the object once its done flag (m44) is set. */ void updateAnimSoundAndFree(Obj *obj) {
    Info *animInfo = obj->m34;
    Actor *attached;
    s32 soundOffset;

    if (animInfo != 0) {
        soundOffset = animInfo->m10->m4 * 2;
        attached = obj->m38;
        if (attached != 0) {
            func_80001530(*(u16 *)((char *)D_80246620 + soundOffset), attached->m104, attached->m14);
        }
        if (obj->m44 == 0) {
            return;
        }
    }
    func_8000AD60(obj);
}

