#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s8 selectedEntryIndex;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern s32 (*D_8023C8D8)(void);

/* If the probe reads mode 0xD and status flag 0x8000 is set, switches the player to mode 0x34, remembers the old mode, runs the enter callback and returns 1; otherwise returns 0. */ s32 tryEnterMode34OnProbe(void) {
    u16 prevMode;

    if ((selectedEntryIndex == 0xD) && (playerStatusFlags & 0x8000)) {
        prevMode = playerMode;
        playerMode = 0x34;
        prevPlayerMode = prevMode;
        D_8023C8D8();
        return 1;
    }
    return 0;
}

