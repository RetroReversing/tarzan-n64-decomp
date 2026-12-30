#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

u32 Rand_Range(u32);
void *playSfxAt(s32, void **, Vec3i *);
void startPadRumble(s32, s32, s32);
void recordHitScore(s32, s32);
void setPlayerAnimState(s32);

extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 cameraAngles[];
extern s32 buttonLatchFlags;
extern u8 *playerActor;
extern s32 playerMeterTimer;
extern u16 targetButtonMask;
extern u8 *playerMeter;
extern u16 playerMode;
extern u16 playerAnimId;
extern u8 *playerNode;
extern u16 targetMode;
extern u16 playerContactFlags;
extern s32 playerEventFlags;
extern s32 meterStep;
extern u16 prevPlayerMode;
extern void (*D_8023C7C0)(void);
extern void (*onPlayerSnapped)(void);
extern void (*playerModeChangedHook)(void);
extern void (*D_8023C988)(void);

/* Per-frame reaction to the player's state: clears the transient flags, then plays a hit or
 * landing sound and switches to the matching player mode. If nothing fires, it falls through
 * to the mode's default action. */
void updatePlayerReaction(void) {
    s32 handled;

    if (buttonsPressed & 0x200000) {
        buttonLatchFlags &= ~0x200000;
    }
    buttonLatchFlags &= ~0x100000;

    if (playerActor != NULL) {
        *(s16 *)(playerActor + 0x48) = 7;
    }
    playerActor = NULL;

    if (playerAnimId == 0x16) {
        cameraAngles[0x28 / 4] = 0x32;
        cameraAngles[0x2C / 4] = 0x14;
        startPadRumble(0, 2, 0xF);
    }

    if (playerEventFlags & 0x800000) {
        recordHitScore(0, 5);
        prevPlayerMode = playerMode;
        playerMode = 0x2E;
        playerModeChangedHook();
        handled = 1;
    } else if (playerEventFlags & 0x200000) {
        switch (Rand_Range(4)) {
            case 1:
                playSfxAt(0x185, NULL, (Vec3i *)(playerNode + 0x14));
                break;
            case 2:
                playSfxAt(0x186, NULL, (Vec3i *)(playerNode + 0x14));
                break;
            case 3:
                playSfxAt(0x187, NULL, (Vec3i *)(playerNode + 0x14));
                break;
            default:
                playSfxAt(0x188, NULL, (Vec3i *)(playerNode + 0x14));
                break;
        }
        prevPlayerMode = playerMode;
        playerMode = 0x2D;
        onPlayerSnapped();
        handled = 1;
    } else if ((playerContactFlags & 0x200) && (buttonsHeld & 0x200000)) {
        switch (Rand_Range(4)) {
            case 1:
                playSfxAt(0x185, NULL, (Vec3i *)(playerNode + 0x14));
                break;
            case 2:
                playSfxAt(0x186, NULL, (Vec3i *)(playerNode + 0x14));
                break;
            case 3:
                playSfxAt(0x187, NULL, (Vec3i *)(playerNode + 0x14));
                break;
            default:
                playSfxAt(0x188, NULL, (Vec3i *)(playerNode + 0x14));
                break;
        }
        playSfxAt(0x113, NULL, (Vec3i *)(playerNode + 0x14));
        prevPlayerMode = playerMode;
        playerMode = 0x2D;
        onPlayerSnapped();
        handled = 1;
    } else if (playerContactFlags & 0x100) {
        switch (Rand_Range(4)) {
            case 1:
                playSfxAt(0x185, NULL, (Vec3i *)(playerNode + 0x14));
                break;
            case 2:
                playSfxAt(0x186, NULL, (Vec3i *)(playerNode + 0x14));
                break;
            case 3:
                playSfxAt(0x187, NULL, (Vec3i *)(playerNode + 0x14));
                break;
            default:
                playSfxAt(0x188, NULL, (Vec3i *)(playerNode + 0x14));
                break;
        }
        playSfxAt(0x114, NULL, (Vec3i *)(playerNode + 0x14));
        prevPlayerMode = playerMode;
        playerMode = 0x2D;
        onPlayerSnapped();
        handled = 1;
    } else {
        handled = 0;
    }

    if (!handled) {
        switch (targetMode) {
            case 5:
                prevPlayerMode = playerMode;
                playerMode = 0x11;
                D_8023C7C0();
                break;
            case 1:
                prevPlayerMode = playerMode;
                playerMode = 0x4A;
                D_8023C988();
                break;
            default:
                if (playerAnimId == 0x16) {
                    setPlayerAnimState(0x1A);
                } else {
                    meterStep = 0;
                    if (prevPlayerMode == 8) {
                        if (buttonsHeld & targetButtonMask) {
                            setPlayerAnimState(0x19);
                        } else {
                            setPlayerAnimState(0x18);
                        }
                    } else {
                        setPlayerAnimState(0x18);
                    }
                }
                playerMeterTimer = 0;
                *(s32 *)(playerMeter + 0x10) = 0;
                *(s32 *)(playerMeter + 0x14) = 0;
                *(s32 *)(playerMeter + 0x20) = 0;
                *(s32 *)(playerMeter + 0x24) = 0;
                break;
        }
    }
}

