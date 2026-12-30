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
extern u8 updateEnemyShooterAi[];
extern u8 updateEnemyPatrolAlt2[];
void advanceAnimScript(void);

/* Resets the player's meter and animation script for swing mode, sets the step size from the
 * segment count, copies the anchor value into the player node, then advances the animation. */
void resetSwingAnimState(void) {
    s32 segments = 5;
    playerMeter->unk24 = segments;
    playerMeter->unk2C = -0x18;
    if (playerAnimScript->unk16 < 0) {
        playerAnimScript->unk16 = 0;
    }
    if (playerAnimScript->unkC == (void *)(updateEnemyShooterAi + 4)) {
        playerAnimScript->unk16 = ((s32 *)(updateEnemyPatrolAlt2 + 0x2C))[playerAnimScript->unk16];
    }
    {
        s32 stepSize = 0x100 / segments;
        u16 anchorValue;
        playerAnimScript->unk1E = 6;
        anchorValue = playerAnchorNode->unk0;
        *(s16 *)(playerNode + 0x78) = 0;
        *(s16 *)(playerNode + 0x76) = anchorValue;
        do { playerAnimScript->unk1C = stepSize; } while (0);
    }
    {
        void *fn = *(void **)(setupSpawnedChild + 0x30);
        playerAnimId = 2;
        playerAnimScript->unk14 = -1;
        playerAnimScript->unk16 = -1;
        playerAnimScript->unkC = fn;
    }
    advanceAnimScript();
}

