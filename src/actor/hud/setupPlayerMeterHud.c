#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void playSfxAt(s32, s32, s32);
extern void freeEntryById();
extern s32 func_8016DF24(void);
extern void func_801701DC(s32);
extern void updatePlayerMeter(s32);
extern s32 func_80232520(void);
extern void *playerMeter;
extern s16 meterNeedleAngle;
extern s32 playerNode;

/* Resets the player meter display, sets the needle angle from the meter value (335 degrees across a 0..48 scale), turns on the HUD entries for the meter, and plays the meter sound when the meter is full and the player is in state 8. */
void setupPlayerMeterHud(void) {
    updatePlayerMeter(0);
    func_801701DC(1);
    meterNeedleAngle = ((0x14F - ((*(s32 *)((s8 *)playerMeter + 0x10) * 0x4B) / 48)) << 0xC) / 360;
    freeEntryById(0x1009);
    freeEntryById(0x100D);
    freeEntryById(0x100C);
    freeEntryById(0x2038);
    freeEntryById(0xA);
    freeEntryById(0x1B);
    freeEntryById(0x20);
    if ((func_80232520() == 0) && (func_8016DF24() == 8)) {
        playSfxAt(0x239, playerNode + 0x104, playerNode + 0x14);
    }
}
