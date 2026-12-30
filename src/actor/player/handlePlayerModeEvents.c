#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

u32 Rand_Range(u32);
void *playSfxAt(s32, void **, Vec3i *);
void startPadRumble(s32, s32, s8);
void recordHitScore(s32, s32);
void startPlayerAnim(s32);

extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 cameraAngles[];
extern s32 buttonLatchFlags;
extern u8 *playerActor;
extern s32 playerMeterTimer;
extern u16 toggleButtonMask;
extern u16 targetButtonMask;
extern u8 *playerMeter;
extern u16 playerMode;
extern u16 playerAnimId;
extern u8 *playerNode;
extern u16 targetMode;
extern u16 playerContactFlags;
extern s32 playerMeterState;
extern s32 playerEventFlags;
extern s32 meterStep;
extern u16 prevPlayerMode;
extern void (*playerEnterAnchorHook)(void);
extern void (*D_8023C8E8)(void);
extern void (*D_8023C9D8)(void);
extern void (*D_8023C9E0)(void);

/* Handles the player's mode events: clears toggle button latches, starts the death, hurt or fall mode when an event flag is set, and otherwise returns to the normal animation and resets the meter. */ void handlePlayerModeEvents(void) {
    s32 handled;

    if (buttonsPressed & toggleButtonMask) {
        buttonLatchFlags &= ~toggleButtonMask;
    }
    if (buttonsPressed & 0x200000) {
        buttonLatchFlags &= ~0x200000;
    }
    buttonLatchFlags &= ~0x100000;

    if (playerActor != NULL) {
        *(s16 *)(playerActor + 0x48) = 7;
    }
    playerActor = NULL;

    if (playerAnimId == 0x14) {
        cameraAngles[0x28 / 4] = 0x28;
        cameraAngles[0x2C / 4] = 8;
        startPadRumble(0, 2, 0xF);
    }

    if (playerEventFlags & 0x800000) {
        recordHitScore(0, 5);
        prevPlayerMode = playerMode;
        playerMode = 0x30;
        D_8023C9D8();
        handled = 1;
    } else if (playerEventFlags & 0x200000) {
        switch (Rand_Range(4)) {
            case 1:
                playSfxAt(0x230, (void **)(playerNode + 0x104), (Vec3i *)(playerNode + 0x14));
                break;
            case 2:
                playSfxAt(0x231, (void **)(playerNode + 0x104), (Vec3i *)(playerNode + 0x14));
                break;
            case 3:
                playSfxAt(0x232, (void **)(playerNode + 0x104), (Vec3i *)(playerNode + 0x14));
                break;
            default:
                playSfxAt(0x233, (void **)(playerNode + 0x104), (Vec3i *)(playerNode + 0x14));
                break;
        }
        prevPlayerMode = playerMode;
        playerMode = 0x31;
        D_8023C9E0();
        handled = 1;
    } else if ((playerContactFlags & 0x200) && (buttonsHeld & 0x200000)) {
        prevPlayerMode = playerMode;
        playerMode = 0x31;
        D_8023C9E0();
        handled = 1;
    } else if (playerContactFlags & 0x100) {
        prevPlayerMode = playerMode;
        playerMode = 0x31;
        playerEnterAnchorHook();
        handled = 1;
    } else {
        handled = 0;
    }

    if (!handled) {
        if (targetMode == 5) {
            prevPlayerMode = playerMode;
            playerMode = 0x12;
            D_8023C8E8();
        } else {
            if (playerMeterState == 0x4000) {
                startPlayerAnim(0x18);
            } else if (playerAnimId == 0x14) {
                startPlayerAnim(0x17);
            } else {
                meterStep = 0;
                if (prevPlayerMode == 8) {
                    if (buttonsHeld & targetButtonMask) {
                        startPlayerAnim(0x16);
                    } else {
                        startPlayerAnim(0x15);
                    }
                } else {
                    startPlayerAnim(0x15);
                }
            }
            playerMeterTimer = 0;
            *(s32 *)(playerMeter + 0x10) = 0;
            *(s32 *)(playerMeter + 0x14) = 0;
            *(s32 *)(playerMeter + 0x20) = 0;
            *(s32 *)(playerMeter + 0x24) = 0;
        }
    }
}

