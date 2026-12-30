#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 trackPathTable[];
extern s8 *playerNode;
extern s8 *playerAnchorNode;

s32 advanceAnimScript(void);
s32 getPathClearanceAt(void *, void *);
void updateMovingObject(s32, s32, void *);
void tryEnterTargetedMode(void);
void func_80232F9C_code_80232018_B42F8(void);
void func_802334C0_code_80232018_B42F8(void);
void updateActorMotion(s32);

/* Per-frame player step: updates motion, runs the animation script, and on event 8 snaps the player to path clearance and carries the anchor by the player's offset. */ void updatePlayerPathStep(void) {
    s32 event;
    s32 clearanceOffset;

    func_802334C0_code_80232018_B42F8();
    updateActorMotion(1);
    func_80232F9C_code_80232018_B42F8();
    event = advanceAnimScript();
    switch (event) {
    case 7:
        tryEnterTargetedMode();
        break;
    case 8:
        clearanceOffset = *(s32 *)(playerNode + 0x110) * 4;
        *(s32 *)(playerNode + 0x10C) = getPathClearanceAt(playerNode + 0x14, (s8 *)trackPathTable[0] + (clearanceOffset + 4) + *(s32 *)(clearanceOffset + trackPathTable[0] + 4));
        updateMovingObject(0, 0, playerNode);
        *(s32 *)(playerAnchorNode + 8) = *(s32 *)(playerAnchorNode + 8) + *(s32 *)(playerNode + 0x54);
        *(s32 *)(playerAnchorNode + 0xC) = *(s32 *)(playerAnchorNode + 0xC) + *(s32 *)(playerNode + 0x58);
        *(s32 *)(playerAnchorNode + 0x10) = *(s32 *)(playerAnchorNode + 0x10) + *(s32 *)(playerNode + 0x5C);
        break;
    }
}

