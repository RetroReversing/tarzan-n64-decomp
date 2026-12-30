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

s32 func_80002630(s32, s32);
s32 func_80002670(s32, s32);
s32 sampleTrackPathAtTime(s32, s32, Vec3 *);
void loadTableEntryIfUnset(void *, s32, s32);
void releaseBankSlot(void *, s32);
void func_8000A7A0(s32, s32, s32, s32, s32);
void *func_8000B9E8(void *, s32);
s32 func_80017AB8(s32);
void deactivateEntryById(s32);

extern CamOut camTargetPosX;
extern s16 camPitch;
extern s16 camYaw;
extern s32 cameraState[2];
extern u8 *trackPathTable;
extern u16 playerStatusFlags;
extern u16 playerHurtType;
extern u16 playerMode;
extern Target *playerNode;
extern CamSubject *playerAnchorNode;
extern void *cameraActor;
extern u16 prevPlayerMode;

extern void (*D_80235F1C)(void);
extern s32 D_80235F98;
extern s32 D_80235F9C;
extern s32 D_80235FA0;
extern s32 D_80235FAC;
extern s32 D_80235FB0;
extern s32 D_80235FB4;
extern Vec3 D_80236700;

static inline void changeCameraState(s32 state) {
    prevPlayerMode = playerMode;
    playerMode = state;
    D_80235F1C();
}

/* Per-frame camera update: follows the current camera track segment, eases the
 * camera position toward the subject, and smooths its yaw and pitch to match. */
void updateCameraTrack(void) {
    CamTrack *camTrack;
    Vec3 pathPos;
    u8 *dataBlock;
    u8 *segBlock;
    SegHeader *header;
    SegEntry *entries;
    CamOut *camOut;
    s32 maxRange;
    s32 segLen;
    s32 progress;
    s32 camDist;
    s32 scale;
    s32 dx, dy, dz, planarDist;
    s32 event;
    s32 yaw, pitch;

    header = *(SegHeader **)&trackPathTable;
    dataBlock = (u8 *)(*(s32 *)((u8 *)header + 0x94) + (u32)trackPathTable);
    segBlock = *(s32 *)((u8 *)header + 0x64) + 0x64 + trackPathTable;
    maxRange = *(s32 *)(dataBlock + 0x98);
    segLen = *(s32 *)(segBlock + 4);
    entries = (SegEntry *)(segBlock + 0x30);
    scale = 270;
    camTrack = func_8000B9E8(cameraActor, 0x40000000);
    if (camTrack != NULL) {
        camOut = &camTargetPosX;
        if (D_80235FA0 == 0) {
        if (entries[camTrack->segIndex].event == 1) {
            D_80235F98 = 1;
            D_80235F9C = entries[camTrack->segIndex].unk4;
        }
        if (entries[camTrack->segIndex].event == 2) {
            D_80235F98 = 0;
        }
        event = entries[camTrack->segIndex].event;
        if (event == 4) {
            if (!(playerStatusFlags & 0x2000)) {
                func_8000A7A0(playerNode->x + 1000, playerNode->y - 600, playerNode->z + 500, 0xD5, 0x11);
                playerStatusFlags |= 0x2000;
            }
            if (playerHurtType == event && playerMode != 1) {
                changeCameraState(1);
            }
        }
        if (entries[camTrack->segIndex].event == 8) {
            loadTableEntryIfUnset((void *)cameraState[0], cameraState[1], 2);
        }
        if (entries[camTrack->segIndex].event == 0x10) {
            releaseBankSlot((void *)cameraState[0], 1);
            deactivateEntryById(7);
        }
        D_80235FB0 -= (D_80235FB0 - D_80235FAC) >> 4;
        progress = entries[camTrack->segIndex].startOffset + camTrack->segTime;
        if (progress > segLen) {
            progress = segLen;
        }
        { s32 off = D_80235FB4 + 2500; camDist = ((progress * scale) >> 8) + off; }
        if (maxRange < camDist) {
            camDist = maxRange;
        }
        sampleTrackPathAtTime(36, camDist, &pathPos);
        dx = (D_80236700.x - pathPos.x) >> 4;
        dy = (D_80236700.y - pathPos.y) >> 4;
        dz = (D_80236700.z - pathPos.z) >> 4;
        D_80236700.x -= dx;
        D_80236700.y -= dy;
        D_80236700.z -= dz;
        camTargetPosX.pos = D_80236700;
        dx = D_80236700.x - playerAnchorNode->pos.x;
        dz = D_80236700.z - playerAnchorNode->pos.z;
        dy = D_80236700.y - playerAnchorNode->pos.y;
        D_80235FB4 = 2500 - (playerNode->z - D_80236700.z);
        planarDist = func_80017AB8(dx * dx + dz * dz) >> 6;
        yaw = -((func_80002670(dx, dz) + 0x800) & 0xFFF);
        pitch = -(func_80002670(dy, planarDist) & 0xFFF);
        camYaw += func_80002630(camYaw, yaw) >> 3;
        camPitch += func_80002630(camPitch, pitch) >> 3;
        camOut->m14 = 0;
        camOut->m10 = 0;
        }
    }
}

