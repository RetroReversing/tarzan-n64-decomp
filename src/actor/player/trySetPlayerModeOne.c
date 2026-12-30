#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern s32 gCheatFlags;
extern u16 playerMode;
extern void *playerNode;
extern s32 playerHurtReactionPending;
extern u16 prevPlayerMode;
extern void (*D_80235F1C)(void);

/* Clears the player's flag at +0x75, refuses while a blocking state holds, and otherwise switches the player to mode 1 and runs the mode-change callback. Returns 1 on success. */ /* Clears the player's flag at +0x75, refuses while a blocking state holds, and otherwise switches the player to mode 1 and runs the mode-change callback. Returns 1 on success. */ s32 trySetPlayerModeOne(void) {
    u16 prevMode;

    *(u8 *)((u8 *)playerNode + 0x75) = 0;
    if ((gCheatFlags & 0x2000) != 0 && (buttonsHeld & 0xC00) == 0) {
        return 0;
    }
    if (playerHurtReactionPending != 0) {
        return 0;
    }
    prevMode = playerMode;
    playerMode = 1;
    prevPlayerMode = prevMode;
    D_80235F1C();
    return 1;
}

