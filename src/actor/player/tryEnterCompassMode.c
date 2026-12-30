#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern s32 compassObj;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 playerContactFlags;
extern u16 prevPlayerMode;
extern void (*D_8023C878)(void);

/* Switches the player to mode 0x28 when the compass object is present, the 0x400000 button is held, and no status or input lock is set; returns 1 if it switched. */ s32 tryEnterCompassMode(void) {
    u16 oldMode;

    if (!(playerStatusFlags & 0xF000)) {
        if (!(playerContactFlags & 0x800)) {
            if ((compassObj != 0) && (buttonsHeld & 0x400000)) {
                oldMode = playerMode;
                playerMode = 0x28;
                prevPlayerMode = oldMode;
                D_8023C878();
                return 1;
            }
        }
    }
    return 0;
}

