#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void startPlayerAnim(s32);
s32 func_802334C0_code_80232018_B42F8(void);
extern void *playerMeter;
extern u16 prevPlayerMode;

/* Picks the start anim from prevPlayerMode, sets the meter's timer fields for that mode, and resets the remaining meter fields. */ void setupPlayerMeterFromPrevMode(void) {
    func_802334C0_code_80232018_B42F8();
    switch (prevPlayerMode) {
        case 9:
            startPlayerAnim(3);
            *(s32 *)((s8 *)playerMeter + 0x10) = 0x18;
            break;
        case 2:
        case 3:
            startPlayerAnim(2);
            *(s32 *)((s8 *)playerMeter + 0x10) = 0x18;
            break;
        case 0x22:
            startPlayerAnim(0x73);
            *(s32 *)((s8 *)playerMeter + 0x10) = 0x30;
            break;
        default:
            *(s32 *)((s8 *)playerMeter + 0x10) = 0;
            startPlayerAnim(1);
            break;
    }
    *(s32 *)((s8 *)playerMeter + 0x1C) = 0x30;
    *(s32 *)((s8 *)playerMeter + 0x14) = 3;
    *(s32 *)((s8 *)playerMeter + 0x18) = 3;
    *(s32 *)((s8 *)playerMeter + 0x20) = 0;
    *(s32 *)((s8 *)playerMeter + 0x2C) = 0;
}

