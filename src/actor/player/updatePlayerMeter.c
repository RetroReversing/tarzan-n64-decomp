#include "common_code_8015C000.h"

typedef struct Unk192188 {
    u8 pad0[0xD];
    u8 unkD;
    u8 padE[0x12];
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
} Unk192188;

typedef struct Unk1921E0 {
    u8 pad0[0xC];
    s32 unkC;
} Unk1921E0;

s32 snapActorToFloor(void *arg0);

extern s32 buttonsHeld;
extern Unk192188 *playerMeter;
extern s32 D_8019218C;
extern u16 playerHurtType;
extern u16 playerMode;
extern void *playerNode;
extern Unk1921E0 *playerAnchorNode;
extern u16 prevPlayerMode;

extern void (*playerIdleEnterHook)(void);
extern void (*playerModeChangeCallback)(void);
extern void (*D_8023C8E0)(void);

extern u8 resetPlayerMeterFields[];
extern u8 updatePlayerPadMove[];
extern u8 updatePlayerTagStateOverlay[];
extern u8 func_80247308_code_80240000[];

/* Applies damage or regen to the player meter and runs the hurt-type handler when it empties. */ /* Applies damage or regen to the player meter and runs the hurt-type handler when it empties. */ void updatePlayerMeter(s32 arg0) {
    s32 drain;
    s32 newValue;

    if (playerMeter->unkD != 0) {
        snapActorToFloor(playerNode);
        drain = playerMeter->unk28;
        if (arg0 != 0) {
            switch (playerHurtType) {
            case 9:
                if (!(buttonsHeld & 0x200000) && (playerMeter->unk20 >= 0x41)) {
                    drain = 0x30;
                }
                break;
            case 2:
                if (!(buttonsHeld & 0x200000) && (playerMeter->unk20 >= 0x19)) {
                    drain = 0x18;
                }
                break;
            default:
                if (!(buttonsHeld & 0x200000) && (playerMeter->unk20 >= 0x41)) {
                    drain = 0x28;
                }
                break;
            }
        }
        newValue = playerMeter->unk20 - drain;
        playerMeter->unk20 = newValue;
        if (newValue < 0) {
            playerMeter->unk20 = 0;
            playerMeter->unkD = 0;
            switch (playerHurtType) {
            case 3:
                prevPlayerMode = playerMode;
                playerMode = 0x35;
                D_8023C8E0();
                break;
            case 2:
                if (playerMode != 0x1C) {
                    prevPlayerMode = playerMode;
                    playerMode = 7;
                    playerModeChangeCallback();
                }
                break;
            case 6:
                prevPlayerMode = playerMode;
                playerMode = 0xA;
                (*(void (**)(void))(updatePlayerTagStateOverlay + 0x128))();
                break;
            case 4:
                prevPlayerMode = playerMode;
                playerMode = 4;
                (*(void (**)(void))(resetPlayerMeterFields + 0x64))();
                break;
            case 5:
                prevPlayerMode = playerMode;
                playerMode = 0;
                (*(void (**)(void))(updatePlayerPadMove + 0x190))();
                break;
            case 9:
                prevPlayerMode = playerMode;
                playerMode = 3;
                (*(void (**)(void))(func_80247308_code_80240000 + 0xBC))();
                break;
            default:
                if (playerMode != 0x1B) {
                    prevPlayerMode = playerMode;
                    playerMode = 7;
                    playerIdleEnterHook();
                }
                break;
            }
            D_8019218C = 0;
            return;
        }
        playerAnchorNode->unkC -= newValue;
        return;
    }
    playerMeter->unk20 += playerMeter->unk24;
    if (playerMeter->unk2C < playerMeter->unk20) {
        playerMeter->unk20 = playerMeter->unk2C;
    }
    playerAnchorNode->unkC += playerMeter->unk20;
}
