#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern u32 playerEventFlags;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern u16 playerContactFlags;
extern u32 buttonsHeld;
extern u8 *playerNode;
extern void (*D_8023C9D8)(void);
extern void (*D_8023C9E0)(void);
extern void (*playerEnterAnchorHook)(void);

void recordHitScore(s32, s32);
u32 Rand_Range(u32);
void playSfxAt(s32, void *, void *);

/**
 * Player event and button dispatcher, filed with the other player mode code.
 */
s32 handlePlayerEventInput(void) {
    if (playerEventFlags & 0x800000) {
        recordHitScore(0, 5);
        prevPlayerMode = playerMode;
        playerMode = 0x30;
        D_8023C9D8();
        return 1;
    }
    if (playerEventFlags & 0x200000) {
        switch (Rand_Range(4)) {
        case 1:
            playSfxAt(0x230, playerNode + 0x104, playerNode + 0x14);
            break;
        case 2:
            playSfxAt(0x231, playerNode + 0x104, playerNode + 0x14);
            break;
        case 3:
            playSfxAt(0x232, playerNode + 0x104, playerNode + 0x14);
            break;
        default:
            playSfxAt(0x233, playerNode + 0x104, playerNode + 0x14);
            break;
        }
        prevPlayerMode = playerMode;
        playerMode = 0x31;
        D_8023C9E0();
        return 1;
    }
    if ((playerContactFlags & 0x200) && (buttonsHeld & 0x200000)) {
        prevPlayerMode = playerMode;
        playerMode = 0x31;
        D_8023C9E0();
        return 1;
    }
    if (playerContactFlags & 0x100) {
        prevPlayerMode = playerMode;
        playerMode = 0x31;
        playerEnterAnchorHook();
        return 1;
    }
    return 0;
}

