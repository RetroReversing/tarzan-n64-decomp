#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void *findComponentByTag(s32, s32);
extern s32 setPlayerAnimState(s32);
extern s32 playerLoopCount;
extern u8 playerSideFlag;
extern u16 playerMode;
typedef struct {
    u8 pad0[0x75];
    u8 unk75;
    u8 pad76[0x2C];
    u16 unkA2;
} Rec_D_801921C8;
typedef struct {
    u8 pad0[0xE];
    s16 unkE;
} Rec_var_v1;
extern Rec_D_801921C8 *playerNode;
extern u8 D_80192284;
extern u16 prevPlayerMode;
extern s32 playerTaggedActor;
extern void (*D_8023C7F0)(void);

/* Per-frame update for the player's loop state: sets the tagged component's timer, enters mode 0x17 for the first three loops, flips the node's side while in that mode, and plays the matching animation for playerSideFlag. */ void updatePlayerLoopState(void) {
    u16 oldMode;
    u8 side;
    Rec_var_v1 *tagged;

    if (playerTaggedActor != 0) {
        tagged = (Rec_var_v1 *) findComponentByTag(playerTaggedActor, 0x08000000);
        if (tagged != NULL) {
            tagged->unkE = 4;
        }
        if (playerLoopCount < 3) {
            oldMode = playerMode;
            playerMode = 0x17;
            prevPlayerMode = oldMode;
            D_8023C7F0();
            return;
        }
    }
    if (prevPlayerMode == 0x17) {
        side = playerNode->unk75;
        if (side != D_80192284) {
            playerNode->unk75 = (u8) ~side;
            playerNode->unkA2 = (u16) (playerNode->unkA2 ^ 0x800);
        }
    }
    if (playerSideFlag == 0) {
        setPlayerAnimState(0x43);
    } else {
        setPlayerAnimState(0x42);
    }
}

