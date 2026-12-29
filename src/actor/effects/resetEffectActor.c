#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void func_8000BEA4(void *);
s32 func_8000E9FC(void *, void *);
extern s8 D_800DD251;
extern s32 assetBlockBase;
extern char func_80246F38_code_80240000[];

/* Resets an effect actor: flags it, clears the component's timer, and points it at the effect block; the probe mode check skips the component step when set to 0xA. */ void resetEffectActor(void *actor) {
    s8 *component;
    s32 assetBase;

    component = *(s8 **)((s8 *)actor + 0x38);
    *(s32 *)((s8 *)actor + 0x28) |= 0x1000;
    if (component != NULL) {
        assetBase = assetBlockBase;
        *(s16 *)(component + 0xA6) = 1;
        *(s16 *)(component + 0x140) = 0;
        *(s32 *)(component + 0x10) = assetBase + 0xEC4;
        if (D_800DD251 != 0xA) {
            func_8000BEA4(component);
        }
        func_8000E9FC(actor, func_80246F38_code_80240000 + 4);
        *(s16 *)((s8 *)actor + 0x48) = 0;
        *(s16 *)((s8 *)actor + 0x4A) = 0;
    }
}

