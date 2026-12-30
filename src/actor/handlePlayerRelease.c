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

void playSfxAt(s32, s32, void *);
void moveFollowerAlongEdge(void *);
UnkB9E8 *findComponentByTag(s32, s32);
s32 intSqrt(s32);
void advanceAnimScript(void);
s32 updateActorMotion();
void updatePlayerMeter(s32);
void setPlayerAnimState(s32);

extern s32 playerMeterTimer;
extern UnkFA5C *spinSpeedTable;
extern Unk192188 *playerMeter;
extern s32 D_8019218C;
extern s32 playerLoopCount;
extern u16 playerMode;
extern u16 playerAnimId;
extern Unk1921C8 *playerNode;
extern Unk1921E0 *playerAnchorNode;
extern u16 playerTargetHeading;
extern Unk192264 *playerAnimScript;
extern u8 D_80192284;
extern u16 prevPlayerMode;
extern s32 playerTaggedActor;
extern void (*playerIdleEnterHook)(void);
extern s32 D_8023C990[];
extern s32 playerLoopMax;

/* Handles a player release (end of a swing or grab): sets up the meter and anim script when the previous mode was 0x1E, otherwise returns the player to the idle state. */
void handlePlayerRelease(void) {
    UnkB9E8 *component;
    u16 animCode;
    u16 animFrames;
    s32 deltaX;
    s32 deltaY;
    s32 deltaZ;
    s32 anchorDist;
    s32 meterMax;
    s32 clampedMeter;

    animCode = 0;
    animFrames = 0;
    component = findComponentByTag(playerTaggedActor, 0x08000000);
    if (component != NULL) {
        component->unkE = 4;
        animCode = spinSpeedTable[component->unk10].unk8;
        animFrames = spinSpeedTable[component->unk10].unkA;
    }
    if (playerTaggedActor != 0) {
        playSfxAt(0x1DF, 0, &playerNode->unk14);
        if (prevPlayerMode == 0x1E) if (animCode != 0) {
            moveFollowerAlongEdge(playerNode);
            deltaX = playerAnchorNode->unk8 - playerNode->unk48;
            deltaY = playerAnchorNode->unkC - playerNode->unk4C;
            deltaZ = playerAnchorNode->unk10 - playerNode->unk50;
            anchorDist = intSqrt((deltaX * deltaX) + (deltaY * deltaY) + (deltaZ * deltaZ));
            playerMeterTimer = 0x40;
            {
                Unk192188 *p = playerMeter;
                p->unkD = 0xFF;
                meterMax = playerLoopCount;
                p->unk10 = (anchorDist >> 7) + 0x10;
                p->unk18 = 1;
                p->unk14 = 4;
                p->unk2C = 0x70;
                p->unk24 = 5;
                p->unk1C = 0x40;
                p->unk28 = 8;
                p->unk20 = p->unk10;
            }
            if (playerLoopMax < meterMax) {
                meterMax = playerLoopMax;
            }
            clampedMeter = playerMeter->unk20 = 0x50 - ((0xA - meterMax) * 8);
            if (clampedMeter < 0x20) {
                playerMeter->unk20 = 0x20;
            }
            updateActorMotion(1);
            updatePlayerMeter(0);
            {
                Unk1921C8 *c = playerNode;
                u16 v;
                if (c->unk75 == 0) {
                    playerTargetHeading = v = c->unk132 ^ 0x800;
                } else {
                    playerTargetHeading = v = c->unk132;
                }
                c->unkA2 = v;
            }
            playerAnimId = animCode;
            playerAnimScript->unkC = D_8023C990[animCode];
            playerAnimScript->unk14 = -1;
            playerAnimScript->unk16 = animFrames - 1;
            advanceAnimScript();
            D_8019218C = 0;
            return;
        }
        if (prevPlayerMode == 0x17) {
            if (playerNode->unk75 != D_80192284) {
                playerNode->unk75 = ~playerNode->unk75;
                playerNode->unkA2 ^= 0x800;
            }
        }
        moveFollowerAlongEdge(playerNode);
        playerMeterTimer = 0;
        playerMeter->unk1C = 0;
        playerMeter->unk10 = 0;
        playerMeter->unk18 = 8;
        playerMeter->unk14 = 4;
        playerMeter->unk2C = 0x70;
        playerMeter->unk20 = 8;
        playerMeter->unk24 = 5;
        playerMeter->unkD = 0;
        updateActorMotion(1);
        {
            Unk1921C8 *c = playerNode;
            u16 v;
            if (c->unk75 == 0) {
                playerTargetHeading = v = c->unk132 ^ 0x800;
            } else {
                playerTargetHeading = v = c->unk132;
            }
            c->unkA2 = v;
        }
        setPlayerAnimState(0x4E);
        return;
    }
    prevPlayerMode = playerMode;
    playerMode = 7;
    playerIdleEnterHook();
}

