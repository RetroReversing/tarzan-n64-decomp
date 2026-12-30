#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 advanceAnimScript(void);
extern s32 func_8023232C_code_80232010(void);
extern s32 func_80232A20_code_80232010(void);
extern s32 func_80232AAC_code_80232010(void);
extern s32 func_80232C1C_code_80232010(void);
extern s32 func_80232CAC_code_80232010(void);
extern void setPlayerAnimState(s32);
extern void func_80238B98_code_80232010(void);
extern void updateActorMotion(int);
extern int tryAnchorStep(void);

extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern u16 toggleButtonMask;
extern u16 targetButtonMask;
extern void *playerMeter;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 playerHitFlags;
extern s16 playerAnimId;
extern s32 D_801921D0;
extern s32 playerHurtActive;
extern u16 targetMode;
extern u16 playerContactFlags;
extern s32 playerHurtReactionPending;
extern u16 playerInvulnTimer;
extern u16 pendingPlayerMode;
extern s16 playerFlashTimer;
extern u16 prevPlayerMode;

extern void (*playerModeCallbacks[])(void);
extern void (*D_8023C748)(void);
extern void (*D_8023C760)(void);
extern void (*playerIdleEnterHook)(void);
extern void (*D_8023C790)(void);
extern void (*D_8023C7D0)(void);
extern void (*playerModeChangedHook)(void);
extern void (*D_8023C970)(void);

static __inline__ void func_801AAB70_inline(void) {
    updateActorMotion(1);
    if (tryAnchorStep() == 0) {
        prevPlayerMode = playerMode;
        playerMode = 0x7;
        playerIdleEnterHook();
    }
}

static __inline__ s32 helper_1(s32 state) {
    if (playerStatusFlags & 0xF000) {
        return 0;
    }
    if (playerContactFlags & 0x800) {
        return 0;
    }
    if (buttonsPressed & 0x200000) {
        switch (state) {
        case 1:
            prevPlayerMode = playerMode;
            playerMode = 0x47;
            D_8023C970();
            return 1;
        case 2:
            prevPlayerMode = playerMode;
            playerMode = 5;
            D_8023C760();
            return 1;
        }
    }
    return 0;
}

static __inline__ s32 helper_2(void) {
    s32 idx;
    if (!(playerStatusFlags & 0xF000) && (idx = pendingPlayerMode, idx != 0)) {
        prevPlayerMode = playerMode;
        playerAnimId = 4;
        playerMode = idx;
        playerModeCallbacks[idx * 2]();
        pendingPlayerMode = 0;
        return 1;
    }
    return 0;
}

static __inline__ s32 helper_3(void) {
    if (playerHurtActive != 0) {
        if (playerHitFlags & 0x1000) {
            prevPlayerMode = playerMode;
            playerMode = 0x2E;
            playerModeChangedHook();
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
            D_8023C7D0();
            return 1;
        case 2:
        default:
            prevPlayerMode = playerMode;
            playerMode = 0xB;
            D_8023C790();
            return 1;
        }
    }
    return 0;
}

/* Picks the next player mode from the action state and pending requests, then runs that mode's handler. */ void updatePlayerMode(void) {
    s32 temp_v0;

    s32 state = targetMode;
    if ((state ^ 2) != 0) {
        playerMode = 0x42;
        func_80238B98_code_80232010();
        return;
    }
    if (helper_1(state) != 0) {
        return;
    }
    if (helper_2() != 0) {
        return;
    }
    if (helper_3() != 0) {
        return;
    }
    if (func_80232C1C_code_80232010() != 0) {
        D_801921D0 = 0;
        setPlayerAnimState(0x85);
        return;
    }
    if (func_80232CAC_code_80232010() != 0) {
        D_801921D0 = 0;
        setPlayerAnimState(0x89);
        return;
    }
    if (func_80232A20_code_80232010() != 0) {
        setPlayerAnimState(0x7A);
        return;
    }
    if (func_80232AAC_code_80232010() != 0) {
        setPlayerAnimState(0x7F);
        return;
    }
    temp_v0 = advanceAnimScript();
    if (temp_v0 != 7) {
        if (temp_v0 == 0xD) {
            *(s32 *)((s8 *)playerMeter + 0x10) = 0x30;
        }
    } else {
        setPlayerAnimState(4);
    }
    if (!(buttonsHeld & (targetButtonMask | toggleButtonMask))) {
        prevPlayerMode = playerMode;
        playerMode = 2;
        D_8023C748();
    } else {
        func_8023232C_code_80232010();
    }
    func_801AAB70_inline();
    if (playerHurtReactionPending != 0) {
        prevPlayerMode = playerMode;
        playerMode = 2;
        D_8023C748();
    }
}

