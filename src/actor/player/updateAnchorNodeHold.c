#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    u8 pad[8];
    s32 x;
    s32 y;
    s32 z;
} AnchorNode;

extern s32 buttonsHeld[];
extern s32 anchorHoldMask;
extern s16 anchorHoldTimer;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern AnchorNode *playerAnchorNode;
extern void (*D_80235F34)(void);

/* Per-frame anchor-node hold: while the hold button is down, the d-pad and the two extra buttons move playerAnchorNode by 4; the hold ends (switching to mode 4) on release after the timer window or once the timer goes non-negative. */ void updateAnchorNodeHold(void) {
    if (buttonsHeld[0] & anchorHoldMask) {
        if (anchorHoldTimer++ < 0) {
            prevPlayerMode = playerMode;
            playerMode = 4;
            D_80235F34();
            return;
        }
    }
    if (!(buttonsHeld[0] & anchorHoldMask)) {
        if (anchorHoldTimer++ < 6) {
            anchorHoldTimer = -8;
        } else {
            prevPlayerMode = playerMode;
            playerMode = 4;
            D_80235F34();
            return;
        }
    }
    if (buttonsHeld[0] & 0x800) {
        playerAnchorNode->y -= 4;
    }
    if (buttonsHeld[0] & 0x400) {
        playerAnchorNode->y += 4;
    }
    if (buttonsHeld[0] & 0x200) {
        playerAnchorNode->x -= 4;
    }
    if (buttonsHeld[0] & 0x100) {
        playerAnchorNode->x += 4;
    }
    if (buttonsHeld[0] & 0x2) {
        playerAnchorNode->z -= 4;
    }
    if (buttonsHeld[0] & 0x1) {
        playerAnchorNode->z += 4;
    }
}

