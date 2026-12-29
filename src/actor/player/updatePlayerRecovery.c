#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void);
void updateActorMotion(s32);
s32 func_80232F9C_code_80232018_B42F8(void);
void func_80233528_code_80232018_B42F8(s32);

extern void *playerNode;
extern s16 playerInvulnTimer;
extern void (*D_8023CA10)(void);
extern s32 D_8023D548;
extern u16 playerMode;
extern u16 prevPlayerMode;

/* Per-frame player update: refreshes the invulnerability timer, then runs the anim script's event codes (facing toggle, sfx, phase change). */ void updatePlayerRecovery(void) {
    updateActorMotion(1);
    playerInvulnTimer = 0x3C;
    if (D_8023D548 == 2) {
        u16 mode = playerMode;
        playerMode = 0x37;
        prevPlayerMode = mode;
        D_8023CA10();
        return;
    }
    if (func_80232F9C_code_80232018_B42F8() == 0) {
        switch (advanceAnimScript()) {
        case 6:
            *(u8 *)((u8 *)playerNode + 0x75) = ~*(u8 *)((u8 *)playerNode + 0x75);
            *(u16 *)((u8 *)playerNode + 0xA2) ^= 0x800;
            break;
        case 8:
            func_80233528_code_80232018_B42F8(0x93);
            break;
        case 5:
            D_8023D548 = 1;
            break;
        }
    }
}

