#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 func_80232644(void);
s32 releaseSoundEmitterSlot(void *);
s32 advanceAnimScript(void);
void updateActorMotion(s32);
s32 func_8023243C(void);
s32 func_80232848(void);
s32 func_80232F9C(void);
s32 func_802331C4(void);
void func_80233528(s32);
extern s32 buttonsHeld;
extern s32 playerHitSoundHandle;

/* Runs the player's per-frame mode checks; if one of them takes over, releases the hit sound slot. Otherwise, when the animation script reaches step 8 and button bit 0x100000 isn't held, releases the slot and starts mode 30. */ /* Runs the player's per-frame mode checks; if one of them takes over, releases the hit sound slot. Otherwise, when the animation script reaches step 8 and the jump button isn't held, releases the slot and starts mode 30. */ void updateHitSoundAndExit(void) {
    if ((func_802331C4() != 0) || (func_8023243C() != 0) || (func_80232644() != 0) || (func_80232848() != 0) || (updateActorMotion(1), (func_80232F9C() != 0))) {
        releaseSoundEmitterSlot(&playerHitSoundHandle);
        return;
    }
    if ((advanceAnimScript() == 8) && !(buttonsHeld & 0x100000)) {
        releaseSoundEmitterSlot(&playerHitSoundHandle);
        func_80233528(30);
    }
}

