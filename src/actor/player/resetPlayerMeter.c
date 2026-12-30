#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void func_80233528(s32);
void func_801701DC(s32, void *, s32);
void freeEntryById(s32);
extern u8 *playerMeter;
extern s16 meterNeedleAngle;
extern u8 *playerNode;
extern u16 playerTargetHeading;
extern u16 playerSavedHeading;
extern s32 D_80192310;
extern u16 *launchObject;

/* Resets the player's meter and HUD entries at the start of a run: clears the timer and state fields, sets the needle angle, and reactivates the HUD entries. */
void resetPlayerMeter(void) {
    u8 *meter;
    u8 *meterCopy;
    u16 heading;

    func_80233528(0x74);
    D_80192310 = 0;
    *(u8 *)(playerNode + 0x75) = 0;
    heading = playerTargetHeading;
    meter = playerMeter;
    meterNeedleAngle = 0xEE3;
    playerSavedHeading = heading;
    *(u8 *)(meter + 0xD) = 0;
    meterCopy = playerMeter;
    *(s32 *)(meter + 0x2C) = 0xD0;
    *(s32 *)(meter + 0x20) = 0;
    *(s32 *)(meter + 0x24) = 2;
    *(s32 *)(meterCopy + 0x10) = 0x50;
    *(s32 *)(meterCopy + 0x18) = 1;
    *(s32 *)(meterCopy + 0x14) = 2;
    *(s32 *)(meterCopy + 0x1C) = 0x10;
    func_801701DC(1, playerMeter, 2);
    *(u16 *)((u8 *)launchObject + 0xE) = (u16)(*(u16 *)((u8 *)launchObject + 0xE) & 0x7FFF);
    freeEntryById(0x1009);
    freeEntryById(0x100D);
    freeEntryById(0x100C);
    freeEntryById(0x2038);
    freeEntryById(0xA);
    freeEntryById(0x1B);
    freeEntryById(0x20);
}

