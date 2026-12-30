#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    void (*init)(void);
    void (*update)(void);
} ModeEntry;

extern u8 *playerNode;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern u8 initScaleEffectActor[];

s32 angleDelta(s32, s32);
s32 advanceAnimScript(void);

/* Eases the player's two angle fields (+0xA0, +0xA4) toward zero, saves the old mode, and enters mode 2 by calling its init. */
void enterPlayerModeTwo(void) {
    *(s16 *)(playerNode + 0xA0) += angleDelta(*(s16 *)(playerNode + 0xA0), 0) >> 3;
    *(s16 *)(playerNode + 0xA4) += angleDelta(*(s16 *)(playerNode + 0xA4), 0) >> 3;
    prevPlayerMode = playerMode;
    playerMode = 2;
    ((ModeEntry *)(initScaleEffectActor + 0x58))[2].init();
    advanceAnimScript();
}
