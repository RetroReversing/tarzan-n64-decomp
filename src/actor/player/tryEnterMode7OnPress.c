#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 playerEventFlags;
extern u16 playerContactFlags;
extern s32 buttonsHeld;
extern u8 *playerNode;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_802384CC)(void);

extern u32 Rand_Range(s32);
extern void playSfxAt(s32, void *, void *);

static inline void playRandomSfx(void) {
    switch (Rand_Range(4)) {
        case 1:
            playSfxAt(0x206, playerNode + 0x104, playerNode + 0x14);
            break;
        case 2:
            playSfxAt(0x207, playerNode + 0x104, playerNode + 0x14);
            break;
        case 3:
            playSfxAt(0x208, playerNode + 0x104, playerNode + 0x14);
            break;
        default:
            playSfxAt(0x209, playerNode + 0x104, playerNode + 0x14);
            break;
    }
}

/* Enters player mode 7 when the mode-7 button is pressed: plays a sound, saves the
 * previous mode, and runs the mode-7 start callback. Returns 1 if the mode changed. */
s32 tryEnterMode7OnPress(void) {
    if (playerEventFlags & 0x200000) {
        playRandomSfx();
        prevPlayerMode = playerMode;
        playerMode = 7;
        D_802384CC();
        return 1;
    }
    if ((playerContactFlags & 0x200) && (buttonsHeld & 0x200000)) {
        playSfxAt(0x113, NULL, playerNode + 0x14);
        playRandomSfx();
        prevPlayerMode = playerMode;
        playerMode = 7;
        D_802384CC();
        return 1;
    }
    if (playerContactFlags & 0x100) {
        playSfxAt(0x114, NULL, playerNode + 0x14);
        playRandomSfx();
        prevPlayerMode = playerMode;
        playerMode = 7;
        D_802384CC();
        return 1;
    }
    return 0;
}
