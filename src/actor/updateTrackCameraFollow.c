#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* test c5 */
typedef struct { s32 x; s32 y; s32 z; } Vec;
s32 sampleTrackPathAtTime(s32, s32, Vec *);
void *func_8000B464(void *, s32, s32);
void *func_8000B9E8(void *, s32);
s32 func_80002670(s32, s32);
void func_80017AB8(s32);
void func_801697CC(void *, void *);
typedef struct { char pad0[0xC]; void *mC; char pad10[4]; Vec pos; } Node;
typedef struct { char pad0[0x18]; s32 m18; char pad1C[0xC]; s32 m28; } Track;
typedef struct { s32 m0; s32 m4; s32 m8; s32 mC; s32 m10; } Head;
typedef struct { char pad0[0x3C]; s32 m3C; } Seg;
typedef struct { char pad0[8]; Vec pos; } Cam;
typedef struct { char pad0[0x38]; char *m38; } Obj;
extern Obj *cameraActor;
extern u8 *D_8008A7A8;
extern u8 *cellEntryOffsets[];
extern Vec D_80086650;
extern Vec D_80245FA0;
extern Cam *D_801921E0;
extern s32 D_802459EC, D_80245950, D_802459D8, D_802459DC, D_802459E0;
extern s16 D_800866A2, D_800866A0;

/* Keeps the camera-target node current. When a track node is active, moves the camera target along the track to its progress point and aims the camera yaw at it. */ void updateTrackCameraFollow(void) {
    Node *trackNode;
    Track *trackRef;
    Vec pos;
    s32 x;
    s32 z;
    s32 progress;
    s32 dist;
    s32 totalLen;
    s32 pathLen;
    u8 *base;
    u8 *headerBase;
    u8 *segBase;

    if (func_8000B9E8(cameraActor, 0x10000017) == 0) {
        func_8000B464(cameraActor, 0x34, 0x10000017);
    }
    trackNode = func_8000B9E8(cameraActor, 0x10000017);
    if (trackNode != 0) {
        trackNode->mC = cellEntryOffsets[1] + (((Head *)D_8008A7A8)->m4 + 4);
        func_801697CC(trackNode, cameraActor->m38 + 0x14);
        D_80086650 = trackNode->pos;
    }
    D_802459EC = 0;
    D_80245950 = 0;
    trackRef = func_8000B9E8(cameraActor, 0x40000000);
    if (trackRef != 0) {
        Head *h;

        D_802459D8 = 0xBB8;
        D_802459DC = 0xBB8;

        h = *(Head **)&D_8008A7A8;
        headerBase = (u8 *)(*(s32 *)((u8 *)h + 4) + (u32)D_8008A7A8);
        segBase = *(s32 *)((u8 *)h + 0x10) + 0x10 + D_8008A7A8;
        { u8 *p = segBase + trackRef->m18 * 0x1C; progress = *(s32 *)(p + 0x3C) + trackRef->m28; }
        totalLen = *(s32 *)(headerBase + 8);
        pathLen = *(s32 *)(segBase + 4);
        { s32 s = (totalLen << 8) / pathLen; if (progress > pathLen) progress = pathLen; dist = ((progress * s) >> 8) + 0xBB8; }
        if (totalLen < dist) {
            dist = totalLen;
        }
        sampleTrackPathAtTime(0, dist, &pos);
        D_80086650 = pos;
        D_80245FA0 = D_80086650;
        x = pos.x - D_801921E0->pos.x;
        z = pos.z - D_801921E0->pos.z;
        func_80017AB8(x * x + z * z);
        D_800866A2 = -((func_80002670(x, z) + 0x800) & 0xFFF);
        D_800866A0 = 0;
        D_802459E0 = 0;
    }
}

