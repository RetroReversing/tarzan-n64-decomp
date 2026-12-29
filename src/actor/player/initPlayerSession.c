#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
typedef struct {
    s32 words[0x54 / 4];
} Struct54;

typedef struct {
    s32 unk0;
    u8 pad4[0x24];
    s32 unk28;
    u8 pad2C[0x1A];
    s16 unk46;
    u8 pad48[0xC];
} Struct2214;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    u16 unkE;
    s32 unk10;
    Vec3 unk14;
    u8 pad20[0x10];
    s32 unk30;
    u8 pad34[0x14];
    Vec3 unk48;
    u8 pad54[0x18];
    s32 unk6C;
    u8 pad70[0x32];
    u16 unkA2;
    u8 padA4[0x2];
    s16 unkA6;
    u8 padA8[0x60];
    s32 unk108;
    s32 unk10C;
    s32 unk110;
    u8 pad114[0x28];
    s32 unk13C;
    u8 pad140[0x2];
    s16 unk142;
} StructObj;

StructObj *attachActorDataBlock(Struct2214 *, s32);
s32 allocTemplateOwnedBlock(Struct2214 *);
s32 allocActorFromTemplate(Struct2214 *);
void resetDialState(void);
void resetPlayerState(void);
s16 setupActorSegment(StructObj *);
void capturePlayerSnapshot(void);
extern void D_80232000(void);
extern void func_80232000(void);
void func_80232768(void);
void func_80234050(void);
void func_80240B10(void);
void func_80240C10(void);
void func_80241018(void);
void func_802424F8(void);
void func_8024A700(void);

extern Struct54 defaultActorTemplate;
extern volatile s16 D_800DD230;
extern s32 timeBonusTier;
extern u8 *assetBlockBase;
extern u16 coinScoreStepTable[];
extern s32 nextCoinScore;
extern s32 playerMeter;
extern volatile u16 playerMaxHealth;
extern u16 playerHurtType;
extern s16 playerAnimId;
extern StructObj *playerNode;
extern void *playerAnchorNode;
extern s16 D_801921E8;
extern Struct2214 *cameraActor;
extern s16 playerHurtTimer;
extern s16 targetMode;
extern u16 playerTargetHeading;
extern s32 playerAnimScript;
extern s32 playerSnapshot;
extern StructObj *launchObject;

/* Resets the player globals, sets up the player and camera actor data blocks, and runs the per-hurt-type setup for the level start. */ void initPlayerSession(void) {
    playerAnimId = 0;
    playerAnchorNode = NULL;
    playerNode = NULL;
    playerMeter = 0;
    playerAnimScript = 0;
    playerSnapshot = 0;
    playerMaxHealth = 0x100;
    D_800DD230 = 0;
    nextCoinScore = coinScoreStepTable[timeBonusTier];
    resetPlayerState();
    *(Struct54 *)cameraActor = defaultActorTemplate;
    resetDialState();
    playerHurtTimer = 0;
    cameraActor->unk0 = 1;
    cameraActor->unk28 = 0;
    cameraActor->unk46 = 2;
    playerNode = attachActorDataBlock(cameraActor, 1);
    if (playerNode != NULL) {
        playerAnchorNode = &playerNode->unkC;
        playerNode->unkA6 = 1;
        playerMeter = allocActorFromTemplate(cameraActor);
        playerAnimScript = allocTemplateOwnedBlock(cameraActor);
        targetMode = setupActorSegment(playerNode);
        playerTargetHeading = playerNode->unkA2;
        playerNode->unk48 = playerNode->unk14;
        launchObject = attachActorDataBlock(cameraActor, 2);
        if (launchObject != NULL) {
            launchObject->unkC = 0x2010;
            launchObject->unk10 = (s32)(assetBlockBase + 0x57C);
            launchObject->unk14 = playerNode->unk14;
            launchObject->unk30 = 0x400;
            launchObject->unk6C = -0x14;
            launchObject->unkE |= 0x8441;
            playerNode->unk6C = -0x1E;
            playerNode->unkA6 = 1;
            launchObject->unk108 = playerNode->unk108;
            launchObject->unk110 = playerNode->unk110;
            launchObject->unk10C = playerNode->unk10C;
        }
        D_801921E8 = 0xF0;
        playerNode->unk142 = 0x100;
        playerNode->unk13C |= 1;
        switch (playerHurtType) {
        case 1:
        case 3:
            D_80232000();
            capturePlayerSnapshot();
            break;
        case 2:
            func_80232000();
            capturePlayerSnapshot();
            break;
        case 4:
            func_80232768();
            break;
        case 5:
            func_80234050();
            break;
        case 6:
            func_80232000();
            break;
        case 7:
            func_8024A700();
            break;
        case 8:
            func_802424F8();
            break;
        case 11:
        case 12:
            func_80240B10();
            break;
        case 9:
            func_80240C10();
            break;
        case 10:
            func_80241018();
            break;
        }
    }
}


