#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
extern s32 advanceAnimScript();
extern void clearPlayerHurtFlag(void);
extern void setPlayerEventStep(s16);
extern void setPlayerMode(s32);
extern s32 assetBlockBase;
extern s16 playerHurtType;
extern void * playerAnchorNode;
extern s16 pendingPlayerEvent;
extern s16 D_8024A274;
extern s16 D_8024A286;
extern s16 pendingPlayerModeA;
extern s16 pendingPlayerModeB;
extern s16 D_8024A28E;

/* Advances the player's animation script and reacts to the event it returns: event 0x14 switches the player to the hurt state; any other event resets the player's motion state. */ void handlePlayerAnimEvent(void) {
    s32 animEvent;

    animEvent = advanceAnimScript();
    if (animEvent != 0) {
        if (animEvent == 0x14) {
            playerHurtType = 3;
            *(s32 *)((s8 *)playerAnchorNode + 4) = assetBlockBase + 0x144;
            clearPlayerHurtFlag();
            return;
        }
        setPlayerMode(0x35);
        advanceAnimScript();
        D_8024A286 = 0;
        setPlayerEventStep(1);
        pendingPlayerEvent = 0;
        pendingPlayerModeB = 0;
        pendingPlayerModeA = 0;
        D_8024A274 = 0;
        D_8024A28E = 0;
    }
}

