#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x10]; s32 cur; s32 inc; s32 dec; s32 target; s32 unk20; s32 unk24; } Meter;
extern Meter *playerMeter;
extern u32 buttonsHeld;
extern s16 playerMode;
extern s16 prevPlayerMode;
extern void (*setupSpawnedChild[])(void);
extern u8 *playerNode;
s32 angleDelta(s16, s16);
void advanceAnimScript(void);

/* Swing idle update: button 0x200000 switches to swing mode 3 and resets the meter; otherwise
 * both player angles ease toward zero by an eighth of their delta and the animation advances. */
void updateSwingRecenter(void) {
    playerMeter->target = 0;
    do {
        if (buttonsHeld & 0x200000) {
            playerMeter->target = 0x2100;
            playerMeter->cur = 0x2100;
            playerMeter->unk20 = 0x42;
            playerMeter->unk24 = 5;
            prevPlayerMode = playerMode;
            playerMode = 3;
            setupSpawnedChild[0]();
        } else {
            *(s16 *)(playerNode + 0xA0) += angleDelta(*(s16 *)(playerNode + 0xA0), 0) >> 3;
            *(s16 *)(playerNode + 0xA4) += angleDelta(*(s16 *)(playerNode + 0xA4), 0) >> 3;
            advanceAnimScript();
        }
    } while (0);
}

