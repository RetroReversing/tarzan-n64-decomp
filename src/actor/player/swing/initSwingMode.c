#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    void *path;
    s32 idx;
    void *seg;
    s32 curIdx;
    u8 pad1C[0x14];
    s32 unk30;
    s32 unk34;
} CamPathComp;

typedef struct {
    s16 unk0;
    u8 pad2[2];
    void *unk4;
} AnchorNode;

typedef struct {
    u8 pad0[0x16];
    s16 unk16;
} AnimScript;

typedef struct {
    u8 pad0[0xA2];
    s16 unkA2;
    u8 padA4[0x9E];
    s16 unk142;
} PlayerNode;

typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    u16 unkE;
    void *unk10;
    u8 pad14[0x1C];
    s32 unk30;
    u8 pad34[0x38];
    s32 unk6C;
    u8 pad70[0x44];
    s32 unkB4;
} DataBlock;

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
} StateSub;

void *playSfxAt(s32, void **, void *);
void func_8015D4D4_code_8015C000(void);
void *findComponentByTag(void *, s32);
void *spawnComponent(void *, s32, s32);
s32 func_80168858_code_8015C000(void *, void *);
void func_80168658_code_8015C000(void *);
void func_80167CC0_code_8015C000(void);
void initSwingPlayerState(void);
DataBlock *attachActorDataBlock(void *, s32);

extern s32 hudRowFlags;
extern s32 displayConfigVariant;
extern u8 *startupDataBlockA;
extern u8 *gAltStateBlockPtr;
extern s32 *trackPathTable;
extern u8 *assetBlockBase;
extern s32 D_80173B68;
extern s32 D_80173B6C;
extern s32 D_80173B7C;
extern PlayerNode *playerNode;
extern AnchorNode *playerAnchorNode;
extern void *cameraActor;
extern AnimScript *playerAnimScript;
extern s32 D_80243E00;
extern s32 D_80243E04;
extern s32 cameraPathIndex;
extern s32 D_80243E0C;
extern s32 D_80243E10;
extern DataBlock *cameraTargetDataBlock;

void initSwingMode(void) {
    StateSub *stateBlock;
    CamPathComp *cameraComp;

    D_80243E10 = hudRowFlags;
    if (displayConfigVariant == 0) {
        stateBlock = (StateSub *)(startupDataBlockA + 0x40);
    } else {
        stateBlock = (StateSub *)(gAltStateBlockPtr + 0x40);
    }
    stateBlock->unk14 = 0;
    playerNode->unk142 = 0x200;
    playSfxAt(0x95, NULL, NULL);

    switch (D_80243E10) {
        case 0:
            D_80243E00 = 1;
            D_80243E04 = 2;
            cameraPathIndex = 3;
            D_80243E0C = 0;
            break;
        case 1:
            D_80243E04 = 2;
            D_80243E00 = 1;
            cameraPathIndex = 3;
            D_80243E0C = 0;
            break;
    }

    func_8015D4D4_code_8015C000();
    if (findComponentByTag(cameraActor, 0x40000000) == NULL) {
        spawnComponent(cameraActor, 0x38, 0x40000000);
    }
    cameraComp = findComponentByTag(cameraActor, 0x40000000);
    if (cameraComp != NULL) {
        u8 *cameraPath = (u8 *)&trackPathTable[cameraPathIndex + 1] + (*(volatile s32 **)&trackPathTable)[cameraPathIndex + 1];
        s32 segIdx;
        cameraComp->path = cameraPath;
        segIdx = func_80168858_code_8015C000(cameraPath, playerNode);
        cameraComp->idx = segIdx;
        cameraComp->unk30 = 0;
        cameraComp->unk34 = 0;
        cameraComp->seg = (u8 *)cameraComp->path + (segIdx * 0x1C + 0x30);
        cameraComp->curIdx = cameraComp->idx;
        func_80168658_code_8015C000(cameraActor);
    }

    D_80173B7C = 1;
    D_80173B68 = 0;
    D_80173B6C = 0;
    func_80167CC0_code_8015C000();

    playerAnchorNode->unk4 = assetBlockBase + 0x1D88;
    playerAnchorNode->unk0 = 0x14;
    playerAnimScript->unk16 = -1;
    playerNode->unkA2 = 0x800;
    initSwingPlayerState();

    cameraTargetDataBlock = attachActorDataBlock(cameraActor, 5);
    if (cameraTargetDataBlock != NULL) {
        cameraTargetDataBlock->unk30 = 0x390;
        cameraTargetDataBlock->unkC = 0x2010;
        cameraTargetDataBlock->unkB4 = 1;
        cameraTargetDataBlock->unk6C = -0x40;
        cameraTargetDataBlock->unkE |= 0xC41;
        cameraTargetDataBlock->unk10 = assetBlockBase + 0x57C;
    }
}

