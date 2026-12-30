#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
void applyCameraBlockAnchorOffset(void);
typedef struct {
    u8 pad0[0x1C];
    s32 unk1C;
} PlayerMeter;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
} AnchorNode;

typedef struct {
    u8 pad0[0xA0];
    s16 unkA0;
    s16 unkA2;
} PlayerNode;

extern PlayerMeter *playerMeter;
extern AnchorNode *playerAnchorNode;
extern PlayerNode *playerNode;
extern s16 D_80246E76;
extern s32 D_802469A0;
extern s32 D_802469A4;
extern s32 D_802469A8;
extern s32 D_80246928;
extern s32 playerYawTarget;
extern s32 D_80246940;
extern s32 D_80246964;
extern s32 D_8024696C;
extern s32 D_80246980;
extern s32 D_8024698C;
extern s32 D_80246990;
extern s32 buttonsHeld[];

s32 angleDelta(s32, s32);
void updateAnchorSpawnTrigger(void);
void stepValueTowardTarget(void);
void updateAnchorSideEffects(void);
void advanceAnimScript(void);
void updatePlayerAnchorOffset(void);
void func_80242364_code_80240000_142EF0(void);

/* Per-frame player steering: the d-pad left and right turn the yaw target, the yaw eases toward it,
 * the anchor node follows, and the side effects and spawn triggers are updated. */
void updatePlayerYawInput(void) {
    playerYawTarget = 0x800 - D_80246E76;
    playerMeter->unk1C = D_802469A0;
    if (D_80246928 != 0) {
        if (buttonsHeld[0] & 0x200) {
            playerYawTarget += 0x200;
        }
        if (buttonsHeld[0] & 0x100) {
            playerYawTarget -= 0x200;
        }
    } else {
        if (buttonsHeld[0] & 0x200) {
            playerYawTarget -= 0x200;
        }
        if (buttonsHeld[0] & 0x100) {
            playerYawTarget += 0x200;
        }
    }
    if (buttonsHeld[0] & 0x800) {
        D_80246940 = 1;
        playerMeter->unk1C = D_802469A4;
    }
    D_80246928 = 0;
    if ((buttonsHeld[0] & 0x400) && (D_8024698C < 0x20)) {
        D_80246928 = 1;
        D_8024698C++;
        D_80246990 = 0;
        playerMeter->unk1C = -D_802469A8;
        D_80246980 -= 0x18;
    } else {
        D_80246990++;
        if (D_80246980 < D_8024696C) {
            D_80246980 += 0x18;
        }
        if (D_80246990 >= 0x21) {
            D_8024698C = 0;
            D_80246990 = 0x20;
        }
    }
    playerNode->unkA2 += angleDelta(playerNode->unkA2, playerYawTarget) >> 3;
    playerNode->unkA0 += angleDelta(playerNode->unkA0, 0) >> 2;
    playerAnchorNode->unkC += 0x20;
    updateAnchorSpawnTrigger();
    stepValueTowardTarget();
    applyCameraBlockAnchorOffset();
    advanceAnimScript();
    updatePlayerAnchorOffset();
    if (D_80246964 == 0) {
        updateAnchorSideEffects();
    }
}

