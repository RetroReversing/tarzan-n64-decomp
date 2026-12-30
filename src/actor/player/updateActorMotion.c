#include "common_code_8015C000.h"

typedef struct SinCos {
    s16 cos;
    s16 sin;
} SinCos;

typedef union SinCosU {
    s32 w;
    SinCos s;
} SinCosU;

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Ent {
    u8 pad0[0x14];
    s32 m14;
} Ent;

typedef struct Node {
    u8 pad0[0x20];
    struct Node *m20;
    u8 pad24[0x19];
    u8 m3D;
    u8 pad3E[0x4];
    u16 m42;
} Node;

typedef struct SubE0 {
    u8 pad0[0x8];
    s32 m8;
    s32 mC;
    s32 m10;
} SubE0;

typedef struct Sub188 {
    u8 pad0[0x10];
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Sub188;

typedef struct Sub1EC {
    u8 pad0[0x8];
    s32 m8;
} Sub1EC;

typedef struct Hdr {
    u8 pad0[0xE];
    u16 mE;
    u8 pad10[0x4];
    s32 m14;
    s32 m18;
    s32 m1C;
    u8 pad20[0x10];
    s32 m30;
    u8 pad34[0x8];
    Vec3 m3C;
    u8 pad48[0xC];
    s32 m54;
    s32 m58;
    s32 m5C;
    u8 pad60[0xC];
    s32 m6C;
    u8 pad70[0x5];
    u8 m75;
    u8 pad76[0x2A];
    s16 mA0;
    s16 mA2;
    s16 mA4;
    u8 padA6[0x62];
    s32 m108;
    s32 m10C;
    s32 m110;
    Ent *m114;
    u8 pad118[0x18];
    u16 m130;
    u16 m132;
    u8 pad134[0x8];
    s32 m13C;
} Hdr;

s32 lerpTrackValue(s32, Ent *);
void updateMovingObject(s32, u16, Hdr *);
void stepPlayerMovingObject(void);
void applyPlayerStateChange(void);
s32 findNearestLinkedNode(s32);

extern s32 angleCosTable[];
extern s32 *trackPathTable[];
extern Node *cameraFollowList;
extern Sub188 *playerMeter;
extern s16 D_80192194;
extern u16 meterNeedleAngle;
extern s32 playerSpeedScale;
extern u16 playerHurtType;
extern Hdr *playerNode;
extern SubE0 *playerAnchorNode;
extern Sub1EC *D_801921EC;
extern u16 targetMode;
extern u16 playerContactFlags;
extern s32 playerHurtReactionPending;
extern u16 playerTargetHeading;
extern Ent *playerEventSource;
extern s16 maxSnapDist;
extern u32 playerEventFlags;
extern u16 D_80192276;
extern s16 playerTurnRate;
extern u16 playerSavedHeading;
extern Node *D_801922B8;
extern s32 D_801922C4;
extern Hdr *launchObject;
extern s32 playerTaggedActor;
extern s32 playerSpeed;

static inline void check_node(void) {
    Node *node;
    Ent *ent;
    u16 flags;

    ent = playerNode->m114;
    playerEventSource = ent;
    if (ent != NULL) {
        node = cameraFollowList;
        flags = *(u16 *)&ent->m14;
        D_80192194 = ent->m14;
        playerContactFlags = flags;
        while (node != NULL) {
            node->m42 &= ~0xC0;
            if (node->m3D == (flags & 0xFF)) {
                D_801922B8 = node;
                node->m42 |= 0x40;
                break;
            }
            node = node->m20;
        }
    }
}

/* Per-frame player motion: eases the meter toward its target when arg0 is set, moves the player by the current target mode's speed and heading, then updates the anchor position and any launched object. */ void updateActorMotion(s32 arg0) {
    s32 speed;
    s32 dy;
    s32 t;
    s32 a4;
    SinCos *scptr;
    Sub1EC *p;
    Hdr *h;

    if (targetMode == 1) {
        playerNode->m75 = 0;
    }

    if (arg0 != 0) {
        if (playerMeter->m10 != playerMeter->m1C) {
            if (playerMeter->m1C < playerMeter->m10) {
                playerMeter->m10 -= playerMeter->m18;
                if (playerMeter->m10 < playerMeter->m1C) {
                    playerMeter->m10 = playerMeter->m1C;
                }
            } else {
                playerMeter->m10 += playerMeter->m14;
                if (playerMeter->m10 > playerMeter->m1C) {
                    playerMeter->m10 = playerMeter->m1C;
                }
            }
        }
        speed = playerMeter->m10;
        if (playerNode->m75 != 0) {
            speed = ~speed + 1;
        }
    } else {
        speed = playerMeter->m10;
    }

    switch (targetMode) {
    case 0:
        dy = 0;
        break;
    case 3:
        dy = 0;
        updateMovingObject(speed, playerTargetHeading, playerNode);
        break;
    case 4: {
        s32 sc = angleCosTable[meterNeedleAngle & 0xFFF];
        s32 cos_spd = ((sc >> 16) * playerMeter->m10) >> 12;
        dy = (((s16)sc) * playerMeter->m10) >> 12;
        updateMovingObject(cos_spd, playerSavedHeading, playerNode);
        break;
    }
    case 6: {
        s32 sc = angleCosTable[D_80192276 & 0xFFF];
        s32 cos_spd = ((sc >> 16) * speed) >> 12;
        dy = playerSpeedScale + ((((s16)sc) * speed) >> 12);
        if (abs(dy) >= D_801922C4) {
            if (dy < 0) {
                playerSpeedScale = -D_801922C4;
            } else {
                playerSpeedScale = D_801922C4;
            }
            D_80192276 = 0;
        } else {
            playerSpeedScale = dy;
        }
        updateMovingObject(cos_spd, playerTargetHeading, playerNode);
        break;
    }
    default:
        dy = 0;
        updateMovingObject(speed, playerTargetHeading, playerNode);
        if (speed == 0) {
            stepPlayerMovingObject();
        }
        break;
    }

    h = playerNode;
    if (h->m108 == 1) {
        p = (Sub1EC *)((u8 *)&trackPathTable[0][h->m110 + 1] + trackPathTable[0][h->m110 + 1]);
        D_801921EC = p;
        maxSnapDist = (p->m8 & 0x10) ? 0x80 : 0x40;
        maxSnapDist = (p->m8 & 0x20) ? 0x400 : maxSnapDist;
    } else {
        D_801921EC = NULL;
        maxSnapDist = 0x80;
    }

    applyPlayerStateChange();

    playerEventSource = NULL;
    D_801922B8 = NULL;
    D_80192194 = 0;
    playerContactFlags = 0;
    playerEventFlags &= 0xFFFF0000;

    switch (targetMode) {
    case 4:
        playerHurtReactionPending = 0;
        if (arg0 != 0) {
            playerAnchorNode->m8 += playerNode->m54;
            playerAnchorNode->m10 += playerNode->m5C;
            playerNode->m58 -= 0x80;
            if (playerNode->m58 < 0) {
                playerAnchorNode->mC += playerNode->m58;
            } else {
                if (playerNode->m58 < dy) {
                    dy = playerNode->m58;
                }
                playerAnchorNode->mC += dy;
            }
            if (playerAnchorNode->mC < 0x101) {
                playerAnchorNode->mC = 0x100;
            }
        }
        break;
    case 6:
        playerEventSource = playerNode->m114;
        playerTargetHeading = playerNode->m132;
        playerEventFlags |= (u16)playerEventSource->m14;
        if (arg0 != 0) {
            playerAnchorNode->m8 += playerNode->m54;
            playerAnchorNode->m10 += playerNode->m5C;
            a4 = playerTargetHeading + 0x400;
            playerAnchorNode->m8 += (playerSpeedScale * ((SinCos *)angleCosTable)[a4 & 0xFFF].sin) >> 12;
            playerAnchorNode->m10 += (playerSpeedScale * ((SinCos *)angleCosTable)[a4 & 0xFFF].cos) >> 12;
        }
        D_801922C4 = lerpTrackValue(playerNode->m10C, playerNode->m114);
        playerTargetHeading = (playerTargetHeading + D_80192276) ^ 0x800;
        playerTurnRate = (0x400 - playerNode->m130) & 0xFFF;
        if (playerEventSource->m14 & 0x2000) {
            playerHurtReactionPending = 1;
        } else {
            playerHurtReactionPending = 0;
        }
        break;
    case 2:
        check_node();
        playerEventFlags |= *(u16 *)((u8 *)playerEventSource + 0x16);
        playerTargetHeading = playerNode->m132;
        if (arg0 != 0) {
            playerAnchorNode->m8 += playerNode->m54;
            playerAnchorNode->m10 += playerNode->m5C;
        }
        if (playerNode->m75 != 0) {
            playerTurnRate = (playerNode->m130 - 0x400) & 0xFFF;
        } else {
            playerTargetHeading ^= 0x800;
            playerTurnRate = (0x400 - playerNode->m130) & 0xFFF;
        }
        playerHurtReactionPending = playerNode->m13C & 2;
        if (launchObject != NULL) {
            if (playerTaggedActor != 0) {
                launchObject->mE &= ~0x8000;
            } else {
                launchObject->m108 = 1;
                launchObject->mE |= 0x8000;
                launchObject->m110 = playerNode->m110;
                launchObject->m10C = playerNode->m10C;
                launchObject->m18 = playerNode->m18;
                if (playerHurtType == 2) {
                    updateMovingObject(playerNode->m75 ? 8 : -8, 0, launchObject);
                } else {
                    updateMovingObject(playerNode->m75 ? 0x20 : -0x20, 0, launchObject);
                }
                launchObject->m14 += launchObject->m54;
                launchObject->m18 += launchObject->m58;
                launchObject->m1C += launchObject->m5C;
                launchObject->mA0 = (0x400 - launchObject->m130) & 0xFFF;
                launchObject->mA2 = launchObject->m132 ^ 0x800;
                t = ((playerAnchorNode->mC - launchObject->m18) >> 1) + 0x400;
                if (t < 0) {
                    t = 0;
                }
                launchObject->m30 = t;
                if (launchObject->m114 != NULL && (launchObject->m114->m14 & 0x900)) {
                    launchObject->mE &= ~0x8000;
                }
            }
        }
        break;
    case 5:
        check_node();
        playerEventFlags |= *(u16 *)((u8 *)playerEventSource + 0x16);
        playerTargetHeading = playerNode->m132;
        if (arg0 != 0) {
            playerAnchorNode->m8 += playerNode->m54;
            playerAnchorNode->m10 += playerNode->m5C;
        }
        if (playerNode->m75 != 0) {
            playerTurnRate = (playerNode->m130 - 0x400) & 0xFFF;
        } else {
            playerTargetHeading ^= 0x800;
            playerTurnRate = (0x400 - playerNode->m130) & 0xFFF;
        }
        { s32 tmp = (playerSpeed * playerSpeedScale) / 15;
        a4 = playerNode->mA2;
        a4 += 0x400;
        playerNode->m3C.x = -(tmp * ((SinCos *)angleCosTable)[a4 & 0xFFF].sin) >> 12;
        playerNode->m3C.z = -(tmp * ((SinCos *)angleCosTable)[a4 & 0xFFF].cos) >> 12;
        tmp += tmp / 2;
        a4 = -tmp & 0xFFF;
        playerNode->m3C.y = -(tmp * ((SinCos *)angleCosTable)[a4].sin) >> 12;
        playerNode->mA4 = a4; }
        playerHurtReactionPending = playerNode->m13C & 2;
        if (launchObject != NULL) {
            launchObject->m108 = 1;
            launchObject->m110 = playerNode->m110;
            launchObject->m10C = playerNode->m10C;
            updateMovingObject(playerNode->m75 ? 0x20 : -0x20, 0, launchObject);
            launchObject->mA4 = a4;
            launchObject->m14 += launchObject->m54;
            launchObject->m18 += launchObject->m58;
            launchObject->m1C += launchObject->m5C;
            launchObject->mA0 = (0x400 - launchObject->m130) & 0xFFF;
            launchObject->mA2 = launchObject->m132 ^ 0x800;
            launchObject->m3C = playerNode->m3C;
            t = ((playerAnchorNode->mC - launchObject->m18) >> 1) + 0x400;
            if (t < 0) {
                t = 0;
            }
            launchObject->m30 = t;
        }
        break;
    case 1:
    case 3:
        if (launchObject != NULL) {
            launchObject->m14 = playerNode->m14;
            if (playerNode->m58 >= 0x7531) {
                playerNode->m58 = 0x7530;
            }
            launchObject->m18 = playerNode->m18 + findNearestLinkedNode(playerNode->m58);
            launchObject->m1C = playerNode->m1C;
            launchObject->m6C = -0x20;
        }
        playerHurtReactionPending = 0;
        if (arg0 != 0) {
            playerAnchorNode->m8 += playerNode->m54;
            playerAnchorNode->m10 += playerNode->m5C;
            playerAnchorNode->mC -= dy;
        }
        break;
    default:
        playerHurtReactionPending = 0;
        if (arg0 != 0) {
            playerAnchorNode->m8 += playerNode->m54;
            playerAnchorNode->m10 += playerNode->m5C;
            playerAnchorNode->mC -= dy;
        }
        playerTurnRate = (0x400 - playerNode->m130) & 0xFFF;
        break;
    }
}
