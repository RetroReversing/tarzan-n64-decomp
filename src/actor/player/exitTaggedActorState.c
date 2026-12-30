#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct Node {
    char pad0[0x60];
    struct Node *unk60;
} Node;

typedef struct Meter {
    char pad0[0xD];
    u8 unkD;
    char padE[0x6];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
} Meter;

extern Node *playerNode;
extern Meter *playerMeter;
extern s32 playerMeterTimer;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern u16 playerAnimId;
extern s32 playerTaggedActor;
extern u8 playerSideFlag;
extern void (*D_8023C978)(void);

s32 isPlayerInReadyState(void);
void func_80233528_code_80232018_B42F8(s32);

/* Ends the player's tagged-actor state: unlinks the node, goes to the ready mode if possible, otherwise resets
 * the meter and starts the exit animation for the previous mode. */
void exitTaggedActorState(void) {
    Node *node = playerNode;
    Meter *meter;

    if (node->unk60 != NULL) {
        node->unk60->unk60 = NULL;
    }
    node->unk60 = NULL;
    if (isPlayerInReadyState()) {
        prevPlayerMode = playerMode;
        playerMode = 0x24;
        D_8023C978();
        return;
    }
    if (prevPlayerMode == 0x23) {
        func_80233528_code_80232018_B42F8(0x10);
        return;
    }
    meter = playerMeter;
    playerMeterTimer = 0x30;
    meter->unkD = 0;
    meter->unk1C = 0x30;
    meter->unk14 = 2;
    meter->unk20 = 0x10;
    meter->unk18 = 4;
    meter->unk2C = 0x60;
    meter->unk24 = 4;
    if (playerAnimId != 0x8C && playerAnimId != 0x90) {
        switch (prevPlayerMode) {
        case 5:
            playerMode = 8;
            break;
        case 6:
        case 48:
        case 49:
            break;
        case 14:
        case 16:
            func_80233528_code_80232018_B42F8(0x27);
            playerMode = 0x11;
            break;
        case 24:
        case 29:
            if (playerTaggedActor != 0) {
                func_80233528_code_80232018_B42F8(0x10);
            } else if (playerSideFlag == 0) {
                func_80233528_code_80232018_B42F8(0x5A);
            } else {
                func_80233528_code_80232018_B42F8(0x5B);
            }
            break;
        default:
            func_80233528_code_80232018_B42F8(0x10);
            break;
        }
    }
    playerTaggedActor = 0;
}

