#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 D_8019226C;
extern u16 D_80192240;
extern s32 D_80086450;
extern u8 *D_801921C8;
extern u16 D_801921BC;
extern u16 D_801922C0;
extern void (*D_802384CC)(void);

extern u32 Rand_Range(s32);
extern void playSfxAt(s32, void *, void *);

static inline void playRandomSfx(void) {
    switch (Rand_Range(4)) {
        case 1:
            playSfxAt(0x206, D_801921C8 + 0x104, D_801921C8 + 0x14);
            break;
        case 2:
            playSfxAt(0x207, D_801921C8 + 0x104, D_801921C8 + 0x14);
            break;
        case 3:
            playSfxAt(0x208, D_801921C8 + 0x104, D_801921C8 + 0x14);
            break;
        default:
            playSfxAt(0x209, D_801921C8 + 0x104, D_801921C8 + 0x14);
            break;
    }
}

s32 func_802326BC_code_80232018_BF808(void) {
    if (D_8019226C & 0x200000) {
        playRandomSfx();
        D_801922C0 = D_801921BC;
        D_801921BC = 7;
        D_802384CC();
        return 1;
    }
    if ((D_80192240 & 0x200) && (D_80086450 & 0x200000)) {
        playSfxAt(0x113, NULL, D_801921C8 + 0x14);
        playRandomSfx();
        D_801922C0 = D_801921BC;
        D_801921BC = 7;
        D_802384CC();
        return 1;
    }
    if (D_80192240 & 0x100) {
        playSfxAt(0x114, NULL, D_801921C8 + 0x14);
        playRandomSfx();
        D_801922C0 = D_801921BC;
        D_801921BC = 7;
        D_802384CC();
        return 1;
    }
    return 0;
}

