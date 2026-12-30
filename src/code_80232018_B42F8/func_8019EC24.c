#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern s32 playerFlag2;
extern u16 prevPlayerMode;
extern void (*D_8023C998)(void);

void func_8023596C(void);
void updateActorMotion(s32);
s32 advanceAnimScript(void);
void func_802357E0(void);

static __inline__ s32 tryEnterMode40(void) {
    u16 prevMode;

    if (!(playerStatusFlags & 0xF000) && (buttonsHeld & 0xF00) && playerFlag2 == 0) {
        prevMode = playerMode;
        playerMode = 0x28;
        prevPlayerMode = prevMode;
        D_8023C998();
        return 1;
    }
    return 0;
}

void func_8019EC24(void) {
    if (!tryEnterMode40()) {
        func_8023596C();
        updateActorMotion(1);
        advanceAnimScript();
        func_802357E0();
    }
}

