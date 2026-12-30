#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 func_802331C4_code_80232018_B42F8(void);
extern s32 advanceAnimScript(void);
extern void func_802357E0_code_80232018_B42F8(void);
extern void func_80235EF8_code_80232018_B42F8(void);
extern s32 angleDelta(s32, s32);
extern void updateActorMotion(s32);
extern void (*D_8023C990)(void);

extern s32 buttonsHeld;
extern u16 meterNeedleAngle;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern s32 playerHurtReactionPending;

typedef struct {
    u8 pad[0xA4];
    u16 unkA4;
} NodeA4;
extern NodeA4 *playerNode;

/* Per-frame player update: runs the hurt check and anim script, decays the meter needle toward zero, then sets the player mode from the held buttons or the saved heading input. */ void updatePlayerMeterFrame(void) {
    s32 delta;
    u16 prev;

    if (func_802331C4_code_80232018_B42F8() != 0) {
        return;
    }
    advanceAnimScript();
    func_802357E0_code_80232018_B42F8();
    if (meterNeedleAngle != 0) {
        delta = angleDelta(meterNeedleAngle, 0) >> 3;
        if ((delta < 0 ? -delta : delta) < 2) {
            meterNeedleAngle = 0;
        } else {
            meterNeedleAngle += delta;
        }
        playerNode->unkA4 &= 0xFFF;
    }
    meterNeedleAngle &= 0xFFF;
    if ((buttonsHeld & 0xF00) == 0) {
        prevPlayerMode = playerMode;
        playerMode = 0x27;
        D_8023C990();
    } else {
        func_80235EF8_code_80232018_B42F8();
    }
    updateActorMotion(1);
    if (playerHurtReactionPending != 0) {
        prevPlayerMode = playerMode;
        playerMode = 0x27;
        D_8023C990();
    }
}

