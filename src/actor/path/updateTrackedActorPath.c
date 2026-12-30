#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    s32 unkC;
} Rec5348;
typedef struct {
    u8 pad0[0x18];
    s32 unk18;
    u8 pad1C[0xF0];
    s32 unk10C;
    s32 unk110;
} Sub5348_38;
typedef struct {
    u8 pad0[0x38];
    Sub5348_38 *unk38;
} Obj5348;
extern Rec5348 *func_8000B9E8(Obj5348 *arg0, s32 arg1);
extern void func_8000EC54(Obj5348 *arg0);
extern void func_8016AAB0_code_8015C000(Obj5348 *arg0, s32 arg1);
extern s32 func_8000FECC(Sub5348_38 *arg0);
extern void func_8000AEF8(Obj5348 *arg0);

extern s32 *D_8008A7A8;

/* Per-frame path tracking: while the actor's component is still active, advances its path position and ends the actor once it reaches the end of its path table entry. */
void updateTrackedActorPath(Obj5348 *actor) {
    Rec5348 *component = func_8000B9E8(actor, 0x10000000);
    if (component != 0 && component->unkC == 0) {
        s32 prevPathPos = actor->unk38->unk10C;
        u8 *pathEntry;
        func_8000EC54(actor);
        func_8016AAB0_code_8015C000(actor, 0x10);
        actor->unk38->unk18 += func_8000FECC(actor->unk38);
        pathEntry = (u8 *)((actor->unk38->unk110 * 4) + (s32)D_8008A7A8);
        if (prevPathPos >= *(s32 *)(pathEntry + *(s32 *)(pathEntry + 4) + 8) - 0x200) {
            func_8000AEF8(actor);
        }
    }
}

