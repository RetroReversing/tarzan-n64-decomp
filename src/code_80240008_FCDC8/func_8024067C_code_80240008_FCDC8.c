#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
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
extern s32 camTargetPosZ[];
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

void func_8024067C_code_80240008_FCDC8(void) {
    Node *node;
    s32 off;
    u8 *base;
    s32 rel;
    u8 *cur;

    node = ((FollowEntry *)cameraFollowList[1])->unk38;
    if (node == NULL) {
        node = playerNode;
    }
    trackCamPos = node->pos;
    camTargetPosX = trackCamPos;
    cameraAngles.unk34 = 0;
    off = node->unk110;
    base = (u8 *)&((s32 *)trackPathTable[0])[off + 1] + ((s32 *)trackPathTable[0])[off + 1];
    rel = *(s32 *)(base + 0x2C);
    if (rel != 0) {
        base = base + (rel + 0x2C);
        cur = ((Sub *)base)->data;
        D_80244CC8 = cur;
        trackZMaxWaypoint = cur;
        trackZMinWaypoint = cur + (((Sub *)base)->count - 1) * 0x1C;
        *(s32 *)((u8 *)&camTargetPosZ + 0xC) = *(u8 *)((u8 *)&camTargetPosZ + 0xF);
    }
}

