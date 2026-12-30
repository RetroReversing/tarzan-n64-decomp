#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x1C];
    s32 angle;
} CamComp;

typedef struct {
    u8 pad0[0x10];
    s32 speed;
    s32 unk14;
    u8 pad18[0x4];
    s32 maxSpeed;
    s32 unk20;
} Meter;

typedef struct {
    u8 pad0[0xA0];
    s16 unkA0;
    s16 unkA2;
    s16 unkA4;
    s16 unkA6;
} PlayerNode;

typedef struct {
    u8 pad0[0xC];
    s32 y;
} AnchorNode;

typedef struct {
    u8 pad0[0xC];
    void *script;
} AnimScript;

void *findComponentByTag(void *, s32);
void *playSfxAt(s32, void **, void *);
s32 angleDelta(s32, s32);
void approachPlayerMeterTarget(void);
void func_802427B4_code_80240000_13E820(void);
void advanceSwingAnchor(void);
void advanceAnimScript(void);

extern void *cameraActor;
extern u32 buttonsHeld[2];
extern u32 buttonsPressed[2];
extern Meter *playerMeter;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern PlayerNode *playerNode;
extern AnchorNode *playerAnchorNode;
extern AnimScript *playerAnimScript;
extern void (*D_80244498)(void);
extern void (*D_802444A8)(void);
extern void (*D_802444B0)(void);
extern s32 D_802444FC;
extern s32 D_80244500;
extern s32 D_80244504;
extern u8 D_802440EC[];
extern u8 D_80244198[];

/* Alternate swing control update: like updateSwingControls, but with a different speed cap and gain, and an A-button path into mode 3. */ void updateSwingControlsAlt(void) {
    CamComp *cameraComp;
    s32 targetYaw;

    cameraComp = findComponentByTag(cameraActor, 0x40000000);
    if (cameraComp == NULL) {
        return;
    }

    targetYaw = (-cameraComp->angle + 0x800) & 0xFFF;
    *(volatile s16 *)&playerNode->unkA6 = 1;

    if ((D_80244504 & 9) && D_802444FC == 0) {
        prevPlayerMode = playerMode;
        playerMode = 4;
        D_802444B0();
        return;
    }

    if (D_80244504 & 2) {
        D_80244500 = 0;
    }
    if (D_80244504 & 0x40) {
        prevPlayerMode = playerMode;
        playerMode = 1;
        D_80244498();
        return;
    }

    playerMeter->maxSpeed = 0x3F00;

    if (buttonsHeld[0] & 0x200) {
        targetYaw = ((-cameraComp->angle + 0x800) & 0xFFF) - 0x140;
    }
    if (buttonsHeld[0] & 0x100) {
        targetYaw = ((-cameraComp->angle + 0x800) & 0xFFF) + 0x140;
    }
    if (buttonsHeld[0] & 0x800) {
        playerMeter->maxSpeed = 0x3F00;
    }
    if (buttonsHeld[0] & 0x400) {
        playerMeter->maxSpeed = 0x3000;
    }

    if ((playerMeter->speed >> 8) >= 0x3F) {
        playerMeter->unk14 = 0x700;
    }

    playerNode->unkA2 += angleDelta(playerNode->unkA2, targetYaw) >> 3;

    if ((buttonsPressed[0] & 0x200000) && D_80244500 < 5) {
        playerMeter->unk20 = 0x38;
        playSfxAt(0x17F, NULL, NULL);
        prevPlayerMode = playerMode;
        playerMode = 3;
        D_802444A8();
        return;
    }

    playerNode->unkA0 += angleDelta(playerNode->unkA0, 0) >> 2;
    playerNode->unkA4 += angleDelta(playerNode->unkA4, 0) >> 2;
    playerAnchorNode->y += 0x20;

    approachPlayerMeterTarget();
    func_802427B4_code_80240000_13E820();
    advanceSwingAnchor();

    if (D_80244504 & 4) {
        playerAnimScript->script = D_80244198;
    } else {
        playerAnimScript->script = D_802440EC;
    }

    advanceAnimScript();
}

