#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[4];
    s16 unk14;
    s16 unk16;
} PlayerAnimScript;

typedef struct {
    u8 pad[0x14];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} PlayerMeter;

extern PlayerMeter *playerMeter;
extern u8 *playerNode;
extern PlayerAnimScript *playerAnimScript;
extern s16 playerAnimId;
extern u16 playerHurtType;
extern s32 D_80246910;
extern s32 D_8024690C;
extern s32 D_80246908;
extern s32 D_80246938;
extern s32 D_802469B8;
extern s32 D_80246954;
extern s32 D_80246970;
extern s32 D_8024697C;
extern s32 D_80246980;
extern s32 D_80246984;
extern s32 D_8024676C;

void advanceAnimScript(void);
u32 func_80002508(u32 range);
void *func_80001530(s32 sfxId, void *owner, void *pos);

/* Resets the player's meter and animation script after a hurt, then plays the hurt sound for the
 * current hurt type (types 11 and 12 each have four variants, picked at random). */
void resetPlayerHurtState(void) {
    s32 r;
    playerMeter->unk14 = 0x200;
    playerMeter->unk18 = 0x180;
    if (D_80246910 != 0) {
        playerAnimId = 1;
        playerAnimScript->unkC = D_8024690C;
        playerAnimScript->unk14 = -1;
        playerAnimScript->unk16 = -1;
    } else {
        playerAnimId = 0;
        playerAnimScript->unkC = D_80246908;
        playerAnimScript->unk14 = -1;
        playerAnimScript->unk16 = -1;
    }
    advanceAnimScript();
    D_80246938 = 0x200;
    D_802469B8 = 0;
    D_80246954 = 0;
    playerMeter->unk1C = 0x5800;
    D_80246980 = D_80246970;
    D_80246984 = D_8024697C;
    if (playerHurtType == 0xB) {
        r = func_80002508(4);
        if (r == 0) {
            func_80001530(0x23D, playerNode + 0x104, playerNode + 0x14);
        }
        if (r == 1) {
            func_80001530(0x23E, playerNode + 0x104, playerNode + 0x14);
        }
        if (r == 2) {
            func_80001530(0x23F, playerNode + 0x104, playerNode + 0x14);
        }
        if (r == 3) {
            func_80001530(0x240, playerNode + 0x104, playerNode + 0x14);
        }
    }
    if (playerHurtType == 0xC) {
        r = func_80002508(4);
        if (r == 0) {
            func_80001530(0x212, playerNode + 0x104, playerNode + 0x14);
        }
        if (r == 1) {
            func_80001530(0x213, playerNode + 0x104, playerNode + 0x14);
        }
        if (r == 2) {
            func_80001530(0x214, playerNode + 0x104, playerNode + 0x14);
        }
        if (r == 3) {
            func_80001530(0x215, playerNode + 0x104, playerNode + 0x14);
        }
    }
    D_8024676C = 0;
}

