#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

u32 Rand_Range(u32);
s32 checkSegmentPairCollision(s32, s32, s32, s32, s32, s32);
void * findComponentByTag(void *, s32);
s32 freeActor(void *);
void freeActorWithLinkedFlag(void *);
s32 isActorOutOfBounds(void *);
void * playSfxAt(s32, void **, void *);
s32 * spawnActor(s32, s32, s32, u16, u16);
s32 isBearingInBackHalf(s32, void *);
M2C_UNK recordHitScore(void *, M2C_UNK);
extern void (*D_802473D4)(void);
extern void (*D_802473DC)(void);
extern s32 cameraActor;
extern u16 playerInvulnTimer;
extern u16 playerMode;
typedef struct { u8 pad[0x14]; s32 x; s32 y; s32 z; } PNode;
extern PNode *playerNode;
extern u16 prevPlayerMode;
extern void *cameraTrackedActor;

typedef struct { s32 x; s32 y; s32 z; } Sp18Record;
/* Track hazard: while the tracked actor is set, pushes the player out of this hazard's segment and, unless the player is invulnerable or already in mode 5, 6 or 8, switches the player into mode 5 or 6. Once the tracked actor has passed it, it changes its component to kind 0xC, spawns a burst with a random sound and frees itself. Also frees itself when out of bounds. */
void updateTrackHazardActor(void *hazard) {
    Sp18Record push;
    M2C_UNK hitFlag;
    s32 childNode;
    s32 childNodeAgain;
    s32 childNodeThird;
    s32 burstChild;
    u32 randRoll;
    void *hazardComp;

    if (cameraTrackedActor != NULL) {
        hazardComp = findComponentByTag(hazard, 0x10000000);
        if ((hazardComp != NULL) && (M2C_FIELD(hazardComp, s32 *, 0xC) == 7)) {
            if (checkSegmentPairCollision((s32)playerNode, 0x200, M2C_FIELD(hazard, s32 *, 0x38), 4, (s32) &hitFlag, (s32) &push.x) != 0) {
                playerNode->x += push.x;
                playerNode->z += push.z;
                if ((playerMode != 8) && (((playerMode != 5) || (playerMode != 6)) != 0) && (playerInvulnTimer == 0)) {
                    recordHitScore(hazard, 0x2004);
                    if (isBearingInBackHalf(cameraActor, hazard) != 0) {
                        prevPlayerMode = playerMode;
                        playerMode = 5;
                        D_802473D4();
                    } else {
                        prevPlayerMode = playerMode;
                        playerMode = 6;
                        D_802473DC();
                    }
                }
            }
            if ((cameraTrackedActor != NULL) && (M2C_FIELD(M2C_FIELD(hazard, s32 *, 0x38), s32 *, 0x1C) >= (M2C_FIELD(M2C_FIELD(cameraTrackedActor, M2C_UNK **, 0x38), s32 *, 0x1C) - 0x2BC))) {
                M2C_FIELD(hazardComp, s32 *, 0xC) = 0xC;
                childNode = M2C_FIELD(hazard, s32 *, 0x38);
                M2C_FIELD(childNode, u16 *, 0xE) = (u16) (M2C_FIELD(childNode, u16 *, 0xE) & 0x7FFF);
                childNodeAgain = M2C_FIELD(hazard, s32 *, 0x38);
                M2C_FIELD(childNodeAgain, u16 *, 0xE) = (u16) (M2C_FIELD(childNodeAgain, u16 *, 0xE) | 0x1000);
                M2C_FIELD(M2C_FIELD(hazard, s32 *, 0x38), s16 *, 0xA6) = 3;
                M2C_FIELD(M2C_FIELD(hazard, s32 *, 0x38), s32 *, 0xB4) = 1;
                childNodeThird = M2C_FIELD(hazard, s32 *, 0x38);
                M2C_FIELD(childNodeThird, s32 *, 0x18) = (s32) M2C_FIELD(childNodeThird, s32 *, 0x18);
                burstChild = M2C_FIELD(hazard, s32 *, 0x38);
                spawnActor(M2C_FIELD(burstChild, s32 *, 0x14), M2C_FIELD(burstChild, s32 *, 0x18) - 0xC0, M2C_FIELD(burstChild, s32 *, 0x1C), 0x89U, 0x11U);
                randRoll = Rand_Range(3U);
                if (randRoll == 0) {
                    playSfxAt(0x16C, NULL, M2C_FIELD(hazard, s32 *, 0x38) + 0x14);
                }
                if (randRoll == 1) {
                    playSfxAt(0x7F, NULL, M2C_FIELD(hazard, s32 *, 0x38) + 0x14);
                }
                if (randRoll == 2) {
                    playSfxAt(0x83, NULL, M2C_FIELD(hazard, s32 *, 0x38) + 0x14);
                }
                freeActorWithLinkedFlag(hazard);
            }
        }
    }
    if (isActorOutOfBounds(hazard) != 0) {
        freeActor(hazard);
    }
}
