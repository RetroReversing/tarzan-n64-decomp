#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    u8 pos[0xF8];
    s32 unk10C;
    s32 unk110;
} PlayerNode;

s32 advanceAnimScript(void);
s32 getPathClearanceAt(void *, void *);
s32 tryAnchorStep(void);
s32 isPlayerFacingContact(void);
void updateActorMotion(s32);

extern s32 buttonsHeld;
extern s32 * volatile trackPathTable;
extern u16 targetButtonMask;
extern u16 playerStatusFlags;
extern u16 targetMode;
extern s32 playerHurtReactionPending;
extern s32 updatePlayerTagStateOverlay;
extern s32 updatePlayerTagReturn;
extern u16 playerMode;
extern PlayerNode *playerNode;
extern u16 prevPlayerMode;

/* Per-frame player update. Moves the actor, falls back to mode 0xA when the anchor step fails,
 * and handles the animation script's events 7 (enter mode 1 on a held button) and 8 (refresh clearance). */
void updatePlayerAnimScript(void) {
    s32 *pathTable;

    updateActorMotion(1);
    if (tryAnchorStep() == 0) {
        u16 prev = playerMode;
        playerMode = 0xA;
        prevPlayerMode = prev;
        (*(void (**)(void))((s8 *)&updatePlayerTagReturn + 0x34))();
    }
    switch (advanceAnimScript()) {
    case 7:
        if (!(playerStatusFlags & 0xF000) && (targetMode == 2) && (isPlayerFacingContact() == 0) && (buttonsHeld & targetButtonMask) && (playerHurtReactionPending == 0)) {
            u16 prev = playerMode;
            playerMode = 1;
            prevPlayerMode = prev;
            (*(void (**)(void))((s8 *)&updatePlayerTagStateOverlay + 0xE0))();
        }
        break;
    case 8:
        pathTable = trackPathTable;
        playerNode->unk10C = getPathClearanceAt(playerNode->pos, (u8 *)&trackPathTable[playerNode->unk110 + 1] + pathTable[playerNode->unk110 + 1]);
        break;
    }
}
