#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern s8 selectedEntryIndex;
extern s8 *playerActor;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C988)(void);
extern s32 D_8024D664;

void updatePlayerTargetFeedback(void);
s32 spawnActor(s32, s32, s32, s32, s32);
s32 advanceAnimScript(void);
void updatePlayerMeter(s32);
s32 snapPlayerToFloor(void);
void func_8023232C_code_80232010(void);
void func_80232B38_code_80232010(void);
void func_80233730_code_80232010(void);

/* Per-frame player update: clears latch bit 0x200000 when its button is pressed, runs the player sub-updates, moves to the floor-snap mode when needed, and otherwise dispatches the animation script result. */ /* Per-frame player update: handles the jump-button latch, runs the player sub-updates, moves to the floor-snap mode when needed, and otherwise dispatches the animation script result. */ void runPlayerFrameUpdate(void) {
    s32 animResult;
    u16 oldPlayerMode;

    if (buttonsPressed & 0x200000) {
        buttonLatchFlags &= 0xFFDFFFFF;
    }
    func_80233730_code_80232010();
    func_80232B38_code_80232010();
    func_8023232C_code_80232010();
    updatePlayerMeter(0);
    updatePlayerTargetFeedback();
    if (((selectedEntryIndex != 0xC) || (D_8024D664 == 0)) && (snapPlayerToFloor() != 0)) {
        oldPlayerMode = playerMode;
        playerMode = 0x4A;
        prevPlayerMode = oldPlayerMode;
        D_8023C988();
        return;
    }
    animResult = advanceAnimScript();
    switch (animResult) {
    case 4:
        spawnActor(0, 0, 0, 0x10, 0x11);
        break;
    case 8:
        if (playerActor != NULL) {
            *(s16 *)(playerActor + 0x48) = 7;
        }
        playerActor = NULL;
        break;
    }
}

