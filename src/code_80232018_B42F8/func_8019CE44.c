#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void *D_800E451C;
extern s32 D_8019218C;
extern u16 playerMode;
extern void *playerAnchorNode;
extern u16 prevPlayerMode;
extern void (*playerModeChangeCallback)(void);

s32 checkPlayerContacts(void);
void func_80233174(void);
void updatePlayerTargetFeedback(void);
void tryPlayerSnap(void);
void func_8023342C(void);
void func_8023298C(void);
void getLimitedPlayerOffset(s32 *, s32);
void updatePlayerMeter(s32);
s32 advanceAnimScript(void);
s32 *spawnActor(s32, s32, s32, u16, u16);

void func_8019CE44(void) {
    s32 offset;

    if (checkPlayerContacts() == 0) {
        func_80233174();
        updatePlayerTargetFeedback();
        tryPlayerSnap();
        func_8023342C();
        func_8023298C();
        if (D_8019218C != 0) {
            getLimitedPlayerOffset(&offset, 0xA0);
            if (offset != 0) {
                *(s32 *)((u8 *)playerAnchorNode + 0xC) = offset;
                prevPlayerMode = playerMode;
                playerMode = 7;
                playerModeChangeCallback();
                D_8019218C = 0;
            }
            if (playerMode == 0x30 || playerMode == 0x31) {
                updatePlayerMeter(0);
            } else {
                updatePlayerMeter(1);
            }
        }
        switch (advanceAnimScript()) {
        case 4:
            spawnActor(0, 0, 0, 0x10, 0x11);
            break;
        case 8:
            if (D_800E451C != NULL) {
                *(s16 *)((u8 *)D_800E451C + 0x48) = 7;
            }
            D_800E451C = NULL;
            break;
        }
    }
}

