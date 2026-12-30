#include "common_code_80232018_BF808.h"

typedef struct Node60 {
    char pad0[0x60];
    struct Node60 *unk60;
} Node60;

typedef struct {
    char pad0[0xD];
    s8 unkD;
    char padE[0x6];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
} MeterObj;

typedef struct {
    char pad0[0xC];
    s32 unkC;
    char pad10[0x4];
    s16 unk14;
    s16 unk16;
} AnimScriptObj;

s32 advanceAnimScript(void);
extern Node60 *playerNode;
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern s32 playerMeterTimer;
extern MeterObj *playerMeter;
extern u16 prevPlayerMode;
extern u16 playerMode;
extern s16 playerAnimId;
extern AnimScriptObj *playerAnimScript;
extern void *playerTaggedActor;
extern s32 D_802385D0;
extern s32 D_802385D8;
extern s32 D_802385DC;

/* Clears the player's node links and tagged actor, resets the meter, and sets the animation and next mode from the mode being left. */ void resetPlayerAfterMode(void) {
    Node60 *player;
    MeterObj *meter;

    player = playerNode;
    if (player->unk60 != NULL) {
        player->unk60->unk60 = NULL;
    }
    player->unk60 = NULL;
    do {} while (0);
    if (buttonsPressed & 0x200000) {
        buttonLatchFlags &= 0xFFDFFFFF;
    }
    meter = playerMeter;
    playerMeterTimer = 0x80;
    meter->unkD = 0;
    meter->unk1C = 0x80;
    meter->unk14 = 2;
    meter->unk18 = 8;
    meter->unk20 = 8;
    meter->unk2C = 0xF0;
    meter->unk24 = 8;
    switch (prevPlayerMode) {
        case 5:
            playerAnimId = 0x14;
            playerAnimScript->unkC = D_802385DC;
            playerAnimScript->unk14 = -1;
            playerAnimScript->unk16 = -1;
            advanceAnimScript();
            playerMode = 0xB;
            break;
        case 6:
        case 0x1C:
            playerAnimId = 0x13;
            playerAnimScript->unkC = D_802385D8;
            playerAnimScript->unk14 = -1;
            playerAnimScript->unk16 = -1;
            advanceAnimScript();
            break;
        case 7:
            break;
        case 0x1D:
            playerMode = 0x1E;
            break;
        default:
            playerAnimId = 0x11;
            playerAnimScript->unkC = D_802385D0;
            playerAnimScript->unk14 = -1;
            playerAnimScript->unk16 = -1;
            advanceAnimScript();
            break;
    }
    playerTaggedActor = NULL;
}
