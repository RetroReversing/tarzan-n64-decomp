#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
s32 angleDelta(s32, s32);
s32 arcTan2(s32, s32);
void *findComponentByTag(void *, s32);
s32 intSqrt(s32);
void releaseBankSlot(void *, s32);
s32 sampleTrackPathAtTime(s32, s32, s32);
void loadTableEntryIfUnset(void *, s32, s32);

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    char pad0[0x4];
    s32 pathOffset;
    char pad8[0x8];
    s32 headerOffset;
} TrackTable;

typedef struct {
    char pad0[0x2];
    u16 count;
    s32 maxDist;
} TrackHeader;

typedef struct {
    char pad0[0xC];
    s32 dist;
    char pad10[0x4];
    s32 flags;
    char pad18[0x4];
} TrackEntry;

typedef struct {
    char pad0[0x18];
    s32 index;
    char pad1C[0xC];
    s32 offset;
} CameraComp;

typedef struct {
    void *bank;
    s32 source;
} CameraState;

typedef struct {
    char pad0[0x1C];
    s32 z;
} PlayerNode;

typedef struct {
    char pad0[0x8];
    s32 x;
    s32 y;
    s32 z;
} AnchorNode;

typedef struct {
    Vec3 pos;
    char padC[0x8];
    s32 m14;
} CamTarget;

typedef struct {
    char pad[0x30];
    s16 pitch;
    s16 yaw;
} CamRot;

extern s32 cameraTrackReset;
extern s32 D_80246FA4;
extern s32 D_80246FA8;
extern s32 D_80246FAC;
extern s32 D_80246FC4;
extern s32 D_80246FD8;
extern s32 D_80246FDC;
extern s32 D_80246FE0;
extern void (*D_802473AC)(void *);
extern void (*D_802473CC)(void);
extern Vec3 D_80247DA0;
extern void *cameraActor;
extern CameraState cameraState;
extern CamTarget camTargetPosX;
extern s32 groundHitFlag;
extern PlayerNode *playerNode;
extern AnchorNode *playerAnchorNode;
extern u16 playerMode;
extern u16 playerStatusFlags;
extern u16 prevPlayerMode;
extern TrackTable *trackPathTable;
extern u8 *cellEntryOffsets[];
extern CamRot cameraAngles;

/* Moves the track camera along its path, triggers path flags and sounds, and eases the camera yaw and pitch toward the player anchor. */ void updateTrackCameraPath(void) {
    Vec3 sp10;
    TrackHeader *hdr;
    s32 dx, dy, dz;
    u8 *path;
    s32 totalTime;
    s32 maxDist;
    s32 scale;
    TrackEntry *entries;
    CameraComp *comp;

    path = (u8 *)(trackPathTable->pathOffset + (s32)cellEntryOffsets[1]);
    hdr = (TrackHeader *)(cellEntryOffsets[1] + (trackPathTable->headerOffset + 0x10));
    totalTime = *(s32 *)(path + 8);
    maxDist = hdr->maxDist;
    scale = (totalTime << 8) / maxDist;
    entries = (TrackEntry *)((u8 *)hdr + 0x30);
    if (playerStatusFlags & 0x4000) {
        u16 mode = playerMode;
        playerMode = 0;
        prevPlayerMode = mode;
        D_802473AC(cellEntryOffsets[1]);
    }
    comp = findComponentByTag(cameraActor, 0x40000000);
    if (comp != NULL) {
        CamTarget *ct = &camTargetPosX;
        if ((playerMode != 5) || (playerMode != 6)) {
            if (D_80246FC4 == 0) {
                s32 idx;
                TrackEntry *entry;
                s32 dist;
                s32 t;

                D_80246FA8 -= (D_80246FA8 - D_80246FA4) >> 4;
                idx = comp->index;
                entry = (TrackEntry *)((idx * 0x1C) + (s32)entries);
                dist = entry->dist + comp->offset;
                if (maxDist < dist) {
                    dist = maxDist;
                }
                if ((idx + 8) < hdr->count) {
                    if (entries[idx + 8].flags == 2) {
                        loadTableEntryIfUnset(cameraState.bank, cameraState.source, 2);
                    }
                    if (entries[comp->index + 8].flags == 8) {
                        loadTableEntryIfUnset(cameraState.bank, cameraState.source, 3);
                        D_80246FE0 = 1;
                    }
                }
                if (entries[comp->index].flags == 4) {
                    releaseBankSlot(cameraState.bank, 1);
                }
                if (entries[comp->index].flags == 0x10) {
                    releaseBankSlot(cameraState.bank, 2);
                }
                if (entries[comp->index].flags == 0x20) {
                    D_80246FD8 = 1;
                    D_80246FDC = 1;
                }
                if (entries[comp->index].flags == 0x40) {
                    D_80246FC4 = 1;
                }
                if (entries[comp->index].flags == 0x80) {
                    D_80246FD8 = 2;
                }
                if (entries[comp->index].flags == 1) {
                    cameraTrackReset = 1;
                } else {
                    cameraTrackReset = 0;
                }
if ((groundHitFlag != 0) && !(playerStatusFlags & 0xF000) && (playerMode != 4)) {
                    u16 prevMode = playerMode;
                    s32 newMode = 4;
                    prevPlayerMode = prevMode;
                    playerMode = newMode;
                    D_802473CC();
                }
                t = (dist * scale >> 8) + 0xDAC + D_80246FAC;
                if (totalTime < t) {
                    t = totalTime;
                }
                sampleTrackPathAtTime(0, t, (s32)&sp10);
                {
                        dx = (D_80247DA0.x - sp10.x) >> 4;
                        dy = (D_80247DA0.y - sp10.y) >> 4;
                        dz = (D_80247DA0.z - sp10.z) >> 4;
                    D_80247DA0.x -= dx;
                    D_80247DA0.y -= dy;
                    D_80247DA0.z -= dz;
                }
                camTargetPosX.pos = D_80247DA0;
                D_80246FAC = 0xDAC - (playerNode->z - D_80247DA0.z);
            }
            {
                s32 hdist, yaw, pitch;
                dx = D_80247DA0.x - playerAnchorNode->x;
                dz = D_80247DA0.z - playerAnchorNode->z;
                dy = D_80247DA0.y - playerAnchorNode->y;
                hdist = intSqrt(dx * dx + dz * dz) >> 6;
                yaw = -((arcTan2(dx, dz) + 0x800) & 0xFFF);
                pitch = -(arcTan2(dy, hdist) & 0xFFF);
                cameraAngles.yaw += angleDelta(cameraAngles.yaw, yaw) >> 3;
                cameraAngles.pitch += angleDelta(cameraAngles.pitch, pitch) >> 3;
                ct->m14 = 0;
            }
        }
    }
}

