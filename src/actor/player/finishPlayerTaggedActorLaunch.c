#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct Unk192188 {
    u8 pad0[0xD];
    u8 unkD;
    u8 padE[2];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
} Unk192188;

typedef struct Unk1921C8 {
    u8 pad0[0x14];
    u8 unk14;
    u8 pad15[0x33];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 pad54[0x21];
    u8 unk75;
    u8 pad76[0x2C];
    u16 unkA2;
    u8 padA4[0x8E];
    u16 unk132;
} Unk1921C8;

typedef struct Unk1921E0 {
    u8 pad0[0x8];
    s32 unk8;
    s32 unkC;
    s32 unk10;
} Unk1921E0;

typedef struct Unk192264 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x4];
    s16 unk14;
    s16 unk16;
} Unk192264;

typedef struct UnkB9E8 {
    u8 pad0[0xE];
    s16 unkE;
    u16 unk10;
} UnkB9E8;

typedef struct UnkFA5C {
    u8 pad0[0x8];
    u16 unk8;
    u16 unkA;
} UnkFA5C;

s32 advanceAnimScript(void);
UnkB9E8 *findComponentByTag(void *, s32);
void moveFollowerAlongEdge(void *);
void startPlayerAnim(s32);
s32 intSqrt(s32);
void *playSfxAt(s32, void **, void *);
void updatePlayerMeter(s32);
s32 updateActorMotion(s32);

extern s32 playerMeterTimer;
extern UnkFA5C *spinSpeedTable;
extern Unk192188 *playerMeter;
extern s32 D_8019218C;
extern s32 playerLoopCount;
extern u16 playerAnimId;
extern Unk1921E0 *playerAnchorNode;
extern u16 playerTargetHeading;
extern Unk192264 *playerAnimScript;
extern u8 D_80192284;
extern void *playerTaggedActor;
extern void (*playerModeChangeCallback)(void);
extern s32 D_8023CA50[];
extern u16 playerMode;
extern Unk1921C8 *playerNode;
extern u16 prevPlayerMode;

void finishPlayerTaggedActorLaunch(void) {
    UnkB9E8 *spinComponent;
    u16 spinAnimCode;
    u16 spinAnimFrames;
    s32 anchorDx;
    s32 anchorDy;
    s32 anchorDz;
    s32 anchorDist;
    s32 meterLevel;
    s32 meterValue;

    spinAnimCode = 0;
    spinAnimFrames = 0;
    spinComponent = findComponentByTag(playerTaggedActor, 0x08000000);
    if (spinComponent != NULL) {
        spinComponent->unkE = 4;
        spinAnimCode = spinSpeedTable[spinComponent->unk10].unk8;
        spinAnimFrames = spinSpeedTable[spinComponent->unk10].unkA;
    }
    if (playerTaggedActor != NULL) {
        playSfxAt(0x268, NULL, &playerNode->unk14);
        if (prevPlayerMode == 0x1F) if (spinAnimCode != 0) {
            moveFollowerAlongEdge(playerNode);
            anchorDx = playerAnchorNode->unk8 - playerNode->unk48;
            anchorDy = playerAnchorNode->unkC - playerNode->unk4C;
            anchorDz = playerAnchorNode->unk10 - playerNode->unk50;
            anchorDist = intSqrt((anchorDx * anchorDx) + (anchorDy * anchorDy) + (anchorDz * anchorDz));
            playerMeterTimer = 0x30;
            {
                Unk192188 *meter = playerMeter;
                meter->unkD = 0xFF;
                meterLevel = playerLoopCount;
                meter->unk10 = (anchorDist >> 7) + 0x10;
                meter->unk14 = 2;
                meter->unk2C = 0x60;
                meter->unk24 = 4;
                meter->unk1C = 0x30;
                meter->unk18 = 0;
                meter->unk28 = 5;
                meter->unk20 = meter->unk10;
            }
            if (meterLevel >= 0xE) {
                meterLevel = 0xD;
            }
            meterValue = playerMeter->unk20 = 0x40 - ((0xD - meterLevel) * 4);
            if (meterValue < 0x1C) {
                playerMeter->unk20 = 0x1C;
            }
            updateActorMotion(1);
            updatePlayerMeter(0);
            {
                Unk1921C8 *node = playerNode;
                u16 heading;
                if (node->unk75 == 0) {
                    playerTargetHeading = heading = node->unk132 ^ 0x800;
                } else {
                    playerTargetHeading = heading = node->unk132;
                }
                node->unkA2 = heading;
            }
            playerAnimId = spinAnimCode;
            playerAnimScript->unkC = D_8023CA50[spinAnimCode];
            playerAnimScript->unk14 = -1;
            playerAnimScript->unk16 = spinAnimFrames - 1;
            advanceAnimScript();
            D_8019218C = 0;
            return;
        }
        if (prevPlayerMode == 0x18) {
            if (playerNode->unk75 != D_80192284) {
                playerNode->unk75 = ~playerNode->unk75;
                playerNode->unkA2 ^= 0x800;
            }
        }
        moveFollowerAlongEdge(playerNode);
        playerMeterTimer = 0;
        playerMeter->unk1C = 0;
        playerMeter->unk10 = 0;
        playerMeter->unk18 = 4;
        playerMeter->unk14 = 2;
        playerMeter->unk20 = 0x10;
        playerMeter->unk2C = 0x60;
        playerMeter->unk24 = 4;
        playerMeter->unkD = 0;
        updateActorMotion(1);
        {
            Unk1921C8 *node = playerNode;
            u16 heading;
            if (node->unk75 == 0) {
                playerTargetHeading = heading = node->unk132 ^ 0x800;
            } else {
                playerTargetHeading = heading = node->unk132;
            }
            node->unkA2 = heading;
        }
        startPlayerAnim(0x4E);
        return;
    }
    prevPlayerMode = playerMode;
    playerMode = 7;
    playerModeChangeCallback();
}
