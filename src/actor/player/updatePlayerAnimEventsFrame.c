#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern s8 *playerActor;
extern s32 D_8019218C;
extern u16 playerMode;
extern s8 *playerAnchorNode;
extern s8 *playerAnimScript;
extern u16 prevPlayerMode;
extern void (*playerIdleEnterHook)(void);

void updatePlayerTargetFeedback(void);
s32 spawnActor(s32, s32, s32, s32, s32);
s32 advanceAnimScript(void);
s32 *getLimitedPlayerOffset(s32 *, s32);
s32 checkPlayerContacts(void);
void updatePlayerMeter(s32);
s32 tryPlayerSnap(void);
void func_80232B38_code_80232010(void);
void func_80233730_code_80232010(void);

/* Per-frame player update: runs the player's state helpers when idle, handles a pending mode change, then dispatches the anim script event code. */ void updatePlayerAnimEventsFrame(void) {
    s32 foundNode;
    u16 prevPlayerModeValue;
    s32 animEvent;

    if (checkPlayerContacts() == 0) {
        updatePlayerTargetFeedback();
        tryPlayerSnap();
        func_80233730_code_80232010();
        func_80232B38_code_80232010();
        if (D_8019218C != 0) {
            getLimitedPlayerOffset(&foundNode, 0x14E);
            if (foundNode != 0) {
                *(s32 *)(playerAnchorNode + 0xC) = foundNode;
                prevPlayerModeValue = playerMode;
                playerMode = 7;
                prevPlayerMode = prevPlayerModeValue;
                playerIdleEnterHook();
                D_8019218C = 0;
            }
            if ((playerMode == 0x2D) || (playerMode == 0x2E) || (playerMode == 0x2F)) {
                updatePlayerMeter(0);
            } else {
                updatePlayerMeter(1);
            }
        }
        animEvent = advanceAnimScript();
        switch (animEvent) {
        case 4:
            spawnActor(0, 0, 0, 0x10, 0x11);
            break;
        case 18:
            if (buttonsHeld & 0xC00000) {
                *(s16 *)(playerAnimScript + 0x16) = -1;
            }
            break;
        case 8:
            if (playerActor != NULL) {
                *(s16 *)(playerActor + 0x48) = 7;
            }
            playerActor = NULL;
            break;
        }
    }
}

