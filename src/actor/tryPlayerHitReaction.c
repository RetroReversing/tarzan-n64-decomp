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

extern s32 buttonsHeld;
extern u16 playerMode;
extern u8 *playerNode;
extern u16 playerContactFlags;
extern s32 playerEventFlags;
extern u16 prevPlayerMode;
extern void (*onPlayerSnapped)(void);
extern void (*playerModeChangedHook)(void);

/* Starts a hurt or hit reaction when the player's event or input flags say so; returns 1 if one started. */ s32 tryPlayerHitReaction(void) {
    if (playerEventFlags & 0x800000) {
        recordHitScore(0, 5);
        prevPlayerMode = playerMode;
        playerMode = 0x2E;
        playerModeChangedHook();
        return 1;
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
        return 1;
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
        return 1;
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
        return 1;
    }
    return 0;
}

