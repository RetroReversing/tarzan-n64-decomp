#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
void updateAmbientSound(void); /* matched callee */
void recordHitScore(s32, s32); /* matched callee */
s32 *spawnActor(s32, s32, s32, u16, u16); /* matched callee */

typedef struct {
    u8 pad0[0xE];
    u16 flags;
} LaunchObj;

typedef struct {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
} PlayerNode;

extern u16 playerHurtType;
extern s16 D_80192278;
extern LaunchObj *launchObject;
extern void (*playerModeChangedHook)(void);
extern s32 D_8024D664;
extern void (*D_8024EB30)(void);
extern s32 D_8024EB94;
extern s32 D_8024EB98;
extern s32 D_8024EB9C;
extern s32 D_8024EBA0;
extern s32 D_8024EBA4;
extern s32 D_8024EBA8;
extern s32 D_8024EBAC;
extern u16 playerMode;
extern PlayerNode *playerNode;
extern u16 prevPlayerMode;

static inline void setPlayerMode(u16 mode) {
    u16 old = playerMode;
    playerMode = mode;
    prevPlayerMode = old;
}

/* Per-frame check for the player falling out of play: keeps the launch object's 0x8000 flag in
 * step with the hurt type, records a max hit when a fall is armed and the player is below its
 * threshold, and switches to the fall modes (spawning splash effects) when the player drops
 * far enough. */
void updatePlayerFallState(void) {
    updateAmbientSound();
    if (playerHurtType == 1) {
        launchObject->flags |= 0x8000;
    } else {
        launchObject->flags &= ~0x8000;
    }
    if (D_8024EBA8 != 0 && playerMode != 3 && playerNode->y > D_8024EBAC) {
        D_8024D664 = 1;
        recordHitScore(0, 0x600);
        D_80192278 = 0;
        D_8024EBA8 = 0;
        D_8024EB94 = 1;
    }
    if (D_8024EB98 != 0) {
        if (playerMode != 3) {
            if (playerMode != 7) {
                if (playerMode != 5) {
                    if (playerMode != 2) {
                        s32 m = 2;
                        prevPlayerMode = playerMode;
                        playerMode = m;
                        D_8024EB30();
                    }
                }
            }
        }
    }
    if (D_8024EB9C != 0) {
        if (playerNode->y > D_8024EBA0) {
            D_8024EBA4 = 1;
            {
                s32 deathMode = 0x2E;
                if (playerMode != deathMode) {
                    recordHitScore(0, 0xD);
                    spawnActor(playerNode->x, playerNode->y, playerNode->z, 0x192, 0x11);
                    spawnActor(playerNode->x, playerNode->y, playerNode->z, 0x194, 0x11);
                    spawnActor(playerNode->x, playerNode->y + 0x100, playerNode->z, 0x17A, 0x11);
                    prevPlayerMode = playerMode;
                    playerMode = deathMode;
                    playerModeChangedHook();
                }
            }
        } else {
            D_8024EBA4 = 0;
        }
    }
}

