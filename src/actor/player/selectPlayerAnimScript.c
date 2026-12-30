#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x4];
    s16 unk14;
    s16 unk16;
} PlayerAnimScript;

extern s32 D_80246974;
extern s32 D_80246910;
extern s32 D_80246980;
extern s32 D_8024690C;
extern s32 D_80246908;
extern s16 playerAnimId;
extern PlayerAnimScript *playerAnimScript;
extern void advanceAnimScript(void);

/* Copies the pending anim value, then sets the player anim id and the script's first field from the mode flag (the two modes use different values), resets its two timers to -1, and advances the anim script. */
void selectPlayerAnimScript(void) {
    D_80246980 = D_80246974;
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
}
