#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 osContStartReadData(s32);
void osCreateMesgQueue(void *, s32, s32);
s32 osEepromProbe(s32);
void osViBlack(s32);
s32 osSetEventMesg();
s8 osContInit(void *, u8 *, void *);
void updateControllers(void);

extern s32 pakMsgPtrTable;
extern u8 contMsgQueue[];
extern u8 contMsgBuf[];
extern u8 contStatusData[];
extern u8 stickDpadEnabled[];
extern s32 pakSaveSize;
extern s16 rumbleFramesLeft[];
extern s16 rumbleElapsed[];
extern s16 rumblePakRetryCooldown[];
extern s8 contPollEnabled;
extern s8 startButtonHeld;
extern s8 rumblePakRetryFlag;
extern s8 contInitStatus;
extern s8 eepromPresent;
extern s32 pakMsgTablePtr;
extern s8 pakCommand;
extern s8 pakSaveDoneFlag;
extern u8 rumblePakReady[];
extern u8 rumbleFlags[];
extern u16 contState;
extern s8 currentRumbleSlot;
extern u8 tvNotPal;

/* Clears controller and rumble state, starts controller polling and probes the EEPROM; hangs on a black screen if the boot button combo is missing. Returns the bitmask of connected pads. */ u8 initControllers(void) {
    u8 connectedPads;
    s32 i;

    i = 0;
    contPollEnabled = 0;
    pakSaveDoneFlag = 0;
    rumblePakRetryFlag = 0;
    pakCommand = 0;
    currentRumbleSlot = 0;
    pakSaveSize = 0;
    for (i = 0; i < 4; i++) {
        stickDpadEnabled[i] = 0;
        rumblePakReady[i] = 0;
        rumbleFramesLeft[i] = 0;
        rumbleElapsed[i] = 0;
        rumblePakRetryCooldown[i] = 0;
        rumbleFlags[i] = 2;
    }
    pakMsgTablePtr = pakMsgPtrTable;
    osCreateMesgQueue(contMsgQueue, (s32)contMsgBuf, 1);
    osSetEventMesg(5, contMsgQueue, 1);
    contInitStatus = osContInit(contMsgQueue, &connectedPads, contStatusData);
    eepromPresent = osEepromProbe((s32)contMsgQueue);
    osContStartReadData((s32)contMsgQueue);
    contPollEnabled = 1;
    updateControllers();
    if (tvNotPal == 0 && (contState & 0xE030) != 0xE030) {
        osViBlack(1);
        while (1) {}
    }
    startButtonHeld = 0;
    if (contState & 0x1000) {
        startButtonHeld = 1;
    }
    return connectedPads;
}
