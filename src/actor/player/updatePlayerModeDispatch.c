#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
M2C_UNK func_8016EA3C_code_8015C000(void);
M2C_UNK func_802359FC_code_80232008(void);
extern void (*D_80235F5C)(void);
extern M2C_UNK D_80236580;
extern s32 playerChargeFrames;
extern s32 D_80236744;
extern s32 anchorHoldMask;
extern s16 anchorHoldTimer;
extern s32 buttonsHeld;
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;

/* Per-frame player update: enters anchor-hold mode when its button is held, runs the current mode's handler from a jump table, and eases the hold counter into the player node. */ void updatePlayerModeDispatch(void) {
    u16 temp_a0;

    temp_a0 = playerMode;
    if (temp_a0 != 9) {
        if (anchorHoldTimer < 0) {
            anchorHoldTimer += 1;
        } else if (buttonsHeld & anchorHoldMask) {
            { s32 next = 9; prevPlayerMode = temp_a0; playerMode = next; D_80235F5C(); }
        }
    }
    (*(void (**)(void))((u8 *)&D_80236580 + (playerMode * 8)))();
    func_8016EA3C_code_8015C000();
    if (playerChargeFrames != 0) {
        playerChargeFrames -= 1;
        if (D_80236744 < 10) {
            D_80236744 += 2;
        }
    } else if (D_80236744 > 0) {
        D_80236744 -= 1;
    }
    *(s32 *)((u8 *)playerNode + 0x70) = D_80236744 >> 1;
    func_802359FC_code_80232008();
}

