#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { s32 x; s32 y; s32 z; } Vec3;
typedef struct { char pad0[0x18]; s32 segIndex; char pad1C[0xC]; s32 segTime; } CamTrack;
typedef struct { char pad0[0x64]; s32 segOffset; char pad68[0x2C]; s32 dataOffset; } SegHeader;
typedef struct { char pad0[8]; Vec3 pos; } CamSubject;
typedef struct { char pad0[0x14]; s32 x; s32 y; s32 z; } Target;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 startOffset; s32 unk10; s32 event; s32 unk18; } SegEntry;

typedef struct {
    Vec3 pos;
    s32 padC;
    s32 m10;
    s32 m14;
} CamOut;

s32 angleDelta(s32, s32);
s32 arcTan2(s32, s32);
s32 sampleTrackPathAtTime(s32, s32, Vec3 *);
void *findComponentByTag(void *, s32);
s32 intSqrt(s32);

extern CamOut camTargetPosX;
extern s16 camPitch;
extern s16 camYaw;
extern u8 *trackPathTable;
extern Target *playerNode;
extern CamSubject *playerAnchorNode;
extern void *cameraActor;

extern s32 D_802459D8;
extern s32 D_802459DC;
extern s32 D_802459E0;
extern s32 D_802459EC;
extern Vec3 D_80245FA0;

/* Track camera aim: eases the camera target toward the path point at the current segment
 * progress (plus an offset that follows the player's z), then turns yaw and pitch toward the
 * target from the player anchor. Skipped while D_802459EC is set. */
void updateTrackCameraAim(void) {
    CamTrack *camTrack;
    Vec3 pathPos;
    u8 *pathData;
    u8 *segBlock;
    SegHeader *segHeader;
    SegEntry *entries;
    CamOut *camOut;
    s32 maxRange;
    s32 segLen;
    s32 progress;
    s32 camDist;
    s32 lengthScale;
    s32 dx, dy, dz, planarDist;
    s32 yaw, pitch;

    segHeader = *(SegHeader **)&trackPathTable;
    pathData = (u8 *)(*(s32 *)((u8 *)segHeader + 0x4) + (u32)trackPathTable);
    segBlock = *(s32 *)((u8 *)segHeader + 0x10) + 0x10 + trackPathTable;
    maxRange = *(s32 *)(pathData + 0x8);
    segLen = *(s32 *)(segBlock + 4);
    lengthScale = (maxRange << 8) / segLen;
    entries = (SegEntry *)(segBlock + 0x30);
    camTrack = findComponentByTag(cameraActor, 0x40000000);
    if (camTrack != NULL) {
        camOut = &camTargetPosX;
        if (D_802459EC == 0) {
            D_802459DC -= (D_802459DC - D_802459D8) >> 4;
            progress = entries[camTrack->segIndex].startOffset + camTrack->segTime;
            if (progress > segLen) {
                progress = segLen;
            }
            { s32 off = D_802459E0 + 3500; camDist = ((progress * lengthScale) >> 8) + off; }
            if (maxRange < camDist) {
                camDist = maxRange;
            }
            sampleTrackPathAtTime(0, camDist, &pathPos);
            dx = (D_80245FA0.x - pathPos.x) >> 4;
            dy = (D_80245FA0.y - pathPos.y) >> 4;
            dz = (D_80245FA0.z - pathPos.z) >> 4;
            D_80245FA0.x -= dx;
            D_80245FA0.y -= dy;
            D_80245FA0.z -= dz;
            camTargetPosX.pos = D_80245FA0;
            dx = D_80245FA0.x - playerAnchorNode->pos.x;
            dz = D_80245FA0.z - playerAnchorNode->pos.z;
            dy = D_80245FA0.y - playerAnchorNode->pos.y;
            D_802459E0 = 4500 - (playerNode->z - D_80245FA0.z);
            planarDist = intSqrt(dx * dx + dz * dz) >> 6;
            yaw = -((arcTan2(dx, dz) + 0x800) & 0xFFF);
            pitch = -(arcTan2(dy, planarDist) & 0xFFF);
            camYaw += angleDelta(camYaw, yaw) >> 3;
            camPitch += angleDelta(camPitch, pitch) >> 3;
            camOut->m14 = 0;
            camOut->m10 = 0;
        }
    }
}

