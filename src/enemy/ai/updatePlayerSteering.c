#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
extern s32 playerSpeedScale;
extern s32 playerNode;
extern s32 playerHurtReactionPending;
extern u16 playerTargetHeading;
extern s32 playerEventFlags;
s32 angleDelta();
s32 updateMovingObject();
s32 func_802455D4_code_80240000();
extern char angleCosTable[];
extern void *playerAnchorNode;
extern void *playerEventSource;
extern s16 playerTurnRate;
extern s32 playerSpeed;

typedef struct {
    char pad0[0x3C];
    s32 m3C;
    s32 m40;
    s32 m44;
    char pad48[0xC];
    s32 m54;
    char pad58[0x1D];
    u8 m75;
    char pad76[0x2C];
    s16 mA2;
    s16 mA4;
    char padA6[0x8A];
    u16 m130;
    u16 m132;
    char pad134[0x8];
    s32 m13C;
} Rec_D_801921C8;

typedef struct {
    char pad0[0x16];
    u16 m16;
} Rec_D_80192254;

typedef struct {
    s16 s;
    s16 c;
} SinPair;

typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_D_801921E0;

#define REC ((Rec_D_801921C8 *)playerNode)

/* Per-frame player steering: turns the heading toward the target, sets the turn rate and velocity from it, then moves the player and its follower. */ void updatePlayerSteering(s32 speed) {
    s16 curHeading;
    s16 temp_t0;
    s32 headingDelta;
    s32 scaledSpeed;
    s32 biasedSpeed;
    s32 followSpeed;
    s32 var_v0;
    u16 targetHeading;
    SinPair *sinCos;

    curHeading = REC->mA2;
    if (curHeading != playerTargetHeading) {
        headingDelta = angleDelta((s32)curHeading, playerTargetHeading & 0xFFF) >> 2;
        if (__builtin_abs(headingDelta) < 2) {
            REC->mA2 = (s16)playerTargetHeading;
        } else {
            REC->mA2 = (s16)((u16)REC->mA2 + headingDelta);
        }
        REC->mA2 = (s16)((u16)REC->mA2 & 0xFFF);
    }
    if (playerEventSource != NULL) {
        playerEventFlags |= ((Rec_D_80192254 *)playerEventSource)->m16;
    }
    targetHeading = REC->m132;
    playerTargetHeading = targetHeading;
    if (REC->m75 != 0) {
        playerTurnRate = (REC->m130 - 0x400) & 0xFFF;
    } else {
        playerTargetHeading = targetHeading ^ 0x800;
        playerTurnRate = (0x400 - REC->m130) & 0xFFF;
    }

    scaledSpeed = (playerSpeed * playerSpeedScale) / 15;
    sinCos = (SinPair *)angleCosTable;
    {
        s32 idx = REC->mA2;
        SinPair *p = &sinCos[(idx += 0x400) & 0xFFF];
        REC->m3C = -(scaledSpeed * p->c) >> 0xC;
        biasedSpeed = scaledSpeed + (scaledSpeed / 2);
        idx = -biasedSpeed & 0xFFF;
        REC->m44 = -(scaledSpeed * p->s) >> 0xC;
        followSpeed = -(biasedSpeed * sinCos[idx].c) >> 0xC;
        REC->m40 = followSpeed;
        REC->mA4 = idx;
    }
    playerHurtReactionPending = REC->m13C & 2;
    updateMovingObject(speed, playerTargetHeading, playerNode, followSpeed);
    ((Rec_D_801921E0 *)playerAnchorNode)->m8 += REC->m54;
    func_802455D4_code_80240000(playerAnchorNode);
}


