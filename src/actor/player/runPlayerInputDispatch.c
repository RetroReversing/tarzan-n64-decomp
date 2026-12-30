#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 advanceAnimScript(void);
extern s32 func_8023234C_code_80232018_B42F8(void);
extern s32 func_802328B4_code_80232018_B42F8(void);
extern s32 func_80232920_code_80232018_B42F8(void);
extern s32 func_80232A48_code_80232018_B42F8(void);
extern s32 func_80232AC4_code_80232018_B42F8(void);
extern void func_80232F9C_code_80232018_B42F8(void);
extern void func_80233528_code_80232018_B42F8(s32);
extern void updateActorMotion(s32);

extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern u16 toggleButtonMask;
extern u16 targetButtonMask;
extern void *playerMeter;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 playerHitFlags;
extern s32 playerHurtActive;
extern u16 targetMode;
extern s32 playerHurtReactionPending;
extern u16 playerInvulnTimer;
extern s16 playerFlashTimer;
extern u16 prevPlayerMode;

extern void (*D_8023C868)(void);
extern void (*D_8023C880)(void);
extern void (*D_8023C8B8)(void);
extern void (*D_8023C8F0)(void);
extern void (*D_8023C9D8)(void);

static __inline__ s32 helper_1(void) {
    if (playerStatusFlags & 0xF000) {
        return 0;
    }
    if (buttonsPressed & 0x200000) {
        prevPlayerMode = playerMode;
        playerMode = 5;
        D_8023C880();
        return 1;
    }
    return 0;
}

static __inline__ s32 helper_2(void) {
    if (playerHurtActive != 0) {
        if (playerHitFlags & 0x1000) {
            prevPlayerMode = playerMode;
            playerMode = 0x30;
            D_8023C9D8();
            if (playerInvulnTimer == 0) {
                playerInvulnTimer = 0x3C;
                playerFlashTimer = 0x3C;
            }
            return 1;
        }
        switch (targetMode) {
        case 5:
            prevPlayerMode = playerMode;
            playerMode = 0x13;
            D_8023C8F0();
            return 1;
        case 2:
        default:
            prevPlayerMode = playerMode;
            playerMode = 0xC;
            D_8023C8B8();
            return 1;
        }
    }
    return 0;
}

/* Per-frame player dispatch: tries the pause and button-triggered mode entries first, then the hit-reaction and animation-driven modes, and falls back to the default mode when none apply. */ void runPlayerInputDispatch(void) {
    if (helper_1() != 0) {
        return;
    }
    if (helper_2() != 0) {
        return;
    }
    if (func_80232A48_code_80232018_B42F8() != 0) {
        func_80233528_code_80232018_B42F8(0x8E);
        return;
    }
    if (func_80232AC4_code_80232018_B42F8() != 0) {
        func_80233528_code_80232018_B42F8(0x91);
        return;
    }
    if (func_802328B4_code_80232018_B42F8() != 0) {
        func_80233528_code_80232018_B42F8(0x85);
        return;
    }
    if (func_80232920_code_80232018_B42F8() != 0) {
        func_80233528_code_80232018_B42F8(0x8A);
        return;
    }
    switch (advanceAnimScript()) {
    case 7:
        func_80233528_code_80232018_B42F8(3);
        break;
    case 0xD:
        *(s32 *)((s8 *)playerMeter + 0x10) = 0x18;
        break;
    }
    if (!(buttonsHeld & (targetButtonMask | toggleButtonMask))) {
        prevPlayerMode = playerMode;
        playerMode = 2;
        D_8023C868();
    } else {
        func_8023234C_code_80232018_B42F8();
    }
    updateActorMotion(1);
    func_80232F9C_code_80232018_B42F8();
    if (playerHurtReactionPending != 0) {
        prevPlayerMode = playerMode;
        playerMode = 2;
        D_8023C868();
    }
}

