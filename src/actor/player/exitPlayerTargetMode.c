#include "common_code_80232010.h"

void setPlayerAnimState(s32);
void func_802391FC_code_80232010(void);
extern s32 playerMeterTimer;
typedef struct {
    u8 pad0[0xD];
    s8 unkD;
    u8 padE[0x6];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    u8 pad28[0x4];
    s32 unk2C;
} S_80192188;
extern S_80192188 *playerMeter;
typedef struct Obj {
    u8 pad[0x60];
    struct Obj *unk60;
} Obj;
extern u8 playerSideFlag;
extern u16 playerMode;
extern u16 playerAnimId;
extern Obj *playerNode;
extern u16 targetMode;
extern u16 prevPlayerMode;
extern s32 D_80192310;
extern s32 playerTaggedActor;

/* Leaves the player's target state: unlinks the attached object, resets the player meter, picks the animation for the previous mode and clears the tagged actor. */ void exitPlayerTargetMode(void) {
    Obj *player;
    Obj *linkedObj;
    S_80192188 *meter;

    player = playerNode;
    linkedObj = player->unk60;
    if (linkedObj != NULL) {
        linkedObj->unk60 = 0;
    }
    player->unk60 = 0;

    if (targetMode == 1) {
        func_802391FC_code_80232010();
        playerMode = 0x48;
        return;
    }
    if (prevPlayerMode == 0x22) {
        setPlayerAnimState(0x12);
        return;
    }
    meter = playerMeter;
    playerMeterTimer = 0x40;
    meter->unkD = 0;
    meter->unk18 = 8;
    meter->unk1C = 0x40;
    meter->unk14 = 4;
    meter->unk2C = 0x70;
    meter->unk20 = 8;
    meter->unk24 = 5;
    if ((playerAnimId != 0x81) & (playerAnimId != 0x8A)) {
        switch (prevPlayerMode) {
        case 5:
            setPlayerAnimState(0x15);
            playerMode = 8;
            break;
        case 6:
            setPlayerAnimState(0x14);
            break;
        case 15:
            setPlayerAnimState(0x2A);
            playerMode = 0x10;
            break;
        case 23:
        case 28:
            if (playerTaggedActor == 0) {
                if (playerSideFlag == 0) {
                    setPlayerAnimState(0x5A);
                } else {
                    setPlayerAnimState(0x5B);
                }
            } else {
                setPlayerAnimState(0x12);
            }
            break;
        case 45:
        case 46:
            break;
        case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14:
        case 16: case 17: case 18: case 19: case 20: case 21: case 22:
        case 24: case 25: case 26: case 27: case 29: case 30: case 31:
        case 32: case 33: case 34: case 35: case 36: case 37: case 38:
        case 39: case 40: case 41: case 42: case 43: case 44:
        default:
            setPlayerAnimState(0x12);
            break;
        }
    }
    D_80192310 = 0;
    playerTaggedActor = 0;
}
