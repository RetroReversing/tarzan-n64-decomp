#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct { u8 pad[0x10]; s32 unk10; u8 pad14[0x10]; s32 unk24; s32 unk28; s32 unk2C; } Meter;
typedef struct { u8 pad0[0xC]; void *unkC; u8 pad10[4]; s16 unk14; s16 unk16; u8 pad18[4]; s16 unk1C; s16 unk1E; } AnimScript;
typedef struct { u16 unk0; } Anchor;
extern Meter *playerMeter;
extern AnimScript *playerAnimScript;
extern Anchor *playerAnchorNode;
extern u8 *playerNode;
extern s16 playerAnimId;
extern u8 setupSpawnedChild[];
void advanceAnimScript(void *);

/* Starts player anim 5: resets the meter and anim script, sets a blend step of 0x100 / animId, and advances the script once. */ void beginPlayerAnimBlend(void) {
    s32 animId = 5;
    s32 blendStep = 0x100 / animId;
    playerMeter->unk2C = -0x18;
    playerMeter->unk24 = animId;
    playerAnimScript->unk16 = -1;
    playerMeter->unk10 = 0;
    playerAnimScript->unk1E = 6;
    *(s16 *)(playerNode + 0x76) = playerAnchorNode->unk0;
    *(s16 *)(playerNode + 0x78) = 0;
    do { playerAnimScript->unk1C = blendStep;
    {
        void *cmdStream = *(void **)(setupSpawnedChild + 0x3C);
        playerAnimId = animId;
        playerAnimScript->unk14 = -1;
        playerAnimScript->unk16 = -1;
        playerAnimScript->unkC = cmdStream;
    } } while (0);
    advanceAnimScript(playerAnimScript);
}

