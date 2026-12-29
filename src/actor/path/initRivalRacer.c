#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    s16 m0C;
    u16 m0E;
    s32 m10;
    u8 pad14[0x58];
    s32 m6C;
    u8 pad70[0x5];
    u8 m75;
    u8 pad76[0x2C];
    s16 mA2;
    u8 padA4[0x2];
    s16 mA6;
} S1;

typedef struct {
    u8 pad0[0xC];
    s32 m0C;
} S2;

typedef struct {
    u8 pad0[0x38];
    S1 * volatile m38;
    u8 pad3C[0x8];
    u16 m44;
} Arg0;

typedef struct {
    u8 pad0[0x8];
    s32 m08;
    s32 m0C;
    s32 m10;
} G1E0;

S2 *spawnComponent(Arg0 *, s32, s32);
void *allocActorFromTemplate(Arg0 *);
void *initTaggedComponent(Arg0 *, void *);
void freeActor(Arg0 *);
s32 spawnActor(s32, s32, s32, u16, u16);
void func_80240808_code_80240000(void);
void func_80240B08_code_80240000(s32);
void func_80240B14_code_80240000(Arg0 *, s32);
void func_80240BF8_code_80240000(S1 *, s32);
extern s32 timeBonusTier;
extern s32 assetBlockBase;
extern s32 D_80190820;
extern G1E0 *playerAnchorNode;
extern u8 D_80248D74[];
extern s16 D_80249450[][3];
extern S1 *rivalActor;
extern s32 raceCountdown;
extern Arg0 *raceHudObj;
extern s16 checkpointIndex;

/* Sets up the rival racer actor for the race: spawns its components, resets its state and sets the countdown from the checkpoint table. */ void initRivalRacer(Arg0 *actor) {
    S1 *rivalData;
    S2 *rivalComp;
    void *taggedPtr;
    s32 v1;

    if (actor->m44 & 1) {
        freeActor(actor);
        return;
    }
    rivalComp = spawnComponent(actor, 0x14, 0x10000001);
    taggedPtr = allocActorFromTemplate(actor);
    rivalData = actor->m38;
    if (rivalData == NULL || rivalComp == NULL || taggedPtr == NULL) {
        freeActor(actor);
        return;
    }
    rivalActor = actor->m38;
    rivalData->m6C = -0x60;
    rivalComp->m0C = 0x16;
    raceHudObj = actor;
    rivalData->m0C = 0x91;
    rivalData->mA6 = 0;
    rivalData->m10 = assetBlockBase + 0x1290;
    rivalData->m75 = 0;
    initTaggedComponent(actor, D_80248D74);
    func_80240B14_code_80240000(actor, 6);
    func_80240BF8_code_80240000(actor->m38, -0x190);
    rivalData->mA2 = 0xC00;
    func_80240808_code_80240000();
    if (checkpointIndex < 0) {
        rivalData->m0E &= 0x7FFF;
        func_80240B08_code_80240000(5);
        raceCountdown = D_80249450[0][timeBonusTier];
    } else {
        spawnActor(playerAnchorNode->m08, playerAnchorNode->m0C, playerAnchorNode->m10, 0x22, 0x11);
        rivalData->m0E &= 0x7FFF;
        func_80240B08_code_80240000(5);
        raceCountdown = D_80249450[checkpointIndex][timeBonusTier];
    }
    D_80190820 = 0;
}

