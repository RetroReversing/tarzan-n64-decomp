#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
void *playSfxAt(s32, void **, void *);
void releaseBankSlot(void *, s32);
void func_8016C75C_code_8015C000(s32);
void func_8016C82C_code_8015C000(s32);

typedef struct {
    void (*update)(void);
    void (*exit)(void);
} ModeEntry;

typedef struct {
    s32 bits;
    u8 pad4[0x40];
    s32 unk44;
    u8 pad48[8];
    s32 unk50;
} CamFlags;

typedef struct {
    u8 pad0[0x2C];
    CamFlags *flags;
} CamState;

typedef struct {
    s16 unk0;
    u16 flags;
    s32 unk4;
} AnchorNode;

typedef struct {
    u8 pad0[0x14];
    s32 pos[3];
    u8 pad20[0x4C];
    s32 unk6C;
    s32 unk70;
} PlayerNode;

extern s32 startupDataBlockA;
extern s32 gAltStateBlockPtr;
extern ModeEntry D_80236580[];
extern s32 D_80236734;
extern s32 playerChargeActive;
extern s32 playerChargeFrames;
extern s32 D_80236744;
extern s32 D_80236754;
extern s32 assetBlockBase;
extern s32 cameraState[2];
extern void *playerHitSoundHandle;
extern AnchorNode * playerAnchorNode;
extern s32 playerHurtReactionPending;
extern s16 playerHurtType;
extern u16 playerMode;
typedef struct { u8 pad[0x14]; s32 pos[3]; u8 pad2[0x50]; s32 unk70; } PN70;
extern PN70 *playerNode;
extern u16 prevPlayerMode;
extern s32 displayConfigVariant;
extern s16 toggleButtonMask;

/**
 * Player hurt-mode reset, filed with the other player mode code.
 */
void resetPlayerToHurtMode(void) {
    CamFlags *camFlags;
    
    u16 prevMode;
    void *config;

    if (displayConfigVariant == 0) {
        config = (u8 *)startupDataBlockA + 0x40;
    } else {
        config = (u8 *)gAltStateBlockPtr + 0x40;
    }
    *(s32 *)((u8 *)config + 0x14) = 1;
    (*(CamFlags **)((u8 *)cameraState[0] + 0x2C))->bits |= 2;
    playerAnchorNode->flags |= 0x200;
    prevMode = playerMode;
    playerAnchorNode->unk4 = assetBlockBase + 0x2F4;
    playerAnchorNode->unk0 = 0xA;
    playerNode->unk70 = 0;
    playerChargeFrames = 0;
    D_80236744 = 0;
    playerHurtType = 5;
    playerMode = 2;
    prevPlayerMode = prevMode;
    D_80236580[1].exit();
    D_80236580[playerMode].update();
    D_80236754 = 0;
    D_80236734 = 0;
    camFlags = *(CamFlags **)((u8 *)cameraState[0] + 0x2C);
    camFlags->unk44 = 0x80;
    camFlags->unk50 = 0;
    *(s32 *)((u8 *)playerNode + 0x6C) = -0x40;
    toggleButtonMask = 0;
    playerChargeActive = 0;
    releaseBankSlot((void *)cameraState[0], 2);
    func_8016C82C_code_8015C000(2);
    func_8016C82C_code_8015C000(6);
    func_8016C75C_code_8015C000(0x42);
    playerHurtReactionPending = 0;
    playSfxAt(0x1B0, &playerHitSoundHandle, playerNode->pos);
}

