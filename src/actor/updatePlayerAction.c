#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

u32 Rand_Range(u32);
void *playSfxAt(s32, void **, Vec3i *);
void recordHitScore(s32, s32);
void setPlayerAnimState(s32);

extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern s32 playerMeterTimer;
extern u8 *playerMeter;
extern u16 playerMode;
extern u8 *playerNode;
extern u16 playerContactFlags;
extern s32 playerEventFlags;
extern u16 prevPlayerMode;
extern void (*onPlayerSnapped)(void);
extern void (*playerModeChangedHook)(void);

/* Clears the attack/dive flags, picks the anim for the previous mode, then starts a jump, dive or attack action if its button is held. If none starts, resets the player's motion state. */ void updatePlayerAction(void) {
    s32 actionStarted;

    if (buttonsPressed & 0x200000) {
        buttonLatchFlags &= ~0x200000;
    }
    buttonLatchFlags &= ~0x100000;

    switch (prevPlayerMode) {
        case 0x8:
        case 0x10:
        case 0x49:
            setPlayerAnimState(0x19);
            break;
        default:
            setPlayerAnimState(0x18);
            break;
    }

    if (playerEventFlags & 0x800000) {
        recordHitScore(0, 5);
        prevPlayerMode = playerMode;
        playerMode = 0x2E;
        playerModeChangedHook();
        actionStarted = 1;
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
        actionStarted = 1;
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
        actionStarted = 1;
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
        actionStarted = 1;
    } else {
        actionStarted = 0;
    }

    if (!actionStarted) {
        playerMeterTimer = 0;
        *(s32 *)(playerMeter + 0x10) = 0;
        *(s32 *)(playerMeter + 0x14) = 0;
        *(s32 *)(playerMeter + 0x20) = 0;
        *(s32 *)(playerMeter + 0x24) = 0;
    }
}

