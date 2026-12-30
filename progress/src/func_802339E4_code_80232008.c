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

void func_802339E4_code_80232008(void) {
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
