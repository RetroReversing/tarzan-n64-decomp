#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    u16 unk0;
    u16 unk2;
} Struct_801921E0;

typedef struct {
    u8 pad[0x42];
    u16 unk42;
} Struct_8009ED04;

typedef struct {
    u16 unk0;
    u8 unk2;
    u8 unk3;
} Struct_8018FAC0;

extern s32 playSfxAt(s32, s32, s32);
extern s32 startPadRumble(s32, u16, u8);
extern u32 frameCounter;
extern Struct_8009ED04 *lastHitSource;
extern s32 gCheatFlags;
extern s8 selectedEntryIndex;
extern Struct_8018FAC0 D_8018FAC0[];
extern u16 playerStatusFlags;
extern u16 playerHurtDamage;
extern u16 playerHurtType;
extern u16 playerHitFlags;
extern s16 playerHealth;
extern Struct_801921E0 *playerAnchorNode;
extern s32 playerHurtActive;
extern u16 playerInvulnTimer;
extern Struct_8009ED04 *D_80192288;
extern u16 playerFlashTimer;

/* Per-frame player hurt handling: blinks the anchor node during invulnerability, plays hurt sounds, subtracts damage from playerHealth, and sets the death state when health runs out. */ void updatePlayerHurt(void) {
    if (playerInvulnTimer != 0) {
        playerInvulnTimer--;
        if (playerFlashTimer != 0) {
            playerFlashTimer--;
            if ((frameCounter % 3) == 0) {
                playerAnchorNode->unk2 &= ~0x8000;
            } else {
                playerAnchorNode->unk2 |= 0x8000;
            }
        } else {
            playerAnchorNode->unk2 |= 0x8000;
        }
    } else {
        playerAnchorNode->unk2 |= 0x8000;
    }

    if (playerHitFlags & 0x400) {
        switch (playerHurtType) {
        case 1:
            playSfxAt(0x18D, 0, 0);
            break;
        case 2:
            playSfxAt(0x236, 0, 0);
            break;
        case 6:
            playSfxAt(0x20F, 0, 0);
            break;
        }
        playerStatusFlags |= 0x8000;
        return;
    }

    if ((gCheatFlags & 0x80000004) == 0x80000004) {
        playerHurtDamage = 0;
    }

    if (!(playerStatusFlags & 0xF000) && (playerHurtDamage != 0)) {
        playerHurtActive = 1;
        if (lastHitSource != NULL) {
            lastHitSource->unk42 |= 0x2000;
        }
        if (((D_80192288 != lastHitSource) || (D_80192288 == NULL)) && !(playerHitFlags & 0xA00)) {
            s32 effectIdx;
            if (playerHitFlags & 0x100) {
                effectIdx = 1;
            } else {
                effectIdx = playerHitFlags & 0xF;
            }
            startPadRumble(0, D_8018FAC0[effectIdx].unk0, D_8018FAC0[effectIdx].unk3);
        }
        if (playerInvulnTimer == 0) {
            playerHealth -= playerHurtDamage;
            if (playerHealth < 0) {
                if ((gCheatFlags & 0x80000008) == 0x80000008) {
                    playerHealth = 0;
                    return;
                }
                playerStatusFlags |= 0x8000;
                switch (playerHurtType) {
                case 1:
                    playSfxAt(0x18C, 0, 0);
                    break;
                case 2:
                    playSfxAt(0x235, 0, 0);
                    break;
                case 6:
                    playSfxAt(0x20E, 0, 0);
                    break;
                }
                return;
            }
            switch (selectedEntryIndex) {
            case 4:
            case 7:
            case 12:
                playerInvulnTimer = 0x3C;
                playerFlashTimer = 0x3C;
                break;
            }
        }
    }
}

