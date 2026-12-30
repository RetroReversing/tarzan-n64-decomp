#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s8 pad0[0xC];
    s32 unkC;
} Anchor18E4;

typedef struct {
    s8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    s8 pad20[0x82];
    u16 yaw;
} Player18E4;

extern Anchor18E4 *playerAnchorNode;
extern Player18E4 *playerNode;
extern u16 playerMode;
extern s32 D_8024676C;
extern s32 D_80246944;
extern s32 D_8024694C;
extern s16 angleSinTable[];
extern s16 angleCosTable[];

void *playSfxAt(s32 sfxId, void **owner, void *pos);
s32 *spawnActor(s32 arg0, s32 arg1, s32 arg2, u16 arg3, u16 arg4);

/* Moves the player's anchor down toward the spawn height; once it has settled (and D_80246944 is clear), spawns an actor just ahead of the player in its facing direction, once per trigger. Returns 1 when the anchor settles. */
s32 updateAnchorSpawnTrigger(void) {
    s32 pad[2];
    s32 anchorDelta = playerAnchorNode->unkC - D_8024694C;
    if (D_80246944 == 0) {
        if (anchorDelta >= 0) {
            playerAnchorNode->unkC -= 0x20;
            playerAnchorNode->unkC -= anchorDelta;
            if (playerMode == 2 && D_8024676C == 0) {
                Player18E4 *player = playerNode;
                s32 angleOffset = (player->yaw & 0xFFF) * 4;
                spawnActor(player->x - ((*(s16 *)((s8 *)angleSinTable + angleOffset) * 0x100) >> 12), D_8024694C, player->z - ((*(s16 *)((s8 *)angleCosTable + angleOffset) * 0x100) >> 12), 0x1A2, 0x11);
                playSfxAt(0x251, NULL, NULL);
                D_8024676C = 1;
            }
            return 1;
        }
    }
    return 0;
}

