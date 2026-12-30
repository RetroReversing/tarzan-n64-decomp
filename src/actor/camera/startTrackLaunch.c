#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
} Node;

typedef struct {
    char pad0[0x20];
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
} Meter;

typedef struct {
    char pad0[0xC];
    s32 unkC;
    char pad10[0x4];
    s16 unk14;
    s16 unk16;
} AnimScript;

typedef struct {
    s32 unk0;
    s32 unk4;
} State6FC4;

s32 arcTan2(s32, s32);
s32 intSqrt(s32);
void *playSfxAt(s32, void **, void *);
s32 recordHitScore(s32, s32, s32, s32 *);
s32 func_8016DF24_code_8015C000(s32);

extern s32 D_800DD21C;
extern s16 D_80192278;
extern s32 cameraTrackActive;
extern State6FC4 D_80246FC4;
extern s32 D_8024740C;
extern s32 D_80247DA0;
extern s32 D_80247DA4;
extern s32 D_80247DA8;
extern s32 D_80247DB0;
extern s32 turretYawTarget;
extern s32 D_80247DCC;
extern s32 D_80247DD0;
extern s32 D_80247DE4;
extern s32 D_80247E10;
extern s16 playerAnimId;
extern AnimScript *playerAnimScript;
extern Meter *playerMeter;
extern Node *playerNode;

/* Starts a track launch: sets the player's meter, measures the offset from the player to the track anchor, clears the camera track flag, and starts the launch animation and sound. */ void startTrackLaunch(void) {
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dist;
    s32 *flags;

    playerMeter->unk20 = 0x24;
    playerMeter->unk24 = 3;
    playerMeter->unk28 = 3;
    playerMeter->unk2C = -0xC8;

    dx = playerNode->x - D_80247DA0;
    dz = playerNode->z - D_80247DA8;
    dy = playerNode->y - D_80247DA4;
    cameraTrackActive = 0;

    D_80247DB0 = arcTan2(dy, intSqrt(dx * dx + dz * dz) >> 6) & 0xFFF;
    turretYawTarget = arcTan2(dx, dz) & 0xFFF;
    dist = (intSqrt(dx * dx + dy * dy + dz * dz) >> 6) / 48;
    D_80246FC4.unk4 = dist;
    D_80247E10 = dist;
    D_80247DE4 = playerNode->y + 0x100;
    D_80247DCC = 1;
    D_80247DD0 = 0;
    flags = &D_800DD21C;
    *flags &= ~4;
    recordHitScore(0, 0x200, D_80247DE4, flags);
    D_80192278 = 0x14;
    D_80246FC4.unk0 = 1;
    playSfxAt(0x237, NULL, NULL);
    playerAnimId = 6;
    playerAnimScript->unkC = D_8024740C;
    playerAnimScript->unk14 = -1;
    playerAnimScript->unk16 = -1;
    func_8016DF24_code_8015C000(D_8024740C);
}

