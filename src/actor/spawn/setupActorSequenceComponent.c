#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void *func_8000B464(void *, s32, s32);
void func_8000BEA4(void *);
s32 func_8000E9FC(void *, void *);
void func_8000EBA4(s32, s32);
extern s32 D_800E18A4;
extern char D_80245AC4[];
typedef struct { char pad0[0xE]; u16 mE; s32 m10; char pad14[0x92]; s16 mA6; } Sub;
typedef struct { char pad0[0x38]; Sub *m38; } Obj;
typedef struct { char pad0[0xC]; s32 mC; s32 m10; s32 m14; } Ret;

/* Spawns a component on the actor, points its body at the asset block, clears the 0x8000
 * flag and sets up the component's sequence. */
void setupActorSequenceComponent(Obj *actor) {
    Ret *comp;

    comp = func_8000B464(actor, 0x18, 0x10000000);
    if (comp != 0) {
        actor->m38->m10 = D_800E18A4 + 0xAF8;
        func_8000BEA4(actor->m38);
        actor->m38->mE &= 0x7FFF;
        actor->m38->mA6 = 0;
        comp->mC = 0;
        comp->m14 = 0xC;
        comp->m10 = func_8000E9FC(actor, D_80245AC4);
        if (comp->m10 != 0) {
            func_8000EBA4(comp->m10, 0);
        }
    }
}

