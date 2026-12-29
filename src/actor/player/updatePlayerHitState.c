#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_D_801921E0;

void updatePlayerTargetFeedback(void);
s32 func_8016DF24(void);
s32 *getLimitedPlayerOffset(s32 *, s32);
s32 checkPlayerContacts(void);
void func_80171034(s32);
s32 func_80171AA4(void);

extern s32 D_8019218C;
extern u16 D_801921BC;
extern u16 playerStateFlags;
extern Rec_D_801921E0 *playerAnchorNode;
extern s32 playerHurtActive;
extern u16 playerInvulnTimer;
extern s16 playerFlashTimer;
extern u16 D_801922C0;
extern void (*D_802384D4)(void);
extern void (*D_802384E4)(void);

/* Player hit-state update: starts the hurt state (mode 8) and invulnerability flash while hurt, and handles the pending anchor request by storing its value and switching to mode 0xA. */ void updatePlayerHitState(void) {
    s32 anchorValue;

    if (checkPlayerContacts() == 0) {
        updatePlayerTargetFeedback();
        func_80171AA4();
        if (playerHurtActive != 0) {
            if (!(playerStateFlags & 0x2000)) {
                if (D_801921BC != 8) {
                    s32 state = 8;
                    D_801922C0 = D_801921BC;
                    D_801921BC = state;
                    D_802384D4();
                }
            }
            if (playerInvulnTimer == 0) {
                playerInvulnTimer = 0x3C;
                playerFlashTimer = 0x3C;
            }
        }
        if (D_8019218C != 0) {
            getLimitedPlayerOffset(&anchorValue, 0x14E);
            if (anchorValue != 0) {
                *(s32 *)((s8 *)playerAnchorNode + 0xC) = anchorValue;
                D_801922C0 = D_801921BC;
                D_801921BC = 0xA;
                D_802384E4();
                D_8019218C = 0;
            }
            if (D_801921BC == 7) {
                func_80171034(0);
            } else {
                func_80171034(1);
            }
        }
        func_8016DF24();
    }
}

