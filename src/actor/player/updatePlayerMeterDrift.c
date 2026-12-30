#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 snapActorToFloor(s32);
extern s8 selectedEntryIndex;
extern void *playerMeter;
extern u16 playerMode;
extern s32 playerNode;
extern void *playerAnchorNode;
extern u16 prevPlayerMode;
extern void (*enemySetupAttack)(void);

/* Per-frame meter drift: when the meter's release flag is set, zeroes the meter and subtracts its value from the anchor node's offset (returning to mode 3 if selectedEntryIndex is 4); otherwise it advances the meter value by its step, clamped to its max, and adds it to the anchor. */ void updatePlayerMeterDrift(void) {
    s32 maxValue;
    s32 nextValue;
    u16 oldMode;

    if (*(u8 *)((s8 *)playerMeter + 0xD) != 0) {
        snapActorToFloor(playerNode);
        *(s32 *)((s8 *)playerMeter + 0x20) = 0;
        *(u8 *)((s8 *)playerMeter + 0xD) = 0;
        if (selectedEntryIndex == 4) {
            oldMode = playerMode;
            playerMode = 3;
            prevPlayerMode = oldMode;
            (*(void (**)(void))((s8 *)&enemySetupAttack + 0xBC))();
        }
        *(s32 *)((s8 *)playerAnchorNode + 0xC) = *(s32 *)((s8 *)playerAnchorNode + 0xC) - *(s32 *)((s8 *)playerMeter + 0x20);
    } else {
        maxValue = *(s32 *)((s8 *)playerMeter + 0x2C);
        nextValue = *(s32 *)((s8 *)playerMeter + 0x20) + *(s32 *)((s8 *)playerMeter + 0x24);
        *(s32 *)((s8 *)playerMeter + 0x20) = nextValue;
        if (maxValue < nextValue) {
            *(s32 *)((s8 *)playerMeter + 0x20) = maxValue;
        }
        *(s32 *)((s8 *)playerAnchorNode + 0xC) = *(s32 *)((s8 *)playerAnchorNode + 0xC) + *(s32 *)((s8 *)playerMeter + 0x20);
    }
}

