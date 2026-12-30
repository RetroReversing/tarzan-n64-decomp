#include "common_code_80232010.h"

extern void playSfxAt(s32, s32 *, s32);
extern void setPlayerAnimState(s32);

typedef struct {
    u8 pad00[0x14];
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    u8 pad24[0x08];
    s32 f2C;
} UnkStruct;

extern UnkStruct *playerMeter;
extern s32 playerMoveDir;
extern u16 playerAnimId;
extern s32 playerNode;
extern s32 D_8019223C;
extern s32 playerHitSoundHandle[];
extern s32 D_8023CDB0;

/* Picks the next attack animation in the player's combo chain, resets the combo meter, and plays the swing sound when no sound is already playing. */ void advancePlayerCombo(void) {
    switch (playerMoveDir) {
    case 1:
        switch (playerAnimId) {
        case 0x30:
            setPlayerAnimState(0x31);
            break;
        case 0x33:
            setPlayerAnimState(0x34);
            break;
        case 0x36:
            setPlayerAnimState(0x37);
            break;
        case 0x39:
            setPlayerAnimState(0x3A);
            break;
        case 0x3C:
            setPlayerAnimState(0x3D);
            break;
        default:
            setPlayerAnimState(0x25);
            break;
        }
        break;
    case 2:
        switch (playerAnimId) {
        case 0x30:
            setPlayerAnimState(0x31);
            break;
        case 0x33:
            setPlayerAnimState(0x34);
            break;
        case 0x36:
            setPlayerAnimState(0x37);
            break;
        case 0x39:
            setPlayerAnimState(0x3A);
            break;
        case 0x3C:
            setPlayerAnimState(0x36);
            break;
        default:
            setPlayerAnimState(0x25);
            break;
        }
        break;
    default:
        switch (playerAnimId) {
        case 0x30:
            setPlayerAnimState(0x31);
            break;
        case 0x33:
            setPlayerAnimState(0x34);
            break;
        case 0x36:
            setPlayerAnimState(0x37);
            break;
        case 0x39:
            setPlayerAnimState(0x3A);
            break;
        case 0x3C:
            setPlayerAnimState(0x3D);
            break;
        default:
            setPlayerAnimState(0x25);
            break;
        }
        break;
    }

    playerMeter->f1C = D_8019223C;
    playerMeter->f14 = 0x80;
    playerMeter->f18 = 8;
    playerMeter->f20 = 0;
    playerMeter->f2C = 0;
    if (playerHitSoundHandle[0] == 0) {
        playSfxAt(0x1B0, playerHitSoundHandle, playerNode + 0x14);
    }
    D_8023CDB0 = -1;
}
