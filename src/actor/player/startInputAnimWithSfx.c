#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
    u8 pad18[0x4];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
} PlayerMeter;

typedef struct {
    u8 pad0[0xC];
    void *script;
    u8 pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 pad18[0x4];
    s16 unk1C;
    s16 unk1E;
} AnimScript;

typedef struct {
    u16 unk0;
} AnchorNode;

typedef struct {
    u8 pad0[0x14];
    s32 pos[3];
    u8 pad20[0x56];
    s16 unk76;
    s16 unk78;
    u8 pad7A[0x8A];
    void *unk104;
} PlayerNode;

u32 Rand_Range(u32);
void *playSfxAt(s32, void **, void *);
void advanceAnimScript(void);

extern PlayerMeter *playerMeter;
extern AnimScript *playerAnimScript;
extern AnchorNode *playerAnchorNode;
extern PlayerNode *playerNode;
extern s16 playerAnimId;
extern s32 D_802444FC;
extern s32 D_80244504;
extern s32 D_8024469C;
extern void *D_802444E0;
extern void *D_802444E8;
extern void *D_802444EC;

/* Plays one of three hit sfx at random, then, if not already started, starts the anim picked by the input bits in D_80244504 (anims 4, 6 or 7) and advances it once. */ void startInputAnimWithSfx(void) {
    u32 sfxRoll = Rand_Range(3);

    if (sfxRoll == 0) {
        playSfxAt(0x181, &playerNode->unk104, playerNode->pos);
    }
    if (sfxRoll == 1) {
        playSfxAt(0x182, &playerNode->unk104, playerNode->pos);
    }
    if (sfxRoll == 2) {
        playSfxAt(0x183, &playerNode->unk104, playerNode->pos);
    }

    if (D_802444FC == 0) {
        void *animScript;
        s32 blendFrames;
        s32 blendTotal;
        playerMeter->unk24 = blendFrames = 5;
        D_8024469C = 0;
        playerMeter->unk2C = -0x18;
        playerMeter->unk20 = 0;
        playerAnimScript->unk16 = -1;
        playerMeter->unk14 = blendTotal = 0x100;
        if (D_80244504 & 0x10) {
            playerMeter->unk1C = 0x2B00;
            playerAnimScript->unk1E = 6;
            playerNode->unk76 = playerAnchorNode->unk0;
            playerNode->unk78 = 0;
            playerAnimScript->unk1C = blendTotal / blendFrames;
            do {} while (0);
            animScript = D_802444EC;
            do {} while (0);
            D_802444FC = 1;
            D_8024469C = 3;
            playerAnimId = 7;
            playerAnimScript->unk14 = -1;
            playerAnimScript->unk16 = -1;
            playerAnimScript->script = animScript;
        } else if (D_80244504 & 0x20) {
            playerMeter->unk1C = 0x2B00;
            playerAnimScript->unk1E = 6;
            playerNode->unk76 = playerAnchorNode->unk0;
            playerNode->unk78 = 0;
            playerAnimScript->unk1C = blendTotal / blendFrames;
            do {} while (0);
            animScript = D_802444E8;
            do {} while (0);
            D_802444FC = 1;
            do {} while (0);
            playerAnimId = 6;
            D_8024469C = 4;
            playerAnimScript->unk14 = -1;
            playerAnimScript->unk16 = -1;
            playerAnimScript->script = animScript;
        } else if (D_80244504 & 1) {
            playerMeter->unk1C = 0x2B00;
            playerMeter->unk10 = 0;
            playerAnimScript->unk1E = 6;
            playerNode->unk76 = playerAnchorNode->unk0;
            playerNode->unk78 = 0;
            playerAnimScript->unk1C = blendTotal / blendFrames;
            do {} while (0);
            animScript = D_802444E0;
            do {} while (0);
            D_8024469C = 1;
            D_802444FC = 1;
            playerAnimId = 4;
            playerAnimScript->unk14 = -1;
            playerAnimScript->unk16 = -1;
            playerAnimScript->script = animScript;
        } else if (D_80244504 & 8) {
            playerMeter->unk10 = 0;
            playerMeter->unk1C = 0;
            playerAnimScript->unk1E = 6;
            playerNode->unk76 = playerAnchorNode->unk0;
            playerNode->unk78 = 0;
            playerAnimScript->unk1C = blendTotal / blendFrames;
            do {} while (0);
            animScript = D_802444E0;
            do {} while (0);
            D_8024469C = 2;
            D_802444FC = 1;
            playerAnimId = 4;
            playerAnimScript->unk14 = -1;
            playerAnimScript->unk16 = -1;
            playerAnimScript->script = animScript;
        } else {
            playerMeter->unk1C = 0x2B00;
            playerAnimScript->unk1E = 6;
            playerNode->unk76 = playerAnchorNode->unk0;
            playerNode->unk78 = 0;
            playerAnimScript->unk1C = blendTotal / blendFrames;
            do {} while (0);
            animScript = D_802444EC;
            do {} while (0);
            D_802444FC = 1;
            D_8024469C = 3;
            playerAnimId = 7;
            playerAnimScript->unk14 = -1;
            playerAnimScript->unk16 = -1;
            playerAnimScript->script = animScript;
        }
        advanceAnimScript();
    }
}

