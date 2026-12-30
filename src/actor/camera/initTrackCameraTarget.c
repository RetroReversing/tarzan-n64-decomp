#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

extern struct {
    u8 pad[0x34];
    s16 unk34;
} cameraAngles;
extern Vec3i trackCamPos;
extern void *trackZMaxWaypoint;
extern void *D_80244CC8;
extern void *trackZMinWaypoint;
extern Vec3i camTargetPosX;
extern s32 camTargetSlots[];
extern s32 cameraFollowList[];
extern void *playerNode;
extern s32 trackPathTable[];

typedef struct {
    u8 pad0[0x14];
    Vec3i pos;
    u8 pad20[0x110 - 0x20];
    s32 unk110;
} Node;

typedef struct {
    u8 pad0[0x38];
    Node *unk38;
} FollowEntry;

typedef struct {
    u8 pad0[2];
    u16 count;
    u8 pad4[0x30 - 4];
    u8 data[1];
} Sub;

/* Aims the track camera at the follow target (or the player) and sets up its waypoint range from the track path data. */ void initTrackCameraTarget(void) {
    Node *node;
    s32 pathIndex;
    u8 *base;
    s32 relOffset;
    u8 *firstWaypoint;

    node = ((FollowEntry *)cameraFollowList[1])->unk38;
    if (node == NULL) {
        node = playerNode;
    }
    trackCamPos = node->pos;
    camTargetPosX = trackCamPos;
    cameraAngles.unk34 = 0;
    pathIndex = node->unk110;
    base = (u8 *)&((s32 *)trackPathTable[0])[pathIndex + 1] + ((s32 *)trackPathTable[0])[pathIndex + 1];
    relOffset = *(s32 *)(base + 0x2C);
    if (relOffset != 0) {
        base = base + (relOffset + 0x2C);
        firstWaypoint = ((Sub *)base)->data;
        D_80244CC8 = firstWaypoint;
        trackZMaxWaypoint = firstWaypoint;
        trackZMinWaypoint = firstWaypoint + (((Sub *)base)->count - 1) * 0x1C;
        *(s32 *)((u8 *)&camTargetSlots + 0xC) = *(u8 *)((u8 *)&camTargetSlots + 0xF);
    }
}

