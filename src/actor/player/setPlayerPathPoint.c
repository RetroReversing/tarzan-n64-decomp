#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 nodeIndex;
    s32 unk10;
    s32 flags;
} PathPoint;

typedef struct {
    u8 pad[0x10C];
    s32 nodeIndex;
    s32 trackId;
} PlayerNodeTrack;

typedef struct {
    u8 pad[0x8];
    s32 posX;
    s32 posY;
    s32 posZ;
} PlayerAnchorPos;

extern PlayerNodeTrack *playerNode;
extern PlayerAnchorPos *playerAnchorNode;

/* Moves the player onto a path point: sets the track id and node index (one less when the point is flagged 0x2000), copies x and z into the anchor, and copies y only when updateY is set. */
void setPlayerPathPoint(PathPoint *point, s32 trackId, s32 updateY) {
    playerNode->trackId = trackId;
    if (point->flags & 0x2000) {
        playerNode->nodeIndex = point->nodeIndex - 1;
    } else {
        playerNode->nodeIndex = point->nodeIndex;
    }
    playerAnchorNode->posX = point->posX;
    playerAnchorNode->posZ = point->posZ;
    if (updateY != 0) {
        playerAnchorNode->posY = point->posY;
    }
}
