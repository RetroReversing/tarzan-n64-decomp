#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    u8 pad00[0x1C];
} Node28;

typedef struct {
    s32 unk00;
    s32 unk04;
    u8 pad08[0x24];
    s32 unk2C;
    u8 pad30[0x08];
    s32 unk38;
} Track;

typedef struct {
    Vec3i pos;
    s32 look_x;
    s32 look_y;
    s32 look_z;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    Vec3i unk24;
    u8 pad30[0x20];
    Vec3i unk50;
} CamState;

typedef struct {
    u8 pad00[0x14];
    Vec3i pos;
    u8 pad20[0x82];
    s16 unkA2;
    u8 padA4[0x64];
    s32 unk108;
    u8 *unk10C;
} Obj;

typedef struct {
    u8 pad00[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
} Struct86670;

extern void smoothCameraState(void *, CamState *, void *);
extern s32 getDistanceAndAngles(Vec3i *, Vec3i *, Vec3i *);
extern Node28 *findPathSegmentAtTime(Track *, s32);
extern s32 lerpPathSegment(s32, Node28 *, Vec3i *);
extern void updatePathCameraFromRecord(void *, void *, Vec3i *, CamState *, s32, s32, s32);

extern u8 cameraDefaultSpeed[];
extern u8 arcTanTable[];
extern u8 camTargetPosX[];
extern Struct86670 cameraAngles;
extern u8 D_80173E28[];
extern u16 targetButtonMask;
extern CamState D_80190528;
extern s32 D_801921E4;
extern u8 updatePlayerInvulnFlash[];

#define D_8005B0D0 (*(void **)(arcTanTable + 0x408))

/* Updates the camera for the actor's current mode: follow its position, or ride along its path track. */ void updateCameraForActor(Obj *actor, s32 flags) {
    CamState *cam = &D_80190528;
    void *target;
    Track *track;
    Track *trackEnd;
    Node28 *node;
    Node28 *nextNode;
    s32 pathPos;
    s32 index;

    switch (actor->unk108) {
    case 1:
        target = D_8005B0D0;
        if (target != NULL) {
            updatePathCameraFromRecord(&actor->unk10C,
                          target,
                          &cam->unk24,
                          cam,
                          actor->unkA2,
                          (targetButtonMask & 0x200) ? 1 : -1,
                          D_801921E4 | flags);
        } else {
            updatePathCameraFromRecord(&actor->unk10C,
                          &actor->pos,
                          &cam->unk24,
                          cam,
                          actor->unkA2,
                          (targetButtonMask & 0x200) ? 1 : -1,
                          D_801921E4 | flags);
        }
        smoothCameraState(camTargetPosX, &D_80190528, flags == 0 ? cameraDefaultSpeed : NULL);
        break;
    case 2:
        index = *(s32 *)(actor->unk10C + 0x34);
        if (index != 0) {
            track = (Track *)(actor->unk10C + 0x34 + index);
            pathPos = actor->pos.z - track->unk38;
            trackEnd = (Track *)((u8 *)track + 0x2C + track->unk2C);
            if (pathPos >= track->unk04) {
                pathPos = track->unk04 - 1;
            }
            node = findPathSegmentAtTime(track, pathPos);
            { Node28 *tmp = (Node28 *)((u8 *)node - 0x30); index = tmp - (Node28 *)track; } nextNode = (Node28 *)((u8 *)trackEnd + 0x30 + index * 0x1C);
            {
                s32 a = *(s32 *)((u8 *)nextNode + 0x28) - *(s32 *)((u8 *)nextNode + 0x0C);
                s32 b = pathPos - *(s32 *)((u8 *)node + 0x0C);
                lerpPathSegment((b * a) / (*(s32 *)((u8 *)node + 0x28) - *(s32 *)((u8 *)node + 0x0C)) + *(s32 *)((u8 *)nextNode + 0x0C), nextNode, &cam->unk24);
            }
            lerpPathSegment(pathPos, node, &cam->pos);
            cam->look_z = getDistanceAndAngles(&cam->unk24, &cam->pos, &cam->unk50);
            cam->look_x = 0;
            cam->look_y = 0;
            cam->unk20 = 0x140;
            cam->pos = actor->pos;
            smoothCameraState(camTargetPosX, &D_80190528, flags == 0 ? D_80173E28 : NULL);
        }
        break;
    }
    cameraAngles.unk10 = 0;
    cameraAngles.unk14 = *(s32 *)(updatePlayerInvulnFlash + 0x84) & 0xFFF;
}

