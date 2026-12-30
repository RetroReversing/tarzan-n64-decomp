#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void func_8016DF24();
void func_801701DC(s32);
s32 tryAnchorStep();
extern s32 playerMeterTimer;
extern void *playerMeter;
extern u16 playerMode;
extern s16 playerAnimTicks;
extern s16 playerAnimId;
extern s32 D_80192228;
extern void *playerAnimScript;
extern u16 prevPlayerMode;
extern s32 playerPathNode;
extern s32 func_802383B4;
extern s32 func_80238548;

/* Resets the player's animation and meter state. If no anchor step applies, the player goes to
 * mode 0xA and the previous mode is saved in prevPlayerMode. */
void resetPlayerAnchorState(void) {
    u16 prevMode;

    playerAnimId = 0x2F;
    (*(s32 *)((char *)playerAnimScript + 0xC)) = *(s32 *)((char *)&func_80238548 + 0x100);
    (*(s16 *)((char *)playerAnimScript + 0x14)) = -1;
    (*(s16 *)((char *)playerAnimScript + 0x16)) = -1;
    func_8016DF24(*(s32 *)((char *)&func_80238548 + 0x100));
    playerMeterTimer = 0;
    playerAnimTicks = 0;
    playerPathNode = D_80192228;
    (*(s32 *)((char *)playerMeter + 0x10)) = 0;
    (*(s32 *)((char *)playerMeter + 0x14)) = 0;
    (*(s32 *)((char *)playerMeter + 0x20)) = 0;
    (*(s32 *)((char *)playerMeter + 0x24)) = 0;
    (*(s8 *)((char *)playerMeter + 0xD)) = 0;
    func_801701DC(1);
    if (tryAnchorStep() == 0) {
        prevMode = playerMode;
        playerMode = 0xA;
        prevPlayerMode = prevMode;
        ((void (*)(void))(*(s32 *)((char *)&func_802383B4 + 0x130)))();
    }
    func_8016DF24();
}

