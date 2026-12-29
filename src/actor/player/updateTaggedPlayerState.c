#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void *findComponentByTag(s32, s32);
extern s32 setPlayerAnimState(s32, void *);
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
} Rec_var_a1;
extern Rec_D_801921C8 *playerNode;
extern u8 D_80192284;
extern u16 prevPlayerMode;
extern s32 playerTaggedActor;
extern void (*D_8023C7F0)(void);
extern s32 playerLoopMax;

/* While the player is tagged, enters the tagged mode (0x17) once the tag component is gone or the
 * loop count has reached its max. In that mode, flips the node's flag bits when they differ from the
 * stored flag, then picks the side-specific animation. */
void updateTaggedPlayerState(void) {
    u16 prevMode;
    u8 flagByte;
    Rec_var_a1 *tagComponent;

    if (playerTaggedActor != 0 && ((tagComponent = (Rec_var_a1 *) findComponentByTag(playerTaggedActor, 0x08000000), (void *) tagComponent == NULL) || (tagComponent->unkE = 4, playerLoopCount < playerLoopMax == 0))) {
        prevMode = playerMode;
        playerMode = 0x17;
        prevPlayerMode = prevMode;
        D_8023C7F0();
        return;
    }
    if (prevPlayerMode == 0x17) {
        flagByte = playerNode->unk75;
        if (flagByte != D_80192284) {
            playerNode->unk75 = (u8) ~flagByte;
            playerNode->unkA2 = (u16) (playerNode->unkA2 ^ 0x800);
        }
    }
    if (playerSideFlag == 0) {
        setPlayerAnimState(0x49, (void *) tagComponent);
    } else {
        setPlayerAnimState(0x48, (void *) tagComponent);
    }
}
