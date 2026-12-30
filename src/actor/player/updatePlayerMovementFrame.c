#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern u16 playerMode;
extern u16 prevPlayerMode;
extern s32 playerMeterState;
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern void (*D_8023C978)(void);
extern void (*onPlayerSnapped)(void);
extern u8 *playerActor;

typedef struct {
    u8 pad_0[0xA8];
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
} PlayerNodeTmp;

extern PlayerNodeTmp *playerNode;

s32 isPlayerInReadyState(void);
void applyPlayerHurtInvuln(void);
void tryStartPlayerSpecialAnim(void);
s32 checkPlayerContacts(void);
void tryStartPlayerMeter(void);
void updatePlayerMeter(s32);
void updatePlayerTargetFeedback(void);
s32 tryEnterMode37(void);
s32 snapPlayerToFloor(void);
s32 advanceAnimScript(void);
void spawnActor(s32, s32, s32, s32, s32);

/* Per-frame player movement step: it handles the ready state, lifts the player while in mode 0x11, runs hurt, contact, meter and target checks, then snaps the player to the floor and advances its animation script. */ void updatePlayerMovementFrame(void) {
    if (isPlayerInReadyState() != 0) {
        prevPlayerMode = playerMode;
        playerMode = 0x24;
        D_8023C978();
        return;
    }

    if (playerMode == 0x11) {
        playerNode->unkA8 -= 0x40;
        if (playerNode->unkA8 <= 0x1000) {
            playerNode->unkA8 = 0x1000;
        }
        playerNode->unkAC = playerNode->unkB0 = playerNode->unkA8;
    }

    if (playerMeterState != 0x4000) {
        if (buttonsPressed & 0x200000) {
            buttonLatchFlags &= ~0x200000;
        }
        applyPlayerHurtInvuln();
        tryStartPlayerSpecialAnim();
        if (checkPlayerContacts() != 0) {
            return;
        }
        tryStartPlayerMeter();
    }

    updatePlayerMeter(0);
    updatePlayerTargetFeedback();
    if (tryEnterMode37() != 0) {
        return;
    }

    if (snapPlayerToFloor() != 0) {
        prevPlayerMode = playerMode;
        playerMode = 9;
        onPlayerSnapped();
        return;
    }

    switch (advanceAnimScript()) {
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

