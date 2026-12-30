#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 angleDiff(s32, s32); /* matched callee */
u32 playerFacesAwayFromCamera(void); /* matched callee */

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
} UnkEC;

typedef struct {
    u8 pad0[0x18];
    s32 unk18;
    s32 unk1C;
} Unk10C;

typedef struct {
    u8 pad0[0x75];
    u8 unk75;
    u8 pad76[0xA2 - 0x76];
    s16 unkA2;
    u8 padA4[0x108 - 0xA4];
    s32 unk108;
    Unk10C *unk10C;
    u8 pad110[0x132 - 0x110];
    u16 unk132;
} UnkC8;

extern s16 toggleButtonMask;
extern s16 targetButtonMask;
extern UnkC8 *playerNode;
extern s32 D_801921E4;
extern UnkEC *D_801921EC;
extern s16 playerHurtTimer;
extern s16 targetMode;
extern u16 playerTargetHeading;
extern s32 D_80192320;

/* Applies a player state change: on a new state it resets the target mode and hurt timer for that state, otherwise it only refreshes the timer. */ void applyPlayerStateChange(void) {
    if (D_80192320 != playerNode->unk108) {
        D_801921E4 = 1;
        targetButtonMask = 0;
        toggleButtonMask = 0;
        switch ((u32)playerNode->unk108) {
        case 1:
            if (playerFacesAwayFromCamera() != 0) {
                toggleButtonMask = 0x200;
                targetButtonMask = 0x900;
            } else {
                toggleButtonMask = 0x100;
                targetButtonMask = 0xA00;
            }
            if (D_801921EC != NULL) {
                if (D_801921EC->unk14 != 0) {
                    targetMode = D_801921EC->unk14;
                } else {
                    targetMode = 2;
                }
                if (D_801921EC->unk18 != 0) {
                    playerHurtTimer = D_801921EC->unk18;
                } else {
                    playerHurtTimer = 1;
                }
            }
            playerTargetHeading = playerNode->unk132;
            if (playerNode->unk75 == 0) {
                playerTargetHeading ^= 0x800;
            }
            if (angleDiff(playerNode->unkA2, playerTargetHeading) >= 0x401) {
                playerNode->unk75 = ~playerNode->unk75;
            }
            break;
        case 2:
            if (playerNode->unk10C->unk18 != 0) {
                targetMode = playerNode->unk10C->unk18;
            } else {
                targetMode = 1;
            }
            if (playerNode->unk10C->unk1C != 0) {
                playerHurtTimer = playerNode->unk10C->unk1C;
            } else {
                playerHurtTimer = 2;
            }
            playerNode->unk75 = 0;
            break;
        case 0x63:
        default:
            targetMode = 2;
            playerHurtTimer = 1;
            break;
        }
    } else {
        switch ((u32)D_80192320) {
        case 1:
            if (D_801921EC != NULL) {
                if (D_801921EC->unk18 != 0) {
                    playerHurtTimer = D_801921EC->unk18;
                }
            }
            break;
        case 2:
            if (playerNode->unk10C->unk1C != 0) {
                playerHurtTimer = playerNode->unk10C->unk1C;
            }
            break;
        case 3:
            break;
        }
    }
}

