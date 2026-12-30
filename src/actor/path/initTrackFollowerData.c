#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    char pad0[0xC];
    s16 mC;
    u16 mE;
    s32 m10;
    Vec3 m14;
    char pad20[0x10];
    s32 m30;
    char pad34[0x38];
    s32 m6C;
} ObjData;

extern s32 assetBlockBase;
extern ObjData *playerNode;
extern ObjData *trackFollowerData;
ObjData *attachActorDataBlock(void *, s32);

/* Attaches a track-follower data block (type 5) to the actor, seeds it from the asset block and the player's position, and sets its speed and flag bits. */
void initTrackFollowerData(void *actor) {
    ObjData *follower;

    follower = attachActorDataBlock(actor, 5);
    trackFollowerData = follower;
    if (follower != NULL) {
        follower->mC = 0x2010;
        follower->mE |= 0xC41;
        follower->m10 = assetBlockBase + 0x57C;
        follower->m14 = playerNode->m14;
        trackFollowerData->m6C = -0x64;
        trackFollowerData->m30 = 0x400;
        trackFollowerData->mE |= 0x441;
    }
}
