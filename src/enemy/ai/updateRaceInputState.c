#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
void func_80240B08_code_80240000(s16);
void func_80240BCC_code_80240000(s32, s32);
void func_80240EB8_code_80240000(s32);
void func_80245578_code_80240000(s32);
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 gCheatFlags;
extern u16 playerHurtType;
extern u16 playerMode;
extern s32 D_802494E0;
extern s32 raceCountdown;
extern s16 pendingPlayerEvent;
extern s32 raceHudObj;
extern s16 playerEventLocked;
extern s16 pendingPlayerModeA;
extern s16 playerEventStep;
extern s16 pendingPlayerModeB;

/* Per-frame race input: when flag 0x4000 is set during a countdown, ends the countdown; latches three button-held flags; and runs the race state handler from its table. */ /* Per-frame race input: lets a button press end the countdown early, latches three button-held flags, and runs the race state handler from its table. */ void updateRaceInputState(s32 frameCtx) {
    if ((gCheatFlags < 0) && (gCheatFlags & 0x4000) && (raceCountdown > 0)) {
        raceCountdown = 0;
        func_80240B08_code_80240000(8);
        func_80240BCC_code_80240000(raceHudObj, 0x12);
        playerEventLocked = 1;
    }
    if (!(buttonsHeld & 0x200000)) {
        pendingPlayerEvent = 0;
    }
    if (buttonsPressed & 0x200000) {
        pendingPlayerEvent = 1;
    }
    if (!(buttonsHeld & 0x800000)) {
        pendingPlayerModeB = 0;
    }
    if (buttonsPressed & 0x800000) {
        pendingPlayerModeB = 1;
    }
    if (!(buttonsHeld & 0x400000)) {
        pendingPlayerModeA = 0;
    }
    if (buttonsPressed & 0x400000) {
        pendingPlayerModeA = 1;
    }
    if ((playerHurtType != 1) && (raceCountdown <= 0) && ((u32) (playerMode - 0x37) >= 2U)) {
        func_80245578_code_80240000(0x40);
    }
    ((void (*)()) *(&D_802494E0 + playerEventStep))(frameCtx);
    func_80240EB8_code_80240000(frameCtx);
}

