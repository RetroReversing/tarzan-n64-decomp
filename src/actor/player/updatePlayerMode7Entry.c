#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern s32 playerMeterTimer;
extern u8 *playerMeter;
extern u16 playerMode;
extern u16 playerAnimId;
extern u8 *playerNode;
extern u16 playerContactFlags;
extern u8 *playerAnimScript;
extern u32 playerEventFlags;
extern s32 meterStep;
extern u16 prevPlayerMode;
extern void (*updatePlayerTagReturn[1])(void);
extern u8 updateTaggedPlayerFrame;

extern u32 Rand_Range(s32);
extern void *playSfxAt(s32, void *, void *);
extern s32 advanceAnimScript(void);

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

static inline s32 tryEnterMode7(void) {
    if (playerEventFlags & 0x200000) {
        playRandomSfx();
        prevPlayerMode = playerMode;
        playerMode = 7;
        (*(void (**)(void))((s8 *)&updatePlayerTagReturn + 0x1C))();
        return 1;
    }
    if ((playerContactFlags & 0x200) && (buttonsHeld & 0x200000)) {
        playSfxAt(0x113, NULL, playerNode + 0x14);
        playRandomSfx();
        prevPlayerMode = playerMode;
        playerMode = 7;
        (*(void (**)(void))((s8 *)&updatePlayerTagReturn + 0x1C))();
        return 1;
    }
    if (playerContactFlags & 0x100) {
        playSfxAt(0x114, NULL, playerNode + 0x14);
        playRandomSfx();
        prevPlayerMode = playerMode;
        playerMode = 7;
        (*(void (**)(void))((s8 *)&updatePlayerTagReturn + 0x1C))();
        return 1;
    }
    return 0;
}

/* Player input step that checks for the mode 7 entry (event flag, held button or press), then plays the matching animation (0x16 after mode 0xB, else 0x15) and resets the meter. */ void updatePlayerMode7Entry(void) {
    if (buttonsPressed & 0x200000) {
        buttonLatchFlags &= 0xFFDFFFFF;
    }
    buttonLatchFlags &= 0xFFEFFFFF;
    if (!tryEnterMode7()) {
        meterStep = 0;
        if ((prevPlayerMode == 0xB) && (buttonsHeld & 0x300)) {
            playerAnimId = 0x16;
            *(s32 *)(playerAnimScript + 0xC) = *(s32 *)((s8 *)&updateTaggedPlayerFrame + 0x58);
            *(s16 *)(playerAnimScript + 0x14) = -1;
            *(s16 *)(playerAnimScript + 0x16) = -1;
        } else {
            playerAnimId = 0x15;
            *(s32 *)(playerAnimScript + 0xC) = *(s32 *)((s8 *)&updateTaggedPlayerFrame + 0x54);
            *(s16 *)(playerAnimScript + 0x14) = -1;
            *(s16 *)(playerAnimScript + 0x16) = -1;
        }
        advanceAnimScript();
        playerMeterTimer = 0;
        *(s32 *)(playerMeter + 0x10) = 0;
        *(s32 *)(playerMeter + 0x14) = 0;
        *(s32 *)(playerMeter + 0x20) = 0;
        *(s32 *)(playerMeter + 0x24) = 0;
    }
}

