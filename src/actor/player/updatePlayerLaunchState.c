#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { u16 v; } U16Wrap;
typedef struct { s32 v; } S32Wrap;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i_t;

typedef struct {
    s32 a;
    s32 b;
} Pair32;

typedef struct {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 pad16;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
} AnimEntry;

typedef struct {
    u8 pad0[0xC];
    s16 mC;
    u16 mE;
    s32 m10;
    Vec3i_t pos;
    u8 pad20[0x10];
    s32 m30;
    u8 pad34[0x4];
    void *m38;
    Vec3i_t m3C;
    Vec3i_t m48;
    Vec3i_t m54;
    u8 pad60[0xC];
    s32 m6C;
    s32 m70;
    u8 pad74[0x1];
    u8 m75;
    u8 pad76[0x2A];
    u16 mA0;
    u16 mA2;
    u16 mA4;
    u16 mA6;
    s32 mA8;
    s32 mAC;
    s32 mB0;
    s32 mB4;
    u8 padB8[0x50];
    s32 m108;
    union {
        Pair32 p;
        struct {
            s32 m10C;
            s32 m110;
        } f;
    } track;
    s32 m114;
    u8 pad118[0x28];
    s16 m140;
    u16 m142;
} Actor;

typedef struct {
    s16 m0;
    u16 m2;
    s32 m4;
    Vec3i_t pos;
} AnchorNode;

typedef struct {
    u8 pad0[0x10];
    s32 m10;
    u8 pad14[0x8];
    s32 m1C;
} Meter;

void *playSfxAt(s32, void **, Vec3i_t *);
void clearQueuedSfx(void);
s32 advanceAnimScript(void);
s32 applyActorRecord(void *, s32);
void updateActorMotion(s32);
s32 tryEnterAnchoredMode(void);
void startPlayerAnim(s32);

extern s32 queuedSfxBlockTimer;
extern s32 assetBlockBase;
extern Meter *playerMeter;
extern u16 playerMode;
extern u16 playerAnimId;
extern Actor *D_801921C8;
extern AnchorNode *playerAnchorNode;
extern s16 targetMode;
extern s32 playerHurtReactionPending;
extern u16 playerTargetHeading;
extern s16 playerInvulnTimer;
extern u16 playerTurnRate;
extern u16 prevPlayerMode;
extern Actor *launchObject;
extern void (*D_8023CA28)(void);
extern void (*D_8023CA48)(void);
extern AnimEntry D_8023D0B0[];
extern s32 D_8023D0BC;
extern u16 D_8023D0C0;
extern u16 D_8023D0C2;
extern u16 D_8023D0C4;
extern s32 D_8023D0C8;
extern s32 D_8023D0CC;
extern s32 D_8023D0D0;
extern s32 D_8023D0D8;
extern s32 D_8023D0DC;
extern s32 slideFramesX;
extern s32 slideStepZ;
extern s32 D_8023D51C;
extern Actor *slideTargetActor;
extern s32 playerAnimEntryIndex;
extern s32 slideStepY;
extern s32 D_8023D530;
extern s32 slideStepX;
extern s32 D_8023D53C;
extern s32 D_8023D548;
extern s32 D_8023D54C;
extern s32 slideFramesZ;
extern s32 slideFramesY;

/* Runs the player's launch/slide mode: updates the meter, copies the anchor actor's state when the launch starts, and advances the anim script. */ void updatePlayerLaunchState(void) {
    Actor *sourceActor;
    s32 slideOff;
    u16 a0, a2;

    playerInvulnTimer = 0x3C;
    if (D_8023D548 == 5) {
        prevPlayerMode = playerMode;
        playerMode = 0x3E;
        D_8023CA48();
        playerMeter->m1C = 0;
        playerMeter->m10 = 0;
        updateActorMotion(1);
        return;
    }

    switch (playerMode) {
    case 0x38:
        launchObject->mE |= 0x8000;
        if (D_8023D51C != 0) {
            playerMode = 0x39;
            startPlayerAnim(0x9A);
            return;
        }
        playerMeter->m1C = 0x20;
        playerMeter->m10 = 0x20;
        updateActorMotion(1);
        if (playerHurtReactionPending != 0) {
            prevPlayerMode = playerMode;
            playerMode = 0x3A;
            D_8023CA28();
            playerMeter->m1C = 0;
            playerMeter->m10 = 0;
            updateActorMotion(1);
        }
        break;

    case 0x3A:
        playerMeter->m1C = 0;
        playerMeter->m10 = 0;
        updateActorMotion(1);
        if (D_8023D51C != 0) {
            D_8023D530 = D_8023D54C;
            clearQueuedSfx();
        }
        if ((D_8023D530 > D_8023D53C) && (queuedSfxBlockTimer <= 0)) {
            D_8023D530 = D_8023D54C;
        }
        D_8023D530++;
        if (D_8023D530 > D_8023D54C) {
            playerMode = 0x39;
            targetMode = applyActorRecord(D_801921C8, ((S32Wrap *)((char *)&D_8023D0D8 + playerAnimEntryIndex * 0x30))->v);
            startPlayerAnim(((S32Wrap *)((char *)&D_8023D0DC + playerAnimEntryIndex * 0x30))->v);
            slideOff = playerAnimEntryIndex * 0x30;
            slideStepX = D_8023D0B0[playerAnimEntryIndex].unk10 = ~((U16Wrap *)((char *)&D_8023D0C0 + slideOff))->v + 1;
            slideStepY = D_8023D0B0[playerAnimEntryIndex].unk12 = ~((U16Wrap *)((char *)&D_8023D0C2 + slideOff))->v + 1;
            slideStepZ = D_8023D0B0[playerAnimEntryIndex].unk14 = ~((U16Wrap *)((char *)&D_8023D0C4 + slideOff))->v + 1;
            slideFramesX = ((S32Wrap *)((char *)&D_8023D0C8 + slideOff))->v;
            slideFramesY = ((S32Wrap *)((char *)&D_8023D0CC + slideOff))->v;
            slideFramesZ = ((S32Wrap *)((char *)&D_8023D0D0 + slideOff))->v;
        }
        if (D_8023D530 == D_8023D53C) {
            playSfxAt(*(s32 *)((char *)&D_8023D0BC + playerAnimEntryIndex * 0x30), 0, 0);
        }
        playerMeter->m1C = 0;
        playerMeter->m10 = 0;
        updateActorMotion(1);
        break;

    case 0x39:
        if (playerAnimId != 0x9A) {
            playerMeter->m1C = 0x20;
            playerMeter->m10 = 0x20;
        } else {
            playerMeter->m1C = 0;
            playerMeter->m10 = 0;
        }
        updateActorMotion(1);
        if (playerHurtReactionPending != 0) {
            sourceActor = (Actor *)slideTargetActor->m38;
            playerAnchorNode->pos.x = sourceActor->pos.x;
            playerAnchorNode->pos.y = sourceActor->pos.y;
            playerAnchorNode->pos.z = sourceActor->pos.z;
            playerAnchorNode->m2 = sourceActor->mE;
            D_801921C8->m6C = sourceActor->m6C;
            a0 = sourceActor->mA0;
            D_801921C8->mA0 = a0;
            a2 = sourceActor->mA2;
            D_801921C8->mA2 = a2;
            D_801921C8->mA4 = sourceActor->mA4;
            D_801921C8->mA6 = sourceActor->mA6;
            playerTurnRate = a0;
            playerTargetHeading = a2;
            D_8023D548 = 4;
            D_801921C8->track.p = sourceActor->track.p;
            D_801921C8->track.f.m110 = sourceActor->track.f.m110;
            D_801921C8->track.f.m10C = sourceActor->track.f.m10C;
            D_801921C8->m114 = sourceActor->m114;
            D_801921C8->m142 = sourceActor->m142;
            D_801921C8->pos = sourceActor->pos;
            D_801921C8->m3C = sourceActor->m3C;
            D_801921C8->m48 = sourceActor->m48;
            D_801921C8->m54 = sourceActor->m54;
            playerAnchorNode->m4 = assetBlockBase + 0x21C;
            playerAnchorNode->m0 = 0x84;
            D_801921C8->m70 = sourceActor->m70;
            D_801921C8->mB4 = 1;
            D_801921C8->mA8 = 0x1000;
            D_801921C8->mAC = 0x1000;
            D_801921C8->mB0 = 0x1000;
            D_801921C8->m75 = sourceActor->m75;
            D_801921C8->m140 = 0x80;
            if (launchObject != 0) {
                launchObject->mC = 0x2010;
                launchObject->m10 = assetBlockBase + 0x57C;
                launchObject->pos = D_801921C8->pos;
                launchObject->m30 = 0x400;
                launchObject->m6C = -0x14;
                launchObject->mE |= 0x441;
                D_801921C8->m6C = -0x1E;
                D_801921C8->mA6 = 1;
                launchObject->m108 = D_801921C8->m108;
                launchObject->track.f.m110 = D_801921C8->track.f.m110;
                launchObject->track.f.m10C = D_801921C8->track.f.m10C;
            }
        }
        break;

    case 0x37:
    default:
        playerMeter->m1C = 0;
        playerMeter->m10 = 0;
        updateActorMotion(1);
        break;
    }

    if (tryEnterAnchoredMode() == 0) {
        switch (advanceAnimScript()) {
        case 6:
            D_801921C8->m75 = ~D_801921C8->m75;
            D_801921C8->mA2 ^= 0x800;
            playerTurnRate = D_801921C8->mA0;
            playerTargetHeading = D_801921C8->mA2;
            break;
        case 8:
            startPlayerAnim(0x93);
            break;
        }
    }
}

