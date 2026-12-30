#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3;
extern void *playerNode;
extern void *anchorActor;
extern s32 targetActorFlags;
extern Vec3 targetPos;
extern s32 targetPosY;

void *actorLocalToWorldPos(void *, void *, Vec3 *);

/* Sets the target point: the anchor actor's position relative to the player if one is set, else the player's position lowered by half its u16 height at +0x142. */ void updatePlayerAnchor(void) {
    if (anchorActor != NULL) {
        actorLocalToWorldPos(anchorActor, playerNode, &targetPos);
        targetActorFlags = *(s32 *)((u8 *)anchorActor + 0xC);
        return;
    }
    {
        void *player = playerNode;
        targetPos = *(Vec3 *)((u8 *)player + 0x14);
        targetPosY -= (s16)*(u16 *)((u8 *)playerNode + 0x142) / 2;
        targetActorFlags = 0;
    }
}

