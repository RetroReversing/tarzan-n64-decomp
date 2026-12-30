#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 isPlayerInReadyState(void);
extern u16 playerMode;
extern void *playerAnchorNode;
extern u16 prevPlayerMode;
extern void (*D_8023C980)(void);

/* If the player is in the ready state and its anchor node has a positive timer at +0xC, saves the current mode, enters mode 37 and calls the mode-enter hook; returns 1 when entered. */ s32 tryEnterMode37(void) {
    if (isPlayerInReadyState() != 0) {
        if (*(s32 *)((u8 *)playerAnchorNode + 0xC) > 0) {
            prevPlayerMode = playerMode;
            playerMode = 0x25;
            D_8023C980();
            return 1;
        }
        return 0;
    }
    return 0;
}

