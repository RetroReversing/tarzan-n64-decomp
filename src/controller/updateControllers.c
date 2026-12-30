#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern u8 contMsgQueue[];
typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    u8 err_no;
    u8 pad;
} ContPad;

typedef struct {
    u16 held;
    u16 pressed;
    s16 stick_x;
    s16 stick_y;
} CtrlState;

s32 rumblePakInit(s32);
s32 rumbleStop(s32);
s32 rumbleStart(s32);
s32 rumbleReset(s32);
s32 osContGetQuery();
s32 osContGetReadData();
s32 osContStartQuery();
s32 osContStartReadData();
s32 osEepromLongRead();
s32 osEepromLongWrite();
s32 osMotorInit();
s32 osPfsAllocateFile();
s32 osPfsDeleteFile();
s32 osPfsFileState();
s32 osPfsFindFile();
s32 osPfsFreeBlocks();
s32 osPfsInitPak();
s32 osPfsNumFiles();
s32 osPfsReadWriteFile();
s32 osPfsRepairId();
s32 osRecvMesg();

extern s32 pakMsgPtrTable;
extern u8 eepromAddr;
extern u8 contStatusData[];
extern ContPad contPadData[4];
extern u8 stickDpadEnabled[4];
extern u16 rumbleFramesLeft[4];
extern u16 rumblePhase[4];
extern u8 rumblePhaseStep[4];
extern u16 rumbleElapsed[4];
extern u16 rumblePakRetryCooldown[4];
extern u8 contPollEnabled;
extern s32 pakHandle;
extern s32 pakParam0;
extern u16 D_80069E02;
extern s32 pakParam1;
extern u8 D_80069E07;
extern s32 pakParam2;
extern s32 pakParam3;
extern s32 pakParam4;
extern s32 pakParam5;
extern s32 pakMsgTablePtr;
extern s32 pakResult;
extern u8 pakCommand;
extern u8 rumblePakReady[4];
extern u8 rumbleFlags[4];
extern CtrlState contState[4];

/* Runs once per frame: reads the four controller ports, turns stick motion into d-pad bits,
 * updates held/pressed state, drives the rumble pulse train, and runs any queued Controller Pak or EEPROM request. */
void updateControllers(void) {
    s32 padIndex;

    if (contPollEnabled != 0) {
        osRecvMesg(contMsgQueue, 0, 1);
        osContGetReadData(contPadData);
        for (padIndex = 0; padIndex < 4; padIndex++) {
            contState[padIndex].stick_x = contPadData[padIndex].stick_x;
            contState[padIndex].stick_y = contPadData[padIndex].stick_y;
            if (stickDpadEnabled[padIndex] != 0) {
                if (contState[padIndex].stick_x < -30) {
                    contPadData[padIndex].button |= CONT_LEFT;
                }
                if (contState[padIndex].stick_x >= 31) {
                    contPadData[padIndex].button |= CONT_RIGHT;
                }
                if (contState[padIndex].stick_y < -31) {
                    contPadData[padIndex].button |= CONT_DOWN;
                }
                if (contState[padIndex].stick_y >= 32) {
                    contPadData[padIndex].button |= CONT_UP;
                }
            }
            if ((contPadData[padIndex].button & (CONT_LEFT | CONT_RIGHT)) == (CONT_LEFT | CONT_RIGHT)) {
                contPadData[padIndex].button ^= (CONT_LEFT | CONT_RIGHT);
            }
            if ((contPadData[padIndex].button & (CONT_UP | CONT_DOWN)) == (CONT_UP | CONT_DOWN)) {
                contPadData[padIndex].button ^= (CONT_UP | CONT_DOWN);
            }
            contState[padIndex].pressed = contPadData[padIndex].button & (contState[padIndex].held ^ contPadData[padIndex].button);
            contState[padIndex].held = contPadData[padIndex].button;
            if (rumblePakReady[padIndex] != 0) {
                if (rumblePakRetryCooldown[padIndex] != 0) {
                    rumblePakRetryCooldown[padIndex]--;
                }
                if (rumbleFramesLeft[padIndex] == 0) {
                    if (rumbleFlags[padIndex] & 2) {
                        rumblePakInit(padIndex & 0xFF);
                    }
                } else {
                    rumbleElapsed[padIndex]++;
                    if (rumbleElapsed[padIndex] >= 600) {
                        rumbleReset(padIndex & 0xFF);
                        rumblePakRetryCooldown[padIndex] = 60;
                    } else {
                        rumbleFramesLeft[padIndex]--;
                        rumblePhase[padIndex] -= rumblePhaseStep[padIndex];
                        if ((s16)rumblePhase[padIndex] < 0) {
                            rumblePhase[padIndex] += 0x100;
                            if (!(rumbleFlags[padIndex] & 1)) {
                                rumbleStart(padIndex & 0xFF);
                            }
                        } else {
                            if (rumbleFlags[padIndex] & 1) {
                                rumbleStop(padIndex & 0xFF);
                            }
                        }
                    }
                }
            }
        }
        pakMsgTablePtr = pakMsgPtrTable;
        switch (pakCommand) {
        case 1:
            osEepromLongRead(contMsgQueue, eepromAddr, pakParam0, pakParam1);
            break;
        case 2:
            osEepromLongWrite(contMsgQueue, eepromAddr, pakParam0, pakParam1);
            break;
        case 3:
            pakResult = osPfsNumFiles(pakHandle, pakParam0, pakParam1);
            break;
        case 4:
            pakResult = osPfsFreeBlocks(pakHandle, pakParam0);
            break;
        case 5:
            pakResult = osPfsFileState(pakHandle, pakParam0, pakParam1);
            break;
        case 6:
            pakResult = osPfsDeleteFile(pakHandle, D_80069E02, pakParam1, pakParam2, pakParam3);
            break;
        case 7:
            pakResult = osPfsInitPak(contMsgQueue, pakHandle, pakParam0);
            break;
        case 8:
            pakResult = osPfsRepairId(pakHandle);
            break;
        case 9:
            pakResult = osPfsReadWriteFile(pakHandle, pakParam0, D_80069E07, pakParam2, pakParam3, pakParam4);
            break;
        case 10:
            pakResult = osPfsAllocateFile(pakHandle, D_80069E02, pakParam1, pakParam2, pakParam3, pakParam4, pakParam5);
            break;
        case 11:
            pakResult = osPfsFindFile(pakHandle, D_80069E02, pakParam1, pakParam2, pakParam3, pakParam4);
            break;
        case 12:
            pakResult = osMotorInit(contMsgQueue, pakHandle, pakParam0);
            break;
        case 13:
            pakResult = osContStartQuery(contMsgQueue);
            osRecvMesg(contMsgQueue, 0, 1);
            osContGetQuery(contStatusData);
            break;
        }
        pakCommand = 0;
        osContStartReadData(contMsgQueue);
    }
}

