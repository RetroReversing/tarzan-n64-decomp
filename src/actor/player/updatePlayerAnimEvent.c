#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 trackPathTable[];
extern s8 *playerNode;
extern s8 *playerAnchorNode;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*playerIdleEnterHook)(void);

s32 getPathClearanceAt(void *, void *);
void updateMovingObject(s32, s32, void *);
s32 advanceAnimScript(void);
void updateActorMotion(s32);
s32 tryAnchorStep(void);
void func_80232530_code_80232010(void);
void tryPlayerHurtFlash(void);

/* Per-frame player update: handles hurt flash, motion and anchor step, then dispatches the animation script event. Event 8 carries the anchored object along with the player. */ void updatePlayerAnimEvent(void) {
    s32 animEvent;
    s32 pathOffset;
    u16 prevMode;

    tryPlayerHurtFlash();
    updateActorMotion(1);
    if (tryAnchorStep() == 0) {
        prevMode = playerMode;
        playerMode = 7;
        prevPlayerMode = prevMode;
        playerIdleEnterHook();
    }
    animEvent = advanceAnimScript();
    switch (animEvent) {
    case 7:
        func_80232530_code_80232010();
        break;
    case 8:
        pathOffset = *(s32 *)(playerNode + 0x110) * 4;
        *(s32 *)(playerNode + 0x10C) = getPathClearanceAt(playerNode + 0x14, (s8 *)trackPathTable[0] + (pathOffset + 4) + *(s32 *)(pathOffset + trackPathTable[0] + 4));
        updateMovingObject(0, 0, playerNode);
        *(s32 *)(playerAnchorNode + 8) = *(s32 *)(playerAnchorNode + 8) + *(s32 *)(playerNode + 0x54);
        *(s32 *)(playerAnchorNode + 0xC) = *(s32 *)(playerAnchorNode + 0xC) + *(s32 *)(playerNode + 0x58);
        *(s32 *)(playerAnchorNode + 0x10) = *(s32 *)(playerAnchorNode + 0x10) + *(s32 *)(playerNode + 0x5C);
        break;
    }
}

