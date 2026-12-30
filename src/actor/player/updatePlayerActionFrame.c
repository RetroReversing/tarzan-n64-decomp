#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void updatePlayerTargetFeedback(void);
void spawnActor(s32, s32, s32, s32, s32);
s32 advanceAnimScript(void);
void updatePlayerMeter(s32);
void tryPlayerSnap(void);
void func_8023232C_code_80232010(void);
void func_80232B38_code_80232010(void);
void func_80233730_code_80232010(void);
extern s32 buttonsHeld;
extern void *playerActor;
extern s32 D_8019218C;
extern u16 playerMode;
extern void *playerAnimScript;

/* Per-frame player action update: runs the target, snap and meter updates, then reacts to the animation script's event code (spawn an effect, or drop the held target). */
void updatePlayerActionFrame(void) {
    updatePlayerTargetFeedback();
    func_8023232C_code_80232010();
    tryPlayerSnap();
    func_80233730_code_80232010();
    func_80232B38_code_80232010();
    if (D_8019218C != 0) {
        if (playerMode == 0x2D || playerMode == 0x2E || playerMode == 0x2F) {
            updatePlayerMeter(0);
        } else {
            updatePlayerMeter(1);
        }
    }
    switch (advanceAnimScript()) {
    case 4:
        spawnActor(0, 0, 0, 0x10, 0x11);
        return;
    case 18:
        if (buttonsHeld & 0xC00000) {
            *(s16 *)((s8 *)playerAnimScript + 0x16) = -1;
            return;
        }
        return;
    case 8:
        if (playerActor != NULL) {
            *(s16 *)((s8 *)playerActor + 0x48) = 7;
        }
        playerActor = NULL;
        break;
    }
}

