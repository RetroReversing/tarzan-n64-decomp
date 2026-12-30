#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct { u8 pad[0x24]; s32 unk24; s32 unk28; s32 unk2C; } Meter;
typedef struct { u8 pad0[0xC]; void *unkC; u8 pad10[4]; s16 unk14; s16 unk16; u8 pad18[4]; s16 unk1C; s16 unk1E; } AnimScript;
typedef struct { u16 unk0; } Anchor;
extern Meter *playerMeter;
extern AnimScript *playerAnimScript;
extern Anchor *playerAnchorNode;
extern u8 *playerNode;
extern s16 playerAnimId;
extern u8 setupSpawnedChild[];
void advanceAnimScript(void);

/* Resets the player's meter and anim script to their starting values, then advances the anim script. */
void initPlayerMeterAndAnimReset(void) {
    s32 meterValue = 5;
    playerMeter->unk24 = meterValue;
    playerMeter->unk2C = -0x18;
    if (playerAnimScript->unk16 < 0) {
        playerAnimScript->unk16 = 0;
    }
    playerAnimScript->unk16 = ((s32 *)(setupSpawnedChild + 0x68))[playerAnimScript->unk16];
    playerAnimScript->unk1E = 6;
    *(s16 *)(playerNode + 0x76) = playerAnchorNode->unk0;
    *(s16 *)(playerNode + 0x78) = 0;
    playerAnimScript->unk1C = 0x100 / meterValue;
    do {
        void *fn = *(void **)(setupSpawnedChild + 0x34);
        playerAnimId = 3;
        playerAnimScript->unk14 = -1;
        playerAnimScript->unk16 = -1;
        playerAnimScript->unkC = fn;
    } while (0);
    advanceAnimScript();
}

